/*
 * XREFs of ?GetHive@StateSpace@@QEAAJW4tag_STATE_PERSIST_ATTRIB@@PEAPEAUHKEY__@@@Z @ 0x180018990
 * Callers:
 *     ?Create@StateContainer@@SAJAEAVStateSpace@@W4tag_STATE_PERSIST_ATTRIB@@PEBGW4tag_STATE_CREATE_DISPOSITION@@PEAPEAV1@@Z @ 0x1800184F8 (-Create@StateContainer@@SAJAEAVStateSpace@@W4tag_STATE_PERSIST_ATTRIB@@PEBGW4tag_STATE_CREATE_DI.c)
 *     ?GetStateVersion@StateSpace@@QEAAJPEAIPEAH@Z @ 0x1800DB8FC (-GetStateVersion@StateSpace@@QEAAJPEAIPEAH@Z.c)
 *     ?ResetState@StateSpace@@QEAAJXZ @ 0x1800DBB2C (-ResetState@StateSpace@@QEAAJXZ.c)
 *     ?ResetStructuredStateLocality@StateSpace@@AEAAJW4tag_STATE_PERSIST_ATTRIB@@@Z @ 0x1800DBCC8 (-ResetStructuredStateLocality@StateSpace@@AEAAJW4tag_STATE_PERSIST_ATTRIB@@@Z.c)
 *     ?SetStateVersion@StateSpace@@QEAAJI@Z @ 0x1800DBEA4 (-SetStateVersion@StateSpace@@QEAAJI@Z.c)
 * Callees:
 *     ?get@?$static_lazy@VStateManagerTelemetry@@@details@wil@@QEAAPEAVStateManagerTelemetry@@P6AXXZ@Z @ 0x18000D064 (-get@-$static_lazy@VStateManagerTelemetry@@@details@wil@@QEAAPEAVStateManagerTelemetry@@P6AXXZ@Z.c)
 *     _TlgWrite @ 0x18000D238 (_TlgWrite.c)
 *     ?LoadHive@StateSpace@@AEAAJW4tag_STATE_PERSIST_ATTRIB@@PEAPEAUHKEY__@@@Z @ 0x180017220 (-LoadHive@StateSpace@@AEAAJW4tag_STATE_PERSIST_ATTRIB@@PEAPEAUHKEY__@@@Z.c)
 *     RegCreateKeyExInternalW @ 0x180026020 (RegCreateKeyExInternalW.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x1800457E8 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180045874 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004664C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _TlgCreateWsz @ 0x180078250 (_TlgCreateWsz.c)
 *     __security_check_cookie @ 0x180088C10 (__security_check_cookie.c)
 *     ?LogAppHiveLoadError@Logging@@SAJPEBGJ@Z @ 0x1800DA970 (-LogAppHiveLoadError@Logging@@SAJPEBGJ@Z.c)
 *     ?LogDataStoreError@Logging@@SAJPEBGJ@Z @ 0x1800DA9B8 (-LogDataStoreError@Logging@@SAJPEBGJ@Z.c)
 */

__int64 __fastcall StateSpace::GetHive(__int64 a1, int a2)
{
  __int64 v4; // r14
  unsigned int v5; // edi
  const WCHAR *v6; // rbx
  signed int Key; // eax
  __int64 v9; // rdx
  int v10; // eax
  unsigned int v11; // r15d
  __int64 v12; // rcx
  __int64 v13; // r10
  TraceLoggingHProvider v14; // r10
  unsigned int v15; // eax
  UINT32 cData; // [rsp+20h] [rbp-79h]
  UINT32 cDataa; // [rsp+20h] [rbp-79h]
  UINT32 cDatab; // [rsp+20h] [rbp-79h]
  char *v19; // [rsp+50h] [rbp-49h] BYREF
  HKEY v20; // [rsp+58h] [rbp-41h] BYREF
  _BYTE pData[32]; // [rsp+60h] [rbp-39h] BYREF
  _BYTE v22[16]; // [rsp+80h] [rbp-19h] BYREF
  char **v23; // [rsp+90h] [rbp-9h]
  __int64 v24; // [rsp+98h] [rbp-1h]
  _BYTE v25[16]; // [rsp+A0h] [rbp+7h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+F8h] [rbp+5Fh]

  if ( a2 == 1 )
  {
    v4 = 168LL;
  }
  else
  {
    if ( a2 != 2 )
      return wil::details::in1diag3::Return_Win32(
               retaddr,
               (void *)0x43F,
               (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
               (const char *)0x57,
               cData);
    v4 = 176LL;
  }
  v5 = 0;
  if ( !*(_QWORD *)(a1 + v4) )
  {
    RtlAcquireSRWLockExclusive((PRTL_SRWLOCK)(a1 + 184));
    if ( !*(_QWORD *)(a1 + v4) )
    {
      v20 = 0LL;
      v10 = StateSpace::LoadHive(a1, v9, &v20);
      v11 = v10;
      if ( v10 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x44C,
          (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
          (const char *)(unsigned int)v10,
          cData);
        RtlReleaseSRWLockExclusive((PRTL_SRWLOCK)(a1 + 184));
        return v11;
      }
      *(_QWORD *)(a1 + v4) = v20;
    }
    RtlReleaseSRWLockExclusive((PRTL_SRWLOCK)(a1 + 184));
  }
  v6 = (&off_180109108)[5 * (unsigned int)(a2 - 1)];
  cDataa = 0;
  Key = RegCreateKeyExInternalW(*(_QWORD *)(a1 + v4), v6, 0LL, 0LL);
  if ( Key > 0 )
    Key = (unsigned __int16)Key | 0x80070000;
  LODWORD(v19) = Key;
  if ( Key >= 0 )
    return 0LL;
  Logging::LogDataStoreError(L"StateSpace::GetHive", Key);
  Logging::LogAppHiveLoadError(*(const unsigned __int16 **)(a1 + 24), (int)v19);
  v13 = wil::details::static_lazy<StateManagerTelemetry>::get(
          v12,
          (void (__cdecl *)())lambda_5dce0da71e288338b5fb44c2606543f3_::_lambda_invoker_cdecl_)[1];
  if ( *(_DWORD *)v13 > 5u
    && (*(_QWORD *)(v13 + 16) & 0x400000000000LL) != 0
    && (*(_QWORD *)(v13 + 24) & 0x400000000000LL) == *(_QWORD *)(v13 + 24) )
  {
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v22, *(LPCWSTR *)(a1 + 24));
    v24 = 4LL;
    v23 = &v19;
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v25, v6);
    TlgWrite(v14, &unk_1802341E8, 0LL, 0LL, 5u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  if ( (int)v19 >= 0 )
    return 0LL;
  wil::details::in1diag3::_Log_Hr(
    retaddr,
    (void *)0x463,
    (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
    (const char *)(unsigned int)v19,
    cDataa);
  if ( (_DWORD)v19 )
  {
    v15 = -2147009096;
    if ( (_DWORD)v19 == -2147024894 )
      v15 = -2147020584;
    v5 = v15;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x463,
      (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
      (const char *)v15,
      cDatab);
  }
  return v5;
}
