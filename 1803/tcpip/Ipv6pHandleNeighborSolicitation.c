/*
 * XREFs of Ipv6pHandleNeighborSolicitation @ 0x1C0032E54
 * Callers:
 *     Icmpv6ReceiveDatagrams @ 0x1C0035420 (Icmpv6ReceiveDatagrams.c)
 * Callees:
 *     TtStartTimerEx @ 0x1C002F908 (TtStartTimerEx.c)
 *     NetioAdvanceNetBuffer @ 0x1C0032C38 (NetioAdvanceNetBuffer.c)
 *     NetioRetreatNetBuffer @ 0x1C0032C74 (NetioRetreatNetBuffer.c)
 *     IppDereferenceLocalAddress @ 0x1C0032CA8 (IppDereferenceLocalAddress.c)
 *     IN6_IS_ADDR_UNSPECIFIED @ 0x1C0033114 (IN6_IS_ADDR_UNSPECIFIED.c)
 *     Ipv6pSendNeighborAdvertisement @ 0x1C00331E0 (Ipv6pSendNeighborAdvertisement.c)
 *     IppHandleNeighborSolicitation @ 0x1C0034850 (IppHandleNeighborSolicitation.c)
 *     IppTimerUpdateNextExpirationTick @ 0x1C007844C (IppTimerUpdateNextExpirationTick.c)
 *     CarAcquireCacheAwareReference @ 0x1C0078778 (CarAcquireCacheAwareReference.c)
 *     __security_check_cookie @ 0x1C0094880 (__security_check_cookie.c)
 */

__int64 __fastcall Ipv6pHandleNeighborSolicitation(__int64 a1, _QWORD *a2)
{
  _QWORD *v2; // rsi
  __int64 v3; // rdx
  __int64 v4; // rax
  struct _NET_BUFFER *v5; // rdi
  IN6_ADDR *v6; // r15
  __int64 v7; // r12
  __int64 v8; // r8
  __int64 *v9; // rax
  __int64 v10; // r13
  __int64 v11; // rax
  __int64 result; // rax
  unsigned __int16 v13; // bx
  _BYTE *DataBuffer; // rax
  bool v15; // zf
  unsigned int v16; // ecx
  __int64 v17; // rsi
  unsigned __int8 v18; // r15
  _BYTE *v19; // rax
  unsigned __int16 v20; // bp
  unsigned int DataLength; // edx
  ULONG v22; // r14d
  unsigned int v23; // ecx
  IN6_ADDR *v24; // r15
  __int64 v25; // r12
  __int64 v26; // r13
  PVOID v27; // rbp
  __int64 v28; // rax
  __int64 v29; // rbx
  unsigned __int64 v30; // rcx
  _QWORD *PoolWithTag; // rax
  __int64 v32; // rdi
  unsigned __int64 v33; // rbp
  int v34; // ett
  unsigned int started; // eax
  __int16 Storage; // [rsp+30h] [rbp-A8h] BYREF
  PVOID v37; // [rsp+38h] [rbp-A0h]
  __int64 v38; // [rsp+40h] [rbp-98h]
  _QWORD *v39; // [rsp+48h] [rbp-90h]
  IN6_ADDR *a; // [rsp+50h] [rbp-88h]
  __int64 v41; // [rsp+58h] [rbp-80h]
  __int64 v42; // [rsp+60h] [rbp-78h]
  char *v43; // [rsp+68h] [rbp-70h]
  _BYTE v44[24]; // [rsp+70h] [rbp-68h] BYREF
  _BYTE v45[32]; // [rsp+88h] [rbp-50h] BYREF

  v2 = a2;
  v39 = a2;
  v3 = a2[1];
  v37 = 0LL;
  v4 = v2[26];
  v5 = *(struct _NET_BUFFER **)(v3 + 8);
  v6 = (IN6_ADDR *)v2[3];
  v7 = v2[27];
  v8 = *(_QWORD *)(v4 + 8);
  v9 = *(__int64 **)(v4 + 16);
  v38 = v8;
  a = v6;
  v41 = v7;
  v10 = *v9;
  memset(v44, 0, sizeof(v44));
  v11 = *(_QWORD *)(v8 + 40);
  v42 = v10;
  LOBYTE(Storage) = *(_BYTE *)(v11 + 10);
  result = v2[34];
  if ( *(_BYTE *)(result + 7) != 0xFF || *(_BYTE *)(a1 + 1) || (v13 = 24, v5->DataLength < 0x18) )
  {
    *(_DWORD *)(v3 + 140) = -1073741285;
    return result;
  }
  DataBuffer = NdisGetDataBuffer(v5, 0x18u, v44, 1u, 0);
  v15 = DataBuffer[8] == 0xFF;
  v43 = DataBuffer + 8;
  if ( v15 )
    goto LABEL_33;
  v16 = v5->CurrentMdlOffset + 24;
  if ( v16 >= *(_DWORD *)(v5->Link.Region + 40) )
  {
    NdisAdvanceNetBufferDataStart(v5, 0x18u, 0, 0LL);
  }
  else
  {
    v5->DataOffset += 24;
    v5->DataLength -= 24;
    v5->CurrentMdlOffset = v16;
  }
  v17 = v38;
  v18 = Storage;
  while ( 1 )
  {
    Storage = 0;
    if ( v5->DataLength < 2 )
      break;
    v19 = NdisGetDataBuffer(v5, 2u, &Storage, 1u, 0);
    v20 = 8 * (unsigned __int8)v19[1];
    if ( !v20 )
      break;
    DataLength = v5->DataLength;
    v22 = v20;
    if ( v20 > DataLength )
      break;
    if ( *v19 == 1 && (*(_DWORD *)(*(_QWORD *)(v17 + 40) + 36LL) & 0x210) == 0x10 )
    {
      if ( v20 != v18 + 2LL )
        break;
      v23 = v5->CurrentMdlOffset + 2;
      if ( v23 >= *(_DWORD *)(v5->Link.Region + 40) )
      {
        NdisAdvanceNetBufferDataStart(v5, 2u, 0, 0LL);
      }
      else
      {
        v5->DataOffset += 2;
        v5->DataLength = DataLength - 2;
        v5->CurrentMdlOffset = v23;
      }
      v20 -= 2;
      v22 = v20;
      v13 += 2;
      v37 = NdisGetDataBuffer(v5, v20, v45, 1u, 0);
    }
    NetioAdvanceNetBuffer(v5, v22);
    v13 += v20;
  }
  NetioRetreatNetBuffer(v5, v13, 0);
  v2 = v39;
  v24 = a;
  v25 = v41;
  v26 = v42;
  if ( v5->DataLength != v13 )
    goto LABEL_33;
  if ( IN6_IS_ADDR_UNSPECIFIED(a) )
  {
    v30 = *(_QWORD *)v26 - *(_QWORD *)in6addr_solicitednodemulticastprefix.u.Byte;
    if ( *(_QWORD *)v26 == *(_QWORD *)in6addr_solicitednodemulticastprefix.u.Byte )
    {
      v30 = *(unsigned int *)(v26 + 8)
          - (unsigned __int64)*(unsigned int *)&in6addr_solicitednodemulticastprefix.u.Word[4];
      if ( !v30 )
        v30 = *(unsigned __int8 *)(v26 + 12) - (unsigned __int64)in6addr_solicitednodemulticastprefix.u.Byte[12];
    }
    if ( v30 )
      goto LABEL_33;
    v27 = v37;
    if ( v37 )
      goto LABEL_33;
  }
  else
  {
    v27 = v37;
  }
  v28 = IppHandleNeighborSolicitation(v25, v27, v24, v43);
  v29 = v28;
  if ( !v28 )
  {
LABEL_33:
    result = v2[1];
    *(_DWORD *)(result + 140) = -1073741285;
    return result;
  }
  if ( *(_DWORD *)(v28 + 24) == 1
    || (PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, 0x48uLL, 0x61613649u), (v32 = (__int64)PoolWithTag) == 0) )
  {
    Ipv6pSendNeighborAdvertisement(v25, 0LL, v24, v29);
  }
  else
  {
    PoolWithTag[5] = v25;
    _InterlockedAdd((volatile signed __int32 *)(v25 + 4), 1u);
    PoolWithTag[6] = v29;
    CarAcquireCacheAwareReference(*(_QWORD *)(v29 + 32), 1LL);
    *(IN6_ADDR *)(v32 + 56) = *v24;
    *(_QWORD *)v32 = 0LL;
    *(_QWORD *)(v32 + 8) = 0LL;
    *(_QWORD *)(v32 + 16) = 0LL;
    RtlInitializeTimerWheelEntry(0LL, v32, 0LL, 0LL);
    v33 = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
    do
      v34 = IppRandomValue;
    while ( v34 != _InterlockedCompareExchange(&IppRandomValue, 1664525 * IppRandomValue + 1013904223, IppRandomValue) );
    started = TtStartTimerEx(*(_QWORD *)(v38 + 712), v32, v33, 1);
    if ( started )
      IppTimerUpdateNextExpirationTick((unsigned int)v33, started);
  }
  IppDereferenceLocalAddress(v29);
  result = v2[1];
  *(_DWORD *)(result + 140) = 0;
  return result;
}
