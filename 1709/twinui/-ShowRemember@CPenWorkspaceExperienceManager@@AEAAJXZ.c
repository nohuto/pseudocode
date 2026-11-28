/*
 * XREFs of ?ShowRemember@CPenWorkspaceExperienceManager@@AEAAJXZ @ 0x18025409C
 * Callers:
 *     ?OnEventQueued@CPenWorkspaceExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@PEAUHSTRING__@@PEAUIPropertySet@Collections@Foundation@Windows@@@Z @ 0x180251E40 (-OnEventQueued@CPenWorkspaceExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@PEAUHSTRING_.c)
 * Callees:
 *     _TlgWrite @ 0x18004FD34 (_TlgWrite.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?get@?$static_lazy@VSingleViewExperienceLogging@@@details@wil@@QEAAPEAVSingleViewExperienceLogging@@P6AXXZ@Z @ 0x18007E2CC (-get@-$static_lazy@VSingleViewExperienceLogging@@@details@wil@@QEAAPEAVSingleViewExperienceLoggi.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180088868 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?IsScreenLocked@CPenWorkspaceExperienceManager@@AEAAJPEA_N@Z @ 0x180250E44 (-IsScreenLocked@CPenWorkspaceExperienceManager@@AEAAJPEA_N@Z.c)
 *     ?MoveToZBand@CPenWorkspaceExperienceManager@@AEAAJW4ZBID@@@Z @ 0x1802516FC (-MoveToZBand@CPenWorkspaceExperienceManager@@AEAAJW4ZBID@@@Z.c)
 *     ?SizeWindowForRemember@CPenWorkspaceExperienceManager@@AEAAJPEAUHMONITOR__@@@Z @ 0x1802543E0 (-SizeWindowForRemember@CPenWorkspaceExperienceManager@@AEAAJPEAUHMONITOR__@@@Z.c)
 */

__int64 __fastcall CPenWorkspaceExperienceManager::ShowRemember(CPenWorkspaceExperienceManager *this)
{
  const _TlgProvider_t *m_providerHandle; // rcx
  INotesManager *ptr; // rcx
  CPenWorkspaceExperienceManager *v5; // rcx
  HRESULT v6; // edi
  unsigned int v7; // edx
  HRESULT IsScreenLocked; // eax
  INotesManager *v9; // rcx
  HRESULT v10; // eax
  bool isLocked; // [rsp+30h] [rbp-48h] BYREF
  HMONITOR__ *hmon; // [rsp+38h] [rbp-40h] BYREF
  _EVENT_DATA_DESCRIPTOR _TlgData[2]; // [rsp+40h] [rbp-38h] BYREF
  void *retaddr; // [rsp+78h] [rbp+0h]

  m_providerHandle = wil::details::static_lazy<SingleViewExperienceLogging>::get(
                       (wil::details::static_lazy<SingleViewExperienceLogging> *)this,
                       (void (__fastcall *)())lambda_06f5e94c872aa149ebfb08f8c984f403_::_lambda_invoker_cdecl_)->m_providerHandle;
  if ( m_providerHandle->LevelPlus1 > 5 )
    TlgWrite(m_providerHandle, (char *)&TlgEvent_20._TlgChannel, 0LL, 0LL, 2u, _TlgData);
  ptr = this->m_notesManager.ptr_;
  if ( !ptr )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x67Bu,
      "shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
      -2147467259);
    return 2147500037LL;
  }
  if ( !this->m_notesManagerCookie )
  {
    v6 = ((__int64 (__fastcall *)(INotesManager *, _QWORD, HMONITOR__ **))ptr->MoveIntoPenWorkspace)(
           ptr,
           *(_QWORD *)&this->_launchPosition,
           &hmon);
    if ( v6 < 0 )
    {
      v7 = 1666;
LABEL_8:
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        v7,
        "shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
        v6);
      return (unsigned int)v6;
    }
    isLocked = 0;
    IsScreenLocked = CPenWorkspaceExperienceManager::IsScreenLocked(v5, &isLocked);
    if ( IsScreenLocked < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        0x684u,
        "shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
        IsScreenLocked);
    v6 = CPenWorkspaceExperienceManager::SizeWindowForRemember(this, hmon);
    if ( v6 < 0 )
    {
      v7 = 1670;
      goto LABEL_8;
    }
    if ( !isLocked )
    {
      v6 = CPenWorkspaceExperienceManager::MoveToZBand(this, 4LL);
      if ( v6 < 0 )
      {
        v7 = 1674;
        goto LABEL_8;
      }
    }
    v9 = this->m_notesManager.ptr_;
    this->m_notesManagerCookie = 0;
    v10 = v9->RegisterCallback(
            v9,
            (INotesManagerCallback *)((unsigned __int64)&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,INotesManagerCallback,Windows::System::Private::IPendingLaunch> & -(__int64)(this != 0LL)),
            &this->m_notesManagerCookie);
    if ( v10 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        0x68Du,
        "shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
        v10);
  }
  return 0LL;
}
