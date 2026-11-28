/*
 * XREFs of ?WndProc@GamingOverlayExperienceManager@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x180256FEC
 * Callers:
 *     ?StaticWndProc@GamingOverlayExperienceManager@@CA_JPEAUHWND__@@I_K_J@Z @ 0x1802567B0 (-StaticWndProc@GamingOverlayExperienceManager@@CA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800532AC (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     memset_0 @ 0x1800B0293 (memset_0.c)
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180182C58 (-_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?_Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180192C04 (-_Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ??$emplace@AEA_KUTargetWindowContext@GamingOverlayExperienceManager@@@?$_Hash@V?$_Umap_traits@_KUTargetWindowContext@GamingOverlayExperienceManager@@V?$_Uhash_compare@_KU?$hash@_K@std@@U?$equal_to@_K@2@@std@@V?$allocator@U?$pair@$$CB_KUTargetWindowContext@GamingOverlayExperienceManager@@@std@@@4@$0A@@std@@@std@@QEAA?AU?$pair@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KUTargetWindowContext@GamingOverlayExperienceManager@@@std@@@std@@@std@@@std@@_N@1@AEA_K$$QEAUTargetWindowContext@GamingOverlayExperienceManager@@@Z @ 0x18024B874 (--$emplace@AEA_KUTargetWindowContext@GamingOverlayExperienceManager@@@-$_Hash@V-$_Umap_traits@_K.c)
 *     ??$emplace_back@AEAPEAUHWINEVENTHOOK__@@PEAVGamingOverlayExperienceManager@@@?$vector@U?$OwnedHWinEventHook@VGamingOverlayExperienceManager@@@@V?$allocator@U?$OwnedHWinEventHook@VGamingOverlayExperienceManager@@@@@std@@@std@@QEAAXAEAPEAUHWINEVENTHOOK__@@$$QEAPEAVGamingOverlayExperienceManager@@@Z @ 0x18024B90C (--$emplace_back@AEAPEAUHWINEVENTHOOK__@@PEAVGamingOverlayExperienceManager@@@-$vector@U-$OwnedHW.c)
 *     ?_Tidy@?$vector@U?$OwnedHWinEventHook@VGamingOverlayExperienceManager@@@@V?$allocator@U?$OwnedHWinEventHook@VGamingOverlayExperienceManager@@@@@std@@@std@@IEAAXXZ @ 0x18025868C (-_Tidy@-$vector@U-$OwnedHWinEventHook@VGamingOverlayExperienceManager@@@@V-$allocator@U-$OwnedHW.c)
 *     ?erase@?$_Hash@V?$_Umap_traits@_KUTargetWindowContext@GamingOverlayExperienceManager@@V?$_Uhash_compare@_KU?$hash@_K@std@@U?$equal_to@_K@2@@std@@V?$allocator@U?$pair@$$CB_KUTargetWindowContext@GamingOverlayExperienceManager@@@std@@@4@$0A@@std@@@std@@QEAA_KAEB_K@Z @ 0x180258FC0 (-erase@-$_Hash@V-$_Umap_traits@_KUTargetWindowContext@GamingOverlayExperienceManage_ea_180258FC0.c)
 */

// Hidden C++ exception states: #wind=2
LRESULT __fastcall GamingOverlayExperienceManager::WndProc(
        GamingOverlayExperienceManager *this,
        HWND hwnd,
        UINT uMsg,
        HWND wParam,
        LPARAM lParam)
{
  DWORD idThread; // esi
  OwnedHWinEventHook<GamingOverlayExperienceManager> *Myend; // rdi
  GUID *v12; // rbx
  const char *v13; // r9
  const char *v14; // r9
  bool v15; // cl
  unsigned int dwProcessId; // [rsp+40h] [rbp-E8h] BYREF
  unsigned __int64 _Keyval; // [rsp+48h] [rbp-E0h] BYREF
  std::vector<OwnedHWinEventHook<GamingOverlayExperienceManager>> tempEvents; // [rsp+50h] [rbp-D8h] BYREF
  GamingOverlayExperienceManager *_V1; // [rsp+68h] [rbp-C0h] BYREF
  std::pair<std::_List_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned __int64 const ,GamingOverlayExperienceManager::TargetWindowContext> > > >,bool> hweh; // [rsp+70h] [rbp-B8h] BYREF
  GamingOverlayExperienceManager::TargetWindowContext v21; // [rsp+80h] [rbp-A8h] BYREF
  __int64 v22; // [rsp+A0h] [rbp-88h]
  tagRECT windowRect; // [rsp+A8h] [rbp-80h] BYREF
  tagWINDOWPLACEMENT windowPlacement; // [rsp+B8h] [rbp-70h] BYREF
  void *retaddr; // [rsp+128h] [rbp+0h]

  v22 = -2LL;
  _Keyval = (unsigned __int64)wParam;
  if ( uMsg == 1025 )
  {
    dwProcessId = 0;
    idThread = GetWindowThreadProcessId(wParam, &dwProcessId);
    if ( idThread )
    {
      memset(&tempEvents, 0, sizeof(tempEvents));
      Myend = 0LL;
      v12 = (GUID *)&c_winEventsToHook;
      try
      {
        while ( v12 != &GUID_f452d23c_bf05_5f3e_88e7_d17a6716b911 )
        {
          hweh.first._Ptr = (std::_List_node<std::pair<unsigned __int64 const ,GamingOverlayExperienceManager::TargetWindowContext>,void *> *)SetWinEventHook(v12->Data1, v12->Data1, 0LL, (WINEVENTPROC)GamingOverlayExperienceManager::StaticWinEventProc, dwProcessId, idThread, 0);
          if ( hweh.first._Ptr )
          {
            _V1 = this;
            std::vector<OwnedHWinEventHook<GamingOverlayExperienceManager>>::emplace_back<HWINEVENTHOOK__ * &,GamingOverlayExperienceManager *>(
              &tempEvents,
              (HWINEVENTHOOK__ **)&hweh,
              &_V1);
            Myend = tempEvents._Myend;
          }
          else
          {
            wil::details::in1diag3::_Log_GetLastError(
              retaddr,
              0x48Eu,
              "shell\\twinui\\gamingoverlayexperiencemanager\\lib\\gamingoverlayexperiencemanager.cpp",
              v13);
          }
          v12 = (GUID *)((char *)v12 + 4);
        }
        memset_0(&windowPlacement, 0, sizeof(windowPlacement));
        windowPlacement.length = 44;
        GetWindowPlacement(hwnd, &windowPlacement);
        *(_QWORD *)&windowRect.left = 0LL;
        *(_QWORD *)&windowRect.right = 0LL;
        if ( !GetWindowRect(hwnd, &windowRect) )
          wil::details::in1diag3::_Throw_GetLastError(
            retaddr,
            0x49Au,
            "shell\\twinui\\gamingoverlayexperiencemanager\\lib\\gamingoverlayexperiencemanager.cpp",
            v14);
        v15 = windowPlacement.rcNormalPosition.left == windowRect.left
           && windowPlacement.rcNormalPosition.top == windowRect.top
           && windowPlacement.rcNormalPosition.right == windowRect.right
           && windowPlacement.rcNormalPosition.bottom == windowRect.bottom;
        v21.m_eventHooks._Myfirst = tempEvents._Myfirst;
        v21.m_eventHooks._Mylast = tempEvents._Mylast;
        v21.m_eventHooks._Myend = Myend;
        memset(&tempEvents, 0, sizeof(tempEvents));
        v21.m_wasInNormalPosition = v15;
        std::_Hash<std::_Umap_traits<unsigned __int64,GamingOverlayExperienceManager::TargetWindowContext,std::_Uhash_compare<unsigned __int64,std::hash<unsigned __int64>,std::equal_to<unsigned __int64>>,std::allocator<std::pair<unsigned __int64 const,GamingOverlayExperienceManager::TargetWindowContext>>,0>>::emplace<unsigned __int64 &,GamingOverlayExperienceManager::TargetWindowContext>(
          &this->m_targetWindowContextMap,
          &hweh,
          (wchar_t **)&_Keyval,
          &v21);
        std::vector<OwnedHWinEventHook<GamingOverlayExperienceManager>>::_Tidy(&v21.m_eventHooks);
        std::vector<OwnedHWinEventHook<GamingOverlayExperienceManager>>::_Tidy(&tempEvents);
      }
      catch ( ... )
      {
        wil::details::in1diag3::Log_CaughtExceptionMsg(
          retaddr,
          0x4A2u,
          "shell\\twinui\\gamingoverlayexperiencemanager\\lib\\gamingoverlayexperiencemanager.cpp",
          "Exception in WM_HOOKWINEVENT handler");
        return 0LL;
      }
      return 0LL;
    }
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      0x482u,
      "shell\\twinui\\gamingoverlayexperiencemanager\\lib\\gamingoverlayexperiencemanager.cpp",
      -2147024809);
    return DefWindowProcW(hwnd, uMsg, (WPARAM)wParam, lParam);
  }
  if ( uMsg != 1026 )
    return DefWindowProcW(hwnd, uMsg, (WPARAM)wParam, lParam);
  std::_Hash<std::_Umap_traits<unsigned __int64,GamingOverlayExperienceManager::TargetWindowContext,std::_Uhash_compare<unsigned __int64,std::hash<unsigned __int64>,std::equal_to<unsigned __int64>>,std::allocator<std::pair<unsigned __int64 const,GamingOverlayExperienceManager::TargetWindowContext>>,0>>::erase(
    &this->m_targetWindowContextMap,
    &_Keyval);
  return 0LL;
}
