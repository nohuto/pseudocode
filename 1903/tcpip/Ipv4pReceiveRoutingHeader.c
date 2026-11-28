/*
 * XREFs of Ipv4pReceiveRoutingHeader @ 0x1C01A51C0
 * Callers:
 *     <none>
 * Callees:
 *     IppFragmentPackets @ 0x1C001FD90 (IppFragmentPackets.c)
 *     IppReceiveHeaderBatch @ 0x1C0021120 (IppReceiveHeaderBatch.c)
 *     Ipv4AddressType @ 0x1C00315B0 (Ipv4AddressType.c)
 *     IppGetNextHopFromPath @ 0x1C003EC0C (IppGetNextHopFromPath.c)
 *     CarAcquireCacheAwareReference @ 0x1C003F814 (CarAcquireCacheAwareReference.c)
 *     IppCompleteAndFreePacketList @ 0x1C006A8A8 (IppCompleteAndFreePacketList.c)
 *     IppCopyPacket @ 0x1C006ACE4 (IppCopyPacket.c)
 *     IppForwardPackets @ 0x1C0075EC8 (IppForwardPackets.c)
 *     IppDiscardReceivedPackets @ 0x1C0079F84 (IppDiscardReceivedPackets.c)
 *     IppDereferenceNeighbor @ 0x1C007ADF4 (IppDereferenceNeighbor.c)
 *     IppSendErrorListForDiscardReason @ 0x1C007BBC8 (IppSendErrorListForDiscardReason.c)
 *     IppSendError @ 0x1C007BCD0 (IppSendError.c)
 *     IppDereferenceLocalAddress @ 0x1C007CB4C (IppDereferenceLocalAddress.c)
 *     IppDereferenceRoute @ 0x1C0091A30 (IppDereferenceRoute.c)
 *     IppCopyNetBufferListInfo @ 0x1C0091C10 (IppCopyNetBufferListInfo.c)
 *     __security_check_cookie @ 0x1C00D3810 (__security_check_cookie.c)
 *     memset @ 0x1C00D4AC0 (memset.c)
 *     Ipv4UnicastAddressScope @ 0x1C0133B84 (Ipv4UnicastAddressScope.c)
 *     IppCleanupPathForReuse @ 0x1C017B728 (IppCleanupPathForReuse.c)
 *     IppGetRouteFromPath @ 0x1C017D1B0 (IppGetRouteFromPath.c)
 *     IppGetPacketCount @ 0x1C0181114 (IppGetPacketCount.c)
 *     IppRouteToDestinationInternal @ 0x1C018BFC0 (IppRouteToDestinationInternal.c)
 *     IppIsInvalidSourceAddressStrict @ 0x1C01934F4 (IppIsInvalidSourceAddressStrict.c)
 */

__int16 __fastcall Ipv4pReceiveRoutingHeader(__int64 a1)
{
  __int64 NextHopFromPath; // rsi
  __int64 v2; // rdi
  unsigned __int64 v3; // rax
  __int64 v4; // r15
  __int64 v5; // r14
  int v6; // r12d
  struct _NET_BUFFER *v7; // rbx
  unsigned int v8; // r12d
  _BYTE *DataBuffer; // rbx
  unsigned __int8 v10; // al
  __int64 v11; // r12
  _DWORD *v12; // r13
  SCOPE_LEVEL v13; // eax
  SCOPE_LEVEL v14; // r8d
  __int64 v15; // rax
  __int64 v16; // r9
  __int64 v17; // r14
  bool v18; // zf
  volatile signed __int32 *v19; // rdx
  signed __int32 v20; // eax
  _QWORD *v21; // rbx
  int PacketCount; // eax
  __int64 v23; // r9
  __int64 v24; // r10
  __int64 RouteFromPath; // rax
  __int64 v26; // rbx
  __int64 v27; // rax
  __int64 v28; // r14
  unsigned __int64 v29; // r12
  char *v30; // r15
  const UCHAR *v31; // r12
  char *v32; // r8
  __int128 *v33; // rax
  __int64 v34; // rbx
  char v35; // cl
  NL_ADDRESS_TYPE v36; // eax
  __int64 v37; // rdx
  int v38; // r14d
  __int16 v39; // cx
  __int16 v40; // cx
  int v42; // [rsp+48h] [rbp-59h]
  _QWORD *v43; // [rsp+50h] [rbp-51h] BYREF
  int v44; // [rsp+58h] [rbp-49h] BYREF
  __int64 v45; // [rsp+60h] [rbp-41h]
  __int64 v46; // [rsp+70h] [rbp-31h]
  _BYTE *v47; // [rsp+78h] [rbp-29h]
  unsigned __int64 v48; // [rsp+80h] [rbp-21h] BYREF
  __int64 v49; // [rsp+88h] [rbp-19h]
  _QWORD *v50[2]; // [rsp+90h] [rbp-11h] BYREF
  _BYTE Storage[40]; // [rsp+A0h] [rbp-1h] BYREF

  NextHopFromPath = 0LL;
  v2 = a1;
  v46 = *(_QWORD *)(a1 + 192);
  LOWORD(v3) = (unsigned __int16)memset(Storage, 0, sizeof(Storage));
  do
  {
    v4 = *(_QWORD *)(v2 + 8);
    if ( !v4 )
      goto LABEL_72;
    if ( *(int *)(v4 + 140) < 0 )
      goto LABEL_72;
    v3 = (unsigned __int64)*(unsigned int *)(v2 + 44) << 6;
    if ( !Ipv4Global[v3 + 528] )
      goto LABEL_72;
    if ( *(_DWORD *)(v2 + 44) != 43 )
      return v3;
    v5 = *(_QWORD *)(v2 + 272);
    if ( *(_BYTE *)(v5 + 9) == 43
      || (v6 = *(_DWORD *)(v2 + 48), LODWORD(v3) = (unsigned __int8)(4 * (*(_BYTE *)v5 & 0xF)), v6 != (_DWORD)v3) )
    {
      *(_DWORD *)(v4 + 140) = -1073741250;
      goto LABEL_72;
    }
    if ( dword_1C0201794 != 2 )
    {
      v7 = *(struct _NET_BUFFER **)(v4 + 8);
      v8 = v6 - *(unsigned __int8 *)(v2 + 304);
      NetioRetreatNetBufferList(*(_QWORD *)(v2 + 8), v8, 0LL);
      DataBuffer = NdisGetDataBuffer(v7, *(_DWORD *)(v2 + 308), Storage, 1u, 0);
      v47 = DataBuffer;
      NetioAdvanceNetBufferList(v4, v8);
      v10 = DataBuffer[1];
      v11 = (unsigned int)(unsigned __int8)DataBuffer[2] - 1;
      v42 = *(unsigned __int8 *)(v2 + 304);
      if ( v10 < 7u || (v49 = (unsigned int)v11, (unsigned int)v11 > (unsigned __int64)v10 - 4) )
      {
        v40 = *(_WORD *)(v5 + 6);
        if ( (__ROR2__(v40 & 0xFF1F, 8) & 0x1FFF) != 0 || (v40 & 0x20) != 0 )
          LODWORD(v3) = 44;
        else
          LODWORD(v3) = *(unsigned __int8 *)(v5 + 9);
        *(_DWORD *)(v2 + 44) = v3;
        goto LABEL_72;
      }
      if ( *(_DWORD *)(v2 + 248) == 1 )
      {
        v12 = &DataBuffer[v11];
        if ( IppIsInvalidSourceAddressStrict((__int64)Ipv4Global, (const IN6_ADDR *)&DataBuffer[v11])
          || (Ipv4UnicastAddressScope(&DataBuffer[v11]),
              v13 = Ipv4UnicastAddressScope(*(const UCHAR **)(v2 + 240)),
              v14 < v13) )
        {
          IppSendError(0, Ipv4Global, v2, 12, 0, _byteswap_ulong(v11 + v42 + 20), 0);
        }
        else
        {
          v15 = *(_QWORD *)(v2 + 208);
          v16 = 0LL;
          v17 = *(_QWORD *)(v15 + 8);
          v18 = *(_DWORD *)(v15 + 24) == 1;
          v45 = v17;
          if ( v18 )
            v16 = v15;
          if ( (int)IppRouteToDestinationInternal(v46, &DataBuffer[v11], (unsigned int *)v17, v16, (__int64 *)&v43) < 0 )
          {
            v21 = v43;
            NextHopFromPath = 0LL;
          }
          else
          {
            NextHopFromPath = IppGetNextHopFromPath(v43);
            v19 = (volatile signed __int32 *)v43;
            v18 = *((_DWORD *)v43 + 20) == 0;
            *((_DWORD *)v43 + 21) = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
            if ( v18 )
              KeBugCheck(0x1Cu);
            v20 = _InterlockedExchangeAdd(v19 + 20, 0xFFFFFFFF);
            v21 = v43;
            if ( v20 == 1 )
            {
              IppCleanupPathForReuse((__int64)v43);
              FsbFree(v21);
            }
          }
          if ( NextHopFromPath )
          {
            if ( *(_DWORD *)NextHopFromPath == 1634496585 && *(_DWORD *)(NextHopFromPath + 24) != 1 )
              goto LABEL_40;
            if ( (*(_BYTE *)(v2 + 177) & 0x10) == 0 )
              goto LABEL_30;
            RouteFromPath = IppGetRouteFromPath(v21);
            v26 = RouteFromPath;
            if ( RouteFromPath && !*(_QWORD *)(RouteFromPath + 144) )
            {
              IppDereferenceRoute(RouteFromPath);
LABEL_30:
              if ( (*(_BYTE *)(v17 + 400) & 0x10) != 0
                || v17 == *(_QWORD *)(NextHopFromPath + 8)
                && (unsigned __int8)v47[1] - (_DWORD)v11 == 4
                && *v12 == **(_DWORD **)(v2 + 256) )
              {
                v27 = NetioAllocateAndReferenceCloneNetBufferList(v4, 0LL);
                v28 = v27;
                if ( v27 )
                {
                  IppCopyNetBufferListInfo(v27, v4);
                  v29 = *(unsigned int *)(v2 + 48);
                  if ( (int)NetioRetreatNetBufferList(v28, v29, *(unsigned __int16 *)(v45 + 122)) < 0 )
                    goto LABEL_39;
                  NetioRetreatNetBufferList(v4, (unsigned int)v29, 0LL);
                  *(_DWORD *)(v2 + 48) = 0;
                  RtlCopyMdlToMdl(
                    *(_QWORD *)(*(_QWORD *)(v4 + 8) + 8LL),
                    *(unsigned int *)(*(_QWORD *)(v4 + 8) + 16LL),
                    *(_QWORD *)(*(_QWORD *)(v28 + 8) + 8LL),
                    *(unsigned int *)(*(_QWORD *)(v28 + 8) + 16LL),
                    v29,
                    &v48);
                  if ( v48 < v29 )
                    goto LABEL_39;
                  v30 = (char *)NdisGetDataBuffer(*(PNET_BUFFER *)(v28 + 8), v29, 0LL, 4u, 0);
                  v31 = (const UCHAR *)(v30 + 16);
                  *((_DWORD *)v30 + 4) = *v12;
                  v32 = &v30[(unsigned __int8)v42];
                  *(_DWORD *)&v32[v49] = **(_DWORD **)(v2 + 240);
                  v32[2] += 4;
                  v33 = IppCopyPacket((__int64)Ipv4Global, v2);
                  v34 = (__int64)v33;
                  if ( v33 )
                  {
                    v35 = *((_BYTE *)v33 + 177);
                    *((_BYTE *)v33 + 304) = *(_BYTE *)(v2 + 304);
                    *((_BYTE *)v33 + 177) ^= (*(_BYTE *)(v2 + 177) ^ v35) & 0x10;
                    IppDereferenceLocalAddress(*((_QWORD *)v33 + 26));
                    *(_QWORD *)(v34 + 208) = NextHopFromPath;
                    if ( *(_DWORD *)NextHopFromPath == 1634496585 )
                    {
                      CarAcquireCacheAwareReference(*(_QWORD *)(NextHopFromPath + 32), 1);
                    }
                    else if ( *(_DWORD *)NextHopFromPath == 1701736521 )
                    {
                      _InterlockedIncrement((volatile signed __int32 *)(NextHopFromPath + 4));
                    }
                    *(_QWORD *)(v34 + 240) = v31;
                    v36 = Ipv4AddressType(v31);
                    v37 = v45;
                    *(_DWORD *)(v34 + 248) = v36;
                    LOBYTE(v36) = (*(_BYTE *)(v34 + 177) & 0x10) != 0;
                    *(_QWORD *)(v34 + 272) = v30;
                    *(_QWORD *)(v34 + 8) = v28;
                    if ( IppForwardPackets(
                           (__int64)Ipv4Global,
                           v37,
                           *(_QWORD *)(NextHopFromPath + 8),
                           v34,
                           NextHopFromPath,
                           1,
                           v36,
                           &v44) )
                    {
                      *(_BYTE *)(v2 + 16) |= 2u;
                      if ( *(_DWORD *)NextHopFromPath == 1634496585 )
                      {
                        v39 = *((_WORD *)v30 + 3);
                        LOWORD(v3) = __ROR2__(v39 & 0xFF1F, 8);
                        if ( (v3 & 0x1FFF) != 0 || (v39 & 0x20) != 0 )
                        {
                          *(_DWORD *)(v2 + 44) = 44;
                          goto LABEL_72;
                        }
                        v50[0] = (_QWORD *)v34;
                        v50[1] = (_QWORD *)v34;
                        IppReceiveHeaderBatch((__int64)Ipv4Global, v50);
                      }
                      else
                      {
                        IppFragmentPackets((__int64)Ipv4Global, (_QWORD *)v34);
                      }
                    }
                    else
                    {
                      v38 = v44;
                      if ( v44 != 257 && !(unsigned int)IppDiscardReceivedPackets((__int64)Ipv4Global, v44, v34, 0LL) )
                        IppSendErrorListForDiscardReason(0, Ipv4Global, (_QWORD *)v34, v38, 0);
                      IppCompleteAndFreePacketList(v34, 0);
                    }
                  }
                  else
                  {
LABEL_39:
                    NetioDereferenceNetBufferList(v28, 0LL);
                  }
                }
              }
              else
              {
                IppSendError(0, Ipv4Global, v2, 3, 5, 0, 0);
              }
              goto LABEL_40;
            }
            IppSendError(0, Ipv4Global, v2, 3, 5, 0, 0);
            if ( v26 )
              IppDereferenceRoute(v26);
          }
          else
          {
            IppSendError(0, Ipv4Global, v2, 3, 5, 0, 0);
          }
          PacketCount = IppGetPacketCount((_QWORD *)v4);
          *(_DWORD *)(v24 + v23 + 116) += PacketCount;
        }
      }
    }
LABEL_40:
    *(_DWORD *)(v2 + 44) = 59;
    v3 = *(_QWORD *)(v2 + 8);
    if ( v3 )
      *(_DWORD *)(v3 + 140) = -1073741285;
    if ( NextHopFromPath )
    {
      LODWORD(v3) = *(_DWORD *)NextHopFromPath;
      if ( *(_DWORD *)NextHopFromPath == 1634496585 )
      {
        LOWORD(v3) = IppDereferenceLocalAddress(NextHopFromPath);
      }
      else if ( (_DWORD)v3 == 1701736521 )
      {
        LOWORD(v3) = IppDereferenceNeighbor(NextHopFromPath);
      }
      NextHopFromPath = 0LL;
    }
LABEL_72:
    v2 = *(_QWORD *)v2;
  }
  while ( v2 );
  return v3;
}
