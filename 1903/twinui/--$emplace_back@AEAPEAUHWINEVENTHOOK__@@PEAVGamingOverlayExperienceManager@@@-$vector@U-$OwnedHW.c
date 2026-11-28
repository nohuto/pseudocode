/*
 * XREFs of ??$emplace_back@AEAPEAUHWINEVENTHOOK__@@PEAVGamingOverlayExperienceManager@@@?$vector@U?$OwnedHWinEventHook@VGamingOverlayExperienceManager@@@@V?$allocator@U?$OwnedHWinEventHook@VGamingOverlayExperienceManager@@@@@std@@@std@@QEAAXAEAPEAUHWINEVENTHOOK__@@$$QEAPEAVGamingOverlayExperienceManager@@@Z @ 0x18024B90C
 * Callers:
 *     ?WndProc@GamingOverlayExperienceManager@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x180256FEC (-WndProc@GamingOverlayExperienceManager@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ??$emplace@AEAPEAUHWINEVENTHOOK__@@AEAPEAVGamingOverlayExperienceManager@@@?$_Hash@V?$_Umap_traits@PEAUHWINEVENTHOOK__@@PEAVGamingOverlayExperienceManager@@V?$_Uhash_compare@PEAUHWINEVENTHOOK__@@U?$hash@PEAUHWINEVENTHOOK__@@@std@@U?$equal_to@PEAUHWINEVENTHOOK__@@@3@@std@@V?$allocator@U?$pair@QEAUHWINEVENTHOOK__@@PEAVGamingOverlayExperienceManager@@@std@@@4@$0A@@std@@@std@@QEAA?AU?$pair@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@QEAUHWINEVENTHOOK__@@PEAVGamingOverlayExperienceManager@@@std@@@std@@@std@@@std@@_N@1@AEAPEAUHWINEVENTHOOK__@@AEAPEAVGamingOverlayExperienceManager@@@Z @ 0x18024B7D8 (--$emplace@AEAPEAUHWINEVENTHOOK__@@AEAPEAVGamingOverlayExperienceManager@@@-$_Hash@V-$_Umap_trai.c)
 *     ?_Reserve@?$vector@U?$OwnedHWinEventHook@VGamingOverlayExperienceManager@@@@V?$allocator@U?$OwnedHWinEventHook@VGamingOverlayExperienceManager@@@@@std@@@std@@IEAAX_K@Z @ 0x180258284 (-_Reserve@-$vector@U-$OwnedHWinEventHook@VGamingOverlayExperienceManager@@@@V-$allocator@U-$Owne.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall std::vector<OwnedHWinEventHook<GamingOverlayExperienceManager>>::emplace_back<HWINEVENTHOOK__ * &,GamingOverlayExperienceManager *>(
        std::vector<OwnedHWinEventHook<GamingOverlayExperienceManager>> *this,
        HWINEVENTHOOK__ **_V0,
        GamingOverlayExperienceManager **_V1)
{
  OwnedHWinEventHook<GamingOverlayExperienceManager> *Mylast; // rsi
  HWINEVENTHOOK__ *v7; // rbx
  std::_Hash<std::_Umap_traits<HWINEVENTHOOK__ *,GamingOverlayExperienceManager *,std::_Uhash_compare<HWINEVENTHOOK__ *,std::hash<HWINEVENTHOOK__ *>,std::equal_to<HWINEVENTHOOK__ *> >,std::allocator<std::pair<HWINEVENTHOOK__ * const,GamingOverlayExperienceManager *> >,0> > *v8; // rcx
  std::pair<std::_List_iterator<std::_List_val<std::_List_simple_types<std::pair<HWINEVENTHOOK__ * const,GamingOverlayExperienceManager *> > > >,bool> result; // [rsp+28h] [rbp-40h] BYREF
  GamingOverlayExperienceManager *v10; // [rsp+70h] [rbp+8h] BYREF
  HWINEVENTHOOK__ *v11; // [rsp+78h] [rbp+10h] BYREF
  wil::critical_section *v12; // [rsp+80h] [rbp+18h]

  Mylast = this->_Mylast;
  if ( Mylast == this->_Myend )
  {
    std::vector<OwnedHWinEventHook<GamingOverlayExperienceManager>>::_Reserve(this, (unsigned __int64)_V0);
    Mylast = this->_Mylast;
  }
  v10 = *_V1;
  v11 = *_V0;
  v7 = v11;
  EnterCriticalSection(&OwnedHWinEventHook<GamingOverlayExperienceManager>::m_eventHookOwnersCS.m_cs);
  v12 = &OwnedHWinEventHook<GamingOverlayExperienceManager>::m_eventHookOwnersCS;
  Mylast->m_eventHook = v7;
  std::_Hash<std::_Umap_traits<HWINEVENTHOOK__ *,GamingOverlayExperienceManager *,std::_Uhash_compare<HWINEVENTHOOK__ *,std::hash<HWINEVENTHOOK__ *>,std::equal_to<HWINEVENTHOOK__ *>>,std::allocator<std::pair<HWINEVENTHOOK__ * const,GamingOverlayExperienceManager *>>,0>>::emplace<HWINEVENTHOOK__ * &,GamingOverlayExperienceManager * &>(
    v8,
    &result,
    &v11,
    &v10);
  LeaveCriticalSection(&OwnedHWinEventHook<GamingOverlayExperienceManager>::m_eventHookOwnersCS.m_cs);
  ++this->_Mylast;
}
