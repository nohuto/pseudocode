/*
 * XREFs of ?HandleChildProcessExit@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800F54A4
 * Callers:
 *     std::_Func_impl_no_alloc__lambda_a44c7705d5d368774ad6e8d0c3897672__void_::_Do_call @ 0x1800F6FA0 (std--_Func_impl_no_alloc__lambda_a44c7705d5d368774ad6e8d0c3897672__void_--_Do_call.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B450 (__security_check_cookie.c)
 *     ?_FailFast_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180035058 (-_FailFast_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ??$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft@@SA?AV?$bitset@$01@std@@V?$initializer_list@VPersistSyntheticOptions@Diagnostics@Microsoft@@@5@@Z @ 0x180036A0C (--$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x180037BD0 (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??$AddField@K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBK@Z @ 0x18003CAF8 (--$AddField@K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_s.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x180044750 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ?ArmStartTimer@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800F4594 (-ArmStartTimer@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?UpdateChildProcessReady@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAX_N@Z @ 0x1800F6D04 (-UpdateChildProcessReady@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAX_N@Z.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@12@VTriggerLatency@12@_N@Z @ 0x1801ADCB4 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::RemoteAggregatorManager::HandleChildProcessExit(HANDLE *this)
{
  const char *v2; // r9
  _DWORD *v3; // rax
  char v4; // [rsp+28h] [rbp-E0h]
  char v5; // [rsp+30h] [rbp-D8h]
  DWORD ExitCode; // [rsp+48h] [rbp-C0h] BYREF
  __m128i v7; // [rsp+58h] [rbp-B0h] BYREF
  _QWORD v8[2]; // [rsp+68h] [rbp-A0h] BYREF
  int v9[246]; // [rsp+78h] [rbp-90h] BYREF
  __m128i v10[3]; // [rsp+450h] [rbp+348h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+4A0h] [rbp+398h]

  v8[1] = -2LL;
  Microsoft::Diagnostics::RemoteAggregatorManager::UpdateChildProcessReady(
    (Microsoft::Diagnostics::RemoteAggregatorManager *)this,
    0);
  ResetEvent(this[115]);
  ResetEvent(this[116]);
  ExitCode = 259;
  if ( !GetExitCodeProcess(this[117], &ExitCode) )
  {
    wil::details::in1diag3::_FailFast_GetLastError(
      retaddr,
      (void *)0xD7,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\managedhost\\remoteaggregatormanager.cpp",
      v2);
    __debugbreak();
  }
  v7.m128i_i64[0] = (__int64)L"RemoteAggregatorManager_ChildProcessExit_0";
  v7.m128i_i64[1] = 42LL;
  v5 = 0;
  v4 = 0;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
    (unsigned int)v9,
    (unsigned int)&v7,
    0x1000000,
    0,
    v4,
    v5,
    0);
  v7.m128i_i64[0] = (__int64)L"ExitCode";
  v7.m128i_i64[1] = 8LL;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>((int)v9, v10, &v7, (__int64)&ExitCode);
  v7 = 0LL;
  v3 = Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::PersistSyntheticOptions>(
         v8,
         (__int64)&v7);
  Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
    (Microsoft::Diagnostics::AsimovSyntheticEvent *)v9,
    *v3);
  Microsoft::Diagnostics::RemoteAggregatorManager::ArmStartTimer((Microsoft::Diagnostics::RemoteAggregatorManager *)this);
  Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v9);
}
