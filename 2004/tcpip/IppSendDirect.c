/*
 * XREFs of IppSendDirect @ 0x1C005AF9C
 * Callers:
 *     Ipv6pSendNeighborSolicitation @ 0x1C005AE10 (Ipv6pSendNeighborSolicitation.c)
 *     Ipv6pSendRouterSolicitationOnSubInterface @ 0x1C0087924 (Ipv6pSendRouterSolicitationOnSubInterface.c)
 *     Ipv6pSendNeighborAdvertisement @ 0x1C0092BF0 (Ipv6pSendNeighborAdvertisement.c)
 *     Icmpv4SendRouterAdvertisementOnSubInterface @ 0x1C018B5FC (Icmpv4SendRouterAdvertisementOnSubInterface.c)
 *     Icmpv4SendRouterSolicitationOnSubInterface @ 0x1C018BA80 (Icmpv4SendRouterSolicitationOnSubInterface.c)
 *     Ipv6pSendRouterAdvertisementOnSubInterface @ 0x1C0194688 (Ipv6pSendRouterAdvertisementOnSubInterface.c)
 * Callees:
 *     IppSendDatagramsCommon @ 0x1C00349F0 (IppSendDatagramsCommon.c)
 *     IppDereferenceLocalAddress @ 0x1C0055B90 (IppDereferenceLocalAddress.c)
 *     IppDereferenceNeighbor @ 0x1C0058340 (IppDereferenceNeighbor.c)
 *     IppFindOrCreateLocalUnspecifiedAddress @ 0x1C008EC54 (IppFindOrCreateLocalUnspecifiedAddress.c)
 *     IppFindOrCreateNeighborWithoutType @ 0x1C00937B0 (IppFindOrCreateNeighborWithoutType.c)
 *     memset @ 0x1C00A0340 (memset.c)
 */

void __fastcall IppSendDirect(
        KSPIN_LOCK *a1,
        __int64 a2,
        __int64 NeighborWithoutType,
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
  __int64 v15; // r13
  __int64 v16; // rbx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-D0h] BYREF
  _QWORD v18[32]; // [rsp+50h] [rbp-B0h] BYREF
  KSPIN_LOCK v19; // [rsp+160h] [rbp+60h]
  __int64 v20; // [rsp+178h] [rbp+78h] BYREF

  v20 = a4;
  v19 = *a1;
  v12 = a4;
  v13 = 0;
  v14 = 0;
  memset(v18, 0, 0xC8uLL);
  v15 = a5;
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( !NeighborWithoutType )
  {
    NeighborWithoutType = IppFindOrCreateNeighborWithoutType(a1, a2, a5);
    if ( !NeighborWithoutType )
    {
      v16 = a9;
      goto LABEL_4;
    }
    v13 = 1;
  }
  v16 = a9;
  if ( v12 )
  {
LABEL_3:
    v18[2] = a7;
    LOWORD(v18[6]) = 2;
    v18[3] = &IppSendDirectSessionState;
    LOWORD(v18[7]) = a6;
    v18[19] = v19;
    v18[0] = v16;
    v18[5] = NeighborWithoutType;
    v18[14] = v12;
    v18[18] = v15;
    LOBYTE(v18[23]) = 1;
    IppSendDatagramsCommon(
      0LL,
      0,
      *(_QWORD *)(v19 + 40),
      *(_QWORD *)(((unsigned __int64)a6 << 6) + *(_QWORD *)(v19 + 40) + 544),
      v18);
    v16 = 0LL;
    goto LABEL_4;
  }
  KeAcquireInStackQueuedSpinLock(a1 + 49, &LockHandle);
  while ( *((_DWORD *)a1 + 100) )
    ;
  *(_DWORD *)(v16 + 140) = IppFindOrCreateLocalUnspecifiedAddress(a1, &v20);
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  v12 = v20;
  if ( *(int *)(v16 + 140) >= 0 )
  {
    v14 = 1;
    goto LABEL_3;
  }
LABEL_4:
  if ( v16 )
    NetioDereferenceNetBufferList(v16, 0LL);
  if ( v13 )
    IppDereferenceNeighbor(NeighborWithoutType);
  if ( v14 )
    IppDereferenceLocalAddress(v12);
}
