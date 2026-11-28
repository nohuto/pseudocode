/*
 * XREFs of IPSecUpcallNotifySaExpiration @ 0x1C022C758
 * Callers:
 *     IPSecDriverInitiateDeleteSaPairFromInboundSa @ 0x1C021A6AC (IPSecDriverInitiateDeleteSaPairFromInboundSa.c)
 *     IPSecDriverInitiateExpireInboundSa @ 0x1C021A750 (IPSecDriverInitiateExpireInboundSa.c)
 * Callees:
 *     WfpReportAppErrorAsNtStatus @ 0x1C0143394 (WfpReportAppErrorAsNtStatus.c)
 *     WfpReportErrorIPSec @ 0x1C01433A8 (WfpReportErrorIPSec.c)
 *     IPSecDeRefSa @ 0x1C021A188 (IPSecDeRefSa.c)
 *     IPSecAllocateAndQueueWorkItem @ 0x1C022A22C (IPSecAllocateAndQueueWorkItem.c)
 *     IPSecRefOffloadParams @ 0x1C022B710 (IPSecRefOffloadParams.c)
 *     IPSecCanProcessUpcallAndRef @ 0x1C022C12C (IPSecCanProcessUpcallAndRef.c)
 *     IPSecDerefOutstandingUpcall @ 0x1C022C1CC (IPSecDerefOutstandingUpcall.c)
 */

__int64 __fastcall IPSecUpcallNotifySaExpiration(volatile signed __int32 *a1)
{
  __int64 v2; // rcx
  __int64 v3; // rbx
  __int64 result; // rax
  __int64 v5; // rcx
  volatile signed __int32 *v6; // [rsp+40h] [rbp+8h] BYREF

  v6 = a1;
  if ( IPSecCanProcessUpcallAndRef() )
  {
    IPSecRefOffloadParams(6LL, a1);
    result = IPSecAllocateAndQueueWorkItem((__int64)IPSecProcessAsyncUpcallNotifySaExpiration, (__int64)a1);
    v3 = result;
    if ( !result )
      return result;
    IPSecDeRefSa(v5, &v6);
    IPSecDerefOutstandingUpcall();
  }
  else
  {
    v3 = WfpReportAppErrorAsNtStatus(v2, (int)"IPSecUpcallNotifySaExpiration", -1073741696);
  }
  if ( v3 )
    WfpReportErrorIPSec(v3, "IPSecUpcallNotifySaExpiration");
  return v3;
}
