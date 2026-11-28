/*
 * XREFs of ?RestartChildProcess@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800F6A00
 * Callers:
 *     std::_Func_impl_no_alloc__lambda_51b84c7a06bba2b05342ebaf1a10c3a2__void_::_Do_call @ 0x1800F6F70 (std--_Func_impl_no_alloc__lambda_51b84c7a06bba2b05342ebaf1a10c3a2__void_--_Do_call.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B450 (__security_check_cookie.c)
 *     ??$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft@@SA?AV?$bitset@$01@std@@V?$initializer_list@VPersistSyntheticOptions@Diagnostics@Microsoft@@@5@@Z @ 0x180036A0C (--$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x180037BD0 (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??$AddField@K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBK@Z @ 0x18003CAF8 (--$AddField@K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_s.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x180044750 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ?ArmStartTimer@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800F4594 (-ArmStartTimer@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?UpdateChildProcessReady@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAX_N@Z @ 0x1800F6D04 (-UpdateChildProcessReady@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAX_N@Z.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@12@VTriggerLatency@12@_N@Z @ 0x1801ADCB4 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::RemoteAggregatorManager::RestartChildProcess(HANDLE *this)
{
  _DWORD *v2; // rax
  char v3; // [rsp+28h] [rbp-E0h]
  char v4; // [rsp+30h] [rbp-D8h]
  DWORD LastError; // [rsp+48h] [rbp-C0h] BYREF
  __m128i v6; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v7; // [rsp+68h] [rbp-A0h]
  int v8[246]; // [rsp+78h] [rbp-90h] BYREF
  __m128i v9[3]; // [rsp+450h] [rbp+348h] BYREF

  v7 = -2LL;
  if ( !TerminateProcess(this[117], 0x7Fu) )
  {
    v6.m128i_i64[0] = (__int64)L"RemoteAggregatorManager_ChildProcessTerminateFail_0";
    v6.m128i_i64[1] = 51LL;
    v4 = 0;
    v3 = 0;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
      (unsigned int)v8,
      (unsigned int)&v6,
      0x1000000,
      0,
      v3,
      v4,
      0);
    LastError = GetLastError();
    v6.m128i_i64[0] = (__int64)L"LastError";
    v6.m128i_i64[1] = 9LL;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>((int)v8, v9, &v6, (__int64)&LastError);
    v6 = 0LL;
    v2 = Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::PersistSyntheticOptions>(
           &LastError,
           (__int64)&v6);
    Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
      (Microsoft::Diagnostics::AsimovSyntheticEvent *)v8,
      *v2);
    Microsoft::Diagnostics::RemoteAggregatorManager::UpdateChildProcessReady(
      (Microsoft::Diagnostics::RemoteAggregatorManager *)this,
      0);
    Microsoft::Diagnostics::RemoteAggregatorManager::ArmStartTimer((Microsoft::Diagnostics::RemoteAggregatorManager *)this);
    Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v8);
  }
}
