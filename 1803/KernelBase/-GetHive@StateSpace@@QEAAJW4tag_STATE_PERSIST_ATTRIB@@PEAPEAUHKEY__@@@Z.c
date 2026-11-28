/*
 * XREFs of ?GetHive@StateSpace@@QEAAJW4tag_STATE_PERSIST_ATTRIB@@PEAPEAUHKEY__@@@Z @ 0x18002940C
 * Callers:
 *     ?GetStateVersion@StateSpace@@QEAAJPEAIPEAH@Z @ 0x180001B28 (-GetStateVersion@StateSpace@@QEAAJPEAIPEAH@Z.c)
 *     ?Create@StateContainer@@SAJAEAVStateSpace@@W4tag_STATE_PERSIST_ATTRIB@@PEBGW4tag_STATE_CREATE_DISPOSITION@@PEAPEAV1@@Z @ 0x180028070 (-Create@StateContainer@@SAJAEAVStateSpace@@W4tag_STATE_PERSIST_ATTRIB@@PEBGW4tag_STATE_CREATE_DI.c)
 *     ?ResetState@StateSpace@@QEAAJXZ @ 0x1800C6FAC (-ResetState@StateSpace@@QEAAJXZ.c)
 *     ?ResetStructuredStateLocality@StateSpace@@AEAAJW4tag_STATE_PERSIST_ATTRIB@@@Z @ 0x1800C7138 (-ResetStructuredStateLocality@StateSpace@@AEAAJW4tag_STATE_PERSIST_ATTRIB@@@Z.c)
 *     ?SetStateVersion@StateSpace@@QEAAJI@Z @ 0x1800C72E8 (-SetStateVersion@StateSpace@@QEAAJI@Z.c)
 * Callees:
 *     ?get@?$static_lazy@VStateManagerTelemetry@@@details@wil@@QEAAPEAVStateManagerTelemetry@@P6AXXZ@Z @ 0x1800285C0 (-get@-$static_lazy@VStateManagerTelemetry@@@details@wil@@QEAAPEAVStateManagerTelemetry@@P6AXXZ@Z.c)
 *     _TlgWrite @ 0x180028768 (_TlgWrite.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180028804 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180028834 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?LoadHive@StateSpace@@AEAAJW4tag_STATE_PERSIST_ATTRIB@@PEAPEAUHKEY__@@@Z @ 0x180029540 (-LoadHive@StateSpace@@AEAAJW4tag_STATE_PERSIST_ATTRIB@@PEAPEAUHKEY__@@@Z.c)
 *     RegCreateKeyExInternalW @ 0x18002D740 (RegCreateKeyExInternalW.c)
 *     _TlgCreateWsz @ 0x1800654E4 (_TlgCreateWsz.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x18006F344 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     __security_check_cookie @ 0x18007A960 (__security_check_cookie.c)
 *     ?LogAppHiveLoadError@Logging@@SAJPEBGJ@Z @ 0x1800C57A4 (-LogAppHiveLoadError@Logging@@SAJPEBGJ@Z.c)
 *     ?LogDataStoreError@Logging@@SAJPEBGJ@Z @ 0x1800C57E4 (-LogDataStoreError@Logging@@SAJPEBGJ@Z.c)
 */

__int64 __fastcall StateSpace::GetHive(__int64 a1, int a2, __int64 a3)
{
  __int64 v6; // r14
  unsigned int v7; // edi
  const WCHAR *v8; // rbx
  signed int Key; // eax
  __int64 v11; // rdx
  int v12; // eax
  unsigned int v13; // r15d
  __int64 v14; // rcx
  __int64 v15; // r10
  TraceLoggingHProvider v16; // r10
  unsigned int v17; // eax
  UINT32 cData; // [rsp+20h] [rbp-79h]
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
    v6 = 168LL;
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
    v6 = 176LL;
  }
  v7 = 0;
  if ( !*(_QWORD *)(a1 + v6) )
  {
    RtlAcquireSRWLockExclusive((PRTL_SRWLOCK)(a1 + 184));
    if ( !*(_QWORD *)(a1 + v6) )
    {
      v20 = 0LL;
      v12 = StateSpace::LoadHive(a1, v11, &v20);
      v13 = v12;
      if ( v12 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x44C,
          (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
          (const char *)(unsigned int)v12);
        RtlReleaseSRWLockExclusive((PRTL_SRWLOCK)(a1 + 184));
        return v13;
      }
      *(_QWORD *)(a1 + v6) = v20;
    }
    RtlReleaseSRWLockExclusive((PRTL_SRWLOCK)(a1 + 184));
  }
  v8 = (&off_1800F10D8)[5 * (unsigned int)(a2 - 1)];
  Key = RegCreateKeyExInternalW(*(_QWORD *)(a1 + v6), v8, 0LL, 0LL, 0, 983103, 0LL, a3, 0LL, 0LL);
  if ( Key > 0 )
    Key = (unsigned __int16)Key | 0x80070000;
  LODWORD(v19) = Key;
  if ( Key >= 0 )
    return 0LL;
  Logging::LogDataStoreError(L"StateSpace::GetHive", Key);
  Logging::LogAppHiveLoadError(*(const unsigned __int16 **)(a1 + 24), (int)v19);
  v15 = wil::details::static_lazy<StateManagerTelemetry>::get(
          v14,
          (void (__cdecl *)())lambda_5dce0da71e288338b5fb44c2606543f3_::_lambda_invoker_cdecl_)[1];
  if ( *(_DWORD *)v15 > 5u
    && (*(_QWORD *)(v15 + 16) & 0x400000000000LL) != 0
    && (*(_QWORD *)(v15 + 24) & 0x400000000000LL) == *(_QWORD *)(v15 + 24) )
  {
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v22, *(LPCWSTR *)(a1 + 24));
    v24 = 4LL;
    v23 = &v19;
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v25, v8);
    TlgWrite(v16, &unk_18020B4F8, 0LL, 0LL, 5u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  if ( (int)v19 >= 0 )
    return 0LL;
  wil::details::in1diag3::_Log_Hr(
    retaddr,
    (void *)0x463,
    (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
    (const char *)(unsigned int)v19);
  if ( (_DWORD)v19 )
  {
    v17 = -2147009096;
    if ( (_DWORD)v19 == -2147024894 )
      v17 = -2147020584;
    v7 = v17;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x463,
      (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
      (const char *)v17);
  }
  return v7;
}
