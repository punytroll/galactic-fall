/**
 * galactic-fall
 * Copyright (C) 2008-2026  Aram Altschudjian, Hagen Möbius
 * SPDX-License-Identifier: MIT
**/

#ifndef GALACTIC_FALL__SOURCE__SYSTEM_STATISTICS_H
#define GALACTIC_FALL__SOURCE__SYSTEM_STATISTICS_H

#include <cstdint>

class SystemStatistics
{
public:
    // getters
    auto GetAISecondsThisFrame() const -> float;
    auto GetCommoditiesInCurrentSystemThisFrame() const -> std::uint32_t;
    auto GetDispatchedMessagesThisFrame() const -> std::uint32_t;
    auto GetFramesPerSecond() const -> float;
    auto GetFrameToFrameSecondsThisFrame() const -> float;
    auto GetGraphicsSecondsThisFrame() const -> float;
    auto GetMessagingSecondsThisFrame() const -> float;
    auto GetPhysicsSecondsThisFrame() const -> float;
    auto GetProcessingSecondsThisFrame() const -> float;
    auto GetShipsInCurrentSystemThisFrame() const -> std::uint32_t;
    auto GetShotsInCurrentSystemThisFrame() const -> std::uint32_t;
    // setters
    auto SetAISecondsThisFrame(float AISecondsThisFrame) -> void;
    auto SetCommoditiesInCurrentSystemThisFrame(std::uint32_t CommoditiesInCurrentSystemThisFrame) -> void;
    auto SetDispatchedMessagesThisFrame(std::uint32_t DispatchedMessagesThisFrame) -> void;
    auto SetFrameToFrameSecondsThisFrame(float FrameToFrameSecondsThisFrame) -> void;
    auto SetGraphicsSecondsThisFrame(float GraphicsSecondsThisFrame) -> void;
    auto SetMessagingSecondsThisFrame(float MessagingSecondsThisFrame) -> void;
    auto SetPhysicsSecondsThisFrame(float PhysicsSecondsThisFrame) -> void;
    auto SetProcessingSecondsThisFrame(float ProcessingSecondsThisFrame) -> void;
    auto SetShipsInCurrentSystemThisFrame(std::uint32_t ShipsInCurrentSystemThisFrame) -> void;
    auto SetShotsInCurrentSystemThisFrame(std::uint32_t ShotsInCurrentSystemThisFrame) -> void;
    // modifiers
    auto NextFrame() -> void;
private:
    float m_AISecondsThisFrame;
    std::uint32_t m_CommoditiesInCurrentSystemThisFrame;
    std::uint32_t m_DispatchedMessagesThisFrame;
    float m_FramesPerSecond;
    float m_FrameToFrameSecondsThisFrame;
    float m_GraphicsSecondsThisFrame;
    float m_MessageSecondsThisFrame;
    float m_PhysicsSecondsThisFrame;
    float m_ProcessingSecondsThisFrame;
    std::uint32_t m_ShipsInCurrentSystemThisFrame;
    std::uint32_t m_ShotsInCurrentSystemThisFrame;
};

inline auto SystemStatistics::GetAISecondsThisFrame() const -> float
{
    return m_AISecondsThisFrame;
}

inline auto SystemStatistics::GetCommoditiesInCurrentSystemThisFrame() const -> std::uint32_t
{
    return m_CommoditiesInCurrentSystemThisFrame;
}

inline auto SystemStatistics::GetDispatchedMessagesThisFrame() const -> std::uint32_t
{
    return m_DispatchedMessagesThisFrame;
}

inline auto SystemStatistics::GetFramesPerSecond() const -> float
{
    return m_FramesPerSecond;
}

inline auto SystemStatistics::GetFrameToFrameSecondsThisFrame() const -> float
{
    return m_FrameToFrameSecondsThisFrame;
}

inline auto SystemStatistics::GetGraphicsSecondsThisFrame() const -> float
{
    return m_GraphicsSecondsThisFrame;
}

inline auto SystemStatistics::GetMessagingSecondsThisFrame() const -> float
{
    return m_MessageSecondsThisFrame;
}

inline auto SystemStatistics::GetPhysicsSecondsThisFrame() const -> float
{
    return m_PhysicsSecondsThisFrame;
}

inline auto SystemStatistics::GetProcessingSecondsThisFrame() const -> float
{
    return m_ProcessingSecondsThisFrame;
}

inline auto SystemStatistics::GetShipsInCurrentSystemThisFrame() const -> std::uint32_t
{
    return m_ShipsInCurrentSystemThisFrame;
}

inline auto SystemStatistics::GetShotsInCurrentSystemThisFrame() const -> std::uint32_t
{
    return m_ShotsInCurrentSystemThisFrame;
}

inline auto SystemStatistics::SetAISecondsThisFrame(float AISecondsThisFrame) -> void
{
    m_AISecondsThisFrame = AISecondsThisFrame;
}

inline auto SystemStatistics::SetCommoditiesInCurrentSystemThisFrame(std::uint32_t CommoditiesInCurrentSystemThisFrame) -> void
{
    m_CommoditiesInCurrentSystemThisFrame = CommoditiesInCurrentSystemThisFrame;
}

inline auto SystemStatistics::SetDispatchedMessagesThisFrame(std::uint32_t DispatchedMessagesThisFrame) -> void
{
    m_DispatchedMessagesThisFrame = DispatchedMessagesThisFrame;
}

inline auto SystemStatistics::SetFrameToFrameSecondsThisFrame(float FrameToFrameSecondsThisFrame) -> void
{
    m_FrameToFrameSecondsThisFrame = FrameToFrameSecondsThisFrame;
    m_FramesPerSecond = 1.0f / FrameToFrameSecondsThisFrame;
}

inline auto SystemStatistics::SetGraphicsSecondsThisFrame(float GraphicsSecondsThisFrame) -> void
{
    m_GraphicsSecondsThisFrame = GraphicsSecondsThisFrame;
}

inline auto SystemStatistics::SetMessagingSecondsThisFrame(float MessagingSecondsThisFrame) -> void
{
    m_MessageSecondsThisFrame = MessagingSecondsThisFrame;
}

inline auto SystemStatistics::SetPhysicsSecondsThisFrame(float PhysicsSecondsThisFrame) -> void
{
    m_PhysicsSecondsThisFrame = PhysicsSecondsThisFrame;
}

inline auto SystemStatistics::SetProcessingSecondsThisFrame(float ProcessingSecondsThisFrame) -> void
{
    m_ProcessingSecondsThisFrame = ProcessingSecondsThisFrame;
}

inline auto SystemStatistics::SetShipsInCurrentSystemThisFrame(std::uint32_t ShipsInCurrentSystemThisFrame) -> void
{
    m_ShipsInCurrentSystemThisFrame = ShipsInCurrentSystemThisFrame;
}

inline auto SystemStatistics::SetShotsInCurrentSystemThisFrame(std::uint32_t ShotsInCurrentSystemThisFrame) -> void
{
    m_ShotsInCurrentSystemThisFrame = ShotsInCurrentSystemThisFrame;
}

#endif
