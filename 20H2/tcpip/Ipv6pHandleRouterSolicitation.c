/*
 * XREFs of Ipv6pHandleRouterSolicitation @ 0x1C0194698
 * Callers:
 *     Icmpv6ReceiveDatagrams @ 0x1C00775E0 (Icmpv6ReceiveDatagrams.c)
 * Callees:
 *     IN6_IS_ADDR_UNSPECIFIED @ 0x1C002C63C (IN6_IS_ADDR_UNSPECIFIED.c)
 *     NetioAdvanceNetBuffer @ 0x1C003AAA0 (NetioAdvanceNetBuffer.c)
 *     NetioRetreatNetBuffer @ 0x1C003B9C4 (NetioRetreatNetBuffer.c)
 *     IppFragmentPackets @ 0x1C00432A0 (IppFragmentPackets.c)
 *     IppDereferenceLocalAddress @ 0x1C007480C (IppDereferenceLocalAddress.c)
 *     IppDereferenceNeighbor @ 0x1C0077168 (IppDereferenceNeighbor.c)
 *     IppUpdateNeighbor @ 0x1C00788A0 (IppUpdateNeighbor.c)
 *     IppFindOrCreateNeighborUnderLock @ 0x1C0079F60 (IppFindOrCreateNeighborUnderLock.c)
 *     IppTimerUpdateNextExpirationTick @ 0x1C0086294 (IppTimerUpdateNextExpirationTick.c)
 *     IppFindLinkLocalUnicastAddress @ 0x1C00963BC (IppFindLinkLocalUnicastAddress.c)
 *     __security_check_cookie @ 0x1C00A4E90 (__security_check_cookie.c)
 *     IppTraceNeighborDiscovery @ 0x1C01631AC (IppTraceNeighborDiscovery.c)
 *     Ipv6pSendRouterAdvertisementOnSubInterface @ 0x1C01953F8 (Ipv6pSendRouterAdvertisementOnSubInterface.c)
 */

char __fastcall Ipv6pHandleRouterSolicitation(__int64 a1, __int64 a2, _DWORD *a3)
{
  __int64 v4; // r15
  _QWORD *updated; // r13
  IN6_ADDR *v6; // r12
  struct _NET_BUFFER *v8; // r8
  __int64 v9; // rdi
  unsigned __int8 v10; // al
  _LIST_ENTRY *v11; // rax
  bool v12; // zf
  unsigned int v13; // r14d
  __int64 v14; // rax
  __int64 v15; // r8
  int NdLinkLayerOptionAddress; // eax
  _LIST_ENTRY **NeighborUnderLock; // rax
  __int64 v18; // rsi
  __int64 v19; // rdx
  unsigned __int64 v20; // rcx
  __int64 LinkLocalUnicastAddress; // rdi
  unsigned __int8 v23; // [rsp+30h] [rbp-59h]
  const UCHAR *v24; // [rsp+38h] [rbp-51h] BYREF
  struct _NET_BUFFER *v25; // [rsp+40h] [rbp-49h]
  _LIST_ENTRY *v26; // [rsp+48h] [rbp-41h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+50h] [rbp-39h] BYREF
  struct _KLOCK_QUEUE_HANDLE v28; // [rsp+68h] [rbp-21h] BYREF
  _BYTE v29[32]; // [rsp+80h] [rbp-9h] BYREF

  v4 = *(_QWORD *)(a2 + 208);
  updated = 0LL;
  v6 = *(IN6_ADDR **)(a2 + 24);
  v8 = *(struct _NET_BUFFER **)(*(_QWORD *)(a2 + 8) + 8LL);
  v9 = *(_QWORD *)(v4 + 8);
  v25 = v8;
  v10 = *(_BYTE *)(*(_QWORD *)(v9 + 48) + 10LL);
  v24 = 0LL;
  v23 = v10;
  *(_QWORD *)&LockHandle.OldIrql = 0LL;
  *(_QWORD *)&v28.OldIrql = 0LL;
  v11 = *(_LIST_ENTRY **)(a2 + 216);
  *a3 = 43;
  v12 = (*(_BYTE *)(a2 + 176) & 8) == 0;
  LockHandle.LockQueue = 0LL;
  v26 = v11;
  v28.LockQueue = 0LL;
  if ( !v12 || (v13 = 1, (*(_BYTE *)(a2 + 179) & 1) != 0) )
  {
    v14 = *(_QWORD *)(a2 + 8);
    *(_DWORD *)(v14 + 140) = -1073741285;
    *a3 = 42;
    return v14;
  }
  if ( *(_BYTE *)(*(_QWORD *)(a2 + 272) + 7LL) != 0xFF )
  {
    v14 = *(_QWORD *)(a2 + 8);
    *(_DWORD *)(v14 + 140) = -1073741285;
    *a3 = 17;
    return v14;
  }
  if ( *(_BYTE *)(a1 + 1) )
  {
    v14 = *(_QWORD *)(a2 + 8);
    *(_DWORD *)(v14 + 140) = -1073741285;
    *a3 = 18;
    return v14;
  }
  NetioAdvanceNetBuffer(v8, 8u);
  LOBYTE(v15) = (*(_DWORD *)(*(_QWORD *)(v9 + 48) + 36LL) & 0x210) == 16;
  NdLinkLayerOptionAddress = NetioPhGetNdLinkLayerOptionAddress(v25, 1LL, v15, v23, &v24, v29);
  if ( NdLinkLayerOptionAddress == -1073741811 )
  {
    *a3 = 21;
  }
  else if ( NdLinkLayerOptionAddress == -1073741285 )
  {
    *a3 = 27;
  }
  NetioRetreatNetBuffer(v25, 8u, 0);
  if ( *a3 != 43 )
  {
LABEL_12:
    v14 = *(_QWORD *)(a2 + 8);
    *(_DWORD *)(v14 + 140) = -1073741285;
    return v14;
  }
  if ( IN6_IS_ADDR_UNSPECIFIED(v6) && (v24 || (*(_DWORD *)(*(_QWORD *)(v9 + 48) + 36LL) & 2) == 0) )
  {
    *a3 = 10;
    goto LABEL_12;
  }
  if ( (byte_1C0208D85 & 2) != 0 )
    IppTraceNeighborDiscovery(v9, (__int128 *)v6, **(__int128 ***)(v4 + 16), 16);
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v9 + 392), &LockHandle);
  while ( *(_DWORD *)(v9 + 400) )
    ;
  if ( (*(_BYTE *)(v9 + 408) & 2) != 0 )
  {
    if ( !IN6_IS_ADDR_UNSPECIFIED(v6) && v24 )
    {
      KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v9 + 296), &v28);
      while ( *(_DWORD *)(v9 + 304) )
        ;
      NeighborUnderLock = IppFindOrCreateNeighborUnderLock(v9, v26, v6, 1u);
      v18 = (__int64)NeighborUnderLock;
      if ( NeighborUnderLock )
      {
        updated = (_QWORD *)IppUpdateNeighbor((__int64)NeighborUnderLock, v24, 0, 0, 0);
        IppDereferenceNeighbor(v18);
      }
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v28);
    }
    if ( (*(_DWORD *)(*(_QWORD *)(v9 + 48) + 36LL) & 2) != 0 )
    {
      v19 = (MEMORY[0xFFFFF78000000008] / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
      v20 = (v19 + ((MEMORY[0xFFFFF78000000008] / 0x2710uLL - v19) >> 1)) >> 8;
      *(_DWORD *)(v9 + 492) = v20 + 1;
      if ( (_DWORD)v20 == -1 )
        *(_DWORD *)(v9 + 492) = 1;
      else
        v13 = v20 + 1;
      IppTimerUpdateNextExpirationTick(v20, v13);
      KeReleaseInStackQueuedSpinLock(&LockHandle);
    }
    else
    {
      if ( *(_DWORD *)(v4 + 24) == 1 && (*(_DWORD *)(*(_QWORD *)(v4 + 16) + 8LL) & 0xF0000000) == 0x20000000 )
        LinkLocalUnicastAddress = v4;
      else
        LinkLocalUnicastAddress = IppFindLinkLocalUnicastAddress(v9);
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      if ( LinkLocalUnicastAddress )
      {
        Ipv6pSendRouterAdvertisementOnSubInterface(v26, LinkLocalUnicastAddress, v6);
        if ( LinkLocalUnicastAddress != v4 )
          IppDereferenceLocalAddress(LinkLocalUnicastAddress);
      }
    }
    v14 = *(_QWORD *)(a2 + 8);
    *(_DWORD *)(v14 + 140) = 0;
    if ( updated )
      LOBYTE(v14) = IppFragmentPackets((__int64)Ipv6Global, updated);
  }
  else
  {
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    v14 = *(_QWORD *)(a2 + 8);
    *(_DWORD *)(v14 + 140) = 0;
  }
  return v14;
}
