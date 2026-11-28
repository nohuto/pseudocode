/*
 * XREFs of IPsecInitS2STunnelInterfaceTable @ 0x1C00BA1FC
 * Callers:
 *     IPSecInitializeTunnelModule @ 0x1C0235E4C (IPSecInitializeTunnelModule.c)
 * Callees:
 *     WfpHashtableCreate @ 0x1C00BB230 (WfpHashtableCreate.c)
 *     WfpCreateFastRWLock @ 0x1C00BB630 (WfpCreateFastRWLock.c)
 *     WfpReportErrorIPSec @ 0x1C0174ECC (WfpReportErrorIPSec.c)
 *     WfpHashtableDestroy @ 0x1C017518C (WfpHashtableDestroy.c)
 */

__int64 IPsecInitS2STunnelInterfaceTable()
{
  __int64 FastRWLock; // rbx

  FastRWLock = WfpHashtableCreate(&gIPsecS2STunnelInterfaceTable);
  if ( FastRWLock )
    goto LABEL_6;
  FastRWLock = WfpCreateFastRWLock(&gIPsecS2STunnelInterfaceTableLock);
  if ( FastRWLock )
  {
    WfpHashtableDestroy(&gIPsecS2STunnelInterfaceTable);
LABEL_6:
    WfpReportErrorIPSec(FastRWLock, "IPsecInitS2STunnelInterfaceTable");
    return FastRWLock;
  }
  gIPsecS2STunnelInterfaceTableInit = 1;
  return FastRWLock;
}
