/*
 * XREFs of Ipv4pReceiveRoutingHeader @ 0x1C017FA20
 * Callers:
 *     <none>
 * Callees:
 *     IppFragmentPackets @ 0x1C0015650 (IppFragmentPackets.c)
 *     Ipv4AddressType @ 0x1C0017AD0 (Ipv4AddressType.c)
 *     IppReceiveHeaderBatch @ 0x1C0017B20 (IppReceiveHeaderBatch.c)
 *     IppDereferenceRoute @ 0x1C002F25C (IppDereferenceRoute.c)
 *     IppGetNextHopFromPath @ 0x1C0030CC4 (IppGetNextHopFromPath.c)
 *     IppDereferenceLocalAddress @ 0x1C0032CA8 (IppDereferenceLocalAddress.c)
 *     IppDereferenceNeighbor @ 0x1C00339B8 (IppDereferenceNeighbor.c)
 *     IppDiscardReceivedPackets @ 0x1C0056630 (IppDiscardReceivedPackets.c)
 *     IppSendErrorListForDiscardReason @ 0x1C0071C28 (IppSendErrorListForDiscardReason.c)
 *     IppSendError @ 0x1C0071D10 (IppSendError.c)
 *     IppCopyPacket @ 0x1C0077B24 (IppCopyPacket.c)
 *     CarAcquireCacheAwareReference @ 0x1C0078778 (CarAcquireCacheAwareReference.c)
 *     IppForwardPackets @ 0x1C0079674 (IppForwardPackets.c)
 *     IppCopyNetBufferListInfo @ 0x1C008CEC4 (IppCopyNetBufferListInfo.c)
 *     IppRouteToDestinationInternal @ 0x1C0090434 (IppRouteToDestinationInternal.c)
 *     IppCompleteAndFreePacketList @ 0x1C009221C (IppCompleteAndFreePacketList.c)
 *     IppGetPacketCount @ 0x1C0092328 (IppGetPacketCount.c)
 *     __security_check_cookie @ 0x1C0094880 (__security_check_cookie.c)
 *     memset @ 0x1C0095440 (memset.c)
 *     Ipv4UnicastAddressScope @ 0x1C00EA47C (Ipv4UnicastAddressScope.c)
 *     IppCleanupPathForReuse @ 0x1C014CBB0 (IppCleanupPathForReuse.c)
 *     IppGetRouteFromPath @ 0x1C014EC64 (IppGetRouteFromPath.c)
 *     IppIsInvalidSourceAddressStrict @ 0x1C0168BB0 (IppIsInvalidSourceAddressStrict.c)
 */

void __fastcall Ipv4pReceiveRoutingHeader(__int64 a1)
{
  __int64 NextHopFromPath; // rsi
  __int64 v2; // rdi
  __int64 v3; // r15
  __int64 v4; // r14
  int v5; // r12d
  struct _NET_BUFFER *v6; // rbx
  unsigned int v7; // r12d
  const UCHAR *DataBuffer; // rbx
  __int64 v9; // rax
  __int64 v10; // r12
  const UCHAR *v11; // r13
  SCOPE_LEVEL v12; // eax
  SCOPE_LEVEL v13; // r8d
  __int64 v14; // rax
  __int64 v15; // r9
  __int64 v16; // r14
  bool v17; // zf
  __int64 v18; // r8
  __int64 v19; // r9
  _QWORD *v20; // rbx
  int PacketCount; // eax
  __int64 v22; // r9
  __int64 v23; // r10
  __int64 RouteFromPath; // rax
  __int64 v25; // rbx
  __int64 v26; // rax
  __int64 v27; // r14
  unsigned __int64 v28; // r12
  __int64 v29; // rax
  char *v30; // r15
  char *v31; // r8
  const UCHAR *v32; // r12
  __int64 v33; // rax
  __int128 *v34; // rax
  __int64 v35; // rbx
  char v36; // cl
  NL_ADDRESS_TYPE v37; // eax
  __int64 v38; // rdx
  int v39; // r14d
  __int16 v40; // cx
  __int16 v41; // cx
  int v42; // eax
  int v43; // [rsp+48h] [rbp-59h]
  __int64 v44; // [rsp+50h] [rbp-51h]
  int v45; // [rsp+58h] [rbp-49h] BYREF
  __int64 v46; // [rsp+60h] [rbp-41h]
  __int64 v47; // [rsp+70h] [rbp-31h]
  const UCHAR *v48; // [rsp+78h] [rbp-29h]
  unsigned __int64 v49; // [rsp+80h] [rbp-21h] BYREF
  __int64 v50; // [rsp+88h] [rbp-19h]
  _QWORD *v51[2]; // [rsp+90h] [rbp-11h] BYREF
  _BYTE Storage[40]; // [rsp+A0h] [rbp-1h] BYREF

  NextHopFromPath = 0LL;
  v2 = a1;
  v47 = *(_QWORD *)(a1 + 192);
  memset(Storage, 0, sizeof(Storage));
  do
  {
    v3 = *(_QWORD *)(v2 + 8);
    if ( !v3
      || *(int *)(v3 + 140) < 0
      || !*((_BYTE *)&Ipv4Global + 64 * (unsigned __int64)*(unsigned int *)(v2 + 44) + 544) )
    {
      goto LABEL_72;
    }
    if ( *(_DWORD *)(v2 + 44) != 43 )
      return;
    v4 = *(_QWORD *)(v2 + 272);
    if ( *(_BYTE *)(v4 + 9) == 43 || (v5 = *(_DWORD *)(v2 + 48), v5 != (unsigned __int8)(4 * (*(_BYTE *)v4 & 0xF))) )
    {
      *(_DWORD *)(v3 + 140) = -1073741250;
      goto LABEL_72;
    }
    if ( dword_1C01E070C != 2 )
    {
      v6 = *(struct _NET_BUFFER **)(v3 + 8);
      v7 = v5 - *(unsigned __int8 *)(v2 + 304);
      NetioRetreatNetBufferList(*(_QWORD *)(v2 + 8), v7, 0LL);
      DataBuffer = (const UCHAR *)NdisGetDataBuffer(v6, *(_DWORD *)(v2 + 308), Storage, 1u, 0);
      v48 = DataBuffer;
      NetioAdvanceNetBufferList(v3, v7);
      v9 = DataBuffer[1];
      v10 = (unsigned int)DataBuffer[2] - 1;
      v43 = *(unsigned __int8 *)(v2 + 304);
      if ( (unsigned int)v9 < 7 || (v50 = (unsigned int)v10, (unsigned int)v10 > (unsigned __int64)(v9 - 4)) )
      {
        v41 = *(_WORD *)(v4 + 6);
        if ( (__ROR2__(v41 & 0xFF1F, 8) & 0x1FFF) != 0 || (v41 & 0x20) != 0 )
          v42 = 44;
        else
          v42 = *(unsigned __int8 *)(v4 + 9);
        *(_DWORD *)(v2 + 44) = v42;
        goto LABEL_72;
      }
      if ( *(_DWORD *)(v2 + 248) == 1 )
      {
        v11 = &DataBuffer[v10];
        if ( IppIsInvalidSourceAddressStrict((__int64)&Ipv4Global, (const IN6_ADDR *)&DataBuffer[v10])
          || (Ipv4UnicastAddressScope(&DataBuffer[v10]),
              v12 = Ipv4UnicastAddressScope(*(const UCHAR **)(v2 + 240)),
              v13 < v12) )
        {
          IppSendError(0, (__int64)&Ipv4Global, v2, 0xCu, 0, _byteswap_ulong(v10 + v43 + 20), 0);
        }
        else
        {
          v14 = *(_QWORD *)(v2 + 208);
          v15 = 0LL;
          v16 = *(_QWORD *)(v14 + 8);
          v17 = *(_DWORD *)(v14 + 24) == 1;
          v46 = v16;
          if ( v17 )
            v15 = v14;
          if ( (int)IppRouteToDestinationInternal(v47, (__int64)&DataBuffer[v10], (unsigned int *)v16, v15) < 0 )
          {
            v20 = (_QWORD *)v44;
            NextHopFromPath = 0LL;
          }
          else
          {
            NextHopFromPath = IppGetNextHopFromPath(v44);
            v17 = *(_DWORD *)(v44 + 136) == 0;
            *(_DWORD *)(v44 + 140) = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
            if ( v17 )
              KeBugCheck(0x1Cu);
            v20 = (_QWORD *)v44;
            if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v44 + 136), 0xFFFFFFFF) == 1 )
            {
              IppCleanupPathForReuse(v44);
              FsbFree();
            }
          }
          if ( NextHopFromPath )
          {
            if ( *(_DWORD *)NextHopFromPath == 1634496585 && *(_DWORD *)(NextHopFromPath + 24) != 1 )
              goto LABEL_40;
            if ( (*(_BYTE *)(v2 + 177) & 0x10) == 0 )
              goto LABEL_30;
            RouteFromPath = IppGetRouteFromPath(v20);
            v25 = RouteFromPath;
            if ( RouteFromPath && !*(_QWORD *)(RouteFromPath + 144) )
            {
              IppDereferenceRoute(RouteFromPath);
LABEL_30:
              if ( (*(_BYTE *)(v16 + 400) & 0x10) != 0
                || v16 == *(_QWORD *)(NextHopFromPath + 8)
                && v48[1] - (_DWORD)v10 == 4
                && *(_DWORD *)v11 == **(_DWORD **)(v2 + 256) )
              {
                v26 = NetioAllocateAndReferenceCloneNetBufferList(v3, 0LL, v18, v19);
                v27 = v26;
                if ( v26 )
                {
                  IppCopyNetBufferListInfo(v26, v3);
                  v28 = *(unsigned int *)(v2 + 48);
                  if ( (int)NetioRetreatNetBufferList(v27, v28, *(unsigned __int16 *)(v46 + 122)) < 0 )
                    goto LABEL_39;
                  NetioRetreatNetBufferList(v3, (unsigned int)v28, 0LL);
                  *(_DWORD *)(v2 + 48) = 0;
                  RtlCopyMdlToMdl(
                    *(_QWORD *)(*(_QWORD *)(v3 + 8) + 8LL),
                    *(unsigned int *)(*(_QWORD *)(v3 + 8) + 16LL),
                    *(_QWORD *)(*(_QWORD *)(v27 + 8) + 8LL),
                    *(unsigned int *)(*(_QWORD *)(v27 + 8) + 16LL),
                    v28,
                    &v49);
                  if ( v49 < v28 )
                    goto LABEL_39;
                  v30 = (char *)NdisGetDataBuffer(*(PNET_BUFFER *)(v27 + 8), v28, 0LL, 4u, 0);
                  v31 = &v30[v43];
                  v32 = (const UCHAR *)(v30 + 16);
                  v33 = v50;
                  *((_DWORD *)v30 + 4) = *(_DWORD *)v11;
                  *(_DWORD *)&v31[v33] = **(_DWORD **)(v2 + 240);
                  v31[2] += 4;
                  v34 = IppCopyPacket((__int64)&Ipv4Global, v2);
                  v35 = (__int64)v34;
                  if ( v34 )
                  {
                    v36 = *((_BYTE *)v34 + 177);
                    *((_BYTE *)v34 + 304) = *(_BYTE *)(v2 + 304);
                    *((_BYTE *)v34 + 177) ^= (*(_BYTE *)(v2 + 177) ^ v36) & 0x10;
                    IppDereferenceLocalAddress(*((_QWORD *)v34 + 26));
                    *(_QWORD *)(v35 + 208) = NextHopFromPath;
                    if ( *(_DWORD *)NextHopFromPath == 1634496585 )
                    {
                      CarAcquireCacheAwareReference(*(_QWORD *)(NextHopFromPath + 32), 1);
                    }
                    else if ( *(_DWORD *)NextHopFromPath == 1701736521 )
                    {
                      _InterlockedIncrement((volatile signed __int32 *)(NextHopFromPath + 4));
                    }
                    *(_QWORD *)(v35 + 240) = v32;
                    v37 = Ipv4AddressType(v32);
                    v38 = v46;
                    *(_DWORD *)(v35 + 248) = v37;
                    LOBYTE(v37) = (*(_BYTE *)(v35 + 177) & 0x10) != 0;
                    *(_QWORD *)(v35 + 272) = v30;
                    *(_QWORD *)(v35 + 8) = v27;
                    if ( IppForwardPackets(
                           (__int64)&Ipv4Global,
                           v38,
                           *(_QWORD *)(NextHopFromPath + 8),
                           v35,
                           NextHopFromPath,
                           1,
                           v37,
                           &v45) )
                    {
                      *(_BYTE *)(v2 + 16) |= 2u;
                      if ( *(_DWORD *)NextHopFromPath == 1634496585 )
                      {
                        v40 = *((_WORD *)v30 + 3);
                        if ( (__ROR2__(v40 & 0xFF1F, 8) & 0x1FFF) != 0 || (v40 & 0x20) != 0 )
                        {
                          *(_DWORD *)(v2 + 44) = 44;
                          IppCompleteAndFreePacketList(v35, 0);
                          goto LABEL_72;
                        }
                        v51[0] = (_QWORD *)v35;
                        v51[1] = (_QWORD *)v35;
                        IppReceiveHeaderBatch((__int64)&Ipv4Global, v51);
                      }
                      else
                      {
                        IppFragmentPackets((__int64)&Ipv4Global, (_QWORD *)v35);
                      }
                    }
                    else
                    {
                      v39 = v45;
                      if ( v45 != 257 && !(unsigned int)IppDiscardReceivedPackets((__int64)&Ipv4Global, v45, v35, 0LL) )
                        IppSendErrorListForDiscardReason(0, &Ipv4Global, (_QWORD *)v35, v39, 0);
                      IppCompleteAndFreePacketList(v35, 0);
                    }
                  }
                  else
                  {
LABEL_39:
                    NetioDereferenceNetBufferList(v27, 0LL);
                  }
                }
              }
              else
              {
                IppSendError(0, (__int64)&Ipv4Global, v2, 3u, 5u, 0, 0);
              }
              goto LABEL_40;
            }
            IppSendError(0, (__int64)&Ipv4Global, v2, 3u, 5u, 0, 0);
            if ( v25 )
              IppDereferenceRoute(v25);
          }
          else
          {
            IppSendError(0, (__int64)&Ipv4Global, v2, 3u, 5u, 0, 0);
          }
          PacketCount = IppGetPacketCount(v3);
          *(_DWORD *)(v23 + v22 + 116) += PacketCount;
        }
      }
    }
LABEL_40:
    *(_DWORD *)(v2 + 44) = 59;
    v29 = *(_QWORD *)(v2 + 8);
    if ( v29 )
      *(_DWORD *)(v29 + 140) = -1073741285;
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
LABEL_72:
    v2 = *(_QWORD *)v2;
  }
  while ( v2 );
}
