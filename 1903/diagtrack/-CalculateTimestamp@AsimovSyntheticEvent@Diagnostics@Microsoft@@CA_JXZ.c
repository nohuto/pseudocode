/*
 * XREFs of ?CalculateTimestamp@AsimovSyntheticEvent@Diagnostics@Microsoft@@CA_JXZ @ 0x1801AE5CC
 * Callers:
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@12@VTriggerLatency@12@_NVAsimovSyntheticType@12@@Z @ 0x1801AD670 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA@V-$basic_string_view@_WU-$char_traits@_W@std.c)
 * Callees:
 *     ?CalculateTimestampFromRawTime@LifetimeManager@Diagnostics@Microsoft@@QEAA_J_K@Z @ 0x18007445C (-CalculateTimestampFromRawTime@LifetimeManager@Diagnostics@Microsoft@@QEAA_J_K@Z.c)
 *     ?_from_integral@ETWConsumerTimeMode@Diagnostics@Microsoft@@SA?AV123@K@Z @ 0x18007FA18 (-_from_integral@ETWConsumerTimeMode@Diagnostics@Microsoft@@SA-AV123@K@Z.c)
 */

unsigned __int64 Microsoft::Diagnostics::AsimovSyntheticEvent::CalculateTimestamp(void)
{
  char v1; // [rsp+30h] [rbp+8h] BYREF
  LARGE_INTEGER PerformanceCount; // [rsp+38h] [rbp+10h] BYREF
  _FILETIME SystemTimeAsFileTime; // [rsp+40h] [rbp+18h] BYREF

  if ( *Microsoft::Diagnostics::ETWConsumerTimeMode::_from_integral(
          (__int64)&v1,
          (unsigned int)Microsoft::Diagnostics::AsimovSyntheticEvent::m_allowTimeChangesToAffectEtwTimestamps) == 1
    || BYTE2(qword_18038139E) )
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
             (utl *)PerformanceCount.QuadPart);
  }
}
