/*
 * XREFs of IPSecInitializeNsConnectionModule @ 0x1C02440C0
 * Callers:
 *     IPSecInitAllModules @ 0x1C023B220 (IPSecInitAllModules.c)
 * Callees:
 *     WfpReportErrorIPSec @ 0x1C014BC9C (WfpReportErrorIPSec.c)
 *     WfpCreateLookasideListSimple @ 0x1C014BDFC (WfpCreateLookasideListSimple.c)
 *     WfpCreateFastRWLock @ 0x1C014C9E8 (WfpCreateFastRWLock.c)
 *     IPSecCreateHashTable @ 0x1C02461E0 (IPSecCreateHashTable.c)
 */

__int64 __fastcall IPSecInitializeNsConnectionModule(_DWORD *a1)
{
  __int64 FastRWLock; // rbx

  FastRWLock = WfpCreateFastRWLock(&gNsConnDbLock);
  if ( FastRWLock
    || (WfpCreateLookasideListSimple(&gIPSecConnentryLookaside, 0x98uLL, 0x65736349u),
        *a1 = 1,
        word_1C020A7C0 = -2,
        (FastRWLock = IPSecCreateHashTable(
                        0LL,
                        IPSecNsConnWireInfoHashCalculationCallback,
                        IPSecNsConnWireInfoLookupComparisonCallback,
                        &IPSecNsConnectionWireInfoHashTable)) != 0)
    || (FastRWLock = IPSecCreateHashTable(
                       1LL,
                       IPSecNsConnHostInfoHashCalculationCallback,
                       IPSecNsConnHostInfoLookupComparisonCallback,
                       &IPSecNsConnectionHostInfoHashTable)) != 0 )
  {
    WfpReportErrorIPSec(FastRWLock, "IPSecInitializeNsConnectionModule");
  }
  return FastRWLock;
}
