/*
 * XREFs of IPSecInitializePacketProcessingModule @ 0x1C00B4FE0
 * Callers:
 *     IPSecInitAllModules @ 0x1C02351C4 (IPSecInitAllModules.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C009AC4C (WfpReportSysErrorAsNtStatus.c)
 *     IPsecInitializePerProcPacketQueuesList @ 0x1C00B5074 (IPsecInitializePerProcPacketQueuesList.c)
 *     WfpReportErrorIPSec @ 0x1C0174ECC (WfpReportErrorIPSec.c)
 *     IPSecShutdownPacketProcessingModule @ 0x1C0197A60 (IPSecShutdownPacketProcessingModule.c)
 */

__int64 IPSecInitializePacketProcessingModule()
{
  __int64 v0; // rcx
  __int64 v1; // rax
  __int64 v2; // rbx

  ExInitializeNPagedLookasideList(&Lookaside, 0LL, 0LL, 0x200u, 0x18uLL, 0x64727049u, 0);
  gIPSecRecvBatchingCtxLookasideInit = 1;
  gRecvBatchStackBlock = (PRKMUTEX)NetioAllocateAndInitializeStackBlock(0LL, 1701990473LL);
  if ( gRecvBatchStackBlock )
    v1 = IPsecInitializePerProcPacketQueuesList();
  else
    v1 = WfpReportSysErrorAsNtStatus(v0, (int)"NetioAllocateAndInitializeStackBlock", -1073741801);
  v2 = v1;
  if ( v1 )
  {
    IPSecShutdownPacketProcessingModule();
    WfpReportErrorIPSec(v2, "IPSecInitializePacketProcessingModule");
  }
  return v2;
}
