/*
 * XREFs of Ipv6pFragmentPacketHelper @ 0x1C00341E0
 * Callers:
 *     <none>
 * Callees:
 *     ShimIpPacketOutV6 @ 0x1C0034C94 (ShimIpPacketOutV6.c)
 *     NetioRetreatNetBuffer @ 0x1C003BEE4 (NetioRetreatNetBuffer.c)
 *     Ipv6pPathMtuDiscoveryTimeout @ 0x1C003E2C0 (Ipv6pPathMtuDiscoveryTimeout.c)
 *     NetioAdvanceNetBuffer @ 0x1C006AED0 (NetioAdvanceNetBuffer.c)
 *     IppDiscardSendPackets @ 0x1C008D90C (IppDiscardSendPackets.c)
 *     __security_check_cookie @ 0x1C00D3810 (__security_check_cookie.c)
 *     IppSelectFragmentIdBase @ 0x1C00D4290 (IppSelectFragmentIdBase.c)
 *     memset @ 0x1C00D4AC0 (memset.c)
 *     WPP_SF_ @ 0x1C0132A78 (WPP_SF_.c)
 *     McTemplateK0z @ 0x1C0137210 (McTemplateK0z.c)
 *     IppGetPacketCount @ 0x1C0181114 (IppGetPacketCount.c)
 *     IPsecProcessOutboundFragList @ 0x1C019A208 (IPsecProcessOutboundFragList.c)
 *     IPSecCleanupInboundPacketState @ 0x1C023AE64 (IPSecCleanupInboundPacketState.c)
 *     IPSecCleanupOutboundPacketState @ 0x1C023AE90 (IPSecCleanupOutboundPacketState.c)
 *     IPSecUnPendPacket @ 0x1C023D374 (IPSecUnPendPacket.c)
 *     IPsecIsOutPktGoingToBeFragmented @ 0x1C023DC34 (IPsecIsOutPktGoingToBeFragmented.c)
 *     IpSecOutboundPktTunnelProcessingCommon @ 0x1C023E6F4 (IpSecOutboundPktTunnelProcessingCommon.c)
 *     IPsecTunnelIsInnerPktIPsecRelated @ 0x1C0245A1C (IPsecTunnelIsInnerPktIPsecRelated.c)
 *     IPSecIsInboundContextTunnel @ 0x1C024BB80 (IPSecIsInboundContextTunnel.c)
 *     IPSecIsOutboundTunnelContextAllowOutboundClear @ 0x1C024BBF8 (IPSecIsOutboundTunnelContextAllowOutboundClear.c)
 *     IPSecIsOutboundTunnelContextBypassIPsecEnabled @ 0x1C024BC08 (IPSecIsOutboundTunnelContextBypassIPsecEnabled.c)
 *     IPSecIsPacketContextOutbound @ 0x1C024BC24 (IPSecIsPacketContextOutbound.c)
 */

__int64 __fastcall Ipv6pFragmentPacketHelper(__int64 a1, __int64 a2)
{
  __int64 v2; // rbx
  __int64 v3; // r10
  bool v4; // zf
  __int64 *v6; // rdx
  __int64 v7; // rdi
  __int64 v8; // rcx
  unsigned int v9; // r8d
  unsigned int v10; // r9d
  __int64 v11; // rcx
  unsigned int v12; // r9d
  __int64 result; // rax
  _DWORD *v14; // rsi
  unsigned int v15; // r15d
  char v16; // r12
  bool v17; // r12
  int *v18; // rsi
  int v19; // eax
  _DWORD *v20; // r15
  __int64 v21; // rax
  _QWORD *v22; // rax
  __int64 DpcTimeCount; // rdx
  __int64 v24; // r8
  __int64 v25; // rsi
  __int64 v26; // rdx
  int v27; // r10d
  __int64 v28; // rcx
  int IsOutboundTunnelContextAllowOutboundClear; // eax
  __int64 v30; // rcx
  int v31; // r12d
  unsigned __int16 v32; // si
  int *v33; // rsi
  int v34; // eax
  __int64 v35; // rax
  int v36; // eax
  __int64 v37; // r9
  __int64 v38; // r10
  __int64 *v39; // r9
  __int64 *i; // rax
  __int64 LockArray_high; // rdx
  __int64 v42; // rax
  unsigned __int64 v43; // r12
  int PacketCount; // eax
  __int64 v45; // r9
  UINT AlignOffset; // r10d
  struct _NET_BUFFER *Alignment; // r15
  unsigned __int16 v48; // r13
  __int64 v49; // rcx
  unsigned __int16 v50; // r13
  __int64 v51; // rbx
  _DWORD *v52; // r12
  unsigned int DataLength; // ecx
  __int64 v54; // rsi
  int v55; // eax
  __int64 v56; // r8
  __int64 v57; // rcx
  _WORD *v58; // r9
  __int64 v59; // rdx
  unsigned int v60; // r12d
  __int64 *v61; // rsi
  __int16 v62; // bx
  _BYTE *v63; // rax
  _WORD *v64; // rax
  __int64 v65; // r9
  int v66; // eax
  __int64 v67; // r9
  unsigned __int32 v68; // [rsp+28h] [rbp-D8h]
  int v69; // [rsp+28h] [rbp-D8h]
  char v70; // [rsp+50h] [rbp-B0h]
  char v71; // [rsp+50h] [rbp-B0h]
  char v72; // [rsp+51h] [rbp-AFh]
  int v73; // [rsp+54h] [rbp-ACh]
  unsigned __int16 v74; // [rsp+54h] [rbp-ACh]
  unsigned int v75; // [rsp+54h] [rbp-ACh]
  __int16 v76; // [rsp+54h] [rbp-ACh]
  unsigned int v77; // [rsp+58h] [rbp-A8h]
  __int16 v78; // [rsp+58h] [rbp-A8h]
  int v79; // [rsp+5Ch] [rbp-A4h]
  int v80; // [rsp+5Ch] [rbp-A4h]
  unsigned __int32 v81; // [rsp+5Ch] [rbp-A4h]
  int v82; // [rsp+60h] [rbp-A0h]
  unsigned int v83; // [rsp+60h] [rbp-A0h]
  int v84; // [rsp+64h] [rbp-9Ch]
  int v85; // [rsp+64h] [rbp-9Ch]
  __int16 v86; // [rsp+68h] [rbp-98h] BYREF
  _WORD *DataBuffer; // [rsp+70h] [rbp-90h]
  __int64 *v88; // [rsp+78h] [rbp-88h]
  __int64 v89; // [rsp+80h] [rbp-80h]
  __int64 v90; // [rsp+88h] [rbp-78h]
  __int64 v91; // [rsp+90h] [rbp-70h]
  _DWORD *v92; // [rsp+98h] [rbp-68h]
  volatile signed __int32 *v93; // [rsp+A0h] [rbp-60h] BYREF
  __int64 v94; // [rsp+A8h] [rbp-58h]
  char v95[8]; // [rsp+B0h] [rbp-50h] BYREF
  struct _KDPC_WATCHDOG_INFORMATION WatchdogInformation; // [rsp+B8h] [rbp-48h] BYREF
  struct _KDPC_WATCHDOG_INFORMATION v97; // [rsp+D0h] [rbp-30h] BYREF
  char Storage[40]; // [rsp+E8h] [rbp-18h] BYREF

  v2 = *(_QWORD *)(a1 + 8);
  LODWORD(v3) = 0;
  v4 = (*(_BYTE *)(a1 + 176) & 0x10) == 0;
  v6 = *(__int64 **)(a2 + 8);
  v7 = a1;
  v88 = v6;
  v90 = a1;
  v91 = v2;
  v72 = 0;
  if ( !v4 )
  {
    v14 = *(_DWORD **)(a1 + 200);
    if ( v14 )
    {
      if ( v14[23] < *(_DWORD *)(a2 + 84)
        && (unsigned int)(MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4) - v14[24] >= *(_DWORD *)(*(_QWORD *)(*(_QWORD *)v14 + 8LL)
                                                                                                 + 452LL) )
      {
        Ipv6pPathMtuDiscoveryTimeout(v14, *(_QWORD *)(*(_QWORD *)v14 + 8LL), a2);
      }
      v15 = v14[23];
      v72 = (*(_BYTE *)(*(_QWORD *)(v7 + 200) + 40LL) & 0x10) != 0;
    }
    else
    {
      v15 = *(_DWORD *)(a2 + 84);
    }
    v77 = v15;
    if ( (((*(_BYTE *)(v7 + 90) & 0x30) - 32) & 0xEF) == 0 )
    {
      v15 = *(_DWORD *)(a2 + 84);
      v77 = v15;
    }
    v16 = *(_BYTE *)(v7 + 88);
    v84 = *(_DWORD *)(v7 + 188);
    v79 = *(unsigned __int16 *)(v7 + 60);
    v82 = *(_DWORD *)(a2 + 24);
    v89 = *(_QWORD *)(v7 + 216);
    v17 = (v16 & 4) != 0;
    v70 = 0;
    if ( KeGetCurrentIrql() != 2 )
    {
LABEL_27:
      v73 = ShimIpPacketOutV6(v89, (int)v7 + 224, (_DWORD)v88, v82, v79, v84, v15, 0, v2);
      v22 = (_QWORD *)WfpNblInfoGet(v2);
      v3 = 0LL;
      if ( !v22 || v22 == MmBadPointer )
        v25 = 0LL;
      else
        v25 = v22[3];
      if ( !v25 )
        goto LABEL_47;
      if ( !(unsigned int)IPSecIsPacketContextOutbound(v25) )
      {
        IPSecCleanupInboundPacketState(v2);
LABEL_46:
        v3 = 0LL;
        goto LABEL_47;
      }
      v26 = *(_QWORD *)(v25 + 504);
      if ( v26 )
      {
        IPSecUnPendPacket(0LL, v26, 0LL);
        *(_QWORD *)(v25 + 504) = 0LL;
      }
      if ( (unsigned int)IPSecIsInboundContextTunnel(v25) && v73 == v27 )
      {
        if ( (unsigned int)IPSecIsOutboundTunnelContextBypassIPsecEnabled()
          && (unsigned int)IPsecTunnelIsInnerPktIPsecRelated(v28, 0LL, 0LL) )
        {
          IPSecCleanupOutboundPacketState(v2);
          _InterlockedAdd64(&qword_1C0206B10, 1uLL);
          goto LABEL_46;
        }
        IsOutboundTunnelContextAllowOutboundClear = IPSecIsOutboundTunnelContextAllowOutboundClear(v25);
        v30 = v2;
        if ( !IsOutboundTunnelContextAllowOutboundClear )
        {
          if ( !(unsigned int)IPsecIsOutPktGoingToBeFragmented(v2, v15, v17) )
          {
            v31 = IpSecOutboundPktTunnelProcessingCommon(41LL, v17, v2, 0LL);
            v3 = 0LL;
            goto LABEL_48;
          }
LABEL_47:
          v31 = v73;
LABEL_48:
          if ( v2 )
            *(_DWORD *)(v2 + 136) &= ~0x800000u;
          v32 = 40;
          if ( v70 == (_BYTE)v3 )
          {
LABEL_62:
            if ( v31 < 1 )
            {
              v39 = v88;
              if ( (v88[50] & 1) == 0 )
              {
                if ( v72 != (_BYTE)v3 )
                {
LABEL_82:
                  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
                  v42 = *v88;
                  v89 = *(_QWORD *)(*(_QWORD *)(a2 + 96) + 8 * LockArray_high);
                  v43 = *(_QWORD *)(*(_QWORD *)(v42 + 40) + 18216LL) + 192 * LockArray_high;
                  v92 = (_DWORD *)v43;
                  PacketCount = IppGetPacketCount(v2, LockArray_high, v24 * 4, v88);
                  Alignment = *(struct _NET_BUFFER **)(v2 + 8);
                  v85 = PacketCount;
                  if ( (unsigned __int64)Alignment->DataLength - 40 > 0xFFFF )
                  {
                    *(_DWORD *)(v2 + 140) = -1073741285;
                    return IppDiscardSendPackets(
                             *(_QWORD *)(*(_QWORD *)v45 + 40LL),
                             v7,
                             259,
                             0,
                             AlignOffset,
                             AlignOffset);
                  }
                  v83 = 6;
                  v48 = 40;
                  LOBYTE(v43) = *((_BYTE *)NdisGetDataBuffer(Alignment, 0x28u, Storage, 1u, AlignOffset) + 6);
                  NetioAdvanceNetBuffer(Alignment, 40LL);
                  while ( 1 )
                  {
                    v74 = v48;
                    if ( (unsigned __int8)v43 > 0x3Cu )
                      break;
                    v49 = 0x1000080000000001LL;
                    if ( !_bittest64(&v49, v43) )
                      break;
                    v86 = 0;
                    DataBuffer = NdisGetDataBuffer(Alignment, 2u, &v86, 1u, 0);
                    v50 = 8 * (*((unsigned __int8 *)DataBuffer + 1) + 1);
                    v80 = v50;
                    NetioAdvanceNetBuffer(Alignment, v50);
                    v48 = v32 + v50;
                    v32 = v48;
                    if ( (_BYTE)v43 == 60 )
                      v48 = v74;
                    else
                      v83 = v48 - v80;
                    LOBYTE(v43) = *(_BYTE *)DataBuffer;
                  }
                  v71 = v43;
                  NetioRetreatNetBuffer(Alignment, v32, 0LL);
                  v51 = v91;
                  v7 = v90;
                  v52 = v92;
                  if ( (unsigned int)v48 + 16 <= v77 )
                  {
                    if ( *(_QWORD *)(v91 + 160) || *(_QWORD *)(v91 + 320) )
                      DataLength = Alignment->DataLength;
                    else
                      DataLength = ((_WORD)v77 - v48 - 8) & 0xFFF8;
                    LOBYTE(v69) = 0;
                    v75 = DataLength;
                    v54 = NetioAllocateAndReferenceFragmentNetBufferList(
                            v91,
                            v48,
                            DataLength,
                            (unsigned int)v48 + 8,
                            *((unsigned __int16 *)v88 + 61),
                            v69);
                    v94 = v54;
                    if ( v54 )
                    {
                      v78 = 0;
                      v55 = *((unsigned __int16 *)&Alignment->NetBufferHeader.Link + 12);
                      LOWORD(v55) = v55 - v48;
                      LODWORD(DataBuffer) = v55;
                      NetioAdvanceNetBufferList(v54, (unsigned __int16)(v48 + 8));
                      v57 = *(_QWORD *)(v7 + 200);
                      v58 = 0LL;
                      v59 = v57 + 100;
                      if ( !v57 )
                        v59 = (__int64)(v88 + 125);
                      v81 = _byteswap_ulong(_InterlockedExchangeAdd((volatile signed __int32 *)v59, 1u));
                      if ( *(_QWORD *)(v54 + 8) )
                      {
                        v60 = v75;
                        v61 = *(__int64 **)(v54 + 8);
                        v62 = (__int16)DataBuffer;
                        do
                        {
                          v76 = *((_WORD *)v61 + 12);
                          if ( Alignment->DataLength - v48 > v60 || (DataBuffer = v58, v72 != (_BYTE)v58) )
                          {
                            NetioRetreatNetBuffer(v61, 8LL, 0LL);
                            v63 = NdisGetDataBuffer((PNET_BUFFER)v61, 8u, 0LL, 1u, 0);
                            DataBuffer = v63;
                            *v63 = v71;
                            v63[1] = 0;
                            *((_WORD *)v63 + 1) = __ROR2__(v78, 8);
                            *((_DWORD *)v63 + 1) = v81;
                          }
                          NetioRetreatNetBuffer(v61, v48, 0LL);
                          RtlCopyMdlToMdl(
                            Alignment->MdlChain,
                            Alignment->DataOffset,
                            v61[4],
                            *((unsigned int *)v61 + 10),
                            v48,
                            v95);
                          v58 = 0LL;
                          if ( Alignment->DataLength - v48 > v60 || v72 )
                          {
                            v64 = NdisGetDataBuffer((PNET_BUFFER)v61, 0x28u, 0LL, 1u, 0);
                            v64[2] = __ROR2__(v48 + v76 - 32, 8);
                            v58 = 0LL;
                            *((_BYTE *)v64 + v83) = 44;
                          }
                          v59 = 256LL;
                          if ( v62 == v76 )
                          {
                            Alignment = (struct _NET_BUFFER *)Alignment->Link.Alignment;
                            v78 = 0;
                            if ( Alignment )
                              v62 = *((_WORD *)&Alignment->NetBufferHeader.Link + 12) - v48;
                            else
                              v62 = 0;
                          }
                          else
                          {
                            DataBuffer[1] |= 0x100u;
                            v78 += v76;
                            v62 -= v76;
                          }
                          if ( !DataBuffer || (DataBuffer[1] & 0x100) == 0 )
                          {
                            IppSelectFragmentIdBase(*(_QWORD *)(v7 + 200), v88, &v93);
                            v81 = _byteswap_ulong(_InterlockedExchangeAdd(v93, 1u));
                          }
                          v61 = (__int64 *)*v61;
                        }
                        while ( v61 );
                        v51 = v91;
                        v54 = v94;
                        v52 = v92;
                      }
                      if ( *(_WORD **)(v54 + 160) == v58 )
                      {
                        if ( *(_WORD **)(v54 + 320) != v58 )
                          *(_DWORD *)(v54 + 320) ^= (*(_DWORD *)(v54 + 320) ^ (*(_DWORD *)(v54 + 320) + 0x800000)) & 0x3FF00000;
                      }
                      else
                      {
                        *(_DWORD *)(v54 + 160) ^= (*(_DWORD *)(v54 + 160) ^ (*(_DWORD *)(v54 + 160) + 0x800000)) & 0x3FF00000;
                      }
                      v65 = v89;
                      *(_DWORD *)(v89 + 76) += v85;
                      v52[39] += v85;
                      v66 = IppGetPacketCount(v54, v59, v56, v65);
                      *(_DWORD *)(v67 + 84) += v66;
                      v52[41] += v66;
                      if ( (int)IPsecProcessOutboundFragList(41LL, v51, v54) >= 1 )
                      {
                        NetioDereferenceNetBufferList(v51, 0LL);
                        NetioDereferenceNetBufferList(v54, 0LL);
                        result = 0LL;
                        *(_QWORD *)(v7 + 8) = 0LL;
                        return result;
                      }
                      NetioDereferenceNetBufferList(v51, 0LL);
                      LODWORD(v3) = 0;
                      *(_QWORD *)(v7 + 8) = v54;
                      goto LABEL_128;
                    }
                    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C020AC93 & 8) != 0 )
                      McTemplateK0z((PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context);
                  }
                  result = v89;
                  *(_DWORD *)(v51 + 140) = -1073741670;
                  *(_DWORD *)(result + 80) += v85;
                  v52[40] += v85;
                  return result;
                }
                if ( *(_QWORD *)(v2 + 160) == v3 && *(_QWORD *)(v2 + 320) == v3 )
                {
                  for ( i = *(__int64 **)(v2 + 8); i; i = (__int64 *)*i )
                  {
                    if ( *((_DWORD *)i + 6) > v15 )
                    {
                      if ( (*(_BYTE *)(v7 + 88) & 4) == 0 )
                        goto LABEL_82;
                      *(_DWORD *)(v2 + 140) = -1073741306;
                      v11 = *v39;
                      v12 = 0;
                      v68 = v3;
                      return IppDiscardSendPackets(*(_QWORD *)(v11 + 40), v7, 258, v12, v3, v68);
                    }
                  }
                }
LABEL_128:
                result = *(_QWORD *)(v7 + 8);
                *(_DWORD *)(result + 140) = v3;
                return result;
              }
              if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
                && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
              {
                WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 10LL, &WPP_42e44d67513f332af66ca9ee21151646_Traceguids);
              }
            }
            else
            {
              if ( (unsigned int)(v31 - 1) > 1 )
              {
                result = NetioDereferenceNetBufferList(*(_QWORD *)(v7 + 8), 0LL);
                *(_QWORD *)(v7 + 8) = 0LL;
                return result;
              }
              v36 = IppGetPacketCount(v2, DpcTimeCount, v24 * 4, qword_1C01FC728);
              *(_DWORD *)(v38 + v37 + 172) += v36;
            }
            result = *(_QWORD *)(v7 + 8);
            *(_DWORD *)(result + 140) = -1073741285;
            return result;
          }
          v33 = *(int **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
          v34 = *v33;
          if ( *v33 == 1 )
          {
            memset(&v97, 0, sizeof(v97));
            KeQueryDpcWatchdogInformation(&v97);
            DpcTimeCount = v97.DpcTimeCount;
            v35 = 28LL;
            v24 = 30LL;
          }
          else
          {
            if ( v34 != 2 )
            {
              v3 = 0LL;
              if ( v34 != 3 )
              {
LABEL_61:
                v32 = 40;
                goto LABEL_62;
              }
              --v33[26];
              DpcTimeCount = MEMORY[0xFFFFF78000000008];
              if ( !v33[26] )
                *v33 = 0;
              v35 = 10LL;
              v24 = 12LL;
LABEL_60:
              v33[v24] = DpcTimeCount + v33[v24] - v33[v35];
              goto LABEL_61;
            }
            DpcTimeCount = MEMORY[0xFFFFF78000000008];
            v35 = 24LL;
            v24 = 26LL;
          }
          v3 = 0LL;
          goto LABEL_60;
        }
      }
      else
      {
        v30 = v2;
      }
      IPSecCleanupOutboundPacketState(v30);
      goto LABEL_46;
    }
    v18 = *(int **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
    v19 = *v18;
    if ( *v18 )
    {
      switch ( v19 )
      {
        case 1:
          memset(&WatchdogInformation, 0, sizeof(WatchdogInformation));
          KeQueryDpcWatchdogInformation(&WatchdogInformation);
          v21 = WatchdogInformation.DpcTimeCount;
          v20 = v18 + 20;
LABEL_25:
          *((_QWORD *)v20 + 4) = v21;
          v15 = v77;
          goto LABEL_26;
        case 2:
          v20 = v18 + 16;
          break;
        case 3:
          ++v18[26];
          v20 = v18 + 2;
          break;
        default:
LABEL_26:
          v70 = 1;
          goto LABEL_27;
      }
    }
    else
    {
      *v18 = 3;
      memset(v18 + 14, 0, 0x30uLL);
      v20 = v18 + 2;
      memset(v18 + 2, 0, 0x30uLL);
      v18[26] = 1;
    }
    v21 = MEMORY[0xFFFFF78000000008];
    goto LABEL_25;
  }
  v8 = *(_QWORD *)(v2 + 8);
  if ( *(_QWORD *)(v2 + 160) )
    goto LABEL_128;
  v9 = *(_DWORD *)(a2 + 84);
  if ( (v6[50] & 1) == 0 && *(_DWORD *)(v8 + 24) <= v9 )
    goto LABEL_128;
  *(_DWORD *)(v2 + 140) = -1073741306;
  v10 = *(_DWORD *)(v8 + 92);
  v11 = *v6;
  v12 = v10 >> 7;
  LOBYTE(v12) = (v12 & 1) == 0;
  v68 = _byteswap_ulong(v9);
  return IppDiscardSendPackets(*(_QWORD *)(v11 + 40), v7, 258, v12, v3, v68);
}
