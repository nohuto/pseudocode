/*
 * XREFs of _lambda_9cd0fdfb0d98a1ea0e3d2cca08af6a55_::operator() @ 0x1800C20C0
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_9cd0fdfb0d98a1ea0e3d2cca08af6a55___::Run @ 0x1800C24F0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_9cd0fdfb0d98a1ea0e3d2cca08af6a55___--Run.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180041E90 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800867C8 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18010F398 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1801624F4 (-_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?ExitUserOOBE@@YAJW4UserOOBEExitReason@@@Z @ 0x1802D53C4 (-ExitUserOOBE@@YAJW4UserOOBEExitReason@@@Z.c)
 *     ?_ToggleDebuggingMode@OOBEExperienceManager@@AEAAJ_N@Z @ 0x1802D5560 (-_ToggleDebuggingMode@OOBEExperienceManager@@AEAAJ_N@Z.c)
 *     ?s_LaunchCommandPrompt@OOBEExperienceManager@@CAJXZ @ 0x1802D56E8 (-s_LaunchCommandPrompt@OOBEExperienceManager@@CAJXZ.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall lambda_9cd0fdfb0d98a1ea0e3d2cca08af6a55_::operator()(OOBEExperienceManager **a1)
{
  unsigned int LastError; // edi
  ATOM v3; // ax
  const char *v4; // r9
  __int64 v5; // rsi
  ATOM v7; // ax
  const char *v8; // r9
  __int64 v9; // r14
  ATOM v10; // ax
  const char *v11; // r9
  __int64 v12; // r15
  int v13; // r12d
  const char *v14; // r9
  const char *v15; // r9
  const char *v16; // r9
  bool v17; // r12
  DWORD v18; // eax
  int v19; // eax
  wil::details::in1diag3 *v20; // rcx
  const char *v21; // r9
  const char *v22; // r9
  const char *v23; // r9
  HANDLE pHandles[2]; // [rsp+38h] [rbp-31h] BYREF
  MSG Msg; // [rsp+48h] [rbp-21h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+5Fh]

  pHandles[1] = (HANDLE)-2LL;
  if ( *((_QWORD *)*a1 + 40) )
  {
    v3 = GlobalAddAtomW(L"UserOOBEDebugging");
    v5 = v3;
    if ( !v3 )
      return wil::details::in1diag3::Return_GetLastError(
               retaddr,
               (void *)0xD3,
               (unsigned int)"shell\\twinui\\oobeexperiencemanager\\lib\\oobeexperiencemanager.cpp",
               v4);
    v7 = GlobalAddAtomW(L"UserOOBECommandPrompt");
    v9 = v7;
    if ( !v7 )
    {
      LastError = wil::details::in1diag3::Return_GetLastError(
                    retaddr,
                    (void *)0xD3,
                    (unsigned int)"shell\\twinui\\oobeexperiencemanager\\lib\\oobeexperiencemanager.cpp",
                    v8);
LABEL_41:
      GlobalDeleteAtom(v5);
      return LastError;
    }
    v10 = GlobalAddAtomW(L"UserOOBEAuditMode");
    v12 = v10;
    if ( !v10 )
    {
      LastError = wil::details::in1diag3::Return_GetLastError(
                    retaddr,
                    (void *)0xD3,
                    (unsigned int)"shell\\twinui\\oobeexperiencemanager\\lib\\oobeexperiencemanager.cpp",
                    v11);
LABEL_40:
      GlobalDeleteAtom(v9);
      goto LABEL_41;
    }
    v13 = v5;
    if ( !RegisterHotKey(0LL, v5, 6u, 0x79u) )
    {
      LastError = wil::details::in1diag3::Return_GetLastError(
                    retaddr,
                    (void *)0xD3,
                    (unsigned int)"shell\\twinui\\oobeexperiencemanager\\lib\\oobeexperiencemanager.cpp",
                    v14);
LABEL_39:
      GlobalDeleteAtom(v12);
      goto LABEL_40;
    }
    if ( !RegisterHotKey(0LL, v9, 4u, 0x79u) )
    {
      LastError = wil::details::in1diag3::Return_GetLastError(
                    retaddr,
                    (void *)0xD3,
                    (unsigned int)"shell\\twinui\\oobeexperiencemanager\\lib\\oobeexperiencemanager.cpp",
                    v15);
LABEL_37:
      if ( !UnregisterHotKey(0LL, v13) )
        wil::details::in1diag3::_Log_GetLastError(
          retaddr,
          (void *)0xD3,
          (unsigned int)"shell\\twinui\\oobeexperiencemanager\\lib\\oobeexperiencemanager.cpp",
          v23);
      goto LABEL_39;
    }
    if ( !RegisterHotKey(0LL, v12, 6u, 0x72u) )
    {
      LastError = wil::details::in1diag3::Return_GetLastError(
                    retaddr,
                    (void *)0xD3,
                    (unsigned int)"shell\\twinui\\oobeexperiencemanager\\lib\\oobeexperiencemanager.cpp",
                    v16);
LABEL_35:
      if ( !UnregisterHotKey(0LL, v9) )
        wil::details::in1diag3::_Log_GetLastError(
          retaddr,
          (void *)0xD3,
          (unsigned int)"shell\\twinui\\oobeexperiencemanager\\lib\\oobeexperiencemanager.cpp",
          v22);
      goto LABEL_37;
    }
    pHandles[0] = *((HANDLE *)*a1 + 40);
    v17 = 0;
    do
    {
LABEL_16:
      v18 = MsgWaitForMultipleObjectsEx(1u, pHandles, 0xFFFFFFFF, 0x1CFFu, 6u);
      if ( !v18 )
      {
        LastError = 0;
        if ( !UnregisterHotKey(0LL, v12) )
          wil::details::in1diag3::_Log_GetLastError(
            retaddr,
            (void *)0xD3,
            (unsigned int)"shell\\twinui\\oobeexperiencemanager\\lib\\oobeexperiencemanager.cpp",
            v21);
        v13 = v5;
        goto LABEL_35;
      }
    }
    while ( v18 != 1 );
    while ( 1 )
    {
      if ( !PeekMessageW(&Msg, 0LL, 0, 0, 1u) )
        goto LABEL_16;
      if ( Msg.message == 786 )
        break;
LABEL_29:
      TranslateMessage(&Msg);
      DispatchMessageW(&Msg);
    }
    if ( Msg.wParam == v5 )
    {
      v17 = !v17;
      v19 = OOBEExperienceManager::_ToggleDebuggingMode(*a1, v17);
    }
    else if ( Msg.wParam == v9 )
    {
      v17 = 1;
      v19 = OOBEExperienceManager::_ToggleDebuggingMode(*a1, 1);
      v20 = retaddr;
      if ( v19 < 0 )
      {
LABEL_28:
        wil::details::in1diag3::_Log_Hr(
          v20,
          (void *)0xD3,
          (__int64)"shell\\twinui\\oobeexperiencemanager\\lib\\oobeexperiencemanager.cpp",
          (const char *)(unsigned int)v19);
        goto LABEL_29;
      }
      v19 = OOBEExperienceManager::s_LaunchCommandPrompt();
    }
    else
    {
      if ( Msg.wParam != v12 )
        goto LABEL_29;
      v19 = ExitUserOOBE();
    }
    v20 = retaddr;
    if ( v19 >= 0 )
      goto LABEL_29;
    goto LABEL_28;
  }
  LastError = -2147418113;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0xD3,
    (__int64)"shell\\twinui\\oobeexperiencemanager\\lib\\oobeexperiencemanager.cpp",
    (const char *)0x8000FFFFLL);
  return LastError;
}
