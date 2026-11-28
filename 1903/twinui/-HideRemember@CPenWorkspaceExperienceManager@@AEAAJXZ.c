/*
 * XREFs of ?HideRemember@CPenWorkspaceExperienceManager@@AEAAJXZ @ 0x1802184AC
 * Callers:
 *     ?HandleHideFromKeyboardHook@CPenWorkspaceExperienceManager@@AEAAX_NK@Z @ 0x1802180D8 (-HandleHideFromKeyboardHook@CPenWorkspaceExperienceManager@@AEAAX_NK@Z.c)
 *     ?OnEventQueued@CPenWorkspaceExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@PEAUHSTRING__@@PEAUIPropertySet@Collections@Foundation@Windows@@@Z @ 0x180219820 (-OnEventQueued@CPenWorkspaceExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@PEAUHSTRING_.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800532AC (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?get@?$static_lazy@VSingleViewExperienceLogging@@@details@wil@@QEAAPEAVSingleViewExperienceLogging@@P6AXXZ@Z @ 0x180067D50 (-get@-$static_lazy@VSingleViewExperienceLogging@@@details@wil@@QEAAPEAVSingleViewExperienceLoggi.c)
 *     _TlgWrite @ 0x180069BB0 (_TlgWrite.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?IsScreenLocked@CPenWorkspaceExperienceManager@@AEAAJPEA_N@Z @ 0x1802186C0 (-IsScreenLocked@CPenWorkspaceExperienceManager@@AEAAJPEA_N@Z.c)
 *     ?MoveToZBand@CPenWorkspaceExperienceManager@@AEAAJW4ZBID@@@Z @ 0x180219088 (-MoveToZBand@CPenWorkspaceExperienceManager@@AEAAJW4ZBID@@@Z.c)
 */

__int64 __fastcall CPenWorkspaceExperienceManager::HideRemember(CPenWorkspaceExperienceManager *this)
{
  const _TlgProvider_t *m_providerHandle; // rcx
  INotesManager *ptr; // rcx
  HRESULT v4; // ebx
  unsigned int v5; // edx
  HRESULT v7; // eax
  CPenWorkspaceExperienceManager *v8; // rcx
  unsigned int v9; // edi
  HRESULT IsScreenLocked; // eax
  HRESULT v11; // eax
  INotesManager *v12; // rcx
  __int64 m_notesManagerCookie; // rdx
  HRESULT v14; // eax
  bool isLocked; // [rsp+30h] [rbp-38h] BYREF
  int stickyNotesUsingNewApis; // [rsp+34h] [rbp-34h] BYREF
  _EVENT_DATA_DESCRIPTOR _TlgData[2]; // [rsp+38h] [rbp-30h] BYREF
  void *retaddr; // [rsp+68h] [rbp+0h]

  m_providerHandle = wil::details::static_lazy<SingleViewExperienceLogging>::get(
                       (wil::details::static_lazy<SingleViewExperienceLogging> *)this,
                       (void (__fastcall *)())lambda_06f5e94c872aa149ebfb08f8c984f403_::_lambda_invoker_cdecl_)->m_providerHandle;
  if ( m_providerHandle->LevelPlus1 > 5 )
    TlgWrite(m_providerHandle, (char *)&TlgEvent_247._TlgChannel, 0LL, 0LL, 2u, _TlgData);
  ptr = this->m_notesManager.ptr_;
  if ( !ptr )
  {
    v4 = -2147467259;
    v5 = 1900;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v5,
      "shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
      v4);
    return (unsigned int)v4;
  }
  stickyNotesUsingNewApis = 0;
  v7 = ptr->CheckAreStickyNotesUsingNewApis(ptr, &stickyNotesUsingNewApis);
  v9 = v7;
  if ( v7 >= 0 )
  {
    if ( !stickyNotesUsingNewApis && this->m_notesManagerCookie )
    {
      isLocked = 0;
      IsScreenLocked = CPenWorkspaceExperienceManager::IsScreenLocked(v8, &isLocked);
      if ( IsScreenLocked < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          0x77Du,
          "shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
          IsScreenLocked);
      if ( !isLocked )
      {
        v11 = CPenWorkspaceExperienceManager::MoveToZBand(this, ZBID_IMMERSIVE_SEARCH);
        if ( v11 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            0x781u,
            "shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
            v11);
      }
      v12 = this->m_notesManager.ptr_;
      m_notesManagerCookie = this->m_notesManagerCookie;
      this->m_notesManagerCookie = 0;
      v14 = v12->UnRegisterCallback(v12, m_notesManagerCookie);
      if ( v14 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          0x786u,
          "shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
          v14);
      v4 = this->m_notesManager.ptr_->MoveOutOfPenWorkspace(this->m_notesManager.ptr_);
      if ( v4 < 0 )
      {
        v5 = 1927;
        goto LABEL_5;
      }
    }
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x76Fu,
      "shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
      v7);
    return v9;
  }
}
