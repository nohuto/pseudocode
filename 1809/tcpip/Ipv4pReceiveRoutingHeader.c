/*
 * XREFs of Ipv4pReceiveRoutingHeader @ 0x1C01A36F0
 * Callers:
 *     <none>
 * Callees:
 *     IppDereferenceNeighbor @ 0x1C0061C24 (IppDereferenceNeighbor.c)
 *     IppDereferenceLocalAddress @ 0x1C006211C (IppDereferenceLocalAddress.c)
 *     IppSendErrorListForDiscardReason @ 0x1C006EF80 (IppSendErrorListForDiscardReason.c)
 *     IppSendError @ 0x1C006F17C (IppSendError.c)
 *     IppGetNextHopFromPath @ 0x1C0070CB0 (IppGetNextHopFromPath.c)
 *     IppFragmentPackets @ 0x1C00755B0 (IppFragmentPackets.c)
 *     IppReceiveHeaderBatch @ 0x1C0076B50 (IppReceiveHeaderBatch.c)
 *     IppDiscardReceivedPackets @ 0x1C007A9C0 (IppDiscardReceivedPackets.c)
 *     Ipv4AddressType @ 0x1C0087070 (Ipv4AddressType.c)
 *     IppCopyPacket @ 0x1C0098DA0 (IppCopyPacket.c)
 *     CarAcquireCacheAwareReference @ 0x1C00994F8 (CarAcquireCacheAwareReference.c)
 *     IppCompleteAndFreePacketList @ 0x1C009A530 (IppCompleteAndFreePacketList.c)
 *     IppForwardPackets @ 0x1C009AAA0 (IppForwardPackets.c)
 *     IppCopyNetBufferListInfo @ 0x1C00B082C (IppCopyNetBufferListInfo.c)
 *     IppDereferenceRoute @ 0x1C00B27AC (IppDereferenceRoute.c)
 *     IppRouteToDestinationInternal @ 0x1C00C9CBC (IppRouteToDestinationInternal.c)
 *     __security_check_cookie @ 0x1C00E2880 (__security_check_cookie.c)
 *     memset @ 0x1C00E5B80 (memset.c)
 *     Ipv4UnicastAddressScope @ 0x1C0131184 (Ipv4UnicastAddressScope.c)
 *     IppCleanupPathForReuse @ 0x1C0179BA8 (IppCleanupPathForReuse.c)
 *     IppGetRouteFromPath @ 0x1C017B3C4 (IppGetRouteFromPath.c)
 *     IppGetPacketCount @ 0x1C017F700 (IppGetPacketCount.c)
 *     IppIsInvalidSourceAddressStrict @ 0x1C0191EE0 (IppIsInvalidSourceAddressStrict.c)
 */

__int64 __fastcall Ipv4pReceiveRoutingHeader(__int64 a1)
{
  __int64 v1; // rax
  __int64 NextHopFromPath; // rsi
  __int128 *v3; // rdi
  __int64 result; // rax
  __int64 v5; // r15
  __int64 v6; // rcx
  __int64 v7; // r14
  int v8; // r12d
  struct _NET_BUFFER *v9; // rbx
  unsigned int v10; // r12d
  _BYTE *DataBuffer; // rbx
  unsigned __int8 v12; // al
  __int64 v13; // r12
  _DWORD *v14; // r13
  SCOPE_LEVEL v15; // eax
  SCOPE_LEVEL v16; // r8d
  __int64 v17; // rax
  __int64 v18; // r9
  __int64 v19; // rdx
  __int64 v20; // rbx
  bool v21; // zf
  int PacketCount; // eax
  __int64 v23; // r9
  __int64 v24; // r10
  __int64 v25; // rax
  __int64 RouteFromPath; // rax
  __int64 v27; // rax
  __int64 v28; // r14
  unsigned __int64 v29; // r12
  char *v30; // r15
  const UCHAR *v31; // r12
  unsigned __int8 v32; // al
  char *v33; // r8
  __int64 v34; // rax
  __int64 v35; // rbx
  char v36; // cl
  NL_ADDRESS_TYPE v37; // eax
  __int64 v38; // rdx
  int v39; // r14d
  __int16 v40; // cx
  __int16 v41; // cx
  volatile signed __int32 *v42; // rdx
  volatile signed __int32 *v43; // [rsp+48h] [rbp-59h] BYREF
  int v44; // [rsp+50h] [rbp-51h]
  __int64 v45; // [rsp+58h] [rbp-49h]
  int v46; // [rsp+60h] [rbp-41h] BYREF
  __int64 v47; // [rsp+68h] [rbp-39h]
  _BYTE *v48; // [rsp+70h] [rbp-31h]
  unsigned __int64 v49; // [rsp+78h] [rbp-29h] BYREF
  __int64 v50; // [rsp+80h] [rbp-21h]
  __int64 v51; // [rsp+88h] [rbp-19h]
  _QWORD *v52[2]; // [rsp+90h] [rbp-11h] BYREF
  _BYTE Storage[40]; // [rsp+A0h] [rbp-1h] BYREF

  v1 = *(_QWORD *)(a1 + 192);
  NextHopFromPath = 0LL;
  v43 = 0LL;
  v3 = (__int128 *)a1;
  v45 = 0LL;
  v47 = v1;
  result = (__int64)memset(Storage, 0, sizeof(Storage));
  do
  {
    v5 = *((_QWORD *)v3 + 1);
    if ( !v5 )
      goto LABEL_76;
    if ( *(int *)(v5 + 140) < 0 )
      goto LABEL_76;
    v6 = *((unsigned int *)v3 + 11);
    result = 9 * v6;
    if ( !Ipv4Global[72 * v6 + 544] )
      goto LABEL_76;
    if ( (_DWORD)v6 != 43 )
      return result;
    v7 = *((_QWORD *)v3 + 34);
    if ( *(_BYTE *)(v7 + 9) == 43
      || (v8 = *((_DWORD *)v3 + 12), result = (unsigned __int8)(4 * (*(_BYTE *)v7 & 0xF)), v8 != (_DWORD)result) )
    {
      *(_DWORD *)(v5 + 140) = -1073741250;
      goto LABEL_76;
    }
    if ( dword_1C01FD7B4 == 2 )
      goto LABEL_21;
    v9 = *(struct _NET_BUFFER **)(v5 + 8);
    v10 = v8 - *((unsigned __int8 *)v3 + 304);
    NetioRetreatNetBufferList(*((_QWORD *)v3 + 1), v10, 0LL);
    DataBuffer = NdisGetDataBuffer(v9, *((_DWORD *)v3 + 77), Storage, 1u, 0);
    v48 = DataBuffer;
    NetioAdvanceNetBufferList(v5, v10);
    v12 = DataBuffer[1];
    v13 = (unsigned int)(unsigned __int8)DataBuffer[2] - 1;
    v44 = *((unsigned __int8 *)v3 + 304);
    if ( v12 < 7u || (v50 = (unsigned int)v13, (unsigned int)v13 > (unsigned __int64)v12 - 4) )
    {
      v41 = *(_WORD *)(v7 + 6);
      if ( (__ROR2__(v41 & 0xFF1F, 8) & 0x1FFF) != 0 || (v41 & 0x20) != 0 )
        result = 44LL;
      else
        result = *(unsigned __int8 *)(v7 + 9);
      *((_DWORD *)v3 + 11) = result;
      goto LABEL_76;
    }
    if ( *((_DWORD *)v3 + 62) != 1 )
      goto LABEL_21;
    v14 = &DataBuffer[v13];
    if ( IppIsInvalidSourceAddressStrict((__int64)Ipv4Global, (const IN6_ADDR *)&DataBuffer[v13])
      || (Ipv4UnicastAddressScope(&DataBuffer[v13]), v15 = Ipv4UnicastAddressScope(*((const UCHAR **)v3 + 30)),
                                                     v16 < v15) )
    {
      IppSendError(0, (__int64)Ipv4Global, (__int64)v3, 0xCu, 0, _byteswap_ulong(v13 + v44 + 20), 0);
      goto LABEL_21;
    }
    v17 = *((_QWORD *)v3 + 26);
    v18 = 0LL;
    v19 = (__int64)&DataBuffer[v13];
    v20 = *(_QWORD *)(v17 + 8);
    v21 = *(_DWORD *)(v17 + 24) == 1;
    v51 = v20;
    if ( v21 )
      v18 = v17;
    if ( (int)IppRouteToDestinationInternal(v47, v19, (_DWORD *)v20, v18, (__int64)&v43) < 0 )
    {
      NextHopFromPath = 0LL;
      v43 = 0LL;
      v45 = 0LL;
    }
    else
    {
      NextHopFromPath = IppGetNextHopFromPath(v43);
    }
    if ( !NextHopFromPath )
    {
LABEL_20:
      IppSendError(0, (__int64)Ipv4Global, (__int64)v3, 3u, 5u, 0, 0);
      PacketCount = IppGetPacketCount(v5);
      *(_DWORD *)(v24 + v23 + 116) += PacketCount;
      goto LABEL_21;
    }
    if ( *(_DWORD *)NextHopFromPath == 1634496585 && *(_DWORD *)(NextHopFromPath + 24) != 1 )
      goto LABEL_21;
    if ( (*((_BYTE *)v3 + 177) & 0x10) != 0 )
    {
      RouteFromPath = IppGetRouteFromPath(v43);
      v45 = RouteFromPath;
      if ( !RouteFromPath || *(_QWORD *)(RouteFromPath + 144) )
        goto LABEL_20;
    }
    if ( (*(_BYTE *)(v20 + 400) & 0x10) == 0
      && (v20 != *(_QWORD *)(NextHopFromPath + 8)
       || (unsigned __int8)v48[1] - (_DWORD)v13 != 4
       || *v14 != **((_DWORD **)v3 + 32)) )
    {
      IppSendError(0, (__int64)Ipv4Global, (__int64)v3, 3u, 5u, 0, 0);
      goto LABEL_21;
    }
    v27 = NetioAllocateAndReferenceCloneNetBufferList(v5, 0LL);
    v28 = v27;
    if ( !v27 )
      goto LABEL_21;
    IppCopyNetBufferListInfo(v27, v5);
    v29 = *((unsigned int *)v3 + 12);
    if ( (int)NetioRetreatNetBufferList(v28, v29, *(unsigned __int16 *)(v20 + 122)) < 0 )
      goto LABEL_39;
    NetioRetreatNetBufferList(v5, (unsigned int)v29, 0LL);
    *((_DWORD *)v3 + 12) = 0;
    RtlCopyMdlToMdl(
      *(_QWORD *)(*(_QWORD *)(v5 + 8) + 8LL),
      *(unsigned int *)(*(_QWORD *)(v5 + 8) + 16LL),
      *(_QWORD *)(*(_QWORD *)(v28 + 8) + 8LL),
      *(unsigned int *)(*(_QWORD *)(v28 + 8) + 16LL),
      v29,
      &v49);
    if ( v49 < v29 )
      goto LABEL_39;
    v30 = (char *)NdisGetDataBuffer(*(PNET_BUFFER *)(v28 + 8), v29, 0LL, 4u, 0);
    v31 = (const UCHAR *)(v30 + 16);
    v32 = v44;
    *((_DWORD *)v30 + 4) = *v14;
    v33 = &v30[v32];
    *(_DWORD *)&v33[v50] = **((_DWORD **)v3 + 30);
    v33[2] += 4;
    v34 = IppCopyPacket((__int64)Ipv4Global, (__int128 **)v3);
    v35 = v34;
    if ( !v34 )
    {
LABEL_39:
      NetioDereferenceNetBufferList(v28, 0LL);
LABEL_21:
      *((_DWORD *)v3 + 11) = 59;
      v25 = *((_QWORD *)v3 + 1);
      if ( v25 )
        *(_DWORD *)(v25 + 140) = -1073741285;
      goto LABEL_23;
    }
    v36 = *(_BYTE *)(v34 + 177);
    *(_BYTE *)(v34 + 304) = *((_BYTE *)v3 + 304);
    *(_BYTE *)(v34 + 177) ^= (*((_BYTE *)v3 + 177) ^ v36) & 0x10;
    IppDereferenceLocalAddress(*(_QWORD *)(v34 + 208));
    *(_QWORD *)(v35 + 208) = NextHopFromPath;
    if ( *(_DWORD *)NextHopFromPath == 1634496585 )
    {
      CarAcquireCacheAwareReference(*(_QWORD *)(NextHopFromPath + 32), 1);
    }
    else if ( *(_DWORD *)NextHopFromPath == 1701736521 )
    {
      _InterlockedIncrement((volatile signed __int32 *)(NextHopFromPath + 4));
    }
    *(_QWORD *)(v35 + 240) = v31;
    v37 = Ipv4AddressType(v31);
    v38 = v51;
    *(_DWORD *)(v35 + 248) = v37;
    LOBYTE(v37) = *(_BYTE *)(v35 + 177);
    *(_QWORD *)(v35 + 8) = v28;
    *(_QWORD *)(v35 + 272) = v30;
    if ( !IppForwardPackets(
            (__int64)Ipv4Global,
            v38,
            *(_QWORD *)(NextHopFromPath + 8),
            v35,
            NextHopFromPath,
            1,
            (v37 & 0x10) != 0,
            &v46) )
    {
      v39 = v46;
      if ( v46 != 257 && !(unsigned int)IppDiscardReceivedPackets((__int64)Ipv4Global, v46, v35, 0LL) )
        IppSendErrorListForDiscardReason(0, Ipv4Global, (_QWORD *)v35, v39, 0);
      IppCompleteAndFreePacketList(v35, 0);
      goto LABEL_21;
    }
    *((_BYTE *)v3 + 16) |= 2u;
    if ( *(_DWORD *)NextHopFromPath != 1634496585 )
    {
      IppFragmentPackets((__int64)Ipv4Global, (_QWORD *)v35);
      goto LABEL_21;
    }
    v40 = *((_WORD *)v30 + 3);
    if ( (__ROR2__(v40 & 0xFF1F, 8) & 0x1FFF) == 0 && (v40 & 0x20) == 0 )
    {
      v52[0] = (_QWORD *)v35;
      v52[1] = (_QWORD *)v35;
      IppReceiveHeaderBatch((__int64)Ipv4Global, v52);
      goto LABEL_21;
    }
    *((_DWORD *)v3 + 11) = 44;
    IppCompleteAndFreePacketList(v35, 0);
LABEL_23:
    if ( NextHopFromPath )
    {
      if ( *(_DWORD *)NextHopFromPath == 1634496585 )
      {
        IppDereferenceLocalAddress(NextHopFromPath);
      }
      else if ( *(_DWORD *)NextHopFromPath == 1701736521 )
      {
        IppDereferenceNeighbor(NextHopFromPath);
      }
      NextHopFromPath = 0LL;
    }
    if ( v43 )
    {
      v42 = v43;
      v21 = *((_DWORD *)v43 + 20) == 0;
      *((_DWORD *)v43 + 21) = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
      if ( v21 )
        KeBugCheck(0x1Cu);
      if ( _InterlockedExchangeAdd(v42 + 20, 0xFFFFFFFF) == 1 )
      {
        IppCleanupPathForReuse((__int64)v43);
        FsbFree(v43);
      }
      v43 = 0LL;
    }
    result = v45;
    if ( v45 )
      result = IppDereferenceRoute(v45);
    v45 = 0LL;
LABEL_76:
    v3 = *(__int128 **)v3;
  }
  while ( v3 );
  return result;
}
