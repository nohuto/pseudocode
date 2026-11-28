/*
 * XREFs of ?RestartChildProcess@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAXVRestartChildProcessReason@EnumDetails@23@@Z @ 0x1801DCB30
 * Callers:
 *     ?GetChildProcessToReadyState@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801DC178 (-GetChildProcessToReadyState@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     std::_Func_impl_no_alloc__lambda_9c509aefbd76ca491c48fa121771c38b__void_::_Do_call @ 0x1801DD000 (std--_Func_impl_no_alloc__lambda_9c509aefbd76ca491c48fa121771c38b__void_--_Do_call.c)
 * Callees:
 *     ?WaitOrTimeout@Os@Utils@Diagnostics@Microsoft@@SA_NPEAXK@Z @ 0x18006FC20 (-WaitOrTimeout@Os@Utils@Diagnostics@Microsoft@@SA_NPEAXK@Z.c)
 *     ??$AddField@K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBK@Z @ 0x1800D60B8 (--$AddField@K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_s.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@12@VTriggerLatency@12@_N@Z @ 0x1800D8018 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x1800D8488 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ??$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft@@SA?AV?$bitset@$01@std@@V?$initializer_list@VPersistSyntheticOptions@Diagnostics@Microsoft@@@5@@Z @ 0x18013AA34 (--$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x18013B7EC (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??$AddField@_N@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEB_N@Z @ 0x180141F74 (--$AddField@_N@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_.c)
 *     ?AddField@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@V?$basic_string_view@DU?$char_traits@D@std@@@6@@Z @ 0x180152E0C (-AddField@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@123@V-$basic_strin.c)
 *     ?initialize@RestartChildProcessReason@EnumDetails@Diagnostics@Microsoft@@CAHXZ @ 0x180159BA0 (-initialize@RestartChildProcessReason@EnumDetails@Diagnostics@Microsoft@@CAHXZ.c)
 *     __security_check_cookie @ 0x18015D200 (__security_check_cookie.c)
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18016FD94 (-_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?ArmStartTimer@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801DBA68 (-ArmStartTimer@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?UpdateChildProcessReady@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAX_N@Z @ 0x1801DCDCC (-UpdateChildProcessReady@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAX_N@Z.c)
 *     ?_from_value_loop@RestartChildProcessReason@EnumDetails@Diagnostics@Microsoft@@CA?AU?$optional@_K@better_enums@@F_K@Z @ 0x1801DD184 (-_from_value_loop@RestartChildProcessReason@EnumDetails@Diagnostics@Microsoft@@CA-AU-$optional@_.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::RemoteAggregatorManager::RestartChildProcess(HANDLE *a1, unsigned __int16 a2)
{
  BOOL v4; // edi
  const char *v5; // r9
  char v6; // al
  char *v7; // rcx
  unsigned __int64 v8; // rcx
  __int64 v9; // rax
  int *v10; // rax
  char v11[8]; // [rsp+48h] [rbp-C0h] BYREF
  __m128i v12; // [rsp+58h] [rbp-B0h] BYREF
  DWORD LastError; // [rsp+68h] [rbp-A0h] BYREF
  __m128i v14; // [rsp+78h] [rbp-90h] BYREF
  _BYTE v15[16]; // [rsp+88h] [rbp-80h] BYREF
  int v16[246]; // [rsp+98h] [rbp-70h] BYREF
  _OWORD v17[3]; // [rsp+470h] [rbp+368h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+4C0h] [rbp+3B8h]

  v4 = TerminateProcess(a1[117], 0x7Fu);
  if ( v4 )
    LastError = 0;
  else
    LastError = GetLastError();
  if ( v4
    || (wil::details::in1diag3::_Log_GetLastError(
          retaddr,
          (void *)0x111,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\managedhost\\remoteaggregatormanager.cpp",
          v5),
        (v6 = Microsoft::Diagnostics::Utils::Os::WaitOrTimeout(a1[117], 0)) != 0) )
  {
    v6 = 1;
  }
  v11[0] = v6;
  Microsoft::Diagnostics::RemoteAggregatorManager::UpdateChildProcessReady(
    (Microsoft::Diagnostics::RemoteAggregatorManager *)a1,
    0);
  Microsoft::Diagnostics::RemoteAggregatorManager::ArmStartTimer((Microsoft::Diagnostics::RemoteAggregatorManager *)a1);
  v14.m128i_i64[0] = (__int64)L"RemoteAggregatorManager_ChildProcessRestart_0";
  v14.m128i_i64[1] = 45LL;
  v12 = v14;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
    (__int64)v16,
    (__int64)&v12,
    0x1000000LL,
    0x400000000000LL,
    0,
    0,
    0);
  Microsoft::Diagnostics::EnumDetails::RestartChildProcessReason::initialize();
  v12 = *(__m128i *)Microsoft::Diagnostics::EnumDetails::RestartChildProcessReason::_from_value_loop(v15, a2, 0LL);
  if ( (unsigned __int8)_mm_cvtsi128_si32(v12) )
  {
    v7 = (&`Microsoft::Diagnostics::EnumDetails::better_enums::_data_RestartChildProcessReason::_name_array'::`2'::value)[v12.m128i_i64[1]];
    v14.m128i_i8[0] = 1;
    v14.m128i_i64[1] = (__int64)v7;
  }
  else
  {
    v14.m128i_i8[0] = 0;
    v14.m128i_i64[1] = 0LL;
  }
  v8 = _mm_srli_si128(v14, 8).m128i_u64[0] & -(__int64)((unsigned __int8)_mm_cvtsi128_si32(v14) != 0);
  v14.m128i_i64[0] = v8;
  v9 = -1LL;
  do
    ++v9;
  while ( *(_BYTE *)(v8 + v9) );
  v14.m128i_i64[1] = v9;
  v12.m128i_i64[0] = (__int64)L"Reason";
  v12.m128i_i64[1] = 6LL;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField((__int64)v16, (__int64)v17, &v12, &v14);
  v12.m128i_i64[0] = (__int64)L"TerminateProcessError";
  v12.m128i_i64[1] = 21LL;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>((__int64)v16, v17, &v12, (char *)&LastError);
  v12.m128i_i64[0] = (__int64)L"ProcessClosed";
  v12.m128i_i64[1] = 13LL;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<bool>((__int64)v16, v17, &v12, v11);
  v12 = 0LL;
  v10 = Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::PersistSyntheticOptions>(
          &LastError,
          (__int64)&v12);
  Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
    (Microsoft::Diagnostics::IAsimovEvent *)v16,
    *v10);
  Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v16);
}
