/*
 * XREFs of ?WndProc@GamingOverlayExperienceManager@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x18023BFF4
 * Callers:
 *     ?StaticWndProc@GamingOverlayExperienceManager@@CA_JPEAUHWND__@@I_K_J@Z @ 0x18023B4F0 (-StaticWndProc@GamingOverlayExperienceManager@@CA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180023E24 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18009C4C0 (__security_check_cookie.c)
 *     memset_0 @ 0x18009EA3F (memset_0.c)
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180166C50 (-_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?_Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180172AB4 (-_Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ??$emplace@AEA_KUTargetWindowContext@GamingOverlayExperienceManager@@@?$_Hash@V?$_Umap_traits@_KUTargetWindowContext@GamingOverlayExperienceManager@@V?$_Uhash_compare@_KU?$hash@_K@std@@U?$equal_to@_K@2@@std@@V?$allocator@U?$pair@$$CB_KUTargetWindowContext@GamingOverlayExperienceManager@@@std@@@4@$0A@@std@@@std@@QEAA?AU?$pair@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KUTargetWindowContext@GamingOverlayExperienceManager@@@std@@@std@@@std@@@std@@_N@1@AEA_K$$QEAUTargetWindowContext@GamingOverlayExperienceManager@@@Z @ 0x18022E498 (--$emplace@AEA_KUTargetWindowContext@GamingOverlayExperienceManager@@@-$_Hash@V-$_Umap_traits@_K.c)
 *     ??$emplace_back@AEAPEAUHWINEVENTHOOK__@@PEAVGamingOverlayExperienceManager@@@?$vector@U?$OwnedHWinEventHook@VGamingOverlayExperienceManager@@@@V?$allocator@U?$OwnedHWinEventHook@VGamingOverlayExperienceManager@@@@@std@@@std@@QEAAXAEAPEAUHWINEVENTHOOK__@@$$QEAPEAVGamingOverlayExperienceManager@@@Z @ 0x18022E530 (--$emplace_back@AEAPEAUHWINEVENTHOOK__@@PEAVGamingOverlayExperienceManager@@@-$vector@U-$OwnedHW.c)
 *     ?_Tidy@?$vector@U?$OwnedHWinEventHook@VGamingOverlayExperienceManager@@@@V?$allocator@U?$OwnedHWinEventHook@VGamingOverlayExperienceManager@@@@@std@@@std@@IEAAXXZ @ 0x18023DB40 (-_Tidy@-$vector@U-$OwnedHWinEventHook@VGamingOverlayExperienceManager@@@@V-$allocator@U-$OwnedHW.c)
 *     ?erase@?$_Hash@V?$_Umap_traits@_KUTargetWindowContext@GamingOverlayExperienceManager@@V?$_Uhash_compare@_KU?$hash@_K@std@@U?$equal_to@_K@2@@std@@V?$allocator@U?$pair@$$CB_KUTargetWindowContext@GamingOverlayExperienceManager@@@std@@@4@$0A@@std@@@std@@QEAA_KAEB_K@Z @ 0x18023E670 (-erase@-$_Hash@V-$_Umap_traits@_KUTargetWindowContext@GamingOverlayExperienceManage_ea_18023E670.c)
 */

// Hidden C++ exception states: #wind=2
LRESULT __fastcall GamingOverlayExperienceManager::WndProc(
        GamingOverlayExperienceManager *this,
        HWND a2,
        UINT a3,
        HWND a4,
        LPARAM lParam)
{
  DWORD idThread; // esi
  __int64 v11; // rdi
  GUID *v12; // rbx
  const char *v13; // r9
  const char *v14; // r9
  bool v15; // cl
  const char *idProcess; // [rsp+20h] [rbp-108h]
  DWORD dwProcessId; // [rsp+40h] [rbp-E8h] BYREF
  HWND v18; // [rsp+48h] [rbp-E0h] BYREF
  __int128 v19; // [rsp+50h] [rbp-D8h] BYREF
  __int64 v20; // [rsp+60h] [rbp-C8h]
  GamingOverlayExperienceManager *v21; // [rsp+68h] [rbp-C0h] BYREF
  __int64 v22[2]; // [rsp+70h] [rbp-B8h] BYREF
  __int128 v23; // [rsp+80h] [rbp-A8h] BYREF
  __int64 v24; // [rsp+90h] [rbp-98h]
  bool v25; // [rsp+98h] [rbp-90h]
  __int64 v26; // [rsp+A0h] [rbp-88h]
  tagRECT Rect; // [rsp+A8h] [rbp-80h] BYREF
  WINDOWPLACEMENT wndpl; // [rsp+B8h] [rbp-70h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+128h] [rbp+0h]

  v26 = -2LL;
  v18 = a4;
  if ( a3 == 1025 )
  {
    dwProcessId = 0;
    idThread = GetWindowThreadProcessId(a4, &dwProcessId);
    if ( idThread )
    {
      v19 = 0LL;
      v11 = 0LL;
      v20 = 0LL;
      v12 = (GUID *)&unk_18050E630;
      try
      {
        while ( v12 != &GUID_f452d23c_bf05_5f3e_88e7_d17a6716b911 )
        {
          v22[0] = (__int64)SetWinEventHook(
                              v12->Data1,
                              v12->Data1,
                              0LL,
                              (WINEVENTPROC)GamingOverlayExperienceManager::StaticWinEventProc,
                              dwProcessId,
                              idThread,
                              0);
          if ( v22[0] )
          {
            v21 = this;
            std::vector<OwnedHWinEventHook<GamingOverlayExperienceManager>>::emplace_back<HWINEVENTHOOK__ * &,GamingOverlayExperienceManager *>(
              (__int64)&v19,
              v22,
              (__int64 *)&v21);
            v11 = v20;
          }
          else
          {
            wil::details::in1diag3::_Log_GetLastError(
              retaddr,
              (void *)0x48C,
              (__int64)"shell\\twinui\\gamingoverlayexperiencemanager\\lib\\gamingoverlayexperiencemanager.cpp",
              v13);
          }
          v12 = (GUID *)((char *)v12 + 4);
        }
        memset_0(&wndpl, 0, sizeof(wndpl));
        wndpl.length = 44;
        GetWindowPlacement(a2, &wndpl);
        *(_QWORD *)&Rect.left = 0LL;
        *(_QWORD *)&Rect.right = 0LL;
        if ( !GetWindowRect(a2, &Rect) )
          wil::details::in1diag3::_Throw_GetLastError(
            retaddr,
            (void *)0x498,
            (__int64)"shell\\twinui\\gamingoverlayexperiencemanager\\lib\\gamingoverlayexperiencemanager.cpp",
            v14);
        v15 = wndpl.rcNormalPosition.left == Rect.left
           && wndpl.rcNormalPosition.top == Rect.top
           && wndpl.rcNormalPosition.right == Rect.right
           && wndpl.rcNormalPosition.bottom == Rect.bottom;
        v23 = v19;
        v24 = v11;
        v19 = 0LL;
        v20 = 0LL;
        v25 = v15;
        std::_Hash<std::_Umap_traits<unsigned __int64,GamingOverlayExperienceManager::TargetWindowContext,std::_Uhash_compare<unsigned __int64,std::hash<unsigned __int64>,std::equal_to<unsigned __int64>>,std::allocator<std::pair<unsigned __int64 const,GamingOverlayExperienceManager::TargetWindowContext>>,0>>::emplace<unsigned __int64 &,GamingOverlayExperienceManager::TargetWindowContext>(
          (__int64 *)this + 44,
          (__int64)v22,
          &v18,
          (__int64)&v23);
        std::vector<OwnedHWinEventHook<GamingOverlayExperienceManager>>::_Tidy((GamingOverlayExperienceManager::TargetWindowContext *)&v23);
        std::vector<OwnedHWinEventHook<GamingOverlayExperienceManager>>::_Tidy((GamingOverlayExperienceManager::TargetWindowContext *)&v19);
      }
      catch ( ... )
      {
        wil::details::in1diag3::Log_CaughtExceptionMsg(
          retaddr,
          (void *)0x4A0,
          (unsigned int)"shell\\twinui\\gamingoverlayexperiencemanager\\lib\\gamingoverlayexperiencemanager.cpp",
          "Exception in WM_HOOKWINEVENT handler",
          idProcess);
        return 0LL;
      }
      return 0LL;
    }
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x480,
      (__int64)"shell\\twinui\\gamingoverlayexperiencemanager\\lib\\gamingoverlayexperiencemanager.cpp",
      (const char *)0x80070057LL);
    return DefWindowProcW(a2, a3, (WPARAM)a4, lParam);
  }
  if ( a3 != 1026 )
    return DefWindowProcW(a2, a3, (WPARAM)a4, lParam);
  std::_Hash<std::_Umap_traits<unsigned __int64,GamingOverlayExperienceManager::TargetWindowContext,std::_Uhash_compare<unsigned __int64,std::hash<unsigned __int64>,std::equal_to<unsigned __int64>>,std::allocator<std::pair<unsigned __int64 const,GamingOverlayExperienceManager::TargetWindowContext>>,0>>::erase(
    (char *)this + 352,
    &v18);
  return 0LL;
}
