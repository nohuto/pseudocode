/*
 * XREFs of IppSendDirect @ 0x1C00333E0
 * Callers:
 *     Ipv6pSendNeighborAdvertisement @ 0x1C00331E0 (Ipv6pSendNeighborAdvertisement.c)
 *     Ipv6pSendNeighborSolicitation @ 0x1C00794A0 (Ipv6pSendNeighborSolicitation.c)
 *     Ipv6pSendRouterSolicitationOnSubInterface @ 0x1C007FED0 (Ipv6pSendRouterSolicitationOnSubInterface.c)
 *     Icmpv4SendRouterAdvertisementOnSubInterface @ 0x1C017CA58 (Icmpv4SendRouterAdvertisementOnSubInterface.c)
 *     Icmpv4SendRouterSolicitationOnSubInterface @ 0x1C017CEA4 (Icmpv4SendRouterSolicitationOnSubInterface.c)
 *     Ipv6pSendRouterAdvertisementOnSubInterface @ 0x1C0184880 (Ipv6pSendRouterAdvertisementOnSubInterface.c)
 * Callees:
 *     IppSendDatagramsCommon @ 0x1C0012310 (IppSendDatagramsCommon.c)
 *     IppDereferenceLocalAddress @ 0x1C0032CA8 (IppDereferenceLocalAddress.c)
 *     IppFindOrCreateNeighborWithoutTypeAtDpc @ 0x1C0033590 (IppFindOrCreateNeighborWithoutTypeAtDpc.c)
 *     IppDereferenceNeighbor @ 0x1C00339B8 (IppDereferenceNeighbor.c)
 *     IppFindOrCreateLocalUnspecifiedAddress @ 0x1C0087564 (IppFindOrCreateLocalUnspecifiedAddress.c)
 *     memset @ 0x1C0095440 (memset.c)
 */

void __fastcall IppSendDirect(
        KSPIN_LOCK *a1,
        __int64 a2,
        __int64 NeighborWithoutTypeAtDpc,
        __int64 a4,
        __int64 a5,
        unsigned __int16 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9)
{
  __int64 v12; // rdi
  char v13; // r12
  char v14; // r15
  KIRQL v15; // bl
  __int64 v16; // rbx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-D0h] BYREF
  _QWORD v18[34]; // [rsp+50h] [rbp-B0h] BYREF
  KSPIN_LOCK v19; // [rsp+170h] [rbp+70h]
  __int64 v20; // [rsp+188h] [rbp+88h] BYREF

  v20 = a4;
  v19 = *a1;
  v12 = a4;
  v13 = 0;
  v14 = 0;
  memset(v18, 0, 0xD8uLL);
  if ( !NeighborWithoutTypeAtDpc )
  {
    v15 = KfRaiseIrql(2u);
    NeighborWithoutTypeAtDpc = IppFindOrCreateNeighborWithoutTypeAtDpc(a1, a2, a5);
    KeLowerIrql(v15);
    if ( !NeighborWithoutTypeAtDpc )
    {
      v16 = a9;
      goto LABEL_6;
    }
    v13 = 1;
  }
  v16 = a9;
  if ( v12 )
  {
LABEL_5:
    v18[2] = a7;
    LOWORD(v18[6]) = 2;
    v18[3] = &IppSendDirectSessionState;
    v18[20] = a5;
    LOWORD(v18[7]) = a6;
    v18[21] = v19;
    v18[0] = v16;
    v18[5] = NeighborWithoutTypeAtDpc;
    v18[16] = v12;
    LOBYTE(v18[25]) = 1;
    IppSendDatagramsCommon(
      0LL,
      0,
      *(_QWORD *)(v19 + 40),
      *(_QWORD *)(((unsigned __int64)a6 << 6) + *(_QWORD *)(v19 + 40) + 560),
      v18);
    v16 = 0LL;
    goto LABEL_6;
  }
  KeAcquireInStackQueuedSpinLock(a1 + 48, &LockHandle);
  while ( *((_DWORD *)a1 + 98) )
    ;
  *(_DWORD *)(v16 + 140) = IppFindOrCreateLocalUnspecifiedAddress(a1, &v20);
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  v12 = v20;
  if ( *(int *)(v16 + 140) >= 0 )
  {
    v14 = 1;
    goto LABEL_5;
  }
LABEL_6:
  if ( v16 )
    NetioDereferenceNetBufferList(v16, 0LL);
  if ( v13 )
    IppDereferenceNeighbor(NeighborWithoutTypeAtDpc);
  if ( v14 )
    IppDereferenceLocalAddress(v12);
}
