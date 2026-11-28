/*
 * XREFs of ??1?$list@U?$pair@QEAUHWINEVENTHOOK__@@PEAVGamingOverlayExperienceManager@@@std@@V?$allocator@U?$pair@QEAUHWINEVENTHOOK__@@PEAVGamingOverlayExperienceManager@@@std@@@2@@std@@QEAA@XZ @ 0x1802277AC
 * Callers:
 *     _std::unordered_map_HWINEVENTHOOK_____GamingOverlayExperienceManager___std::hash_HWINEVENTHOOK______std::equal_to_HWINEVENTHOOK______std::allocator_std::pair_HWINEVENTHOOK_____const_GamingOverlayExperienceManager_______::unordered_map_HWINEVENTHOOK_____GamingOverlayExperienceManager___std::hash_HWINEVENTHOOK______std::equal_to_HWINEVENTHOOK______std::allocator_std::pair_HWINEVENTHOOK_____const_GamingOverlayExperienceManager________::_1_::dtor$1 @ 0x1800DE65E (_std--unordered_map_HWINEVENTHOOK_____GamingOverlayExperienceManager___std--hash_HWINEVENTHOOK__.c)
 * Callees:
 *     ?clear@?$list@U?$pair@QEAUHWINEVENTHOOK__@@PEAVGamingOverlayExperienceManager@@@std@@V?$allocator@U?$pair@QEAUHWINEVENTHOOK__@@PEAVGamingOverlayExperienceManager@@@std@@@2@@std@@QEAAXXZ @ 0x1800185FC (-clear@-$list@U-$pair@QEAUHWINEVENTHOOK__@@PEAVGamingOverlayExperienceManager@@@std@@V-$allocato.c)
 */

void std::list<std::pair<HWINEVENTHOOK__ * const,GamingOverlayExperienceManager *>>::~list<std::pair<HWINEVENTHOOK__ * const,GamingOverlayExperienceManager *>>()
{
  std::list<std::pair<HWINEVENTHOOK__ * const,GamingOverlayExperienceManager *>>::clear();
  operator delete((void *)OwnedHWinEventHook<GamingOverlayExperienceManager>::m_eventHookOwners);
}
