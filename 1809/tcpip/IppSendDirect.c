/*
 * XREFs of IppSendDirect @ 0x1C00A7284
 * Callers:
 *     Ipv6pSendRouterSolicitationOnSubInterface @ 0x1C00A73B8 (Ipv6pSendRouterSolicitationOnSubInterface.c)
 *     Icmpv4SendRouterAdvertisementOnSubInterface @ 0x1C01A2658 (Icmpv4SendRouterAdvertisementOnSubInterface.c)
 *     Icmpv4SendRouterSolicitationOnSubInterface @ 0x1C01A2AC0 (Icmpv4SendRouterSolicitationOnSubInterface.c)
 *     Ipv6pSendRouterAdvertisementOnSubInterface @ 0x1C01A6CA0 (Ipv6pSendRouterAdvertisementOnSubInterface.c)
 * Callees:
 *     IppDereferenceNeighbor @ 0x1C0061C24 (IppDereferenceNeighbor.c)
 *     IppDereferenceLocalAddress @ 0x1C006211C (IppDereferenceLocalAddress.c)
 *     IppSendDatagramsCommon @ 0x1C0072780 (IppSendDatagramsCommon.c)
 *     IppFindOrCreateLocalUnspecifiedAddress @ 0x1C009FF2C (IppFindOrCreateLocalUnspecifiedAddress.c)
 *     IppFindOrCreateNeighborWithoutType @ 0x1C00A7218 (IppFindOrCreateNeighborWithoutType.c)
 *     memset @ 0x1C00E5B80 (memset.c)
 */

void IppSendDirect(__int64 *a1, __int64 a2, __int64 NeighborWithoutType, ...)
{
  __int64 v6; // rdi
  char v7; // r12
  char v8; // r15
  __int64 v9; // r13
  __int64 v10; // rbx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-D0h] BYREF
  _QWORD v12[34]; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v13; // [rsp+170h] [rbp+70h]
  __int64 v14; // [rsp+188h] [rbp+88h] BYREF
  va_list va; // [rsp+188h] [rbp+88h]
  __int64 v16; // [rsp+190h] [rbp+90h]
  __int64 v17; // [rsp+198h] [rbp+98h]
  __int64 v18; // [rsp+1A0h] [rbp+A0h]
  __int64 v19; // [rsp+1A8h] [rbp+A8h]
  __int64 v20; // [rsp+1B0h] [rbp+B0h]
  va_list va1; // [rsp+1B8h] [rbp+B8h] BYREF

  va_start(va1, NeighborWithoutType);
  va_start(va, NeighborWithoutType);
  v14 = va_arg(va1, _QWORD);
  v16 = va_arg(va1, _QWORD);
  v17 = va_arg(va1, _QWORD);
  v18 = va_arg(va1, _QWORD);
  v19 = va_arg(va1, _QWORD);
  v20 = va_arg(va1, _QWORD);
  v13 = *a1;
  v6 = v14;
  v7 = 0;
  v8 = 0;
  memset(v12, 0, 0xD8uLL);
  v9 = v16;
  if ( !NeighborWithoutType )
  {
    NeighborWithoutType = IppFindOrCreateNeighborWithoutType((volatile signed __int32 *)a1, a2, v16);
    if ( !NeighborWithoutType )
    {
      v10 = v20;
      goto LABEL_6;
    }
    v7 = 1;
  }
  v10 = v20;
  if ( v6 )
  {
LABEL_5:
    v12[2] = v18;
    LOWORD(v12[6]) = 2;
    v12[3] = &IppSendDirectSessionState;
    v12[21] = v13;
    v12[0] = v10;
    LOWORD(v12[7]) = v17;
    v12[5] = NeighborWithoutType;
    v12[16] = v6;
    v12[20] = v9;
    LOBYTE(v12[25]) = 1;
    IppSendDatagramsCommon(
      (unsigned __int16)v17,
      0,
      *(_QWORD *)(v13 + 40),
      *(_QWORD *)(*(_QWORD *)(v13 + 40) + 72LL * (unsigned __int16)v17 + 560),
      v12);
    v10 = 0LL;
    goto LABEL_6;
  }
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)a1 + 48, &LockHandle);
  while ( *((_DWORD *)a1 + 98) )
    ;
  *(_DWORD *)(v10 + 140) = IppFindOrCreateLocalUnspecifiedAddress(a1, (__int64 *)va);
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  v6 = v14;
  if ( *(int *)(v10 + 140) >= 0 )
  {
    v8 = 1;
    goto LABEL_5;
  }
LABEL_6:
  if ( v10 )
    NetioDereferenceNetBufferList(v10, 0LL);
  if ( v7 )
    IppDereferenceNeighbor(NeighborWithoutType);
  if ( v8 )
    IppDereferenceLocalAddress(v6);
}
