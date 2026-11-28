/*
 * XREFs of ?CalculateTimestamp@AsimovSyntheticEvent@Diagnostics@Microsoft@@CA_JXZ @ 0x18015E3B4
 * Callers:
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA@PEBG_KVTriggerPersistence@12@VTriggerLatency@12@_NVAsimovSyntheticType@12@@Z @ 0x18015D690 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA@PEBG_KVTriggerPersistence@12@VTriggerLatency.c)
 * Callees:
 *     ?CalculateTimestampFromRawTime@LifetimeManager@Diagnostics@Microsoft@@QEAA_J_K@Z @ 0x180072E98 (-CalculateTimestampFromRawTime@LifetimeManager@Diagnostics@Microsoft@@QEAA_J_K@Z.c)
 *     ?_from_integral@ETWConsumerTimeMode@Diagnostics@Microsoft@@SA?AV123@K@Z @ 0x18007B194 (-_from_integral@ETWConsumerTimeMode@Diagnostics@Microsoft@@SA-AV123@K@Z.c)
 */

__int64 Microsoft::Diagnostics::AsimovSyntheticEvent::CalculateTimestamp(void)
{
  char v1; // [rsp+30h] [rbp+8h] BYREF
  LARGE_INTEGER PerformanceCount; // [rsp+38h] [rbp+10h] BYREF
  _FILETIME SystemTimeAsFileTime; // [rsp+40h] [rbp+18h] BYREF

  if ( *Microsoft::Diagnostics::ETWConsumerTimeMode::_from_integral(
          (__int64)&v1,
          (unsigned int)Microsoft::Diagnostics::AsimovSyntheticEvent::m_allowTimeChangesToAffectEtwTimestamps) == 1
    || BYTE4(qword_1802D6910) )
  {
    GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
    return (__int64)SystemTimeAsFileTime;
  }
  else
  {
    PerformanceCount.QuadPart = 0LL;
    QueryPerformanceCounter(&PerformanceCount);
    return Microsoft::Diagnostics::LifetimeManager::CalculateTimestampFromRawTime(
             (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
             PerformanceCount.QuadPart);
  }
}
