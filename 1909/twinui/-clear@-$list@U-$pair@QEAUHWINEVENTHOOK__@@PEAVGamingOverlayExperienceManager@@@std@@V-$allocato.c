/*
 * XREFs of ?clear@?$list@U?$pair@QEAUHWINEVENTHOOK__@@PEAVGamingOverlayExperienceManager@@@std@@V?$allocator@U?$pair@QEAUHWINEVENTHOOK__@@PEAVGamingOverlayExperienceManager@@@std@@@2@@std@@QEAAXXZ @ 0x18000D6DC
 * Callers:
 *     ??1?$unordered_map@PEAUHWINEVENTHOOK__@@PEAVGamingOverlayExperienceManager@@U?$hash@PEAUHWINEVENTHOOK__@@@std@@U?$equal_to@PEAUHWINEVENTHOOK__@@@4@V?$allocator@U?$pair@QEAUHWINEVENTHOOK__@@PEAVGamingOverlayExperienceManager@@@std@@@4@@std@@QEAA@XZ @ 0x18000CFAC (--1-$unordered_map@PEAUHWINEVENTHOOK__@@PEAVGamingOverlayExperienceManager@@U-$hash@PEAUHWINEVEN.c)
 *     ??1?$list@U?$pair@QEAUHWINEVENTHOOK__@@PEAVGamingOverlayExperienceManager@@@std@@V?$allocator@U?$pair@QEAUHWINEVENTHOOK__@@PEAVGamingOverlayExperienceManager@@@std@@@2@@std@@QEAA@XZ @ 0x18024B9C4 (--1-$list@U-$pair@QEAUHWINEVENTHOOK__@@PEAVGamingOverlayExperienceManager@@@std@@V-$allocator@U-.c)
 *     ?erase@?$_Hash@V?$_Umap_traits@PEAUHWINEVENTHOOK__@@PEAVGamingOverlayExperienceManager@@V?$_Uhash_compare@PEAUHWINEVENTHOOK__@@U?$hash@PEAUHWINEVENTHOOK__@@@std@@U?$equal_to@PEAUHWINEVENTHOOK__@@@3@@std@@V?$allocator@U?$pair@QEAUHWINEVENTHOOK__@@PEAVGamingOverlayExperienceManager@@@std@@@4@$0A@@std@@@std@@QEAA_KAEBQEAUHWINEVENTHOOK__@@@Z @ 0x180257C84 (-erase@-$_Hash@V-$_Umap_traits@PEAUHWINEVENTHOOK__@@PEAVGamingOverlayExperienceMana_ea_180257C84.c)
 * Callees:
 *     <none>
 */

void std::list<std::pair<HWINEVENTHOOK__ * const,GamingOverlayExperienceManager *>>::clear()
{
  _QWORD *v0; // rcx
  _QWORD *v1; // rbx

  v0 = *(_QWORD **)OwnedHWinEventHook<GamingOverlayExperienceManager>::m_eventHookOwners;
  *(_QWORD *)OwnedHWinEventHook<GamingOverlayExperienceManager>::m_eventHookOwners = OwnedHWinEventHook<GamingOverlayExperienceManager>::m_eventHookOwners;
  *(_QWORD *)(OwnedHWinEventHook<GamingOverlayExperienceManager>::m_eventHookOwners + 8) = OwnedHWinEventHook<GamingOverlayExperienceManager>::m_eventHookOwners;
  qword_1805D5808 = 0LL;
  if ( v0 != (_QWORD *)OwnedHWinEventHook<GamingOverlayExperienceManager>::m_eventHookOwners )
  {
    do
    {
      v1 = (_QWORD *)*v0;
      operator delete(v0);
      v0 = v1;
    }
    while ( v1 != (_QWORD *)OwnedHWinEventHook<GamingOverlayExperienceManager>::m_eventHookOwners );
  }
}
