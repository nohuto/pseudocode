/*
 * XREFs of Ipv6pFragmentPacketHelper @ 0x1C00759A0
 * Callers:
 *     <none>
 * Callees:
 *     NetioAdvanceNetBuffer @ 0x1C0032C38 (NetioAdvanceNetBuffer.c)
 *     NetioRetreatNetBuffer @ 0x1C0032C74 (NetioRetreatNetBuffer.c)
 *     ShimIpPacketOutV6 @ 0x1C0076368 (ShimIpPacketOutV6.c)
 *     Ipv6pPathMtuDiscoveryTimeout @ 0x1C0078720 (Ipv6pPathMtuDiscoveryTimeout.c)
 *     IppDiscardSendPackets @ 0x1C0092288 (IppDiscardSendPackets.c)
 *     IppGetPacketCount @ 0x1C0092328 (IppGetPacketCount.c)
 *     __security_check_cookie @ 0x1C0094880 (__security_check_cookie.c)
 *     IppSelectFragmentIdBase @ 0x1C0094D4C (IppSelectFragmentIdBase.c)
 *     memset @ 0x1C0095440 (memset.c)
 *     WPP_SF_ @ 0x1C00E9164 (WPP_SF_.c)
 *     IPsecProcessOutboundFragList @ 0x1C0171A54 (IPsecProcessOutboundFragList.c)
 *     IPSecCleanupInboundPacketState @ 0x1C021579C (IPSecCleanupInboundPacketState.c)
 *     IPSecCleanupOutboundPacketState @ 0x1C02157C8 (IPSecCleanupOutboundPacketState.c)
 *     IPSecUnPendPacket @ 0x1C0217B30 (IPSecUnPendPacket.c)
 *     IPsecIsOutPktGoingToBeFragmented @ 0x1C021836C (IPsecIsOutPktGoingToBeFragmented.c)
 *     IpSecOutboundPktTunnelProcessingCommon @ 0x1C0218E08 (IpSecOutboundPktTunnelProcessingCommon.c)
 *     IPsecTunnelIsInnerPktIPsecRelated @ 0x1C0220390 (IPsecTunnelIsInnerPktIPsecRelated.c)
 *     IPSecIsInboundContextTunnel @ 0x1C0226AD8 (IPSecIsInboundContextTunnel.c)
 *     IPSecIsOutboundTunnelContextAllowOutboundClear @ 0x1C0226AE4 (IPSecIsOutboundTunnelContextAllowOutboundClear.c)
 *     IPSecIsOutboundTunnelContextBypassIPsecEnabled @ 0x1C0226AF4 (IPSecIsOutboundTunnelContextBypassIPsecEnabled.c)
 *     IPSecIsPacketContextOutbound @ 0x1C0226B10 (IPSecIsPacketContextOutbound.c)
 */

__int64 __fastcall Ipv6pFragmentPacketHelper(__int64 a1, __int64 a2)
{
  bool v2; // zf
  __int64 *v4; // rdx
  __int64 v6; // rbx
  __int64 v7; // rcx
  unsigned int v8; // r8d
  unsigned int v9; // r9d
  __int64 v10; // rcx
  unsigned int v11; // r9d
  __int64 result; // rax
  _DWORD *v13; // r14
  unsigned int v14; // r15d
  bool v15; // r12
  int *v16; // r14
  int v17; // eax
  _DWORD *v18; // r15
  __int64 v19; // rax
  _QWORD *v20; // rax
  __int64 v21; // rdx
  __int64 v22; // r8
  __int64 v23; // r14
  __int64 v24; // rdx
  __int64 v25; // rcx
  int IsOutboundTunnelContextAllowOutboundClear; // eax
  __int64 v27; // rcx
  int v28; // r12d
  int *v29; // r14
  int v30; // eax
  ULONG DpcTimeCount; // ecx
  __int64 v32; // rax
  __int64 v33; // rcx
  int v34; // eax
  __int64 v35; // r9
  __int64 v36; // r10
  __int64 *i; // rax
  __int64 LockArray_high; // rdx
  unsigned __int64 v39; // r12
  int PacketCount; // eax
  __int64 v41; // r9
  struct _NET_BUFFER *Alignment; // r15
  unsigned __int16 v43; // r14
  unsigned __int16 v44; // r13
  __int64 v45; // rcx
  unsigned __int16 v46; // r13
  __int64 v47; // rbx
  _DWORD *v48; // r12
  unsigned int DataLength; // ecx
  __int64 v50; // r14
  __int64 v51; // rdx
  __int64 v52; // r8
  __int64 v53; // rax
  volatile signed __int32 *v54; // rax
  unsigned __int32 v55; // r13d
  unsigned __int16 v56; // bx
  __int64 *v57; // r14
  __int16 v58; // r12
  _WORD *v59; // rax
  __int64 v60; // rcx
  int v61; // eax
  __int64 v62; // r9
  unsigned __int32 v63; // [rsp+28h] [rbp-D8h]
  int v64; // [rsp+28h] [rbp-D8h]
  char v65; // [rsp+50h] [rbp-B0h]
  char v66; // [rsp+50h] [rbp-B0h]
  bool v67; // [rsp+51h] [rbp-AFh]
  int v68; // [rsp+54h] [rbp-ACh]
  unsigned __int16 v69; // [rsp+54h] [rbp-ACh]
  unsigned __int16 v70; // [rsp+54h] [rbp-ACh]
  __int16 v71; // [rsp+54h] [rbp-ACh]
  unsigned int v72; // [rsp+58h] [rbp-A8h]
  __int16 v73; // [rsp+58h] [rbp-A8h]
  int v74; // [rsp+5Ch] [rbp-A4h]
  int v75; // [rsp+5Ch] [rbp-A4h]
  unsigned int v76; // [rsp+5Ch] [rbp-A4h]
  UINT v77; // [rsp+60h] [rbp-A0h]
  UINT v78; // [rsp+60h] [rbp-A0h]
  int v79; // [rsp+64h] [rbp-9Ch]
  int v80; // [rsp+64h] [rbp-9Ch]
  _BYTE *DataBuffer; // [rsp+68h] [rbp-98h]
  __int16 v82; // [rsp+68h] [rbp-98h]
  _WORD *v83; // [rsp+68h] [rbp-98h]
  volatile signed __int32 *v84; // [rsp+70h] [rbp-90h]
  __int64 v85; // [rsp+78h] [rbp-88h]
  __int64 v86; // [rsp+78h] [rbp-88h]
  char v87[8]; // [rsp+80h] [rbp-80h] BYREF
  __int64 v88; // [rsp+88h] [rbp-78h]
  _DWORD *v89; // [rsp+90h] [rbp-70h]
  volatile signed __int32 *v90; // [rsp+A0h] [rbp-60h] BYREF
  __int64 v91; // [rsp+A8h] [rbp-58h]
  char v92[8]; // [rsp+B0h] [rbp-50h] BYREF
  struct _KDPC_WATCHDOG_INFORMATION WatchdogInformation; // [rsp+B8h] [rbp-48h] BYREF
  struct _KDPC_WATCHDOG_INFORMATION v94; // [rsp+D0h] [rbp-30h] BYREF
  char Storage[40]; // [rsp+E8h] [rbp-18h] BYREF

  v2 = (*(_BYTE *)(a1 + 176) & 0x10) == 0;
  v4 = *(__int64 **)(a2 + 8);
  v6 = *(_QWORD *)(a1 + 8);
  v84 = (volatile signed __int32 *)v4;
  v88 = v6;
  v67 = 0;
  if ( !v2 )
  {
    v13 = *(_DWORD **)(a1 + 200);
    if ( v13 )
    {
      if ( v13[37] < *(_DWORD *)(a2 + 84)
        && (unsigned int)(MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4) - v13[38] >= *(_DWORD *)(*(_QWORD *)(*(_QWORD *)v13 + 8LL)
                                                                                                 + 452LL) )
      {
        Ipv6pPathMtuDiscoveryTimeout(v13, *(_QWORD *)(*(_QWORD *)v13 + 8LL), a2);
      }
      v14 = v13[37];
      v67 = (*(_BYTE *)(*(_QWORD *)(a1 + 200) + 40LL) & 0x10) != 0;
    }
    else
    {
      v14 = *(_DWORD *)(a2 + 84);
    }
    v72 = v14;
    if ( (unsigned __int8)(((*(_BYTE *)(a1 + 90) >> 3) & 3) - 2) <= 1u )
    {
      v14 = *(_DWORD *)(a2 + 84);
      v72 = v14;
    }
    v79 = *(_DWORD *)(a1 + 188);
    v77 = *(unsigned __int16 *)(a1 + 60);
    v74 = *(_DWORD *)(a2 + 24);
    v85 = *(_QWORD *)(a1 + 216);
    v15 = (*(_BYTE *)(a1 + 88) & 4) != 0;
    v65 = 0;
    if ( KeGetCurrentIrql() != 2 )
    {
LABEL_26:
      v68 = ShimIpPacketOutV6(v85, (int)a1 + 224, (_DWORD)v84, v74, v77, v79, v14, 0, v6);
      v20 = (_QWORD *)WfpNblInfoGet(v6);
      if ( !v20 || v20 == MmBadPointer )
        v23 = 0LL;
      else
        v23 = v20[3];
      if ( !v23 )
        goto LABEL_45;
      if ( !(unsigned int)IPSecIsPacketContextOutbound(v23) )
      {
        IPSecCleanupInboundPacketState(v6);
        goto LABEL_45;
      }
      v24 = *(_QWORD *)(v23 + 504);
      if ( v24 )
      {
        IPSecUnPendPacket(0LL, v24, 0LL);
        *(_QWORD *)(v23 + 504) = 0LL;
      }
      if ( !(unsigned int)IPSecIsInboundContextTunnel(v23) || v68 )
      {
        v27 = v6;
      }
      else
      {
        if ( (unsigned int)IPSecIsOutboundTunnelContextBypassIPsecEnabled()
          && (unsigned int)IPsecTunnelIsInnerPktIPsecRelated(v25, 0LL, 0LL) )
        {
          IPSecCleanupOutboundPacketState(v6);
          _InterlockedAdd64(&qword_1C01E5D30, 1uLL);
          goto LABEL_45;
        }
        IsOutboundTunnelContextAllowOutboundClear = IPSecIsOutboundTunnelContextAllowOutboundClear(v23);
        v27 = v6;
        if ( !IsOutboundTunnelContextAllowOutboundClear )
        {
          if ( !(unsigned int)IPsecIsOutPktGoingToBeFragmented(v6, v14, v15) )
          {
            v28 = IpSecOutboundPktTunnelProcessingCommon(41LL, v15, v6, 0LL);
            goto LABEL_46;
          }
LABEL_45:
          v28 = v68;
LABEL_46:
          if ( v6 )
            *(_DWORD *)(v6 + 136) &= ~0x800000u;
          if ( v65 )
          {
            v29 = *(int **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
            v30 = *v29;
            if ( *v29 == 1 )
            {
              memset(&v94, 0, sizeof(v94));
              KeQueryDpcWatchdogInformation(&v94);
              DpcTimeCount = v94.DpcTimeCount;
              v32 = 20LL;
            }
            else if ( v30 == 2 )
            {
              DpcTimeCount = MEMORY[0xFFFFF78000000008];
              v32 = 16LL;
            }
            else
            {
              if ( v30 != 3 )
                goto LABEL_58;
              --v29[26];
              DpcTimeCount = MEMORY[0xFFFFF78000000008];
              if ( !v29[26] )
                *v29 = 0;
              v32 = 2LL;
            }
            v29[v32 + 10] += DpcTimeCount - v29[v32 + 8];
          }
LABEL_58:
          if ( v28 < 1 )
          {
            if ( (v84[100] & 1) == 0 )
            {
              if ( !v67 )
              {
                if ( !*(_QWORD *)(v6 + 160) )
                {
                  for ( i = *(__int64 **)(v6 + 8); i; i = (__int64 *)*i )
                  {
                    if ( *((_DWORD *)i + 6) > v14 )
                    {
                      if ( (*(_BYTE *)(a1 + 88) & 4) == 0 )
                        goto LABEL_77;
                      v63 = 0;
                      *(_DWORD *)(v6 + 140) = -1073741306;
                      v10 = *(_QWORD *)v84;
                      v11 = 0;
                      return IppDiscardSendPackets(*(_QWORD *)(v10 + 40), a1, 258, v11, 0, v63);
                    }
                  }
                }
                goto LABEL_123;
              }
LABEL_77:
              LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
              v86 = *(_QWORD *)(*(_QWORD *)(a2 + 96) + 8 * LockArray_high);
              v39 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v84 + 40LL) + 18208LL) + 192 * LockArray_high;
              v89 = (_DWORD *)v39;
              PacketCount = IppGetPacketCount(v6, LockArray_high, v22, v84);
              Alignment = *(struct _NET_BUFFER **)(v6 + 8);
              v43 = 40;
              v80 = PacketCount;
              if ( (unsigned __int64)Alignment->DataLength - 40 > 0xFFFF )
              {
                *(_DWORD *)(v6 + 140) = -1073741285;
                return IppDiscardSendPackets(*(_QWORD *)(*(_QWORD *)v41 + 40LL), a1, 259, 0, 0, 0);
              }
              v78 = 6;
              v44 = 40;
              LOBYTE(v39) = *((_BYTE *)NdisGetDataBuffer(Alignment, 0x28u, Storage, 1u, 0) + 6);
              NetioAdvanceNetBuffer(Alignment, 0x28u);
              while ( 1 )
              {
                v69 = v44;
                if ( (unsigned __int8)v39 > 0x3Cu )
                  break;
                v45 = 0x1000080000000001LL;
                if ( !_bittest64(&v45, v39) )
                  break;
                DataBuffer = NdisGetDataBuffer(Alignment, 2u, v87, 1u, 0);
                v46 = 8 * ((unsigned __int8)DataBuffer[1] + 1);
                v75 = v46;
                NetioAdvanceNetBuffer(Alignment, v46);
                v44 = v43 + v46;
                v43 = v44;
                if ( (_BYTE)v39 == 60 )
                  v44 = v69;
                else
                  v78 = v44 - v75;
                LOBYTE(v39) = *DataBuffer;
              }
              v66 = v39;
              v70 = v44;
              NetioRetreatNetBuffer(Alignment, v43, 0);
              v47 = v88;
              v48 = v89;
              if ( (unsigned int)v44 + 16 <= v72 )
              {
                if ( *(_QWORD *)(v88 + 160) )
                  DataLength = Alignment->DataLength;
                else
                  DataLength = ((_WORD)v72 - v44 - 8) & 0xFFF8;
                v76 = DataLength;
                LOBYTE(v64) = 0;
                v91 = NetioAllocateAndReferenceFragmentNetBufferList(
                        v88,
                        v44,
                        DataLength,
                        (unsigned int)v44 + 8,
                        *((unsigned __int16 *)v84 + 61),
                        v64);
                v50 = v91;
                if ( v91 )
                {
                  v73 = 0;
                  v82 = *((_WORD *)&Alignment->NetBufferHeader.Link + 12) - v44;
                  NetioAdvanceNetBufferList(v91, (unsigned __int16)(v44 + 8));
                  v53 = *(_QWORD *)(a1 + 200);
                  if ( v53 )
                    v54 = (volatile signed __int32 *)(v53 + 156);
                  else
                    v54 = v84 + 244;
                  v55 = _byteswap_ulong(_InterlockedExchangeAdd(v54, 1u) & 0x7FFFFFFF);
                  if ( *(_QWORD *)(v50 + 8) )
                  {
                    v56 = v70;
                    v57 = *(__int64 **)(v50 + 8);
                    v58 = v82;
                    do
                    {
                      v71 = *((_WORD *)v57 + 12);
                      if ( Alignment->DataLength - v56 > v76 || (v83 = 0LL, v67) )
                      {
                        NetioRetreatNetBuffer((struct _NET_BUFFER *)v57, 8u, 0);
                        v83 = NdisGetDataBuffer((PNET_BUFFER)v57, 8u, 0LL, 1u, 0);
                        *(_BYTE *)v83 = v66;
                        v83[1] = __ROR2__(v73, 8);
                        *((_BYTE *)v83 + 1) = 0;
                        *((_DWORD *)v83 + 1) = v55;
                      }
                      NetioRetreatNetBuffer((struct _NET_BUFFER *)v57, v56, 0);
                      RtlCopyMdlToMdl(
                        Alignment->MdlChain,
                        Alignment->DataOffset,
                        v57[4],
                        *((unsigned int *)v57 + 10),
                        v56,
                        v92);
                      if ( Alignment->DataLength - v56 > v76 || v67 )
                      {
                        v59 = NdisGetDataBuffer((PNET_BUFFER)v57, 0x28u, 0LL, 1u, 0);
                        v59[2] = __ROR2__(v56 + v71 - 32, 8);
                        *((_BYTE *)v59 + v78) = 44;
                      }
                      v51 = 256LL;
                      if ( v58 == v71 )
                      {
                        Alignment = (struct _NET_BUFFER *)Alignment->Link.Alignment;
                        v73 = 0;
                        if ( Alignment )
                          v58 = *((_WORD *)&Alignment->NetBufferHeader.Link + 12) - v56;
                        else
                          v58 = 0;
                      }
                      else
                      {
                        v83[1] |= 0x100u;
                        v73 += v71;
                        v58 -= v71;
                      }
                      if ( !v83 || (v83[1] & 0x100) == 0 )
                      {
                        IppSelectFragmentIdBase(*(_QWORD *)(a1 + 200), v84, &v90);
                        v55 = _byteswap_ulong(_InterlockedExchangeAdd(v90, 1u) & 0x7FFFFFFF);
                      }
                      v57 = (__int64 *)*v57;
                    }
                    while ( v57 );
                    v47 = v88;
                    v50 = v91;
                    v48 = v89;
                  }
                  v60 = *(_QWORD *)(v50 + 160);
                  if ( v60 )
                    *(_DWORD *)(v50 + 160) = v60 ^ (v60 ^ (v60 + 0x800000)) & 0x3FF00000;
                  *(_DWORD *)(v86 + 44) += v80;
                  v48[39] += v80;
                  v61 = IppGetPacketCount(v50, v51, v52, v86);
                  *(_DWORD *)(v62 + 52) += v61;
                  v48[41] += v61;
                  if ( (int)IPsecProcessOutboundFragList(41LL, v47, v50) < 1 )
                  {
                    NetioDereferenceNetBufferList(v47, 0LL);
                    *(_QWORD *)(a1 + 8) = v50;
LABEL_123:
                    result = *(_QWORD *)(a1 + 8);
                    *(_DWORD *)(result + 140) = 0;
                    return result;
                  }
                  NetioDereferenceNetBufferList(v47, 0LL);
                  v33 = v50;
LABEL_121:
                  result = NetioDereferenceNetBufferList(v33, 0LL);
                  *(_QWORD *)(a1 + 8) = 0LL;
                  return result;
                }
                if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                  && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
                  && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
                {
                  WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 11LL, &WPP_288a05b67c493742e8c334eeed10f780_Traceguids);
                }
              }
              result = v86;
              *(_DWORD *)(v47 + 140) = -1073741670;
              *(_DWORD *)(v86 + 48) += v80;
              v48[40] += v80;
              return result;
            }
            if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
              && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
              && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
            {
              WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 10LL, &WPP_288a05b67c493742e8c334eeed10f780_Traceguids);
            }
          }
          else
          {
            if ( (unsigned int)(v28 - 1) > 1 )
            {
              v33 = *(_QWORD *)(a1 + 8);
              goto LABEL_121;
            }
            v34 = IppGetPacketCount(v6, v21, v22, qword_1C01DB720);
            *(_DWORD *)(v36 + v35 + 172) += v34;
          }
          result = *(_QWORD *)(a1 + 8);
          *(_DWORD *)(result + 140) = -1073741285;
          return result;
        }
      }
      IPSecCleanupOutboundPacketState(v27);
      goto LABEL_45;
    }
    v16 = *(int **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
    v17 = *v16;
    if ( *v16 )
    {
      switch ( v17 )
      {
        case 1:
          memset(&WatchdogInformation, 0, sizeof(WatchdogInformation));
          KeQueryDpcWatchdogInformation(&WatchdogInformation);
          v19 = WatchdogInformation.DpcTimeCount;
          v18 = v16 + 20;
LABEL_24:
          *((_QWORD *)v18 + 4) = v19;
          v14 = v72;
          goto LABEL_25;
        case 2:
          v18 = v16 + 16;
          break;
        case 3:
          ++v16[26];
          v18 = v16 + 2;
          break;
        default:
LABEL_25:
          v65 = 1;
          goto LABEL_26;
      }
    }
    else
    {
      *v16 = 3;
      memset(v16 + 14, 0, 0x30uLL);
      v18 = v16 + 2;
      memset(v16 + 2, 0, 0x30uLL);
      v16[26] = 1;
    }
    v19 = MEMORY[0xFFFFF78000000008];
    goto LABEL_24;
  }
  v7 = *(_QWORD *)(v6 + 8);
  v8 = *(_DWORD *)(a2 + 84);
  if ( (v4[50] & 1) == 0 && *(_DWORD *)(v7 + 24) <= v8 )
    goto LABEL_123;
  *(_DWORD *)(v6 + 140) = -1073741306;
  v9 = *(_DWORD *)(v7 + 92);
  v10 = *v4;
  v11 = v9 >> 7;
  LOBYTE(v11) = (v11 & 1) == 0;
  v63 = _byteswap_ulong(v8);
  return IppDiscardSendPackets(*(_QWORD *)(v10 + 40), a1, 258, v11, 0, v63);
}
