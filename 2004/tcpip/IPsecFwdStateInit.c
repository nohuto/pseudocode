/*
 * XREFs of IPsecFwdStateInit @ 0x1C0249BD4
 * Callers:
 *     IPSecInitAllModules @ 0x1C023B220 (IPSecInitAllModules.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C0080AD0 (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportErrorIPSec @ 0x1C014BC9C (WfpReportErrorIPSec.c)
 *     WfpCreateLookasideListSimple @ 0x1C014BDFC (WfpCreateLookasideListSimple.c)
 *     WfpHashtableCreate @ 0x1C014C0DC (WfpHashtableCreate.c)
 *     WfpCreateFastRWLock @ 0x1C014C9E8 (WfpCreateFastRWLock.c)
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
