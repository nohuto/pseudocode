/*
 * XREFs of ?SnapCurrentTimeAsEventTimeStamp@LifetimeManager@Diagnostics@Microsoft@@QEAA_JXZ @ 0x18018A9AC
 * Callers:
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@12@VTriggerLatency@12@_NVAsimovSyntheticType@12@@Z @ 0x1800D80D4 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA@V-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     ?SendTraceLogging@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEAXU_GUID@@GPEBEG2K2UtagUTC_TRACELOGGING_EVENT_DESCRIPTOR@@PEBU4@4K@Z @ 0x1801CD2E0 (-SendTraceLogging@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEAXU_GUID@@GPEBEG2K2UtagUTC_TRACELO.c)
 * Callees:
 *     ?GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1AEAK@Z @ 0x180030DBC (-GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_tr.c)
 *     ?CalculateTimestampFromRawTime@LifetimeManager@Diagnostics@Microsoft@@QEAA_J_K@Z @ 0x1800E7200 (-CalculateTimestampFromRawTime@LifetimeManager@Diagnostics@Microsoft@@QEAA_J_K@Z.c)
 *     ?_from_integral@ETWConsumerTimeMode@Diagnostics@Microsoft@@SA?AV123@K@Z @ 0x180130E68 (-_from_integral@ETWConsumerTimeMode@Diagnostics@Microsoft@@SA-AV123@K@Z.c)
 */

unsigned __int64 __fastcall Microsoft::Diagnostics::LifetimeManager::SnapCurrentTimeAsEventTimeStamp(
        Microsoft::Diagnostics::LifetimeManager *this)
{
  unsigned __int64 v2; // r8
  unsigned __int8 v3; // r9
  __int128 v5; // [rsp+20h] [rbp-28h] BYREF
  __int128 v6; // [rsp+30h] [rbp-18h] BYREF
  __int32 v7; // [rsp+60h] [rbp+18h] BYREF
  char v8; // [rsp+68h] [rbp+20h] BYREF
  LARGE_INTEGER PerformanceCount; // [rsp+70h] [rbp+28h] BYREF
  _FILETIME SystemTimeAsFileTime; // [rsp+78h] [rbp+30h] BYREF

  if ( *((_DWORD *)this + 575) == -1 )
  {
    v7 = 0;
    v5 = *(_OWORD *)&off_1802D90E0;
    v6 = *(_OWORD *)&off_1802D1AE0;
    Microsoft::Diagnostics::Utils::Registry::GetDword(HKEY_LOCAL_MACHINE, &v6, &v5, &v7);
    _InterlockedExchange((volatile __int32 *)this + 575, v7);
  }
  if ( *Microsoft::Diagnostics::ETWConsumerTimeMode::_from_integral((__int64)&v8, *((unsigned int *)this + 575)) == 1
    || BYTE2(dword_180382AD6) )
  {
    GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
    return (unsigned __int64)SystemTimeAsFileTime;
  }
  else
  {
    PerformanceCount.QuadPart = 0LL;
    QueryPerformanceCounter(&PerformanceCount);
    return Microsoft::Diagnostics::LifetimeManager::CalculateTimestampFromRawTime(
             (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
             (utl *)PerformanceCount.QuadPart,
             v2,
             v3);
  }
}
