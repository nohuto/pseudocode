/*
 * XREFs of Ipv4pReceiveRoutingHeader @ 0x1C01A4BB0
 * Callers:
 *     <none>
 * Callees:
 *     IppFragmentPackets @ 0x1C002FDA0 (IppFragmentPackets.c)
 *     IppReceiveHeaderBatch @ 0x1C0031130 (IppReceiveHeaderBatch.c)
 *     Ipv4AddressType @ 0x1C00562B0 (Ipv4AddressType.c)
 *     IppGetNextHopFromPath @ 0x1C0063F34 (IppGetNextHopFromPath.c)
 *     CarAcquireCacheAwareReference @ 0x1C0064B44 (CarAcquireCacheAwareReference.c)
 *     IppCompleteAndFreePacketList @ 0x1C006B738 (IppCompleteAndFreePacketList.c)
 *     IppCopyPacket @ 0x1C006BB74 (IppCopyPacket.c)
 *     IppForwardPackets @ 0x1C0076D58 (IppForwardPackets.c)
 *     IppDiscardReceivedPackets @ 0x1C007AE14 (IppDiscardReceivedPackets.c)
 *     IppDereferenceNeighbor @ 0x1C007BC84 (IppDereferenceNeighbor.c)
 *     IppSendErrorListForDiscardReason @ 0x1C007CA58 (IppSendErrorListForDiscardReason.c)
 *     IppSendError @ 0x1C007CB60 (IppSendError.c)
 *     IppDereferenceLocalAddress @ 0x1C007D9DC (IppDereferenceLocalAddress.c)
 *     IppDereferenceRoute @ 0x1C0093100 (IppDereferenceRoute.c)
 *     IppCopyNetBufferListInfo @ 0x1C00932E0 (IppCopyNetBufferListInfo.c)
 *     __security_check_cookie @ 0x1C00D6130 (__security_check_cookie.c)
 *     memset @ 0x1C00D74C0 (memset.c)
 *     Ipv4UnicastAddressScope @ 0x1C01334F4 (Ipv4UnicastAddressScope.c)
 *     IppCleanupPathForReuse @ 0x1C017B118 (IppCleanupPathForReuse.c)
 *     IppGetRouteFromPath @ 0x1C017CBA0 (IppGetRouteFromPath.c)
 *     IppGetPacketCount @ 0x1C0180B04 (IppGetPacketCount.c)
 *     IppRouteToDestinationInternal @ 0x1C018B9B0 (IppRouteToDestinationInternal.c)
 *     IppIsInvalidSourceAddressStrict @ 0x1C0192EE4 (IppIsInvalidSourceAddressStrict.c)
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
  _BYTE *DataBuffer; // rbx
  unsigned __int8 v9; // al
  __int64 v10; // r12
  _DWORD *v11; // r13
  SCOPE_LEVEL v12; // eax
  SCOPE_LEVEL v13; // r8d
  __int64 v14; // rax
  __int64 v15; // r9
  __int64 v16; // r14
  bool v17; // zf
  volatile signed __int32 *v18; // rdx
  signed __int32 v19; // eax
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
  int v41; // eax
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
  memset(Storage, 0, sizeof(Storage));
  do
  {
    v3 = *(_QWORD *)(v2 + 8);
    if ( !v3 || *(int *)(v3 + 140) < 0 || !Ipv4Global[64 * (unsigned __int64)*(unsigned int *)(v2 + 44) + 528] )
      goto LABEL_72;
    if ( *(_DWORD *)(v2 + 44) != 43 )
      return;
    v4 = *(_QWORD *)(v2 + 272);
    if ( *(_BYTE *)(v4 + 9) == 43 || (v5 = *(_DWORD *)(v2 + 48), v5 != (unsigned __int8)(4 * (*(_BYTE *)v4 & 0xF))) )
    {
      *(_DWORD *)(v3 + 140) = -1073741250;
      goto LABEL_72;
    }
    if ( dword_1C0201794 != 2 )
    {
      v6 = *(struct _NET_BUFFER **)(v3 + 8);
      v7 = v5 - *(unsigned __int8 *)(v2 + 304);
      NetioRetreatNetBufferList(*(_QWORD *)(v2 + 8), v7, 0LL);
      DataBuffer = NdisGetDataBuffer(v6, *(_DWORD *)(v2 + 308), Storage, 1u, 0);
      v47 = DataBuffer;
      NetioAdvanceNetBufferList(v3, v7);
      v9 = DataBuffer[1];
      v10 = (unsigned int)(unsigned __int8)DataBuffer[2] - 1;
      v42 = *(unsigned __int8 *)(v2 + 304);
      if ( v9 < 7u || (v49 = (unsigned int)v10, (unsigned int)v10 > (unsigned __int64)v9 - 4) )
      {
        v40 = *(_WORD *)(v4 + 6);
        if ( (__ROR2__(v40 & 0xFF1F, 8) & 0x1FFF) != 0 || (v40 & 0x20) != 0 )
          v41 = 44;
        else
          v41 = *(unsigned __int8 *)(v4 + 9);
        *(_DWORD *)(v2 + 44) = v41;
        goto LABEL_72;
      }
      if ( *(_DWORD *)(v2 + 248) == 1 )
      {
        v11 = &DataBuffer[v10];
        if ( IppIsInvalidSourceAddressStrict((__int64)Ipv4Global, (const IN6_ADDR *)&DataBuffer[v10])
          || (Ipv4UnicastAddressScope(&DataBuffer[v10]),
              v12 = Ipv4UnicastAddressScope(*(const UCHAR **)(v2 + 240)),
              v13 < v12) )
        {
          IppSendError(0, Ipv4Global, v2, 12, 0, _byteswap_ulong(v10 + v42 + 20), 0);
        }
        else
        {
          v14 = *(_QWORD *)(v2 + 208);
          v15 = 0LL;
          v16 = *(_QWORD *)(v14 + 8);
          v17 = *(_DWORD *)(v14 + 24) == 1;
          v45 = v16;
          if ( v17 )
            v15 = v14;
          if ( (int)IppRouteToDestinationInternal(v46, &DataBuffer[v10], (unsigned int *)v16, v15, (__int64 *)&v43) < 0 )
          {
            v20 = v43;
            NextHopFromPath = 0LL;
          }
          else
          {
            NextHopFromPath = IppGetNextHopFromPath(v43);
            v18 = (volatile signed __int32 *)v43;
            v17 = *((_DWORD *)v43 + 20) == 0;
            *((_DWORD *)v43 + 21) = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
            if ( v17 )
              KeBugCheck(0x1Cu);
            v19 = _InterlockedExchangeAdd(v18 + 20, 0xFFFFFFFF);
            v20 = v43;
            if ( v19 == 1 )
            {
              IppCleanupPathForReuse((__int64)v43);
              FsbFree(v20);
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
                && (unsigned __int8)v47[1] - (_DWORD)v10 == 4
                && *v11 == **(_DWORD **)(v2 + 256) )
              {
                v26 = NetioAllocateAndReferenceCloneNetBufferList(v3, 0LL);
                v27 = v26;
                if ( v26 )
                {
                  IppCopyNetBufferListInfo(v26, v3);
                  v28 = *(unsigned int *)(v2 + 48);
                  if ( (int)NetioRetreatNetBufferList(v27, v28, *(unsigned __int16 *)(v45 + 122)) < 0 )
                    goto LABEL_39;
                  NetioRetreatNetBufferList(v3, (unsigned int)v28, 0LL);
                  *(_DWORD *)(v2 + 48) = 0;
                  RtlCopyMdlToMdl(
                    *(_QWORD *)(*(_QWORD *)(v3 + 8) + 8LL),
                    *(unsigned int *)(*(_QWORD *)(v3 + 8) + 16LL),
                    *(_QWORD *)(*(_QWORD *)(v27 + 8) + 8LL),
                    *(unsigned int *)(*(_QWORD *)(v27 + 8) + 16LL),
                    v28,
                    &v48);
                  if ( v48 < v28 )
                    goto LABEL_39;
                  v30 = (char *)NdisGetDataBuffer(*(PNET_BUFFER *)(v27 + 8), v28, 0LL, 4u, 0);
                  v31 = (const UCHAR *)(v30 + 16);
                  *((_DWORD *)v30 + 4) = *v11;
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
                    *(_QWORD *)(v34 + 8) = v27;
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
                        if ( (__ROR2__(v39 & 0xFF1F, 8) & 0x1FFF) != 0 || (v39 & 0x20) != 0 )
                        {
                          *(_DWORD *)(v2 + 44) = 44;
                          IppCompleteAndFreePacketList(v34, 0);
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
                    NetioDereferenceNetBufferList(v27, 0LL);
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
            if ( v25 )
              IppDereferenceRoute(v25);
          }
          else
          {
            IppSendError(0, Ipv4Global, v2, 3, 5, 0, 0);
          }
          PacketCount = IppGetPacketCount((_QWORD *)v3);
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
