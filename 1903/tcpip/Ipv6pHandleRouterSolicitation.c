/*
 * XREFs of Ipv6pHandleRouterSolicitation @ 0x1C01A7B98
 * Callers:
 *     Icmpv6ReceiveDatagrams @ 0x1C0015B50 (Icmpv6ReceiveDatagrams.c)
 * Callees:
 *     IppUpdateNeighbor @ 0x1C00120EC (IppUpdateNeighbor.c)
 *     IppFragmentPackets @ 0x1C001FD90 (IppFragmentPackets.c)
 *     NetioRetreatNetBuffer @ 0x1C003BEE4 (NetioRetreatNetBuffer.c)
 *     IppTimerUpdateNextExpirationTick @ 0x1C0040080 (IppTimerUpdateNextExpirationTick.c)
 *     IN6_IS_ADDR_UNSPECIFIED @ 0x1C0040D34 (IN6_IS_ADDR_UNSPECIFIED.c)
 *     NetioAdvanceNetBuffer @ 0x1C006AED0 (NetioAdvanceNetBuffer.c)
 *     IppDereferenceNeighbor @ 0x1C007ADF4 (IppDereferenceNeighbor.c)
 *     IppDereferenceLocalAddress @ 0x1C007CB4C (IppDereferenceLocalAddress.c)
 *     IppFindOrCreateNeighborUnderLock @ 0x1C00957F4 (IppFindOrCreateNeighborUnderLock.c)
 *     IppFindLinkLocalUnicastAddress @ 0x1C00987C0 (IppFindLinkLocalUnicastAddress.c)
 *     __security_check_cookie @ 0x1C00D3810 (__security_check_cookie.c)
 *     IppTraceNeighborDiscovery @ 0x1C01859C8 (IppTraceNeighborDiscovery.c)
 *     Ipv6pSendRouterAdvertisementOnSubInterface @ 0x1C01A89F4 (Ipv6pSendRouterAdvertisementOnSubInterface.c)
 *     Ipv6pParseTlvOption @ 0x1C01ADB90 (Ipv6pParseTlvOption.c)
 */

__int64 *__fastcall Ipv6pHandleRouterSolicitation(__int64 a1, __int64 a2, _DWORD *a3)
{
  __int64 v3; // rax
  __int64 v5; // r13
  struct _NET_BUFFER *v7; // r12
  __int64 v8; // rdi
  unsigned __int8 v9; // bl
  _LIST_ENTRY *v10; // rax
  __int64 v11; // rax
  bool v12; // zf
  __int64 *result; // rax
  unsigned int v14; // r15d
  __int64 v15; // rcx
  unsigned __int16 v16; // bx
  int v17; // eax
  unsigned __int16 v18; // bx
  int v19; // ebx
  __int128 *v20; // r12
  const UCHAR *v21; // rsi
  _LIST_ENTRY **NeighborUnderLock; // rax
  __int64 v23; // rbx
  __int64 v24; // rdx
  unsigned __int64 v25; // rcx
  __int64 LinkLocalUnicastAddress; // rbx
  char v27; // [rsp+30h] [rbp-69h] BYREF
  unsigned __int8 v28; // [rsp+31h] [rbp-68h]
  unsigned __int16 v29; // [rsp+34h] [rbp-65h] BYREF
  int v30; // [rsp+38h] [rbp-61h]
  const UCHAR *DataBuffer; // [rsp+40h] [rbp-59h]
  _LIST_ENTRY *v32; // [rsp+48h] [rbp-51h]
  __int64 *updated; // [rsp+50h] [rbp-49h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+58h] [rbp-41h] BYREF
  IN6_ADDR *a; // [rsp+70h] [rbp-29h]
  struct _KLOCK_QUEUE_HANDLE v36; // [rsp+78h] [rbp-21h] BYREF
  _BYTE Storage[32]; // [rsp+90h] [rbp-9h] BYREF

  v3 = *(_QWORD *)(a2 + 8);
  v5 = *(_QWORD *)(a2 + 208);
  DataBuffer = 0LL;
  v7 = *(struct _NET_BUFFER **)(v3 + 8);
  v8 = *(_QWORD *)(v5 + 8);
  a = *(IN6_ADDR **)(a2 + 24);
  v9 = *(_BYTE *)(*(_QWORD *)(v8 + 40) + 10LL);
  memset(&v36, 0, sizeof(v36));
  updated = 0LL;
  v10 = *(_LIST_ENTRY **)(a2 + 216);
  *a3 = 28;
  v32 = v10;
  v11 = *(_QWORD *)(a2 + 272);
  memset(&LockHandle, 0, sizeof(LockHandle));
  v12 = *(_BYTE *)(v11 + 7) == 0xFF;
  v28 = v9;
  if ( !v12 )
  {
    result = *(__int64 **)(a2 + 8);
    *((_DWORD *)result + 35) = -1073741285;
    *a3 = 17;
    return result;
  }
  if ( *(_BYTE *)(a1 + 1) )
  {
    result = *(__int64 **)(a2 + 8);
    *((_DWORD *)result + 35) = -1073741285;
    *a3 = 18;
    return result;
  }
  v30 = 8;
  NetioAdvanceNetBuffer(v7, 8u);
  v14 = 1;
  while ( (unsigned __int8)Ipv6pParseTlvOption(v7, &v27, &v29) )
  {
    if ( v27 == 1 && (*(_DWORD *)(*(_QWORD *)(v8 + 40) + 36LL) & 0x210) == 0x10 )
    {
      v15 = v9;
      v16 = v29;
      if ( v29 != v15 + 2 )
      {
        *a3 = 21;
        break;
      }
      NetioAdvanceNetBuffer(v7, 2u);
      HIWORD(v17) = HIWORD(v30);
      v18 = v16 - 2;
      LOWORD(v17) = v30 + 2;
      v30 = v17;
      v29 = v18;
      DataBuffer = (const UCHAR *)NdisGetDataBuffer(v7, v18, Storage, 1u, 0);
    }
    else
    {
      v18 = v29;
    }
    NetioAdvanceNetBuffer(v7, v18);
    LOWORD(v30) = v18 + v30;
    v9 = v28;
  }
  v19 = (unsigned __int16)v30;
  NetioRetreatNetBuffer(v7, (unsigned __int16)v30, 0);
  if ( v7->DataLength != v19 )
  {
    if ( *a3 == 28 )
      *a3 = 27;
    goto LABEL_17;
  }
  v20 = (__int128 *)a;
  if ( IN6_IS_ADDR_UNSPECIFIED(a) && (DataBuffer || (*(_DWORD *)(*(_QWORD *)(v8 + 40) + 36LL) & 2) == 0) )
  {
    *a3 = 10;
LABEL_17:
    result = *(__int64 **)(a2 + 8);
    *((_DWORD *)result + 35) = -1073741285;
    return result;
  }
  if ( (byte_1C020AC95 & 2) != 0 )
    IppTraceNeighborDiscovery((_BYTE *)v8, v20, **(__int128 ***)(v5 + 16), 16);
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v8 + 384), &LockHandle);
  while ( *(_DWORD *)(v8 + 392) )
    ;
  if ( (*(_BYTE *)(v8 + 400) & 2) != 0 )
  {
    if ( !IN6_IS_ADDR_UNSPECIFIED((const IN6_ADDR *)v20) )
    {
      v21 = DataBuffer;
      if ( DataBuffer )
      {
        KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v8 + 288), &v36);
        while ( *(_DWORD *)(v8 + 296) )
          ;
        NeighborUnderLock = IppFindOrCreateNeighborUnderLock(v8, v32, v20, 1u);
        v23 = (__int64)NeighborUnderLock;
        if ( NeighborUnderLock )
        {
          updated = (__int64 *)IppUpdateNeighbor((__int64)NeighborUnderLock, v21, 0, 0, 0);
          IppDereferenceNeighbor(v23);
        }
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&v36);
      }
    }
    if ( (*(_DWORD *)(*(_QWORD *)(v8 + 40) + 36LL) & 2) != 0 )
    {
      v24 = (MEMORY[0xFFFFF78000000008] / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
      v25 = (v24 + ((MEMORY[0xFFFFF78000000008] / 0x2710uLL - v24) >> 1)) >> 8;
      *(_DWORD *)(v8 + 484) = v25 + 1;
      if ( (_DWORD)v25 == -1 )
        *(_DWORD *)(v8 + 484) = 1;
      else
        v14 = v25 + 1;
      IppTimerUpdateNextExpirationTick(v25, v14);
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
        Ipv6pSendRouterAdvertisementOnSubInterface(v32, LinkLocalUnicastAddress, v20);
        if ( LinkLocalUnicastAddress != v5 )
          IppDereferenceLocalAddress(LinkLocalUnicastAddress);
      }
    }
    *(_DWORD *)(*(_QWORD *)(a2 + 8) + 140LL) = 0;
    result = updated;
    if ( updated )
      return IppFragmentPackets((__int64)Ipv6Global, updated);
  }
  else
  {
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    result = *(__int64 **)(a2 + 8);
    *((_DWORD *)result + 35) = 0;
  }
  return result;
}
