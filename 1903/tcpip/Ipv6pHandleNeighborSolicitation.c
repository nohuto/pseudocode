/*
 * XREFs of Ipv6pHandleNeighborSolicitation @ 0x1C00BF658
 * Callers:
 *     Icmpv6ReceiveDatagrams @ 0x1C0015B50 (Icmpv6ReceiveDatagrams.c)
 * Callees:
 *     IppHandleNeighborSolicitation @ 0x1C000E6B8 (IppHandleNeighborSolicitation.c)
 *     CarAcquireCacheAwareReference @ 0x1C003F814 (CarAcquireCacheAwareReference.c)
 *     IppTimerUpdateNextExpirationTick @ 0x1C0040080 (IppTimerUpdateNextExpirationTick.c)
 *     IN6_IS_ADDR_UNSPECIFIED @ 0x1C0040D34 (IN6_IS_ADDR_UNSPECIFIED.c)
 *     TtStartTimerEx @ 0x1C006A91C (TtStartTimerEx.c)
 *     NetioAdvanceNetBuffer @ 0x1C006AED0 (NetioAdvanceNetBuffer.c)
 *     IppDereferenceLocalMulticastAddress @ 0x1C007CC3C (IppDereferenceLocalMulticastAddress.c)
 *     Ipv6pSendNeighborAdvertisement @ 0x1C0093E20 (Ipv6pSendNeighborAdvertisement.c)
 *     IppCleanupLocalAddress @ 0x1C009C530 (IppCleanupLocalAddress.c)
 *     __security_check_cookie @ 0x1C00D3810 (__security_check_cookie.c)
 *     McTemplateK0z @ 0x1C0137210 (McTemplateK0z.c)
 */

__int64 __fastcall Ipv6pHandleNeighborSolicitation(__int64 a1, _QWORD *a2)
{
  __int64 v3; // rdx
  PVOID v4; // r13
  __int64 v5; // rax
  struct _NET_BUFFER *v6; // rbx
  IN6_ADDR *v7; // r12
  __int64 v8; // r8
  __int64 *v9; // rax
  __int64 v10; // r15
  __int64 result; // rax
  unsigned __int16 v12; // si
  char *DataBuffer; // rax
  bool v14; // zf
  unsigned int v15; // ecx
  unsigned int DataLength; // edx
  _BYTE *v17; // rax
  unsigned __int16 v18; // bp
  ULONG v19; // r14d
  unsigned int v20; // ecx
  unsigned int CurrentMdlOffset; // eax
  unsigned int v22; // eax
  __int64 v23; // rbp
  __int64 v24; // rax
  __int64 v25; // rbx
  __int64 v26; // r8
  unsigned __int64 v27; // rcx
  _QWORD *PoolWithTag; // rax
  __int64 v29; // rsi
  unsigned __int64 v30; // rbp
  int v31; // ett
  unsigned int started; // eax
  unsigned __int8 v33; // [rsp+30h] [rbp-88h]
  __int16 Storage; // [rsp+34h] [rbp-84h] BYREF
  __int64 v35; // [rsp+38h] [rbp-80h]
  _DWORD *v36; // [rsp+40h] [rbp-78h]
  __int64 v37; // [rsp+48h] [rbp-70h]
  _BYTE v38[24]; // [rsp+50h] [rbp-68h] BYREF
  _BYTE v39[32]; // [rsp+68h] [rbp-50h] BYREF

  v3 = a2[1];
  v4 = 0LL;
  v5 = a2[26];
  v6 = *(struct _NET_BUFFER **)(v3 + 8);
  v7 = (IN6_ADDR *)a2[3];
  v8 = *(_QWORD *)(v5 + 8);
  v9 = *(__int64 **)(v5 + 16);
  v35 = v8;
  v10 = *v9;
  memset(v38, 0, sizeof(v38));
  v33 = *(_BYTE *)(*(_QWORD *)(v8 + 40) + 10LL);
  v37 = a2[27];
  result = a2[34];
  if ( *(_BYTE *)(result + 7) != 0xFF || *(_BYTE *)(a1 + 1) || (v12 = 24, v6->DataLength < 0x18) )
  {
    *(_DWORD *)(v3 + 140) = -1073741285;
    return result;
  }
  DataBuffer = (char *)NdisGetDataBuffer(v6, 0x18u, v38, 1u, 0);
  v14 = DataBuffer[8] == -1;
  v36 = DataBuffer + 8;
  if ( v14 )
    goto LABEL_27;
  v15 = v6->CurrentMdlOffset + 24;
  if ( v15 >= *(_DWORD *)(v6->Link.Region + 40) )
  {
    NdisAdvanceNetBufferDataStart(v6, 0x18u, 0, 0LL);
  }
  else
  {
    v6->DataOffset += 24;
    v6->DataLength -= 24;
    v6->CurrentMdlOffset = v15;
  }
  while ( 1 )
  {
    DataLength = v6->DataLength;
    Storage = 0;
    if ( DataLength < 2 )
      break;
    v17 = NdisGetDataBuffer(v6, 2u, &Storage, 1u, 0);
    DataLength = v6->DataLength;
    v18 = 8 * (unsigned __int8)v17[1];
    if ( !v18 )
      break;
    v19 = v18;
    if ( v18 > DataLength )
      break;
    if ( *v17 == 1 && (*(_DWORD *)(*(_QWORD *)(v35 + 40) + 36LL) & 0x210) == 0x10 )
    {
      if ( v18 != v33 + 2LL )
        break;
      v20 = v6->CurrentMdlOffset + 2;
      if ( v20 >= *(_DWORD *)(v6->Link.Region + 40) )
      {
        NdisAdvanceNetBufferDataStart(v6, 2u, 0, 0LL);
      }
      else
      {
        v6->DataOffset += 2;
        v6->DataLength = DataLength - 2;
        v6->CurrentMdlOffset = v20;
      }
      v12 += 2;
      v18 -= 2;
      v19 = v18;
      v4 = NdisGetDataBuffer(v6, v18, v39, 1u, 0);
    }
    NetioAdvanceNetBuffer(v6, v19);
    v12 += v18;
  }
  CurrentMdlOffset = v6->CurrentMdlOffset;
  if ( CurrentMdlOffset >= v12 )
  {
    v6->DataOffset -= v12;
    v6->CurrentMdlOffset = CurrentMdlOffset - v12;
    v22 = DataLength + v12;
    v6->DataLength = v22;
  }
  else
  {
    NdisRetreatNetBufferDataStart(v6, v12, 0, NetioAllocateMdl);
    v22 = v6->DataLength;
  }
  if ( v22 != v12 )
  {
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C020AC93 & 8) != 0 )
      McTemplateK0z((PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context);
    goto LABEL_27;
  }
  if ( IN6_IS_ADDR_UNSPECIFIED(v7) )
  {
    v27 = *(_QWORD *)v10 - *(_QWORD *)in6addr_solicitednodemulticastprefix.u.Byte;
    if ( *(_QWORD *)v10 == *(_QWORD *)in6addr_solicitednodemulticastprefix.u.Byte )
    {
      v27 = *(unsigned int *)(v10 + 8)
          - (unsigned __int64)*(unsigned int *)&in6addr_solicitednodemulticastprefix.u.Word[4];
      if ( !v27 )
        v27 = *(unsigned __int8 *)(v10 + 12) - (unsigned __int64)in6addr_solicitednodemulticastprefix.u.Byte[12];
    }
    if ( v27 || v4 )
      goto LABEL_27;
  }
  v23 = v37;
  v24 = IppHandleNeighborSolicitation(v37, v4, v7, v36);
  v25 = v24;
  if ( !v24 )
  {
LABEL_27:
    result = a2[1];
    *(_DWORD *)(result + 140) = -1073741285;
    return result;
  }
  if ( *(_DWORD *)(v24 + 24) == 1
    || (PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, 0x48uLL, 0x61613649u), (v29 = (__int64)PoolWithTag) == 0) )
  {
    Ipv6pSendNeighborAdvertisement((_LIST_ENTRY *)v23, 0LL, v7, v25);
  }
  else
  {
    PoolWithTag[5] = v23;
    _InterlockedAdd((volatile signed __int32 *)(v23 + 4), 1u);
    PoolWithTag[6] = v25;
    CarAcquireCacheAwareReference(*(_QWORD *)(v25 + 32), 1);
    *(IN6_ADDR *)(v29 + 56) = *v7;
    *(_QWORD *)v29 = 0LL;
    *(_QWORD *)(v29 + 8) = 0LL;
    *(_QWORD *)(v29 + 16) = 0LL;
    RtlInitializeTimerWheelEntry(0LL, v29, 0LL, 0LL);
    v30 = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
    do
      v31 = IppRandomValue;
    while ( v31 != _InterlockedCompareExchange(&IppRandomValue, 1664525 * IppRandomValue + 1013904223, IppRandomValue) );
    started = TtStartTimerEx(*(_QWORD *)(v35 + 712), v29, v30, 1);
    if ( started )
      IppTimerUpdateNextExpirationTick(v30, started);
  }
  if ( *(_DWORD *)(v25 + 24) == 3 )
  {
    IppDereferenceLocalMulticastAddress(v25);
  }
  else
  {
    v26 = *(_QWORD *)(v25 + 32);
    if ( (_InterlockedExchangeAdd64(
            (volatile signed __int64 *)(*(_QWORD *)v26
                                      + (unsigned int)(*(_DWORD *)(v26 + 16)
                                                     * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v26 + 20)))),
            0xFFFFFFFFFFFFFFFEuLL) & 1) != 0
      && _InterlockedExchangeAdd64((volatile signed __int64 *)(v26 + 24), 0xFFFFFFFFFFFFFFFEuLL) == 2 )
    {
      IppCleanupLocalAddress(v25);
    }
  }
  result = a2[1];
  *(_DWORD *)(result + 140) = 0;
  return result;
}
