/*
 * XREFs of Ipv6pHandleRouterSolicitation @ 0x1C01A5ED8
 * Callers:
 *     Icmpv6ReceiveDatagrams @ 0x1C006A0F0 (Icmpv6ReceiveDatagrams.c)
 * Callees:
 *     NetioRetreatNetBuffer @ 0x1C000257C (NetioRetreatNetBuffer.c)
 *     NetioAdvanceNetBuffer @ 0x1C00025B4 (NetioAdvanceNetBuffer.c)
 *     IN6_IS_ADDR_UNSPECIFIED @ 0x1C0048F80 (IN6_IS_ADDR_UNSPECIFIED.c)
 *     IppDereferenceNeighbor @ 0x1C0061C24 (IppDereferenceNeighbor.c)
 *     IppDereferenceLocalAddress @ 0x1C006211C (IppDereferenceLocalAddress.c)
 *     IppUpdateNeighbor @ 0x1C006B544 (IppUpdateNeighbor.c)
 *     IppFragmentPackets @ 0x1C00755B0 (IppFragmentPackets.c)
 *     IppTimerUpdateNextExpirationTick @ 0x1C0099F38 (IppTimerUpdateNextExpirationTick.c)
 *     IppFindOrCreateNeighborUnderLock @ 0x1C00A39D4 (IppFindOrCreateNeighborUnderLock.c)
 *     IppFindLinkLocalUnicastAddress @ 0x1C00A61D8 (IppFindLinkLocalUnicastAddress.c)
 *     __security_check_cookie @ 0x1C00E2880 (__security_check_cookie.c)
 *     IppTraceNeighborDiscovery @ 0x1C0183C04 (IppTraceNeighborDiscovery.c)
 *     Ipv6pSendRouterAdvertisementOnSubInterface @ 0x1C01A6CA0 (Ipv6pSendRouterAdvertisementOnSubInterface.c)
 *     Ipv6pParseTlvOption @ 0x1C01AB138 (Ipv6pParseTlvOption.c)
 */

char __fastcall Ipv6pHandleRouterSolicitation(__int64 a1, __int64 a2, _DWORD *a3)
{
  __int64 v5; // r13
  struct _NET_BUFFER *v6; // r12
  __int64 v7; // r14
  unsigned __int8 v8; // bl
  _LIST_ENTRY *v9; // rax
  unsigned int v10; // r15d
  __int64 v11; // rax
  __int64 v12; // rcx
  __int16 v13; // bx
  int v14; // eax
  unsigned __int16 v15; // bx
  int v16; // ebx
  __int128 *v17; // r12
  const UCHAR *v18; // rsi
  _LIST_ENTRY **NeighborUnderLock; // rax
  __int64 v20; // rbx
  __int64 v21; // rdx
  unsigned __int64 v22; // rcx
  __int64 LinkLocalUnicastAddress; // rbx
  _BYTE v25[4]; // [rsp+30h] [rbp-69h] BYREF
  _WORD v26[2]; // [rsp+34h] [rbp-65h] BYREF
  unsigned __int8 v27; // [rsp+38h] [rbp-61h]
  int v28; // [rsp+3Ch] [rbp-5Dh]
  const UCHAR *DataBuffer; // [rsp+40h] [rbp-59h]
  _LIST_ENTRY *v30; // [rsp+48h] [rbp-51h]
  _QWORD *updated; // [rsp+50h] [rbp-49h]
  IN6_ADDR *a; // [rsp+58h] [rbp-41h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+60h] [rbp-39h] BYREF
  struct _KLOCK_QUEUE_HANDLE v34; // [rsp+78h] [rbp-21h] BYREF
  _BYTE Storage[32]; // [rsp+90h] [rbp-9h] BYREF

  DataBuffer = 0LL;
  v28 = 8;
  v5 = *(_QWORD *)(a2 + 208);
  v6 = *(struct _NET_BUFFER **)(*(_QWORD *)(a2 + 8) + 8LL);
  v7 = *(_QWORD *)(v5 + 8);
  a = *(IN6_ADDR **)(a2 + 24);
  v8 = *(_BYTE *)(*(_QWORD *)(v7 + 40) + 10LL);
  updated = 0LL;
  v9 = *(_LIST_ENTRY **)(a2 + 216);
  *a3 = 43;
  v27 = v8;
  v30 = v9;
  if ( (*(_BYTE *)(a2 + 176) & 8) != 0 || (v10 = 1, (*(_BYTE *)(a2 + 179) & 1) != 0) )
  {
    v11 = *(_QWORD *)(a2 + 8);
    *(_DWORD *)(v11 + 140) = -1073741285;
    *a3 = 42;
    return v11;
  }
  if ( *(_BYTE *)(*(_QWORD *)(a2 + 272) + 7LL) != 0xFF )
  {
    v11 = *(_QWORD *)(a2 + 8);
    *(_DWORD *)(v11 + 140) = -1073741285;
    *a3 = 17;
    return v11;
  }
  if ( *(_BYTE *)(a1 + 1) )
  {
    v11 = *(_QWORD *)(a2 + 8);
    *(_DWORD *)(v11 + 140) = -1073741285;
    *a3 = 18;
    return v11;
  }
  NetioAdvanceNetBuffer(v6, 8u);
  if ( !(unsigned __int8)Ipv6pParseTlvOption(v6, v25, v26) )
    goto LABEL_16;
  while ( v25[0] != 1 || (*(_DWORD *)(*(_QWORD *)(v7 + 40) + 36LL) & 0x210) != 0x10 )
  {
    v15 = v26[0];
LABEL_13:
    NetioAdvanceNetBuffer(v6, v15);
    LOWORD(v28) = v15 + v28;
    if ( !(unsigned __int8)Ipv6pParseTlvOption(v6, v25, v26) )
      goto LABEL_16;
    v8 = v27;
  }
  v12 = v8;
  v13 = v26[0];
  if ( v26[0] == v12 + 2 )
  {
    NetioAdvanceNetBuffer(v6, 2u);
    HIWORD(v14) = HIWORD(v28);
    v15 = v13 - 2;
    LOWORD(v14) = v28 + 2;
    v28 = v14;
    v26[0] = v15;
    DataBuffer = (const UCHAR *)NdisGetDataBuffer(v6, v15, Storage, 1u, 0);
    goto LABEL_13;
  }
  *a3 = 21;
LABEL_16:
  v16 = (unsigned __int16)v28;
  NetioRetreatNetBuffer(v6, (unsigned __int16)v28, 0);
  if ( v6->DataLength == v16 )
  {
    v17 = (__int128 *)a;
    if ( IN6_IS_ADDR_UNSPECIFIED(a) && (DataBuffer || (*(_DWORD *)(*(_QWORD *)(v7 + 40) + 36LL) & 2) == 0) )
    {
      *a3 = 10;
      goto LABEL_19;
    }
    if ( (byte_1C0206F35 & 2) != 0 )
      IppTraceNeighborDiscovery((_BYTE *)v7, v17, **(__int128 ***)(v5 + 16), 16);
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v7 + 384), &LockHandle);
    while ( *(_DWORD *)(v7 + 392) )
      ;
    if ( (*(_BYTE *)(v7 + 400) & 2) != 0 )
    {
      if ( !IN6_IS_ADDR_UNSPECIFIED((const IN6_ADDR *)v17) )
      {
        v18 = DataBuffer;
        if ( DataBuffer )
        {
          KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v7 + 288), &v34);
          while ( *(_DWORD *)(v7 + 296) )
            ;
          NeighborUnderLock = IppFindOrCreateNeighborUnderLock(v7, v30, v17, 1u);
          v20 = (__int64)NeighborUnderLock;
          if ( NeighborUnderLock )
          {
            updated = (_QWORD *)IppUpdateNeighbor((__int64)NeighborUnderLock, v18, 0, 0, 0);
            IppDereferenceNeighbor(v20);
          }
          KeReleaseInStackQueuedSpinLockFromDpcLevel(&v34);
        }
      }
      if ( (*(_DWORD *)(*(_QWORD *)(v7 + 40) + 36LL) & 2) != 0 )
      {
        v21 = (MEMORY[0xFFFFF78000000008] / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
        v22 = (v21 + ((MEMORY[0xFFFFF78000000008] / 0x2710uLL - v21) >> 1)) >> 8;
        *(_DWORD *)(v7 + 484) = v22 + 1;
        if ( (_DWORD)v22 == -1 )
          *(_DWORD *)(v7 + 484) = 1;
        else
          v10 = v22 + 1;
        IppTimerUpdateNextExpirationTick(v22, v10);
        KeReleaseInStackQueuedSpinLock(&LockHandle);
      }
      else
      {
        if ( *(_DWORD *)(v5 + 24) == 1 && (*(_DWORD *)(*(_QWORD *)(v5 + 16) + 8LL) & 0xF0000000) == 0x20000000 )
          LinkLocalUnicastAddress = v5;
        else
          LinkLocalUnicastAddress = IppFindLinkLocalUnicastAddress(v7);
        KeReleaseInStackQueuedSpinLock(&LockHandle);
        if ( LinkLocalUnicastAddress )
        {
          Ipv6pSendRouterAdvertisementOnSubInterface(v30, LinkLocalUnicastAddress, v17);
          if ( LinkLocalUnicastAddress != v5 )
            IppDereferenceLocalAddress(LinkLocalUnicastAddress);
        }
      }
      *(_DWORD *)(*(_QWORD *)(a2 + 8) + 140LL) = 0;
      LOBYTE(v11) = (_BYTE)updated;
      if ( updated )
        LOBYTE(v11) = IppFragmentPackets((__int64)Ipv6Global, updated);
    }
    else
    {
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      v11 = *(_QWORD *)(a2 + 8);
      *(_DWORD *)(v11 + 140) = 0;
    }
  }
  else
  {
    if ( *a3 == 43 )
      *a3 = 27;
LABEL_19:
    v11 = *(_QWORD *)(a2 + 8);
    *(_DWORD *)(v11 + 140) = -1073741285;
  }
  return v11;
}
