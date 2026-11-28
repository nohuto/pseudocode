/*
 * XREFs of ?HandleChildProcessExit@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800F5104
 * Callers:
 *     std::_Func_impl_no_alloc__lambda_a44c7705d5d368774ad6e8d0c3897672__void_::_Do_call @ 0x1800F6C00 (std--_Func_impl_no_alloc__lambda_a44c7705d5d368774ad6e8d0c3897672__void_--_Do_call.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B650 (__security_check_cookie.c)
 *     ?_FailFast_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18003F488 (-_FailFast_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ??$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft@@SA?AV?$bitset@$01@std@@V?$initializer_list@VPersistSyntheticOptions@Diagnostics@Microsoft@@@5@@Z @ 0x180040DA8 (--$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x180041F4C (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??$AddField@K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBK@Z @ 0x180046EC8 (--$AddField@K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_s.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x18004EAB0 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ?ArmStartTimer@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800F41F4 (-ArmStartTimer@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?UpdateChildProcessReady@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAX_N@Z @ 0x1800F6964 (-UpdateChildProcessReady@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAX_N@Z.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@12@VTriggerLatency@12@_N@Z @ 0x1801AD8C4 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::RemoteAggregatorManager::HandleChildProcessExit(HANDLE *this)
{
  const char *v2; // r9
  _DWORD *v3; // rax
  int v4; // [rsp+28h] [rbp-E0h]
  DWORD ExitCode; // [rsp+48h] [rbp-C0h] BYREF
  __m128i v6; // [rsp+58h] [rbp-B0h] BYREF
  _QWORD v7[2]; // [rsp+68h] [rbp-A0h] BYREF
  int v8[246]; // [rsp+78h] [rbp-90h] BYREF
  __m128i v9[3]; // [rsp+450h] [rbp+348h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+4A0h] [rbp+398h]

  v7[1] = -2LL;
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
  v6.m128i_i64[0] = (__int64)L"RemoteAggregatorManager_ChildProcessExit_0";
  v6.m128i_i64[1] = 42LL;
  LOBYTE(v4) = 0;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
    (unsigned int)v8,
    (unsigned int)&v6,
    0x1000000,
    0,
    v4,
    0,
    0);
  v6.m128i_i64[0] = (__int64)L"ExitCode";
  v6.m128i_i64[1] = 8LL;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>((int)v8, v9, &v6, (__int64)&ExitCode);
  v6 = 0LL;
  v3 = Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::PersistSyntheticOptions>(
         v7,
         (__int64)&v6);
  Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
    (Microsoft::Diagnostics::AsimovSyntheticEvent *)v8,
    *v3);
  Microsoft::Diagnostics::RemoteAggregatorManager::ArmStartTimer((Microsoft::Diagnostics::RemoteAggregatorManager *)this);
  Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v8);
}
