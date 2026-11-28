/*
 * XREFs of Ipv6pHandleNeighborSolicitation @ 0x1C009D02C
 * Callers:
 *     Icmpv6ReceiveDatagrams @ 0x1C00587C0 (Icmpv6ReceiveDatagrams.c)
 * Callees:
 *     IN6_IS_ADDR_UNSPECIFIED @ 0x1C0020494 (IN6_IS_ADDR_UNSPECIFIED.c)
 *     NetioAdvanceNetBuffer @ 0x1C002DF20 (NetioAdvanceNetBuffer.c)
 *     NetioRetreatNetBuffer @ 0x1C002EE38 (NetioRetreatNetBuffer.c)
 *     TtStartTimerEx @ 0x1C00303D4 (TtStartTimerEx.c)
 *     IppDereferenceLocalAddress @ 0x1C0055B90 (IppDereferenceLocalAddress.c)
 *     IppHandleNeighborSolicitation @ 0x1C005B210 (IppHandleNeighborSolicitation.c)
 *     CarAcquireCacheAwareReference @ 0x1C007C648 (CarAcquireCacheAwareReference.c)
 *     IppTimerUpdateNextExpirationTick @ 0x1C007DC2C (IppTimerUpdateNextExpirationTick.c)
 *     Ipv6pSendNeighborAdvertisement @ 0x1C0092BF0 (Ipv6pSendNeighborAdvertisement.c)
 *     __security_check_cookie @ 0x1C009DD80 (__security_check_cookie.c)
 */

__int64 __fastcall Ipv6pHandleNeighborSolicitation(__int64 a1, _QWORD *a2)
{
  __int64 v3; // rdx
  __int64 v4; // rax
  struct _NET_BUFFER *v5; // rsi
  IN6_ADDR *v6; // r14
  __int64 v7; // r15
  __int64 v8; // r13
  __int64 v9; // rdi
  unsigned int v10; // r12d
  __int64 result; // rax
  _DWORD *v12; // rbp
  __int64 v13; // r8
  int NdLinkLayerOptionAddress; // r12d
  __int64 v15; // rax
  __int64 v16; // rdi
  unsigned __int64 v17; // rcx
  _QWORD *PoolWithTag; // rax
  __int64 v19; // rbp
  unsigned __int64 v20; // rsi
  int v21; // ett
  unsigned int started; // eax
  const UCHAR *v23; // [rsp+30h] [rbp-78h] BYREF
  __int128 v24; // [rsp+38h] [rbp-70h] BYREF
  __int64 v25; // [rsp+48h] [rbp-60h]
  _BYTE v26[32]; // [rsp+50h] [rbp-58h] BYREF

  v3 = a2[1];
  v4 = a2[26];
  v5 = *(struct _NET_BUFFER **)(v3 + 8);
  v6 = (IN6_ADDR *)a2[3];
  v7 = a2[27];
  v8 = *(_QWORD *)(v4 + 8);
  v9 = **(_QWORD **)(v4 + 16);
  v24 = 0LL;
  v25 = 0LL;
  v10 = *(unsigned __int8 *)(*(_QWORD *)(v8 + 48) + 10LL);
  result = a2[34];
  v23 = 0LL;
  if ( *(_BYTE *)(result + 7) != 0xFF || *(_BYTE *)(a1 + 1) || v5->DataLength < 0x18 )
  {
    *(_DWORD *)(v3 + 140) = -1073741285;
  }
  else
  {
    v12 = (char *)NdisGetDataBuffer(v5, 0x18u, &v24, 1u, 0) + 8;
    if ( *(_BYTE *)v12 == 0xFF )
      goto LABEL_11;
    NetioAdvanceNetBuffer(v5, 0x18u);
    v13 = *(_DWORD *)(*(_QWORD *)(v8 + 48) + 36LL) & 0x210;
    LOBYTE(v13) = (_DWORD)v13 == 16;
    NdLinkLayerOptionAddress = NetioPhGetNdLinkLayerOptionAddress(v5, 1LL, v13, v10, &v23, v26);
    NetioRetreatNetBuffer(v5, 0x18u, 0);
    if ( (int)(NdLinkLayerOptionAddress + 0x80000000) >= 0 && NdLinkLayerOptionAddress != -1073741275 )
      goto LABEL_11;
    if ( IN6_IS_ADDR_UNSPECIFIED(v6) )
    {
      v17 = *(_QWORD *)v9 - *(_QWORD *)in6addr_solicitednodemulticastprefix.u.Byte;
      if ( *(_QWORD *)v9 == *(_QWORD *)in6addr_solicitednodemulticastprefix.u.Byte )
      {
        v17 = *(unsigned int *)(v9 + 8)
            - (unsigned __int64)*(unsigned int *)&in6addr_solicitednodemulticastprefix.u.Word[4];
        if ( !v17 )
          v17 = *(unsigned __int8 *)(v9 + 12) - (unsigned __int64)in6addr_solicitednodemulticastprefix.u.Byte[12];
      }
      if ( v17 || v23 )
        goto LABEL_11;
    }
    v15 = IppHandleNeighborSolicitation((_LIST_ENTRY *)v7, v23, v6, v12);
    v16 = v15;
    if ( !v15 )
    {
LABEL_11:
      result = a2[1];
      *(_DWORD *)(result + 140) = -1073741285;
    }
    else
    {
      if ( *(_DWORD *)(v15 + 24) == 1
        || (PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, 0x48uLL, 0x61613649u), (v19 = (__int64)PoolWithTag) == 0) )
      {
        Ipv6pSendNeighborAdvertisement(v7, 0LL, v6, v16);
      }
      else
      {
        PoolWithTag[5] = v7;
        _InterlockedAdd((volatile signed __int32 *)(v7 + 4), 1u);
        PoolWithTag[6] = v16;
        CarAcquireCacheAwareReference(*(_QWORD *)(v16 + 32), 1);
        *(IN6_ADDR *)(v19 + 56) = *v6;
        *(_OWORD *)v19 = 0LL;
        *(_QWORD *)(v19 + 16) = 0LL;
        RtlInitializeTimerWheelEntry(0LL, v19, 0LL, 0LL);
        v20 = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
        do
          v21 = IppRandomValue;
        while ( v21 != _InterlockedCompareExchange(
                         &IppRandomValue,
                         1664525 * IppRandomValue + 1013904223,
                         IppRandomValue) );
        started = TtStartTimerEx(*(_QWORD *)(v8 + 720), v19, v20, 1);
        if ( started )
          IppTimerUpdateNextExpirationTick(v20, started);
      }
      IppDereferenceLocalAddress(v16);
      result = a2[1];
      *(_DWORD *)(result + 140) = 0;
    }
  }
  return result;
}
