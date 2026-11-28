/*
 * XREFs of IPsecFwdStateInit @ 0x1C0227340
 * Callers:
 *     IPSecInitAllModules @ 0x1C0218FD0 (IPSecInitAllModules.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C0079B14 (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportErrorIPSec @ 0x1C01433A8 (WfpReportErrorIPSec.c)
 *     WfpCreateLookasideListSimple @ 0x1C0143500 (WfpCreateLookasideListSimple.c)
 *     WfpHashtableCreate @ 0x1C01437D4 (WfpHashtableCreate.c)
 *     WfpCreateFastRWLock @ 0x1C014405C (WfpCreateFastRWLock.c)
 */

__int64 IPsecFwdStateInit()
{
  __int64 FastRWLock; // rbx
  NTSTATUS v1; // eax
  __int64 v2; // rcx

  FastRWLock = WfpHashtableCreate();
  if ( FastRWLock
    || (gIPsecFwdStateTableInit = 1,
        (FastRWLock = WfpCreateFastRWLock((PNDIS_RW_LOCK_EX *)&gIPsecFwdStateTableLock)) != 0)
    || (WfpCreateLookasideListSimple(&gIPsecFwdStateLookaside, 0x140uLL, 0x73776649u),
        gEtwResourceFlowLogHandle = 0LL,
        gIPsecFwdStateLookasideInit = 1,
        (v1 = EtwRegister(&MS_BFE_FLOW_Operational, 0LL, 0LL, &gEtwResourceFlowLogHandle)) != 0)
    && (FastRWLock = WfpReportSysErrorAsNtStatus(v2, (int)"EtwRegister", v1)) != 0 )
  {
    WfpReportErrorIPSec(FastRWLock, "IPsecFwdStateInit");
  }
  return FastRWLock;
}
