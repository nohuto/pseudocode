/*
 * XREFs of _lambda_fc714849e24fb4720baaa20b6c3426cf_::operator() @ 0x18030704C
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_fc714849e24fb4720baaa20b6c3426cf___::Run @ 0x1803078E0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_fc714849e24fb4720baaa20b6c3426cf___--Run.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800532AC (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?IsPPIEdition@@YA_NXZ @ 0x180057940 (-IsPPIEdition@@YA_NXZ.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180111098 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180182C58 (-_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?ExitUserOOBE@@YAJW4UserOOBEExitReason@@@Z @ 0x18030773C (-ExitUserOOBE@@YAJW4UserOOBEExitReason@@@Z.c)
 *     ?_ToggleDebuggingMode@OOBEExperienceManager@@AEAAJ_N@Z @ 0x1803078F0 (-_ToggleDebuggingMode@OOBEExperienceManager@@AEAAJ_N@Z.c)
 *     ?s_LaunchCommandPrompt@OOBEExperienceManager@@CAJXZ @ 0x180307A78 (-s_LaunchCommandPrompt@OOBEExperienceManager@@CAJXZ.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall lambda_fc714849e24fb4720baaa20b6c3426cf_::operator()(OOBEExperienceManager **a1)
{
  unsigned int LastError; // edi
  const char *v3; // r9
  ATOM v4; // r15
  const char *v6; // r9
  ATOM v7; // r14
  ATOM v8; // si
  const char *v9; // r9
  int v10; // r12d
  const char *v11; // r9
  const char *v12; // r9
  const char *v13; // r9
  bool v14; // r12
  DWORD v15; // eax
  HRESULT v16; // eax
  void *v17; // rcx
  const char *v18; // r9
  const char *v19; // r9
  const char *v20; // r9
  void *handles[1]; // [rsp+38h] [rbp-31h] BYREF
  __int64 v22; // [rsp+40h] [rbp-29h]
  tagMSG msg; // [rsp+48h] [rbp-21h] BYREF
  void *retaddr; // [rsp+C8h] [rbp+5Fh]

  v22 = -2LL;
  if ( (*a1)->m_unregisterHotkeyEvent.m_ptr )
  {
    v4 = GlobalAddAtomW(L"UserOOBEDebugging");
    if ( !v4 )
      return wil::details::in1diag3::Return_GetLastError(
               retaddr,
               0xD9u,
               "shell\\twinui\\oobeexperiencemanager\\lib\\oobeexperiencemanager.cpp",
               v3);
    v7 = GlobalAddAtomW(L"UserOOBECommandPrompt");
    if ( !v7 )
    {
      LastError = wil::details::in1diag3::Return_GetLastError(
                    retaddr,
                    0xD9u,
                    "shell\\twinui\\oobeexperiencemanager\\lib\\oobeexperiencemanager.cpp",
                    v6);
LABEL_43:
      GlobalDeleteAtom(v4);
      return LastError;
    }
    v8 = GlobalAddAtomW(L"UserOOBEAuditMode");
    if ( !v8 )
    {
      LastError = wil::details::in1diag3::Return_GetLastError(
                    retaddr,
                    0xD9u,
                    "shell\\twinui\\oobeexperiencemanager\\lib\\oobeexperiencemanager.cpp",
                    v9);
LABEL_42:
      GlobalDeleteAtom(v7);
      goto LABEL_43;
    }
    v10 = v4;
    if ( !RegisterHotKey(0LL, v4, 6u, 0x79u) )
    {
      LastError = wil::details::in1diag3::Return_GetLastError(
                    retaddr,
                    0xD9u,
                    "shell\\twinui\\oobeexperiencemanager\\lib\\oobeexperiencemanager.cpp",
                    v11);
LABEL_41:
      GlobalDeleteAtom(v8);
      goto LABEL_42;
    }
    if ( !RegisterHotKey(0LL, v7, 4u, 0x79u) )
    {
      LastError = wil::details::in1diag3::Return_GetLastError(
                    retaddr,
                    0xD9u,
                    "shell\\twinui\\oobeexperiencemanager\\lib\\oobeexperiencemanager.cpp",
                    v12);
LABEL_39:
      if ( !UnregisterHotKey(0LL, v10) )
        wil::details::in1diag3::_Log_GetLastError(
          retaddr,
          0xD9u,
          "shell\\twinui\\oobeexperiencemanager\\lib\\oobeexperiencemanager.cpp",
          v20);
      goto LABEL_41;
    }
    if ( !IsPPIEdition() && !RegisterHotKey(0LL, v8, 6u, 0x72u) )
    {
      LastError = wil::details::in1diag3::Return_GetLastError(
                    retaddr,
                    0xD9u,
                    "shell\\twinui\\oobeexperiencemanager\\lib\\oobeexperiencemanager.cpp",
                    v13);
LABEL_37:
      if ( !UnregisterHotKey(0LL, v7) )
        wil::details::in1diag3::_Log_GetLastError(
          retaddr,
          0xD9u,
          "shell\\twinui\\oobeexperiencemanager\\lib\\oobeexperiencemanager.cpp",
          v19);
      goto LABEL_39;
    }
    handles[0] = (*a1)->m_unregisterHotkeyEvent.m_ptr;
    v14 = 0;
    do
    {
LABEL_17:
      v15 = MsgWaitForMultipleObjectsEx(1u, handles, 0xFFFFFFFF, 0x1CFFu, 6u);
      if ( !v15 )
      {
        LastError = 0;
        if ( !IsPPIEdition() && !UnregisterHotKey(0LL, v8) )
          wil::details::in1diag3::_Log_GetLastError(
            retaddr,
            0xD9u,
            "shell\\twinui\\oobeexperiencemanager\\lib\\oobeexperiencemanager.cpp",
            v18);
        v10 = v4;
        goto LABEL_37;
      }
    }
    while ( v15 != 1 );
    while ( 1 )
    {
      if ( !PeekMessageW(&msg, 0LL, 0, 0, 1u) )
        goto LABEL_17;
      if ( msg.message == 786 )
        break;
LABEL_30:
      TranslateMessage(&msg);
      DispatchMessageW(&msg);
    }
    if ( msg.wParam == v4 )
    {
      v14 = !v14;
      v16 = OOBEExperienceManager::_ToggleDebuggingMode(*a1, v14);
    }
    else if ( msg.wParam == v7 )
    {
      v14 = 1;
      v16 = OOBEExperienceManager::_ToggleDebuggingMode(*a1, 1);
      v17 = retaddr;
      if ( v16 < 0 )
      {
LABEL_29:
        wil::details::in1diag3::_Log_Hr(
          v17,
          0xD9u,
          "shell\\twinui\\oobeexperiencemanager\\lib\\oobeexperiencemanager.cpp",
          v16);
        goto LABEL_30;
      }
      v16 = OOBEExperienceManager::s_LaunchCommandPrompt();
    }
    else
    {
      if ( msg.wParam != v8 )
        goto LABEL_30;
      v16 = ExitUserOOBE(msg.wParam);
    }
    v17 = retaddr;
    if ( v16 >= 0 )
      goto LABEL_30;
    goto LABEL_29;
  }
  LastError = -2147418113;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    0xD9u,
    "shell\\twinui\\oobeexperiencemanager\\lib\\oobeexperiencemanager.cpp",
    -2147418113);
  return LastError;
}
