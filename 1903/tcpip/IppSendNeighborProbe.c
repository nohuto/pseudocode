/*
 * XREFs of IppSendNeighborProbe @ 0x1C00851C0
 * Callers:
 *     IppDetectGatewayReachability @ 0x1C00931AC (IppDetectGatewayReachability.c)
 * Callees:
 *     RtlAcquireReadLock @ 0x1C007EA84 (RtlAcquireReadLock.c)
 *     IppSendNeighborSolicitation @ 0x1C008A4DC (IppSendNeighborSolicitation.c)
 *     IppFindBestSourceAddressOnInterface @ 0x1C0091A60 (IppFindBestSourceAddressOnInterface.c)
 */

void __fastcall IppSendNeighborProbe(__int64 a1)
{
  char v2; // dl
  __int64 BestSourceAddressOnInterface; // rax
  KIRQL NewIrql; // [rsp+30h] [rbp+8h] BYREF

  RtlAcquireReadLock((volatile signed __int32 *)(*(_QWORD *)(a1 + 8) + 288LL), &NewIrql);
  v2 = *(_BYTE *)(a1 + 69);
  _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(a1 + 8) + 296LL));
  if ( (v2 & 8) != 0 )
  {
    KeLowerIrql(NewIrql);
    BestSourceAddressOnInterface = IppFindBestSourceAddressOnInterface(*(_QWORD *)(a1 + 8), (void *)(a1 + 136), 0LL);
    if ( BestSourceAddressOnInterface )
      IppSendNeighborSolicitation(0LL, a1, BestSourceAddressOnInterface);
  }
  else
  {
    KeLowerIrql(NewIrql);
  }
}
