/*
 * XREFs of NtfsRepairInitialize @ 0x1C002B908
 * Callers:
 *     DriverEntry @ 0x1C0232BAC (DriverEntry.c)
 * Callees:
 *     memset @ 0x1C002D340 (memset.c)
 */

__int64 NtfsRepairInitialize()
{
  __int64 result; // rax

  KeInitializeGuardedMutex(&NtfsRepairEventCounterMutex);
  NtfsRepairBlockedEventCount = 0;
  NtfsRepairTotalEventCount = 0;
  NtfsRepairThreadCount = 0;
  memset(&NtfsRepairStatistics, 0, 0x7CuLL);
  memset(&NtfsRepairBlockedEventVerbCount, 0, 0x50uLL);
  result = -1LL;
  NtfsRepairEventCounters = -1LL;
  dword_1C0086768 = -1;
  return result;
}
