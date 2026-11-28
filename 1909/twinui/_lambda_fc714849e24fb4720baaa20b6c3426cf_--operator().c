/*
 * XREFs of _lambda_fc714849e24fb4720baaa20b6c3426cf_::operator() @ 0x1803060BC
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_fc714849e24fb4720baaa20b6c3426cf___::Run @ 0x180306960 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_fc714849e24fb4720baaa20b6c3426cf___--Run.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015490 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C1A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?IsPPIEdition@@YA_NXZ @ 0x18004BB38 (-IsPPIEdition@@YA_NXZ.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1801121B8 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180181998 (-_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?ExitUserOOBE@@YAJW4UserOOBEExitReason@@@Z @ 0x1803067AC (-ExitUserOOBE@@YAJW4UserOOBEExitReason@@@Z.c)
 *     ?_ToggleDebuggingMode@OOBEExperienceManager@@AEAAJ_N@Z @ 0x180306970 (-_ToggleDebuggingMode@OOBEExperienceManager@@AEAAJ_N@Z.c)
 *     ?s_LaunchCommandPrompt@OOBEExperienceManager@@CAJXZ @ 0x180306AF8 (-s_LaunchCommandPrompt@OOBEExperienceManager@@CAJXZ.c)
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
  int v16; // eax
  wil::details::in1diag3 *v17; // rcx
  const char *v18; // r9
  const char *v19; // r9
  const char *v20; // r9
  HANDLE pHandles[2]; // [rsp+38h] [rbp-31h] BYREF
  MSG Msg; // [rsp+48h] [rbp-21h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+5Fh]

  pHandles[1] = (HANDLE)-2LL;
  if ( *((_QWORD *)*a1 + 40) )
  {
    v4 = GlobalAddAtomW(L"UserOOBEDebugging");
    if ( !v4 )
      return wil::details::in1diag3::Return_GetLastError(
               retaddr,
               (void *)0xD9,
               (__int64)"shell\\twinui\\oobeexperiencemanager\\lib\\oobeexperiencemanager.cpp",
               v3);
    v7 = GlobalAddAtomW(L"UserOOBECommandPrompt");
    if ( !v7 )
    {
      LastError = wil::details::in1diag3::Return_GetLastError(
                    retaddr,
                    (void *)0xD9,
                    (__int64)"shell\\twinui\\oobeexperiencemanager\\lib\\oobeexperiencemanager.cpp",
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
                    (void *)0xD9,
                    (__int64)"shell\\twinui\\oobeexperiencemanager\\lib\\oobeexperiencemanager.cpp",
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
                    (void *)0xD9,
                    (__int64)"shell\\twinui\\oobeexperiencemanager\\lib\\oobeexperiencemanager.cpp",
                    v11);
LABEL_41:
      GlobalDeleteAtom(v8);
      goto LABEL_42;
    }
    if ( !RegisterHotKey(0LL, v7, 4u, 0x79u) )
    {
      LastError = wil::details::in1diag3::Return_GetLastError(
                    retaddr,
                    (void *)0xD9,
                    (__int64)"shell\\twinui\\oobeexperiencemanager\\lib\\oobeexperiencemanager.cpp",
                    v12);
LABEL_39:
      if ( !UnregisterHotKey(0LL, v10) )
        wil::details::in1diag3::_Log_GetLastError(
          retaddr,
          (void *)0xD9,
          (__int64)"shell\\twinui\\oobeexperiencemanager\\lib\\oobeexperiencemanager.cpp",
          v20);
      goto LABEL_41;
    }
    if ( !IsPPIEdition() && !RegisterHotKey(0LL, v8, 6u, 0x72u) )
    {
      LastError = wil::details::in1diag3::Return_GetLastError(
                    retaddr,
                    (void *)0xD9,
                    (__int64)"shell\\twinui\\oobeexperiencemanager\\lib\\oobeexperiencemanager.cpp",
                    v13);
LABEL_37:
      if ( !UnregisterHotKey(0LL, v7) )
        wil::details::in1diag3::_Log_GetLastError(
          retaddr,
          (void *)0xD9,
          (__int64)"shell\\twinui\\oobeexperiencemanager\\lib\\oobeexperiencemanager.cpp",
          v19);
      goto LABEL_39;
    }
    pHandles[0] = *((HANDLE *)*a1 + 40);
    v14 = 0;
    do
    {
LABEL_17:
      v15 = MsgWaitForMultipleObjectsEx(1u, pHandles, 0xFFFFFFFF, 0x1CFFu, 6u);
      if ( !v15 )
      {
        LastError = 0;
        if ( !IsPPIEdition() && !UnregisterHotKey(0LL, v8) )
          wil::details::in1diag3::_Log_GetLastError(
            retaddr,
            (void *)0xD9,
            (__int64)"shell\\twinui\\oobeexperiencemanager\\lib\\oobeexperiencemanager.cpp",
            v18);
        v10 = v4;
        goto LABEL_37;
      }
    }
    while ( v15 != 1 );
    while ( 1 )
    {
      if ( !PeekMessageW(&Msg, 0LL, 0, 0, 1u) )
        goto LABEL_17;
      if ( Msg.message == 786 )
        break;
LABEL_30:
      TranslateMessage(&Msg);
      DispatchMessageW(&Msg);
    }
    if ( Msg.wParam == v4 )
    {
      v14 = !v14;
      v16 = OOBEExperienceManager::_ToggleDebuggingMode(*a1, v14);
    }
    else if ( Msg.wParam == v7 )
    {
      v14 = 1;
      v16 = OOBEExperienceManager::_ToggleDebuggingMode(*a1, 1);
      v17 = retaddr;
      if ( v16 < 0 )
      {
LABEL_29:
        wil::details::in1diag3::_Log_Hr(
          v17,
          (void *)0xD9,
          (__int64)"shell\\twinui\\oobeexperiencemanager\\lib\\oobeexperiencemanager.cpp",
          (const char *)(unsigned int)v16);
        goto LABEL_30;
      }
      v16 = OOBEExperienceManager::s_LaunchCommandPrompt();
    }
    else
    {
      if ( Msg.wParam != v8 )
        goto LABEL_30;
      v16 = ExitUserOOBE();
    }
    v17 = retaddr;
    if ( v16 >= 0 )
      goto LABEL_30;
    goto LABEL_29;
  }
  LastError = -2147418113;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0xD9,
    (__int64)"shell\\twinui\\oobeexperiencemanager\\lib\\oobeexperiencemanager.cpp",
    (const char *)0x8000FFFFLL);
  return LastError;
}
