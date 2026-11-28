/*
 * XREFs of IppSendDirect @ 0x1C0093B70
 * Callers:
 *     Ipv6pSendRouterSolicitationOnSubInterface @ 0x1C0093A3C (Ipv6pSendRouterSolicitationOnSubInterface.c)
 *     Icmpv4SendRouterAdvertisementOnSubInterface @ 0x1C01A4124 (Icmpv4SendRouterAdvertisementOnSubInterface.c)
 *     Icmpv4SendRouterSolicitationOnSubInterface @ 0x1C01A458C (Icmpv4SendRouterSolicitationOnSubInterface.c)
 *     Ipv6pSendRouterAdvertisementOnSubInterface @ 0x1C01A89F4 (Ipv6pSendRouterAdvertisementOnSubInterface.c)
 * Callees:
 *     IppSendDatagramsCommon @ 0x1C001D470 (IppSendDatagramsCommon.c)
 *     IppDereferenceNeighbor @ 0x1C007ADF4 (IppDereferenceNeighbor.c)
 *     IppDereferenceLocalAddress @ 0x1C007CB4C (IppDereferenceLocalAddress.c)
 *     IppFindOrCreateNeighborWithoutType @ 0x1C0093CB8 (IppFindOrCreateNeighborWithoutType.c)
 *     IppFindOrCreateLocalUnspecifiedAddress @ 0x1C009C464 (IppFindOrCreateLocalUnspecifiedAddress.c)
 *     memset @ 0x1C00D4AC0 (memset.c)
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
  __int64 v15; // rcx
  __int64 v16; // r13
  __int64 v17; // rbx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-D0h] BYREF
  _QWORD v19[34]; // [rsp+50h] [rbp-B0h] BYREF
  KSPIN_LOCK v20; // [rsp+170h] [rbp+70h]
  __int64 v21; // [rsp+188h] [rbp+88h] BYREF

  v21 = a4;
  v20 = *a1;
  v12 = a4;
  v13 = 0;
  v14 = 0;
  memset(v19, 0, 0xD8uLL);
  v16 = a5;
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( !NeighborWithoutType )
  {
    NeighborWithoutType = IppFindOrCreateNeighborWithoutType(a1, a2, a5);
    if ( !NeighborWithoutType )
    {
      v17 = a9;
      goto LABEL_6;
    }
    v13 = 1;
  }
  v17 = a9;
  if ( v12 )
  {
LABEL_5:
    v19[2] = a7;
    LOWORD(v19[6]) = 2;
    v19[3] = &IppSendDirectSessionState;
    LOWORD(v19[7]) = a6;
    v19[21] = v20;
    v19[0] = v17;
    v19[5] = NeighborWithoutType;
    v19[16] = v12;
    v19[20] = v16;
    LOBYTE(v19[25]) = 1;
    IppSendDatagramsCommon(
      v15,
      0,
      *(_QWORD *)(v20 + 40),
      *(_QWORD *)(((unsigned __int64)a6 << 6) + *(_QWORD *)(v20 + 40) + 544),
      v19);
    v17 = 0LL;
    goto LABEL_6;
  }
  KeAcquireInStackQueuedSpinLock(a1 + 48, &LockHandle);
  while ( *((_DWORD *)a1 + 98) )
    ;
  *(_DWORD *)(v17 + 140) = IppFindOrCreateLocalUnspecifiedAddress(a1, &v21);
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  v12 = v21;
  if ( *(int *)(v17 + 140) >= 0 )
  {
    v14 = 1;
    goto LABEL_5;
  }
LABEL_6:
  if ( v17 )
    NetioDereferenceNetBufferList(v17, 0LL);
  if ( v13 )
    IppDereferenceNeighbor(NeighborWithoutType);
  if ( v14 )
    IppDereferenceLocalAddress(v12);
}
