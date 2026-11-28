/*
 * XREFs of IPSecInitializeNsConnectionModule @ 0x1C0239870
 * Callers:
 *     IPSecInitAllModules @ 0x1C02391C4 (IPSecInitAllModules.c)
 * Callees:
 *     WfpCreateLookasideListSimple @ 0x1C00AAD14 (WfpCreateLookasideListSimple.c)
 *     WfpCreateFastRWLock @ 0x1C00AC024 (WfpCreateFastRWLock.c)
 *     WfpReportErrorIPSec @ 0x1C017632C (WfpReportErrorIPSec.c)
 *     IPSecCreateHashTable @ 0x1C0239A0C (IPSecCreateHashTable.c)
 */

__int64 __fastcall IPSecInitializeNsConnectionModule(_DWORD *a1)
{
  __int64 FastRWLock; // rbx

  FastRWLock = WfpCreateFastRWLock(&gNsConnDbLock);
  if ( FastRWLock
    || (WfpCreateLookasideListSimple(&gIPSecConnentryLookaside, 0x98uLL, 0x65736349u),
        *a1 = 1,
        word_1C020B210 = -2,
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
