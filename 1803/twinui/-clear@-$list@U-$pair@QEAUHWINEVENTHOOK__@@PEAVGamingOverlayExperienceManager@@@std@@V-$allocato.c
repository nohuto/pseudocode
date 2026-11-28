/*
 * XREFs of ?clear@?$list@U?$pair@QEAUHWINEVENTHOOK__@@PEAVGamingOverlayExperienceManager@@@std@@V?$allocator@U?$pair@QEAUHWINEVENTHOOK__@@PEAVGamingOverlayExperienceManager@@@std@@@2@@std@@QEAAXXZ @ 0x1800438AC
 * Callers:
 *     ??1?$unordered_map@PEAUHWINEVENTHOOK__@@PEAVGamingOverlayExperienceManager@@U?$hash@PEAUHWINEVENTHOOK__@@@std@@U?$equal_to@PEAUHWINEVENTHOOK__@@@4@V?$allocator@U?$pair@QEAUHWINEVENTHOOK__@@PEAVGamingOverlayExperienceManager@@@std@@@4@@std@@QEAA@XZ @ 0x180040EF8 (--1-$unordered_map@PEAUHWINEVENTHOOK__@@PEAVGamingOverlayExperienceManager@@U-$hash@PEAUHWINEVEN.c)
 *     ??1?$list@U?$pair@QEAUHWINEVENTHOOK__@@PEAVGamingOverlayExperienceManager@@@std@@V?$allocator@U?$pair@QEAUHWINEVENTHOOK__@@PEAVGamingOverlayExperienceManager@@@std@@@2@@std@@QEAA@XZ @ 0x1800962B0 (--1-$list@U-$pair@QEAUHWINEVENTHOOK__@@PEAVGamingOverlayExperienceManager@@@std@@V-$allocator@U-.c)
 *     ?erase@?$_Hash@V?$_Umap_traits@PEAUHWINEVENTHOOK__@@PEAVGamingOverlayExperienceManager@@V?$_Uhash_compare@PEAUHWINEVENTHOOK__@@U?$hash@PEAUHWINEVENTHOOK__@@@std@@U?$equal_to@PEAUHWINEVENTHOOK__@@@3@@std@@V?$allocator@U?$pair@QEAUHWINEVENTHOOK__@@PEAVGamingOverlayExperienceManager@@@std@@@4@$0A@@std@@@std@@QEAA_KAEBQEAUHWINEVENTHOOK__@@@Z @ 0x1801CEB78 (-erase@-$_Hash@V-$_Umap_traits@PEAUHWINEVENTHOOK__@@PEAVGamingOverlayExperienceManager@@V-$_Uhas.c)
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
  *((_QWORD *)&OwnedHWinEventHook<GamingOverlayExperienceManager>::m_eventHookOwners + 1) = 0LL;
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
