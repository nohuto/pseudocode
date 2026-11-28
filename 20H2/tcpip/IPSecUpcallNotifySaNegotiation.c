/*
 * XREFs of IPSecUpcallNotifySaNegotiation @ 0x1C02514C0
 * Callers:
 *     IPSecInitiatorNegotiateSa @ 0x1C024CD94 (IPSecInitiatorNegotiateSa.c)
 * Callees:
 *     WfpFreeToNPagedLookAsideList @ 0x1C014C8F0 (WfpFreeToNPagedLookAsideList.c)
 *     WfpReportAppErrorAsNtStatus @ 0x1C014CAE4 (WfpReportAppErrorAsNtStatus.c)
 *     WfpReportErrorIPSec @ 0x1C014CAFC (WfpReportErrorIPSec.c)
 *     IPSecDeRefSa @ 0x1C023E448 (IPSecDeRefSa.c)
 *     IPSecRefOffloadParams @ 0x1C023F49C (IPSecRefOffloadParams.c)
 *     IPSecCreateNegotiationContext @ 0x1C024CD1C (IPSecCreateNegotiationContext.c)
 *     IPSecAllocateAndQueueWorkItem @ 0x1C024ED54 (IPSecAllocateAndQueueWorkItem.c)
 *     IPSecCanProcessUpcallAndRef @ 0x1C0250D94 (IPSecCanProcessUpcallAndRef.c)
 *     IPSecDerefOutstandingUpcall @ 0x1C0250E58 (IPSecDerefOutstandingUpcall.c)
 */

__int64 __fastcall IPSecUpcallNotifySaNegotiation(volatile signed __int32 *a1, __int64 a2, int a3, _OWORD *a4)
{
  volatile signed __int32 **v4; // rbx
  int v8; // r14d
  __int64 v9; // rcx
  __int64 v10; // rax
  int v11; // esi
  __int64 v12; // rax
  __int64 v13; // rdi
  volatile signed __int32 **v15; // [rsp+68h] [rbp+10h] BYREF

  v4 = 0LL;
  v15 = 0LL;
  v8 = 0;
  if ( IPSecCanProcessUpcallAndRef() )
  {
    v8 = 1;
    v11 = 1;
    v12 = IPSecCreateNegotiationContext(&v15);
    v4 = v15;
    v13 = v12;
    if ( v12 )
      goto LABEL_10;
    *v15 = a1;
    *((_DWORD *)v4 + 2) = a3;
    if ( a4 )
    {
      *((_OWORD *)v4 + 1) = *a4;
      *((_OWORD *)v4 + 2) = a4[1];
      *((_OWORD *)v4 + 3) = a4[2];
      *((_OWORD *)v4 + 4) = a4[3];
    }
    IPSecRefOffloadParams(5LL, a1);
    v10 = IPSecAllocateAndQueueWorkItem((__int64)IPSecProcessAsyncUpcallNotifySaNegotiation, (__int64)v4);
  }
  else
  {
    v10 = WfpReportAppErrorAsNtStatus(v9, (int)"IPSecUpcallNotifySaNegotiation", -1073741696);
  }
  v13 = v10;
  v11 = v8;
  if ( !v10 )
    return v13;
  if ( v8 )
    IPSecDeRefSa(5LL, v4);
LABEL_10:
  if ( v4 )
    WfpFreeToNPagedLookAsideList(&stru_1C0209400, (PVOID *)&v15);
  if ( v11 )
    IPSecDerefOutstandingUpcall();
  if ( v13 )
    WfpReportErrorIPSec(v13, "IPSecUpcallNotifySaNegotiation");
  return v13;
}
