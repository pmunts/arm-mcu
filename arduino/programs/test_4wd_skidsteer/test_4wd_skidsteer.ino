// Copyright (C)2026, Philip Munts dba Munts Technologies.
//
// Redistribution and use in source and binary forms, with or without
// modification, are permitted provided that the following conditions are met:
//
// * Redistributions of source code must retain the above copyright notice,
//   this list of conditions and the following disclaimer.
//
// THIS SOFTWARE IS PROVIDED BY THE COPYRIGHT HOLDERS AND CONTRIBUTORS "AS IS"
// AND ANY EXPRESS OR IMPLIED WARRANTIES, INCLUDING, BUT NOT LIMITED TO, THE
// IMPLIED WARRANTIES OF MERCHANTABILITY AND FITNESS FOR A PARTICULAR PURPOSE
// ARE DISCLAIMED. IN NO EVENT SHALL THE COPYRIGHT HOLDER OR CONTRIBUTORS BE
// LIABLE FOR ANY DIRECT, INDIRECT, INCIDENTAL, SPECIAL, EXEMPLARY, OR
// CONSEQUENTIAL DAMAGES (INCLUDING, BUT NOT LIMITED TO, PROCUREMENT OF
// SUBSTITUTE GOODS OR SERVICES; LOSS OF USE, DATA, OR PROFITS; OR BUSINESS
// INTERRUPTION) HOWEVER CAUSED AND ON ANY THEORY OF LIABILITY, WHETHER IN
// CONTRACT, STRICT LIABILITY, OR TORT (INCLUDING NEGLIGENCE OR OTHERWISE)
// ARISING IN ANY WAY OUT OF THE USE OF THIS SOFTWARE, EVEN IF ADVISED OF THE
// POSSIBILITY OF SUCH DAMAGE.

// Hardware description:
//
// Robot vehicle chassis with 4 DC motors
// MUNTS-0021 REV 3 River Tech Motor Driver board with Seeed Xiao RP2040 or
// RP2350 MCU module installed
//
// Cabling:
//
// Terminal Block A1/A2 to Motor A (Front Left)
// Terminal Block B1/B2 to Motor B (Front Right)
// Terminal Block C1/C2 to Motor C (Rear Left)
// Terminal Block D1/D2 to Motor D (Rear Right)

#define MUNTS_0021_REV3

#include <Arduino_ARM.h>
#include <MUNTS-0021.h>
#include <SkidSteer.h>

using MuntsTech::MUNTS_0021::Motors::InitializeABCD;
using MuntsTech::MUNTS_0021::Motors::MotorA;
using MuntsTech::MUNTS_0021::Motors::MotorB;
using MuntsTech::MUNTS_0021::Motors::MotorC;
using MuntsTech::MUNTS_0021::Motors::MotorD;

MuntsTech::SkidSteer::Vehicle4WD Tank;

void setup()
{
  while (!BOOTSEL);
  InitializeABCD(10000);
  Tank.Initialize(&MotorA, &MotorC, &MotorB, &MotorD);

  Tank.Go(0.8, 1000);
  Tank.Turn(0.8, 1000);
  Tank.Go(0.8, 1000);
  Tank.Stop();

  delay(1000);

  Tank.Go(-0.8, 1000);
  Tank.Turn(0.8, 1000);
  Tank.Go(-0.8, 1000);
  Tank.Stop();

  delay(1000);

  Tank.Turn(0.8, 2000);

  delay(1000);

  Tank.Turn(-0.8, 2000);
}

void loop()
{
}
