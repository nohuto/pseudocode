/*
 * XREFs of ?GetHive@StateSpace@@QEAAJW4tag_STATE_PERSIST_ATTRIB@@PEAPEAUHKEY__@@@Z @ 0x180008C44
 * Callers:
 *     ?Create@StateContainer@@SAJAEAVStateSpace@@W4tag_STATE_PERSIST_ATTRIB@@PEBGW4tag_STATE_CREATE_DISPOSITION@@PEAPEAV1@@Z @ 0x180076750 (-Create@StateContainer@@SAJAEAVStateSpace@@W4tag_STATE_PERSIST_ATTRIB@@PEBGW4tag_STATE_CREATE_DI.c)
 *     ?GetStateVersion@StateSpace@@QEAAJPEAIPEAH@Z @ 0x1800DAF20 (-GetStateVersion@StateSpace@@QEAAJPEAIPEAH@Z.c)
 *     ?ResetState@StateSpace@@QEAAJXZ @ 0x1800DB14C (-ResetState@StateSpace@@QEAAJXZ.c)
 *     ?ResetStructuredStateLocality@StateSpace@@AEAAJW4tag_STATE_PERSIST_ATTRIB@@@Z @ 0x1800DB2E8 (-ResetStructuredStateLocality@StateSpace@@AEAAJW4tag_STATE_PERSIST_ATTRIB@@@Z.c)
 *     ?SetStateVersion@StateSpace@@QEAAJI@Z @ 0x1800DB498 (-SetStateVersion@StateSpace@@QEAAJI@Z.c)
 * Callees:
 *     _TlgWrite @ 0x180006168 (_TlgWrite.c)
 *     _TlgCreateWsz @ 0x180006E04 (_TlgCreateWsz.c)
 *     ?LoadHive@StateSpace@@AEAAJW4tag_STATE_PERSIST_ATTRIB@@PEAPEAUHKEY__@@@Z @ 0x180008EB4 (-LoadHive@StateSpace@@AEAAJW4tag_STATE_PERSIST_ATTRIB@@PEAPEAUHKEY__@@@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000AFAC (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000AFE0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?get@?$static_lazy@VStateManagerTelemetry@@@details@wil@@QEAAPEAVStateManagerTelemetry@@P6AXXZ@Z @ 0x18000C1B8 (-get@-$static_lazy@VStateManagerTelemetry@@@details@wil@@QEAAPEAVStateManagerTelemetry@@P6AXXZ@Z.c)
 *     RegCreateKeyExInternalW @ 0x18002EF40 (RegCreateKeyExInternalW.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x180089D00 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     __security_check_cookie @ 0x18008A2C0 (__security_check_cookie.c)
 *     ?LogAppHiveLoadError@Logging@@SAJPEBGJ@Z @ 0x1800DA1B4 (-LogAppHiveLoadError@Logging@@SAJPEBGJ@Z.c)
 *     ?LogDataStoreError@Logging@@SAJPEBGJ@Z @ 0x1800DA1FC (-LogDataStoreError@Logging@@SAJPEBGJ@Z.c)
 */

__int64 __fastcall StateSpace::GetHive(__int64 a1, int a2)
{
  __int64 v5; // r14
  unsigned int v6; // edi
  __int64 v7; // rdx
  int v8; // eax
  unsigned int v9; // r15d
  const WCHAR *v10; // rbx
  signed int Key; // eax
  __int64 v12; // rcx
  __int64 v13; // r10
  TraceLoggingHProvider v14; // r10
  unsigned int v15; // eax
  UINT32 cData; // [rsp+20h] [rbp-79h]
  UINT32 cDataa; // [rsp+20h] [rbp-79h]
  UINT32 cDatab; // [rsp+20h] [rbp-79h]
  char *v19; // [rsp+50h] [rbp-49h] BYREF
  __int64 v20; // [rsp+58h] [rbp-41h] BYREF
  _BYTE pData[32]; // [rsp+60h] [rbp-39h] BYREF
  _BYTE v22[16]; // [rsp+80h] [rbp-19h] BYREF
  char **v23; // [rsp+90h] [rbp-9h]
  __int64 v24; // [rsp+98h] [rbp-1h]
  _BYTE v25[16]; // [rsp+A0h] [rbp+7h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+F8h] [rbp+5Fh]

  if ( a2 == 1 )
  {
    v5 = 168LL;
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
    v5 = 176LL;
  }
  v6 = 0;
  if ( !*(_QWORD *)(a1 + v5) )
  {
    RtlAcquireSRWLockExclusive((PRTL_SRWLOCK)(a1 + 184));
    if ( !*(_QWORD *)(a1 + v5) )
    {
      v20 = 0LL;
      v8 = StateSpace::LoadHive(a1, v7, &v20);
      v9 = v8;
      if ( v8 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x44C,
          (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
          (const char *)(unsigned int)v8,
          cData);
        RtlReleaseSRWLockExclusive((PRTL_SRWLOCK)(a1 + 184));
        return v9;
      }
      *(_QWORD *)(a1 + v5) = v20;
    }
    RtlReleaseSRWLockExclusive((PRTL_SRWLOCK)(a1 + 184));
  }
  v10 = (&off_180107238)[5 * (unsigned int)(a2 - 1)];
  cDataa = 0;
  Key = RegCreateKeyExInternalW(*(_QWORD *)(a1 + v5), v10, 0LL, 0LL);
  if ( Key > 0 )
    Key = (unsigned __int16)Key | 0x80070000;
  LODWORD(v19) = Key;
  if ( Key >= 0 )
    return 0LL;
  Logging::LogDataStoreError(L"StateSpace::GetHive", Key);
  Logging::LogAppHiveLoadError(*(const unsigned __int16 **)(a1 + 24), (int)v19);
  v13 = *(_QWORD *)(wil::details::static_lazy<StateManagerTelemetry>::get(
                      v12,
                      lambda_5dce0da71e288338b5fb44c2606543f3_::_lambda_invoker_cdecl_)
                  + 8);
  if ( *(_DWORD *)v13 > 5u
    && (*(_QWORD *)(v13 + 16) & 0x400000000000LL) != 0
    && (*(_QWORD *)(v13 + 24) & 0x400000000000LL) == *(_QWORD *)(v13 + 24) )
  {
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v22, *(LPCWSTR *)(a1 + 24));
    v24 = 4LL;
    v23 = &v19;
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v25, v10);
    TlgWrite(v14, &unk_18023A700, 0LL, 0LL, 5u, (EVENT_DATA_DESCRIPTOR *)pData);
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
    v6 = v15;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x463,
      (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
      (const char *)v15,
      cDatab);
  }
  return v6;
}
