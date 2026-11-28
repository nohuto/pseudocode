/*
 * XREFs of _lambda_f0ae0bd90fb78d88611395042d864ef5_::operator() @ 0x1802E6C9C
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_f0ae0bd90fb78d88611395042d864ef5___::Run @ 0x1802E78F0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_f0ae0bd90fb78d88611395042d864ef5___--Run.c)
 * Callees:
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18000B538 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180023E24 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025178 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?IsPPIEdition@@YA_NXZ @ 0x180049094 (-IsPPIEdition@@YA_NXZ.c)
 *     ??0FeatureFunctorHost@details@wil@@QEAA@IAEBUDiagnosticsInfo@2@@Z @ 0x180069274 (--0FeatureFunctorHost@details@wil@@QEAA@IAEBUDiagnosticsInfo@2@@Z.c)
 *     ?RunFunctor@details@wil@@YAJAEAUIFunctor@12@AEAUIFunctorHost@12@@Z @ 0x1800692FC (-RunFunctor@details@wil@@YAJAEAUIFunctor@12@AEAUIFunctorHost@12@@Z.c)
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180166C50 (-_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_DesktopInclusiveOOBE@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x1802E7894 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_DesktopInclusiveOOBE@@@wil@@CAX_NW4R.c)
 *     ?_ToggleDebuggingMode@OOBEExperienceManager@@AEAAJ_N@Z @ 0x1802E79D4 (-_ToggleDebuggingMode@OOBEExperienceManager@@AEAAJ_N@Z.c)
 */

// Hidden C++ exception states: #wind=9
__int64 __fastcall lambda_f0ae0bd90fb78d88611395042d864ef5_::operator()(OOBEExperienceManager **a1)
{
  unsigned int LastError; // esi
  const char *v3; // r9
  ATOM v4; // r12
  const char *v6; // r9
  ATOM v7; // r15
  const char *v8; // r9
  ATOM v9; // r14
  const char *v10; // r9
  int v11; // r13d
  const char *v12; // r9
  const char *v13; // r9
  DWORD v14; // eax
  int v15; // eax
  OOBEExperienceManager *v16; // rax
  struct wil::details::IFunctorHost *v17; // r8
  __int64 v18; // rcx
  int v19; // eax
  struct wil::details::IFunctorHost *v20; // r8
  const char *v21; // r9
  const char *v22; // r9
  const char *v23; // r9
  HANDLE pHandles; // [rsp+40h] [rbp-C0h] BYREF
  _QWORD v25[2]; // [rsp+48h] [rbp-B8h] BYREF
  _QWORD v26[2]; // [rsp+58h] [rbp-A8h] BYREF
  _QWORD v27[2]; // [rsp+68h] [rbp-98h] BYREF
  struct DiagnosticsInfo v28; // [rsp+78h] [rbp-88h] BYREF
  const char *v29; // [rsp+80h] [rbp-80h]
  __int64 v30; // [rsp+88h] [rbp-78h]
  __int16 v31; // [rsp+90h] [rbp-70h]
  struct DiagnosticsInfo v32; // [rsp+98h] [rbp-68h] BYREF
  const char *v33; // [rsp+A0h] [rbp-60h]
  __int64 v34; // [rsp+A8h] [rbp-58h]
  __int16 v35; // [rsp+B0h] [rbp-50h]
  __int64 v36; // [rsp+B8h] [rbp-48h]
  MSG Msg; // [rsp+C0h] [rbp-40h] BYREF
  _BYTE v38[8]; // [rsp+F0h] [rbp-10h] BYREF
  __int64 v39; // [rsp+F8h] [rbp-8h]
  int v40; // [rsp+104h] [rbp+4h]
  _BYTE v41[8]; // [rsp+118h] [rbp+18h] BYREF
  __int64 v42; // [rsp+120h] [rbp+20h]
  int v43; // [rsp+12Ch] [rbp+2Ch]
  wil::details::in1diag3 *retaddr; // [rsp+188h] [rbp+88h]
  bool v45; // [rsp+190h] [rbp+90h] BYREF
  char v46; // [rsp+198h] [rbp+98h] BYREF
  ATOM v47; // [rsp+1A0h] [rbp+A0h]
  char v48; // [rsp+1A2h] [rbp+A2h]
  ATOM v49; // [rsp+1A8h] [rbp+A8h]
  char v50; // [rsp+1AAh] [rbp+AAh]

  v36 = -2LL;
  if ( *((_QWORD *)*a1 + 40) )
  {
    v4 = GlobalAddAtomW(L"UserOOBEDebugging");
    if ( !v4 )
      return wil::details::in1diag3::Return_GetLastError(
               retaddr,
               (void *)0xE0,
               (__int64)"shell\\twinui\\oobeexperiencemanager\\lib\\oobeexperiencemanager.cpp",
               v3);
    v7 = GlobalAddAtomW(L"UserOOBECommandPrompt");
    if ( !v7 )
    {
      LastError = wil::details::in1diag3::Return_GetLastError(
                    retaddr,
                    (void *)0xE0,
                    (__int64)"shell\\twinui\\oobeexperiencemanager\\lib\\oobeexperiencemanager.cpp",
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
                    (void *)0xE0,
                    (__int64)"shell\\twinui\\oobeexperiencemanager\\lib\\oobeexperiencemanager.cpp",
                    v8);
LABEL_42:
      GlobalDeleteAtom(v7);
      goto LABEL_43;
    }
    if ( !RegisterHotKey(0LL, v4, 6u, 0x79u) )
    {
      LastError = wil::details::in1diag3::Return_GetLastError(
                    retaddr,
                    (void *)0xE0,
                    (__int64)"shell\\twinui\\oobeexperiencemanager\\lib\\oobeexperiencemanager.cpp",
                    v10);
LABEL_41:
      GlobalDeleteAtom(v9);
      goto LABEL_42;
    }
    v11 = v7;
    if ( !RegisterHotKey(0LL, v7, 4u, 0x79u) )
    {
      LastError = wil::details::in1diag3::Return_GetLastError(
                    retaddr,
                    (void *)0xE0,
                    (__int64)"shell\\twinui\\oobeexperiencemanager\\lib\\oobeexperiencemanager.cpp",
                    v12);
LABEL_39:
      if ( !UnregisterHotKey(0LL, v4) )
        wil::details::in1diag3::_Log_GetLastError(
          retaddr,
          (void *)0xE0,
          (__int64)"shell\\twinui\\oobeexperiencemanager\\lib\\oobeexperiencemanager.cpp",
          v23);
      goto LABEL_41;
    }
    v49 = v7;
    v50 = 1;
    if ( !IsPPIEdition() && !RegisterHotKey(0LL, v9, 6u, 0x72u) )
    {
      LastError = wil::details::in1diag3::Return_GetLastError(
                    retaddr,
                    (void *)0xE0,
                    (__int64)"shell\\twinui\\oobeexperiencemanager\\lib\\oobeexperiencemanager.cpp",
                    v13);
LABEL_37:
      v50 = 0;
      if ( !UnregisterHotKey(0LL, v11) )
        wil::details::in1diag3::_Log_GetLastError(
          retaddr,
          (void *)0xE0,
          (__int64)"shell\\twinui\\oobeexperiencemanager\\lib\\oobeexperiencemanager.cpp",
          v22);
      goto LABEL_39;
    }
    v47 = v9;
    v48 = 1;
    pHandles = (HANDLE)*((_QWORD *)*a1 + 40);
    v45 = 0;
    do
    {
LABEL_17:
      v14 = MsgWaitForMultipleObjectsEx(1u, &pHandles, 0xFFFFFFFF, 0x1CFFu, 6u);
      if ( !v14 )
      {
        LastError = 0;
        v48 = 0;
        v11 = v7;
        if ( !IsPPIEdition() && !UnregisterHotKey(0LL, v9) )
          wil::details::in1diag3::_Log_GetLastError(
            retaddr,
            (void *)0xE0,
            (__int64)"shell\\twinui\\oobeexperiencemanager\\lib\\oobeexperiencemanager.cpp",
            v21);
        goto LABEL_37;
      }
    }
    while ( v14 != 1 );
    while ( 1 )
    {
      if ( !PeekMessageW(&Msg, 0LL, 0, 0, 1u) )
        goto LABEL_17;
      if ( Msg.message == 786 )
      {
        if ( Msg.wParam == v4 )
        {
          v45 = !v45;
          v15 = OOBEExperienceManager::_ToggleDebuggingMode(*a1, v45);
          if ( v15 < 0 )
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              (void *)0xE0,
              (__int64)"shell\\twinui\\oobeexperiencemanager\\lib\\oobeexperiencemanager.cpp",
              (const char *)(unsigned int)v15);
        }
        else
        {
          if ( Msg.wParam == v7 )
          {
            v16 = *a1;
            v27[0] = &v45;
            v27[1] = v16;
            v28 = (struct DiagnosticsInfo)retaddr;
            v29 = "shell\\twinui\\oobeexperiencemanager\\lib\\oobeexperiencemanager.cpp";
            v30 = 0LL;
            v31 = 224;
            wil::Feature<__WilFeatureTraits_Feature_DesktopInclusiveOOBE>::ReportUsageToService();
            v25[0] = off_180481590;
            v25[1] = v27;
            wil::details::FeatureFunctorHost::FeatureFunctorHost((wil::details::FeatureFunctorHost *)v38, 5418038, &v28);
            wil::details::RunFunctor((wil::details *)v25, (struct wil::details::IFunctor *)v38, v17);
            v18 = v39;
            if ( !v39 )
              goto LABEL_31;
            v19 = v40;
            goto LABEL_30;
          }
          if ( Msg.wParam == v9 )
          {
            v46 = 0;
            v32 = (struct DiagnosticsInfo)retaddr;
            v33 = "shell\\twinui\\oobeexperiencemanager\\lib\\oobeexperiencemanager.cpp";
            v34 = 0LL;
            v35 = 224;
            wil::Feature<__WilFeatureTraits_Feature_DesktopInclusiveOOBE>::ReportUsageToService();
            v26[0] = off_180481558;
            v26[1] = &v46;
            wil::details::FeatureFunctorHost::FeatureFunctorHost((wil::details::FeatureFunctorHost *)v41, 5418038, &v32);
            wil::details::RunFunctor((wil::details *)v26, (struct wil::details::IFunctor *)v41, v20);
            v18 = v42;
            if ( v42 )
            {
              v19 = v43;
LABEL_30:
              *(_DWORD *)(v18 + 16) = v19;
            }
          }
        }
      }
LABEL_31:
      TranslateMessage(&Msg);
      DispatchMessageW(&Msg);
    }
  }
  LastError = -2147418113;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0xE0,
    (__int64)"shell\\twinui\\oobeexperiencemanager\\lib\\oobeexperiencemanager.cpp",
    (const char *)0x8000FFFFLL);
  return LastError;
}
