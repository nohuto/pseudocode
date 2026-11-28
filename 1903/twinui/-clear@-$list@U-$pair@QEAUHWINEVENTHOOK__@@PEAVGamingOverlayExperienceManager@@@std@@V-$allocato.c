/*
 * XREFs of ?clear@?$list@U?$pair@QEAUHWINEVENTHOOK__@@PEAVGamingOverlayExperienceManager@@@std@@V?$allocator@U?$pair@QEAUHWINEVENTHOOK__@@PEAVGamingOverlayExperienceManager@@@std@@@2@@std@@QEAAXXZ @ 0x18000D9EC
 * Callers:
 *     ??1?$unordered_map@PEAUHWINEVENTHOOK__@@PEAVGamingOverlayExperienceManager@@U?$hash@PEAUHWINEVENTHOOK__@@@std@@U?$equal_to@PEAUHWINEVENTHOOK__@@@4@V?$allocator@U?$pair@QEAUHWINEVENTHOOK__@@PEAVGamingOverlayExperienceManager@@@std@@@4@@std@@QEAA@XZ @ 0x18000D32C (--1-$unordered_map@PEAUHWINEVENTHOOK__@@PEAVGamingOverlayExperienceManager@@U-$hash@PEAUHWINEVEN.c)
 *     ??1?$list@U?$pair@QEAUHWINEVENTHOOK__@@PEAVGamingOverlayExperienceManager@@@std@@V?$allocator@U?$pair@QEAUHWINEVENTHOOK__@@PEAVGamingOverlayExperienceManager@@@std@@@2@@std@@QEAA@XZ @ 0x18024CC18 (--1-$list@U-$pair@QEAUHWINEVENTHOOK__@@PEAVGamingOverlayExperienceManager@@@std@@V-$allocator@U-.c)
 *     ?erase@?$_Hash@V?$_Umap_traits@PEAUHWINEVENTHOOK__@@PEAVGamingOverlayExperienceManager@@V?$_Uhash_compare@PEAUHWINEVENTHOOK__@@U?$hash@PEAUHWINEVENTHOOK__@@@std@@U?$equal_to@PEAUHWINEVENTHOOK__@@@3@@std@@V?$allocator@U?$pair@QEAUHWINEVENTHOOK__@@PEAVGamingOverlayExperienceManager@@@std@@@4@$0A@@std@@@std@@QEAA_KAEBQEAUHWINEVENTHOOK__@@@Z @ 0x180258EA4 (-erase@-$_Hash@V-$_Umap_traits@PEAUHWINEVENTHOOK__@@PEAVGamingOverlayExperienceMana_ea_180258EA4.c)
 * Callees:
 *     <none>
 */

void __fastcall std::list<std::pair<HWINEVENTHOOK__ * const,GamingOverlayExperienceManager *>>::clear(
        std::list<std::pair<HWINEVENTHOOK__ * const,GamingOverlayExperienceManager *>> *this)
{
  std::_List_node<std::pair<HWINEVENTHOOK__ * const,GamingOverlayExperienceManager *>,void *> *Next; // rcx
  std::_List_node<std::pair<HWINEVENTHOOK__ * const,GamingOverlayExperienceManager *>,void *> *v2; // rbx

  Next = OwnedHWinEventHook<GamingOverlayExperienceManager>::m_eventHookOwners._List._Myhead->_Next;
  OwnedHWinEventHook<GamingOverlayExperienceManager>::m_eventHookOwners._List._Myhead->_Next = OwnedHWinEventHook<GamingOverlayExperienceManager>::m_eventHookOwners._List._Myhead;
  OwnedHWinEventHook<GamingOverlayExperienceManager>::m_eventHookOwners._List._Myhead->_Prev = OwnedHWinEventHook<GamingOverlayExperienceManager>::m_eventHookOwners._List._Myhead;
  OwnedHWinEventHook<GamingOverlayExperienceManager>::m_eventHookOwners._List._Mysize = 0LL;
  if ( Next != OwnedHWinEventHook<GamingOverlayExperienceManager>::m_eventHookOwners._List._Myhead )
  {
    do
    {
      v2 = Next->_Next;
      operator delete(Next);
      Next = v2;
    }
    while ( v2 != OwnedHWinEventHook<GamingOverlayExperienceManager>::m_eventHookOwners._List._Myhead );
  }
}
