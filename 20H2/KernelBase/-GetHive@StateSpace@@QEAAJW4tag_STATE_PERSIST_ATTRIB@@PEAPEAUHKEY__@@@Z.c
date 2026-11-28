/*
 * XREFs of ?GetHive@StateSpace@@QEAAJW4tag_STATE_PERSIST_ATTRIB@@PEAPEAUHKEY__@@@Z @ 0x180014608
 * Callers:
 *     _lambda_39acdfc517c10ebdd75df4759bd914c3_::operator() @ 0x1800144AC (_lambda_39acdfc517c10ebdd75df4759bd914c3_--operator().c)
 *     ?GetStateVersion@StateSpace@@QEAAJPEAIPEAH@Z @ 0x180106B70 (-GetStateVersion@StateSpace@@QEAAJPEAIPEAH@Z.c)
 *     ?ResetState@StateSpace@@QEAAJXZ @ 0x180106D78 (-ResetState@StateSpace@@QEAAJXZ.c)
 *     ?ResetStructuredStateLocality@StateSpace@@AEAAJW4tag_STATE_PERSIST_ATTRIB@@@Z @ 0x180106F18 (-ResetStructuredStateLocality@StateSpace@@AEAAJW4tag_STATE_PERSIST_ATTRIB@@@Z.c)
 *     ?SetStateVersion@StateSpace@@QEAAJI@Z @ 0x180107190 (-SetStateVersion@StateSpace@@QEAAJI@Z.c)
 * Callees:
 *     ?LoadHive@StateSpace@@AEAAJW4tag_STATE_PERSIST_ATTRIB@@PEAPEAUHKEY__@@@Z @ 0x18000560C (-LoadHive@StateSpace@@AEAAJW4tag_STATE_PERSIST_ATTRIB@@PEAPEAUHKEY__@@@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180005C9C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?get@?$static_lazy@VStateManagerTelemetry@@@details@wil@@QEAAPEAVStateManagerTelemetry@@P6AXXZ@Z @ 0x180005D5C (-get@-$static_lazy@VStateManagerTelemetry@@@details@wil@@QEAAPEAVStateManagerTelemetry@@P6AXXZ@Z.c)
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x18000C4E0 (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000FCD4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ConvertToStateError@CommonHelper@@SA?BJJJ@Z @ 0x180016540 (-ConvertToStateError@CommonHelper@@SA-BJJJ@Z.c)
 *     RegCreateKeyExInternalW @ 0x1800303C0 (RegCreateKeyExInternalW.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x1800903A8 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?LogAppHiveLoadError@Logging@@SAJPEBGJ@Z @ 0x180103B6C (-LogAppHiveLoadError@Logging@@SAJPEBGJ@Z.c)
 *     ?LogDataStoreError@Logging@@SAJPEBGJ@Z @ 0x180103BE4 (-LogDataStoreError@Logging@@SAJPEBGJ@Z.c)
 *     ??$Write@U?$_tlgWrapSz@G@@U?$_tlgWrapperByVal@$03@@U2@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@G@@AEBU?$_tlgWrapperByVal@$03@@43@Z @ 0x180105C58 (--$Write@U-$_tlgWrapSz@G@@U-$_tlgWrapperByVal@$03@@U2@U1@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProv.c)
 */

__int64 __fastcall StateSpace::GetHive(__int64 a1, unsigned int a2, __int64 a3)
{
  __int64 v6; // rsi
  wchar_t *v7; // r14
  int Key; // eax
  signed int v9; // ebx
  int v11; // r14d
  __int64 v12; // rcx
  __int64 v13; // rcx
  int v14; // eax
  unsigned int v15; // ebx
  unsigned int v16; // [rsp+20h] [rbp-68h]
  char *v17; // [rsp+28h] [rbp-60h]
  __int64 v18; // [rsp+50h] [rbp-38h] BYREF
  __int64 v19[6]; // [rsp+58h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]
  __int64 v21; // [rsp+98h] [rbp+10h] BYREF
  __int64 v22; // [rsp+A0h] [rbp+18h] BYREF
  HKEY v23; // [rsp+A8h] [rbp+20h] BYREF

  if ( a2 == 1 )
  {
    v6 = 168LL;
  }
  else
  {
    if ( a2 != 2 )
      return wil::details::in1diag3::Return_Win32(
               retaddr,
               (void *)0x453,
               (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
               (const char *)0x57,
               v16);
    v6 = 176LL;
  }
  if ( !*(_QWORD *)(v6 + a1) )
  {
    RtlAcquireSRWLockExclusive((PRTL_SRWLOCK)(a1 + 184));
    if ( !*(_QWORD *)(v6 + a1) )
    {
      v23 = 0LL;
      v11 = StateSpace::LoadHive(a1, a2, &v23);
      if ( v11 < 0 )
      {
        LODWORD(v17) = a2;
        wil::details::in1diag3::Return_HrMsg(
          retaddr,
          (void *)0x460,
          (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
          (const char *)(unsigned int)v11,
          (int)"LoadHive %u",
          v17);
        RtlReleaseSRWLockExclusive((PRTL_SRWLOCK)(a1 + 184));
        return (unsigned int)v11;
      }
      *(_QWORD *)(v6 + a1) = v23;
    }
    RtlReleaseSRWLockExclusive((PRTL_SRWLOCK)(a1 + 184));
  }
  v7 = *(&off_1801340A8 + 5 * a2 - 5);
  Key = RegCreateKeyExInternalW(*(_QWORD *)(v6 + a1), v7, 0LL, 0LL, 0, 983103, 0LL, a3, 0LL, 0LL);
  v9 = Key;
  if ( Key > 0 )
    v9 = (unsigned __int16)Key | 0x80070000;
  if ( v9 >= 0 )
    return 0LL;
  Logging::LogDataStoreError((char *)L"StateSpace::GetHive", v9);
  Logging::LogAppHiveLoadError(*(char **)(a1 + 24), v9);
  v13 = wil::details::static_lazy<StateManagerTelemetry>::get(
          v12,
          _lambda_5dce0da71e288338b5fb44c2606543f3_::_lambda_invoker_cdecl_)[1];
  if ( *(_DWORD *)v13 > 2u
    && (*(_QWORD *)(v13 + 16) & 0x400000000000LL) != 0
    && (*(_QWORD *)(v13 + 24) & 0x400000000000LL) == *(_QWORD *)(v13 + 24) )
  {
    v19[0] = *(_QWORD *)(a1 + 24);
    v18 = (__int64)v7;
    LODWORD(v21) = v9;
    LODWORD(v22) = a2;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>>(
      v13,
      (int)&dword_18027EF1C,
      (__int64)v19,
      (__int64)&v22,
      (__int64)&v21,
      (__int64)&v18);
  }
  wil::details::in1diag3::_Log_Hr(
    retaddr,
    (void *)0x47A,
    (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
    (const char *)(unsigned int)v9);
  v14 = CommonHelper::ConvertToStateError(v9, -2147009096);
  v15 = v14;
  if ( v14 < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x47A,
      (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
      (const char *)(unsigned int)v14);
  return v15;
}
