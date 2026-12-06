/**
 * galactic-fall
 * Copyright (C) 2013-2026  Hagen Möbius
 * SPDX-License-Identifier: MIT
**/

#include "system_statistics.h"

auto SystemStatistics::NextFrame() -> void
{
    m_ShipsInCurrentSystemThisFrame = 0;
    m_CommoditiesInCurrentSystemThisFrame = 0;
    m_ShotsInCurrentSystemThisFrame = 0;
}
