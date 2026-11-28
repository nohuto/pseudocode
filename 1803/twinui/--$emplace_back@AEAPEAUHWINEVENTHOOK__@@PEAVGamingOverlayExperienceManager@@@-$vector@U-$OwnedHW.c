/*
 * XREFs of ??$emplace_back@AEAPEAUHWINEVENTHOOK__@@PEAVGamingOverlayExperienceManager@@@?$vector@U?$OwnedHWinEventHook@VGamingOverlayExperienceManager@@@@V?$allocator@U?$OwnedHWinEventHook@VGamingOverlayExperienceManager@@@@@std@@@std@@QEAAXAEAPEAUHWINEVENTHOOK__@@$$QEAPEAVGamingOverlayExperienceManager@@@Z @ 0x1801C7200
 * Callers:
 *     ?WndProc@GamingOverlayExperienceManager@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x1801CD7E8 (-WndProc@GamingOverlayExperienceManager@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ??$emplace@AEAPEAUHWINEVENTHOOK__@@AEAPEAVGamingOverlayExperienceManager@@@?$_Hash@V?$_Umap_traits@PEAUHWINEVENTHOOK__@@PEAVGamingOverlayExperienceManager@@V?$_Uhash_compare@PEAUHWINEVENTHOOK__@@U?$hash@PEAUHWINEVENTHOOK__@@@std@@U?$equal_to@PEAUHWINEVENTHOOK__@@@3@@std@@V?$allocator@U?$pair@QEAUHWINEVENTHOOK__@@PEAVGamingOverlayExperienceManager@@@std@@@4@$0A@@std@@@std@@QEAA?AU?$pair@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@QEAUHWINEVENTHOOK__@@PEAVGamingOverlayExperienceManager@@@std@@@std@@@std@@@std@@_N@1@AEAPEAUHWINEVENTHOOK__@@AEAPEAVGamingOverlayExperienceManager@@@Z @ 0x1801C70D8 (--$emplace@AEAPEAUHWINEVENTHOOK__@@AEAPEAVGamingOverlayExperienceManager@@@-$_Hash@V-$_Umap_trai.c)
 *     ?_Reserve@?$vector@U?$OwnedHWinEventHook@VGamingOverlayExperienceManager@@@@V?$allocator@U?$OwnedHWinEventHook@VGamingOverlayExperienceManager@@@@@std@@@std@@IEAAX_K@Z @ 0x1801CE244 (-_Reserve@-$vector@U-$OwnedHWinEventHook@VGamingOverlayExperienceManager@@@@V-$allocator@U-$Owne.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall std::vector<OwnedHWinEventHook<GamingOverlayExperienceManager>>::emplace_back<HWINEVENTHOOK__ * &,GamingOverlayExperienceManager *>(
        __int64 a1,
        __int64 *a2,
        __int64 *a3)
{
  _QWORD *v6; // rsi
  __int64 v7; // rbx
  __int64 v8; // rcx
  _BYTE v9[56]; // [rsp+30h] [rbp-38h] BYREF
  __int64 v10; // [rsp+70h] [rbp+8h] BYREF
  __int64 v11; // [rsp+78h] [rbp+10h] BYREF
  _QWORD *v12; // [rsp+80h] [rbp+18h]
  _QWORD *v13; // [rsp+88h] [rbp+20h]

  v6 = *(_QWORD **)(a1 + 8);
  if ( v6 == *(_QWORD **)(a1 + 16) )
  {
    std::vector<OwnedHWinEventHook<GamingOverlayExperienceManager>>::_Reserve(a1);
    v6 = *(_QWORD **)(a1 + 8);
  }
  v12 = v6;
  v13 = v6;
  v10 = *a3;
  v11 = *a2;
  v7 = v11;
  EnterCriticalSection(&OwnedHWinEventHook<GamingOverlayExperienceManager>::m_eventHookOwnersCS);
  *v6 = v7;
  std::_Hash<std::_Umap_traits<HWINEVENTHOOK__ *,GamingOverlayExperienceManager *,std::_Uhash_compare<HWINEVENTHOOK__ *,std::hash<HWINEVENTHOOK__ *>,std::equal_to<HWINEVENTHOOK__ *>>,std::allocator<std::pair<HWINEVENTHOOK__ * const,GamingOverlayExperienceManager *>>,0>>::emplace<HWINEVENTHOOK__ * &,GamingOverlayExperienceManager * &>(
    v8,
    (__int64)v9,
    &v11,
    &v10);
  LeaveCriticalSection(&OwnedHWinEventHook<GamingOverlayExperienceManager>::m_eventHookOwnersCS);
  *(_QWORD *)(a1 + 8) += 8LL;
}
