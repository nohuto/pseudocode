/*
 * XREFs of ??1?$list@U?$pair@QEAUHWINEVENTHOOK__@@PEAVGamingOverlayExperienceManager@@@std@@V?$allocator@U?$pair@QEAUHWINEVENTHOOK__@@PEAVGamingOverlayExperienceManager@@@std@@@2@@std@@QEAA@XZ @ 0x18022FC38
 * Callers:
 *     _std::unordered_map_HWINEVENTHOOK_______ptr64_GamingOverlayExperienceManager_____ptr64_std::hash_HWINEVENTHOOK_______ptr64__std::equal_to_HWINEVENTHOOK_______ptr64__std::allocator_std::pair_HWINEVENTHOOK_______ptr64_const_GamingOverlayExperienceManager_____ptr64_____::unordered_map_HWINEVENTHOOK_______ptr64_GamingOverlayExperienceManager_____ptr64_std::hash_HWINEVENTHOOK_______ptr64__std::equal_to_HWINEVENTHOOK_______ptr64__std::allocator_std::pair_HWINEVENTHOOK_______ptr64_const_GamingOverlayExperienceManager_____ptr64______::_1_::dtor$1 @ 0x1800C57DF (_std--unordered_map_HWINEVENTHOOK_______ptr64_GamingOverlayExperienceManager_____ptr64_std--hash.c)
 * Callees:
 *     ?clear@?$list@U?$pair@QEAUHWINEVENTHOOK__@@PEAVGamingOverlayExperienceManager@@@std@@V?$allocator@U?$pair@QEAUHWINEVENTHOOK__@@PEAVGamingOverlayExperienceManager@@@std@@@2@@std@@QEAAXXZ @ 0x18000F828 (-clear@-$list@U-$pair@QEAUHWINEVENTHOOK__@@PEAVGamingOverlayExperienceManager@@@std@@V-$allocato.c)
 */

void std::list<std::pair<HWINEVENTHOOK__ * const,GamingOverlayExperienceManager *>>::~list<std::pair<HWINEVENTHOOK__ * const,GamingOverlayExperienceManager *>>()
{
  std::list<std::pair<HWINEVENTHOOK__ * const,GamingOverlayExperienceManager *>>::clear();
  operator delete((void *)OwnedHWinEventHook<GamingOverlayExperienceManager>::m_eventHookOwners);
}
