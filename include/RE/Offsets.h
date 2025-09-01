#pragma once

#include "REL/Relocation.h"

namespace RE::Offset {

    namespace Actor {
        constexpr auto ActorValueModifiedCallbacks = REL::ID(517376);                                       // 142F39A40
        constexpr auto ComputeMovementType = REL::ID(37013);                                                // 14060EEF0
        constexpr auto ForceUpdateCachedMovementType = REL::ID(36916);                                      // 140607FA0
    }

    namespace BGSSaveLoadGame {
        inline constexpr REL::ID Singleton{static_cast<std::uint64_t>(516851)};                             // 142F266F8
    }

    namespace BSScript {
        namespace ObjectBindPolicy {
            inline constexpr REL::ID GetInitialPropertyValues(static_cast<std::uint64_t>(97371));           // 14122C6F0
        }    }
}
