/*
 * XREFs of ?ShowRemember@CPenWorkspaceExperienceManager@@AEAAJXZ @ 0x18021C0D8
 * Callers:
 *     ?OnEventQueued@CPenWorkspaceExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@PEAUHSTRING__@@PEAUIPropertySet@Collections@Foundation@Windows@@@Z @ 0x180219820 (-OnEventQueued@CPenWorkspaceExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@PEAUHSTRING_.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800532AC (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?get@?$static_lazy@VSingleViewExperienceLogging@@@details@wil@@QEAAPEAVSingleViewExperienceLogging@@P6AXXZ@Z @ 0x180067D50 (-get@-$static_lazy@VSingleViewExperienceLogging@@@details@wil@@QEAAPEAVSingleViewExperienceLoggi.c)
 *     _TlgWrite @ 0x180069BB0 (_TlgWrite.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     ?StartDismiss@CPenWorkspaceExperienceManager@@AEAAJXZ @ 0x1800BB970 (-StartDismiss@CPenWorkspaceExperienceManager@@AEAAJXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?IsScreenLocked@CPenWorkspaceExperienceManager@@AEAAJPEA_N@Z @ 0x1802186C0 (-IsScreenLocked@CPenWorkspaceExperienceManager@@AEAAJPEA_N@Z.c)
 *     ?LaunchIndependantStickyNotesApp@CPenWorkspaceExperienceManager@@AEAAJXZ @ 0x180218CB8 (-LaunchIndependantStickyNotesApp@CPenWorkspaceExperienceManager@@AEAAJXZ.c)
 *     ?MoveToZBand@CPenWorkspaceExperienceManager@@AEAAJW4ZBID@@@Z @ 0x180219088 (-MoveToZBand@CPenWorkspaceExperienceManager@@AEAAJW4ZBID@@@Z.c)
 *     ?SizeWindowForRemember@CPenWorkspaceExperienceManager@@AEAAJPEAUHMONITOR__@@@Z @ 0x18021C500 (-SizeWindowForRemember@CPenWorkspaceExperienceManager@@AEAAJPEAUHMONITOR__@@@Z.c)
 */

__int64 __fastcall CPenWorkspaceExperienceManager::ShowRemember(CPenWorkspaceExperienceManager *this)
{
  const _TlgProvider_t *m_providerHandle; // rcx
  INotesManager *ptr; // rcx
  HRESULT v5; // edi
  unsigned int v6; // edx
  HRESULT v7; // eax
  HRESULT started; // eax
  unsigned int v9; // edx
  CPenWorkspaceExperienceManager *v10; // rcx
  HRESULT IsScreenLocked; // eax
  INotesManager *v12; // rcx
  bool isLocked; // [rsp+30h] [rbp-48h] BYREF
  int stickyNotesUsingNewApis; // [rsp+34h] [rbp-44h] BYREF
  HMONITOR__ *hmon; // [rsp+38h] [rbp-40h] BYREF
  _EVENT_DATA_DESCRIPTOR _TlgData[2]; // [rsp+40h] [rbp-38h] BYREF
  void *retaddr; // [rsp+78h] [rbp+0h]

  m_providerHandle = wil::details::static_lazy<SingleViewExperienceLogging>::get(
                       (wil::details::static_lazy<SingleViewExperienceLogging> *)this,
                       (void (__fastcall *)())lambda_06f5e94c872aa149ebfb08f8c984f403_::_lambda_invoker_cdecl_)->m_providerHandle;
  if ( m_providerHandle->LevelPlus1 > 5 )
    TlgWrite(m_providerHandle, (char *)&TlgEvent_246._TlgChannel, 0LL, 0LL, 2u, _TlgData);
  ptr = this->m_notesManager.ptr_;
  if ( !ptr )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x744u,
      "shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
      -2147467259);
    return 2147500037LL;
  }
  stickyNotesUsingNewApis = 0;
  v5 = ptr->CheckAreStickyNotesUsingNewApis(ptr, &stickyNotesUsingNewApis);
  if ( v5 < 0 )
  {
    v6 = 1863;
LABEL_7:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v6,
      "shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
      v5);
    return (unsigned int)v5;
  }
  if ( stickyNotesUsingNewApis )
  {
    v7 = CPenWorkspaceExperienceManager::LaunchIndependantStickyNotesApp(this);
    if ( v7 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        0x74Bu,
        "shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
        v7);
    started = CPenWorkspaceExperienceManager::StartDismiss(this);
    if ( started >= 0 )
      return 0LL;
    v9 = 1868;
    goto LABEL_25;
  }
  if ( !this->m_notesManagerCookie )
  {
    v5 = ((__int64 (__fastcall *)(INotesManager *, _QWORD, HMONITOR__ **))this->m_notesManager.ptr_->MoveIntoPenWorkspace)(
           this->m_notesManager.ptr_,
           *(_QWORD *)&this->_launchPosition,
           &hmon);
    if ( v5 < 0 )
    {
      v6 = 1878;
      goto LABEL_7;
    }
    isLocked = 0;
    IsScreenLocked = CPenWorkspaceExperienceManager::IsScreenLocked(v10, &isLocked);
    if ( IsScreenLocked < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        0x758u,
        "shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
        IsScreenLocked);
    v5 = CPenWorkspaceExperienceManager::SizeWindowForRemember(this, hmon);
    if ( v5 < 0 )
    {
      v6 = 1882;
      goto LABEL_7;
    }
    if ( !isLocked )
    {
      v5 = CPenWorkspaceExperienceManager::MoveToZBand(this, 4LL);
      if ( v5 < 0 )
      {
        v6 = 1886;
        goto LABEL_7;
      }
    }
    v12 = this->m_notesManager.ptr_;
    this->m_notesManagerCookie = 0;
    started = v12->RegisterCallback(
                v12,
                (INotesManagerCallback *)((unsigned __int64)&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,INotesManagerCallback,Windows::System::Private::IPendingLaunch> & -(__int64)(this != 0LL)),
                &this->m_notesManagerCookie);
    if ( started < 0 )
    {
      v9 = 1889;
LABEL_25:
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        v9,
        "shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
        started);
    }
  }
  return 0LL;
}
