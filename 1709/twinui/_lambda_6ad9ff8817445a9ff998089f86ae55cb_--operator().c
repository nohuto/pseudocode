/*
 * XREFs of _lambda_6ad9ff8817445a9ff998089f86ae55cb_::operator() @ 0x18033C5AC
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_6ad9ff8817445a9ff998089f86ae55cb___::Run @ 0x18033D160 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_6ad9ff8817445a9ff998089f86ae55cb___--Run.c)
 * Callees:
 *     ?IsPPIEdition@@YA_NXZ @ 0x180028768 (-IsPPIEdition@@YA_NXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180088868 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?RunFunctor@details@wil@@YAJAEAUIFunctor@12@AEAUIFunctorHost@12@@Z @ 0x180092768 (-RunFunctor@details@wil@@YAJAEAUIFunctor@12@AEAUIFunctorHost@12@@Z.c)
 *     ??0FeatureFunctorHost@details@wil@@QEAA@IAEBUDiagnosticsInfo@2@@Z @ 0x180092838 (--0FeatureFunctorHost@details@wil@@QEAA@IAEBUDiagnosticsInfo@2@@Z.c)
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800F6A54 (-_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1801630FC (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_DesktopInclusiveOOBE@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x18033D108 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_DesktopInclusiveOOBE@@@wil@@CAX_NW4R.c)
 *     ?_ToggleDebuggingMode@OOBEExperienceManager@@AEAAJ_N@Z @ 0x18033D1EC (-_ToggleDebuggingMode@OOBEExperienceManager@@AEAAJ_N@Z.c)
 */

// Hidden C++ exception states: #wind=8
__int64 __fastcall lambda_6ad9ff8817445a9ff998089f86ae55cb_::operator()(OOBEExperienceManager **a1)
{
  unsigned int LastError; // esi
  const char *v3; // r9
  ATOM v4; // r12
  const char *v6; // r9
  ATOM v7; // r15
  const char *v8; // r9
  ATOM v9; // r14
  const char *v10; // r9
  const char *v11; // r9
  const char *v12; // r9
  DWORD v13; // eax
  HRESULT v14; // eax
  OOBEExperienceManager *v15; // rax
  wil::details_abi::ThreadLocalData *m_data; // rcx
  unsigned int m_sequenceIdLast; // eax
  wil::ReportingKind v18; // edx
  unsigned __int64 v19; // r8
  const char *v20; // r9
  const char *v21; // r9
  const char *v22; // r9
  void *handles[1]; // [rsp+40h] [rbp-C0h] BYREF
  _QWORD v24[2]; // [rsp+48h] [rbp-B8h] BYREF
  wil::details::IFunctor functor; // [rsp+58h] [rbp-A8h] BYREF
  _QWORD *v26; // [rsp+60h] [rbp-A0h]
  wil::details::IFunctor v27; // [rsp+68h] [rbp-98h] BYREF
  char *v28; // [rsp+70h] [rbp-90h]
  wil::DiagnosticsInfo diagnostics; // [rsp+78h] [rbp-88h] BYREF
  wil::DiagnosticsInfo v30; // [rsp+98h] [rbp-68h] BYREF
  __int64 v31; // [rsp+B8h] [rbp-48h]
  tagMSG msg; // [rsp+C0h] [rbp-40h] BYREF
  wil::details::FeatureFunctorHost v33; // [rsp+F0h] [rbp-10h] BYREF
  wil::details::FeatureFunctorHost v34; // [rsp+118h] [rbp+18h] BYREF
  void *retaddr; // [rsp+188h] [rbp+88h]
  bool debugging; // [rsp+190h] [rbp+90h] BYREF
  char v37; // [rsp+198h] [rbp+98h] BYREF
  wil::details::ScopeExitFn<<lambda_5bcb2977d96b1e8319aaa428a56bc20e> > cleanupAuditModeHotkey; // [rsp+1A0h] [rbp+A0h]
  wil::details::ScopeExitFn<<lambda_cf27fa172c0d7914807a2392aa178d5b> > cleanupCommandPromptHotkey; // [rsp+1A8h] [rbp+A8h]

  v31 = -2LL;
  if ( (*a1)->m_unregisterHotkeyEvent.m_ptr )
  {
    v4 = GlobalAddAtomW(L"UserOOBEDebugging");
    if ( !v4 )
      return wil::details::in1diag3::Return_GetLastError(
               retaddr,
               0xC2u,
               "shell\\twinui\\oobeexperiencemanager\\lib\\oobeexperiencemanager.cpp",
               v3);
    v7 = GlobalAddAtomW(L"UserOOBECommandPrompt");
    if ( !v7 )
    {
      LastError = wil::details::in1diag3::Return_GetLastError(
                    retaddr,
                    0xC2u,
                    "shell\\twinui\\oobeexperiencemanager\\lib\\oobeexperiencemanager.cpp",
                    v6);
LABEL_43:
      GlobalDeleteAtom(v4);
      return LastError;
    }
    v9 = GlobalAddAtomW(L"UserOOBEAuditMode");
    if ( !v9 )
    {
      LastError = wil::details::in1diag3::Return_GetLastError(
                    retaddr,
                    0xC2u,
                    "shell\\twinui\\oobeexperiencemanager\\lib\\oobeexperiencemanager.cpp",
                    v8);
LABEL_42:
      GlobalDeleteAtom(v7);
      goto LABEL_43;
    }
    if ( !RegisterHotKey(0LL, v4, 6u, 0x79u) )
    {
      LastError = wil::details::in1diag3::Return_GetLastError(
                    retaddr,
                    0xC2u,
                    "shell\\twinui\\oobeexperiencemanager\\lib\\oobeexperiencemanager.cpp",
                    v10);
LABEL_41:
      GlobalDeleteAtom(v9);
      goto LABEL_42;
    }
    if ( !RegisterHotKey(0LL, v7, 4u, 0x79u) )
    {
      LastError = wil::details::in1diag3::Return_GetLastError(
                    retaddr,
                    0xC2u,
                    "shell\\twinui\\oobeexperiencemanager\\lib\\oobeexperiencemanager.cpp",
                    v11);
LABEL_39:
      if ( !UnregisterHotKey(0LL, v4) )
        wil::details::in1diag3::_Log_GetLastError(
          retaddr,
          0xC2u,
          "shell\\twinui\\oobeexperiencemanager\\lib\\oobeexperiencemanager.cpp",
          v22);
      goto LABEL_41;
    }
    cleanupCommandPromptHotkey.m_exitFunctor.userOOBECommandPromptHotkey = v7;
    cleanupCommandPromptHotkey.m_shouldRun = 1;
    if ( !IsPPIEdition() && !RegisterHotKey(0LL, v9, 6u, 0x72u) )
    {
      LastError = wil::details::in1diag3::Return_GetLastError(
                    retaddr,
                    0xC2u,
                    "shell\\twinui\\oobeexperiencemanager\\lib\\oobeexperiencemanager.cpp",
                    v12);
LABEL_37:
      cleanupCommandPromptHotkey.m_shouldRun = 0;
      if ( !UnregisterHotKey(0LL, v7) )
        wil::details::in1diag3::_Log_GetLastError(
          retaddr,
          0xC2u,
          "shell\\twinui\\oobeexperiencemanager\\lib\\oobeexperiencemanager.cpp",
          v21);
      goto LABEL_39;
    }
    cleanupAuditModeHotkey.m_exitFunctor.userOOBEAuditModeHotkey = v9;
    cleanupAuditModeHotkey.m_shouldRun = 1;
    handles[0] = (*a1)->m_unregisterHotkeyEvent.m_ptr;
    debugging = 0;
    do
    {
LABEL_17:
      v13 = MsgWaitForMultipleObjectsEx(1u, handles, 0xFFFFFFFF, 0x1CFFu, 6u);
      if ( !v13 )
      {
        LastError = 0;
        cleanupAuditModeHotkey.m_shouldRun = 0;
        if ( !IsPPIEdition() && !UnregisterHotKey(0LL, v9) )
          wil::details::in1diag3::_Log_GetLastError(
            retaddr,
            0xC2u,
            "shell\\twinui\\oobeexperiencemanager\\lib\\oobeexperiencemanager.cpp",
            v20);
        goto LABEL_37;
      }
    }
    while ( v13 != 1 );
    while ( 1 )
    {
      if ( !PeekMessageW(&msg, 0LL, 0, 0, 1u) )
        goto LABEL_17;
      if ( msg.message == 786 )
      {
        if ( msg.wParam == v4 )
        {
          debugging = !debugging;
          v14 = OOBEExperienceManager::_ToggleDebuggingMode(*a1, debugging);
          if ( v14 < 0 )
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              0xC2u,
              "shell\\twinui\\oobeexperiencemanager\\lib\\oobeexperiencemanager.cpp",
              v14);
        }
        else
        {
          if ( msg.wParam == v7 )
          {
            v15 = *a1;
            v24[0] = &debugging;
            v24[1] = v15;
            diagnostics.returnAddress = retaddr;
            diagnostics.file = "shell\\twinui\\oobeexperiencemanager\\lib\\oobeexperiencemanager.cpp";
            diagnostics.name = 0LL;
            diagnostics.line = 194;
            wil::Feature<__WilFeatureTraits_Feature_DesktopInclusiveOOBE>::ReportUsageToService(
              (bool)&debugging,
              v18,
              v19);
            functor.__vftable = (wil::details::IFunctor_vtbl *)wil::details::functor_wrapper_void__lambda_e57a5d85c33e10815f59abea65b62d23______ptr64_::_vftable_;
            v26 = v24;
            wil::details::FeatureFunctorHost::FeatureFunctorHost(&v33, 0x52AC36u, &diagnostics);
            wil::details::RunFunctor(&functor, &v33);
            m_data = v33.m_context.m_data;
            if ( !v33.m_context.m_data )
              goto LABEL_31;
            m_sequenceIdLast = v33.m_context.m_sequenceIdLast;
            goto LABEL_30;
          }
          if ( msg.wParam == v9 )
          {
            v37 = 0;
            v30.returnAddress = retaddr;
            v30.file = "shell\\twinui\\oobeexperiencemanager\\lib\\oobeexperiencemanager.cpp";
            v30.name = 0LL;
            v30.line = 194;
            wil::Feature<__WilFeatureTraits_Feature_DesktopInclusiveOOBE>::ReportUsageToService(msg.wParam, v18, v19);
            v27.__vftable = (wil::details::IFunctor_vtbl *)wil::details::functor_wrapper_void__lambda_38f7b7b1061d98eb08015d819c7f1186______ptr64_::_vftable_;
            v28 = &v37;
            wil::details::FeatureFunctorHost::FeatureFunctorHost(&v34, 0x52AC36u, &v30);
            wil::details::RunFunctor(&v27, &v34);
            m_data = v34.m_context.m_data;
            if ( v34.m_context.m_data )
            {
              m_sequenceIdLast = v34.m_context.m_sequenceIdLast;
LABEL_30:
              m_data->latestSubscribedFailureSequenceId = m_sequenceIdLast;
            }
          }
        }
      }
LABEL_31:
      TranslateMessage(&msg);
      DispatchMessageW(&msg);
    }
  }
  LastError = -2147418113;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    0xC2u,
    "shell\\twinui\\oobeexperiencemanager\\lib\\oobeexperiencemanager.cpp",
    -2147418113);
  return LastError;
}
