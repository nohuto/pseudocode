/*
 * XREFs of IPsecInitS2STunnelInterfaceTable @ 0x1C00AABEC
 * Callers:
 *     IPSecInitializeTunnelModule @ 0x1C0239E4C (IPSecInitializeTunnelModule.c)
 * Callees:
 *     WfpHashtableCreate @ 0x1C00ABC5C (WfpHashtableCreate.c)
 *     WfpCreateFastRWLock @ 0x1C00AC024 (WfpCreateFastRWLock.c)
 *     WfpReportErrorIPSec @ 0x1C017632C (WfpReportErrorIPSec.c)
 *     WfpHashtableDestroy @ 0x1C01765EC (WfpHashtableDestroy.c)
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
