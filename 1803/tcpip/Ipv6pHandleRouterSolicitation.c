/*
 * XREFs of Ipv6pHandleRouterSolicitation @ 0x1C0183B30
 * Callers:
 *     Icmpv6ReceiveDatagrams @ 0x1C0035420 (Icmpv6ReceiveDatagrams.c)
 * Callees:
 *     IppFragmentPackets @ 0x1C0015650 (IppFragmentPackets.c)
 *     NetioAdvanceNetBuffer @ 0x1C0032C38 (NetioAdvanceNetBuffer.c)
 *     NetioRetreatNetBuffer @ 0x1C0032C74 (NetioRetreatNetBuffer.c)
 *     IppDereferenceLocalAddress @ 0x1C0032CA8 (IppDereferenceLocalAddress.c)
 *     IN6_IS_ADDR_UNSPECIFIED @ 0x1C0033114 (IN6_IS_ADDR_UNSPECIFIED.c)
 *     IppDereferenceNeighbor @ 0x1C00339B8 (IppDereferenceNeighbor.c)
 *     IppUpdateNeighbor @ 0x1C0034EEC (IppUpdateNeighbor.c)
 *     IppTimerUpdateNextExpirationTick @ 0x1C007844C (IppTimerUpdateNextExpirationTick.c)
 *     IppFindLinkLocalUnicastAddress @ 0x1C0087EC4 (IppFindLinkLocalUnicastAddress.c)
 *     IppFindOrCreateNeighborUnderLock @ 0x1C008D7D4 (IppFindOrCreateNeighborUnderLock.c)
 *     __security_check_cookie @ 0x1C0094880 (__security_check_cookie.c)
 *     IppTraceNeighborDiscovery @ 0x1C0158814 (IppTraceNeighborDiscovery.c)
 *     Ipv6pSendRouterAdvertisementOnSubInterface @ 0x1C0184880 (Ipv6pSendRouterAdvertisementOnSubInterface.c)
 *     Ipv6pParseTlvOption @ 0x1C018B5CC (Ipv6pParseTlvOption.c)
 */

char __fastcall Ipv6pHandleRouterSolicitation(__int64 a1, __int64 a2, _DWORD *a3)
{
  __int64 v3; // rax
  __int64 v5; // r13
  struct _NET_BUFFER *v7; // r12
  __int64 v8; // rdi
  unsigned __int8 v9; // bl
  _LIST_ENTRY *v10; // rax
  __int64 v11; // rax
  __int64 v12; // rax
  unsigned int v13; // r15d
  __int64 v14; // rcx
  unsigned __int16 v15; // bx
  int v16; // eax
  unsigned __int16 v17; // bx
  int v18; // ebx
  __int128 *v19; // r12
  const UCHAR *v20; // rsi
  _LIST_ENTRY **NeighborUnderLock; // rax
  __int64 v22; // rbx
  __int64 v23; // rdx
  unsigned __int64 v24; // rcx
  __int64 LinkLocalUnicastAddress; // rbx
  char v27; // [rsp+30h] [rbp-69h] BYREF
  unsigned __int8 v28; // [rsp+31h] [rbp-68h]
  unsigned __int16 v29; // [rsp+34h] [rbp-65h] BYREF
  int v30; // [rsp+38h] [rbp-61h]
  const UCHAR *DataBuffer; // [rsp+40h] [rbp-59h]
  _LIST_ENTRY *v32; // [rsp+48h] [rbp-51h]
  _QWORD *updated; // [rsp+50h] [rbp-49h]
  IN6_ADDR *a; // [rsp+58h] [rbp-41h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+60h] [rbp-39h] BYREF
  struct _KLOCK_QUEUE_HANDLE v36; // [rsp+78h] [rbp-21h] BYREF
  _BYTE Storage[32]; // [rsp+90h] [rbp-9h] BYREF

  v3 = *(_QWORD *)(a2 + 8);
  v5 = *(_QWORD *)(a2 + 208);
  DataBuffer = 0LL;
  v7 = *(struct _NET_BUFFER **)(v3 + 8);
  v8 = *(_QWORD *)(v5 + 8);
  a = *(IN6_ADDR **)(a2 + 24);
  v9 = *(_BYTE *)(*(_QWORD *)(v8 + 40) + 10LL);
  updated = 0LL;
  v10 = *(_LIST_ENTRY **)(a2 + 216);
  *a3 = 28;
  v32 = v10;
  v11 = *(_QWORD *)(a2 + 272);
  v28 = v9;
  if ( *(_BYTE *)(v11 + 7) != 0xFF )
  {
    v12 = *(_QWORD *)(a2 + 8);
    *(_DWORD *)(v12 + 140) = -1073741285;
    *a3 = 17;
    return v12;
  }
  if ( *(_BYTE *)(a1 + 1) )
  {
    v12 = *(_QWORD *)(a2 + 8);
    *(_DWORD *)(v12 + 140) = -1073741285;
    *a3 = 18;
    return v12;
  }
  v30 = 8;
  NetioAdvanceNetBuffer(v7, 8u);
  v13 = 1;
  while ( (unsigned __int8)Ipv6pParseTlvOption(v7, &v27, &v29) )
  {
    if ( v27 == 1 && (*(_DWORD *)(*(_QWORD *)(v8 + 40) + 36LL) & 0x210) == 0x10 )
    {
      v14 = v9;
      v15 = v29;
      if ( v29 != v14 + 2 )
      {
        *a3 = 21;
        break;
      }
      NetioAdvanceNetBuffer(v7, 2u);
      HIWORD(v16) = HIWORD(v30);
      v17 = v15 - 2;
      LOWORD(v16) = v30 + 2;
      v30 = v16;
      v29 = v17;
      DataBuffer = (const UCHAR *)NdisGetDataBuffer(v7, v17, Storage, 1u, 0);
    }
    else
    {
      v17 = v29;
    }
    NetioAdvanceNetBuffer(v7, v17);
    LOWORD(v30) = v17 + v30;
    v9 = v28;
  }
  v18 = (unsigned __int16)v30;
  NetioRetreatNetBuffer(v7, (unsigned __int16)v30, 0);
  if ( v7->DataLength != v18 )
  {
    if ( *a3 == 28 )
      *a3 = 27;
    goto LABEL_17;
  }
  v19 = (__int128 *)a;
  if ( IN6_IS_ADDR_UNSPECIFIED(a) && (DataBuffer || (*(_DWORD *)(*(_QWORD *)(v8 + 40) + 36LL) & 2) == 0) )
  {
    *a3 = 10;
LABEL_17:
    v12 = *(_QWORD *)(a2 + 8);
    *(_DWORD *)(v12 + 140) = -1073741285;
    return v12;
  }
  if ( dword_1C01E9F14 < 0 )
    IppTraceNeighborDiscovery(v8, v19, **(__int128 ***)(v5 + 16), 16);
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v8 + 384), &LockHandle);
  while ( *(_DWORD *)(v8 + 392) )
    ;
  if ( (*(_BYTE *)(v8 + 400) & 2) != 0 )
  {
    if ( !IN6_IS_ADDR_UNSPECIFIED((const IN6_ADDR *)v19) )
    {
      v20 = DataBuffer;
      if ( DataBuffer )
      {
        KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v8 + 288), &v36);
        while ( *(_DWORD *)(v8 + 296) )
          ;
        NeighborUnderLock = IppFindOrCreateNeighborUnderLock(v8, v32, v19, 1u);
        v22 = (__int64)NeighborUnderLock;
        if ( NeighborUnderLock )
        {
          updated = (_QWORD *)IppUpdateNeighbor((__int64)NeighborUnderLock, v20, 0, 0, 0);
          IppDereferenceNeighbor(v22);
        }
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&v36);
      }
    }
    if ( (*(_DWORD *)(*(_QWORD *)(v8 + 40) + 36LL) & 2) != 0 )
    {
      v23 = (MEMORY[0xFFFFF78000000008] / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
      v24 = (v23 + ((MEMORY[0xFFFFF78000000008] / 0x2710uLL - v23) >> 1)) >> 8;
      *(_DWORD *)(v8 + 484) = v24 + 1;
      if ( (_DWORD)v24 == -1 )
        *(_DWORD *)(v8 + 484) = 1;
      else
        v13 = v24 + 1;
      IppTimerUpdateNextExpirationTick(v24, v13);
      KeReleaseInStackQueuedSpinLock(&LockHandle);
    }
    else
    {
      if ( *(_DWORD *)(v5 + 24) == 1 && (*(_DWORD *)(*(_QWORD *)(v5 + 16) + 8LL) & 0xF0000000) == 0x20000000 )
        LinkLocalUnicastAddress = v5;
      else
        LinkLocalUnicastAddress = IppFindLinkLocalUnicastAddress(v8);
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      if ( LinkLocalUnicastAddress )
      {
        Ipv6pSendRouterAdvertisementOnSubInterface(v32, LinkLocalUnicastAddress, v19);
        if ( LinkLocalUnicastAddress != v5 )
          IppDereferenceLocalAddress(LinkLocalUnicastAddress);
      }
    }
    *(_DWORD *)(*(_QWORD *)(a2 + 8) + 140LL) = 0;
    LOBYTE(v12) = (_BYTE)updated;
    if ( updated )
      LOBYTE(v12) = IppFragmentPackets((__int64)&Ipv6Global, updated);
  }
  else
  {
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    v12 = *(_QWORD *)(a2 + 8);
    *(_DWORD *)(v12 + 140) = 0;
  }
  return v12;
}
