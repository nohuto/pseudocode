/*
 * XREFs of IPsecInitS2STunnelInterfaceTable @ 0x1C01858B4
 * Callers:
 *     IPSecInitializeTunnelModule @ 0x1C0247D1C (IPSecInitializeTunnelModule.c)
 * Callees:
 *     WfpReportErrorIPSec @ 0x1C014BC9C (WfpReportErrorIPSec.c)
 *     WfpHashtableCreate @ 0x1C014C0DC (WfpHashtableCreate.c)
 *     WfpHashtableDestroy @ 0x1C014C174 (WfpHashtableDestroy.c)
 *     WfpCreateFastRWLock @ 0x1C014C9E8 (WfpCreateFastRWLock.c)
 */

__int64 IPsecInitS2STunnelInterfaceTable()
{
  __int64 FastRWLock; // rbx

  FastRWLock = WfpHashtableCreate();
  if ( FastRWLock )
    goto LABEL_5;
  FastRWLock = WfpCreateFastRWLock(gIPsecS2STunnelInterfaceTableLock);
  if ( FastRWLock )
  {
    WfpHashtableDestroy(&gIPsecS2STunnelInterfaceTable, 0LL);
LABEL_5:
    WfpReportErrorIPSec(FastRWLock, "IPsecInitS2STunnelInterfaceTable");
    return FastRWLock;
  }
  gIPsecS2STunnelInterfaceTableInit = 1;
  return FastRWLock;
}
