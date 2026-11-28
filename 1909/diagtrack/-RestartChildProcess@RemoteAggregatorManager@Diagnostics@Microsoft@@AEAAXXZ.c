/*
 * XREFs of ?RestartChildProcess@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800F6660
 * Callers:
 *     std::_Func_impl_no_alloc__lambda_51b84c7a06bba2b05342ebaf1a10c3a2__void_::_Do_call @ 0x1800F6BD0 (std--_Func_impl_no_alloc__lambda_51b84c7a06bba2b05342ebaf1a10c3a2__void_--_Do_call.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B650 (__security_check_cookie.c)
 *     ??$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft@@SA?AV?$bitset@$01@std@@V?$initializer_list@VPersistSyntheticOptions@Diagnostics@Microsoft@@@5@@Z @ 0x180040DA8 (--$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x180041F4C (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??$AddField@K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBK@Z @ 0x180046EC8 (--$AddField@K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_s.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x18004EAB0 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ?ArmStartTimer@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800F41F4 (-ArmStartTimer@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?UpdateChildProcessReady@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAX_N@Z @ 0x1800F6964 (-UpdateChildProcessReady@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAX_N@Z.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@12@VTriggerLatency@12@_N@Z @ 0x1801AD8C4 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::RemoteAggregatorManager::RestartChildProcess(HANDLE *this)
{
  _DWORD *v2; // rax
  int v3; // [rsp+28h] [rbp-E0h]
  DWORD LastError; // [rsp+48h] [rbp-C0h] BYREF
  __m128i v5; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v6; // [rsp+68h] [rbp-A0h]
  int v7[246]; // [rsp+78h] [rbp-90h] BYREF
  __m128i v8[3]; // [rsp+450h] [rbp+348h] BYREF

  v6 = -2LL;
  if ( !TerminateProcess(this[117], 0x7Fu) )
  {
    v5.m128i_i64[0] = (__int64)L"RemoteAggregatorManager_ChildProcessTerminateFail_0";
    v5.m128i_i64[1] = 51LL;
    LOBYTE(v3) = 0;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
      (unsigned int)v7,
      (unsigned int)&v5,
      0x1000000,
      0,
      v3,
      0,
      0);
    LastError = GetLastError();
    v5.m128i_i64[0] = (__int64)L"LastError";
    v5.m128i_i64[1] = 9LL;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>((int)v7, v8, &v5, (__int64)&LastError);
    v5 = 0LL;
    v2 = Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::PersistSyntheticOptions>(
           &LastError,
           (__int64)&v5);
    Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
      (Microsoft::Diagnostics::AsimovSyntheticEvent *)v7,
      *v2);
    Microsoft::Diagnostics::RemoteAggregatorManager::UpdateChildProcessReady(
      (Microsoft::Diagnostics::RemoteAggregatorManager *)this,
      0);
    Microsoft::Diagnostics::RemoteAggregatorManager::ArmStartTimer((Microsoft::Diagnostics::RemoteAggregatorManager *)this);
    Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v7);
  }
}
