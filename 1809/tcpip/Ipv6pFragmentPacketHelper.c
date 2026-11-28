/*
 * XREFs of Ipv6pFragmentPacketHelper @ 0x1C0088690
 * Callers:
 *     <none>
 * Callees:
 *     NetioRetreatNetBuffer @ 0x1C000257C (NetioRetreatNetBuffer.c)
 *     NetioAdvanceNetBuffer @ 0x1C00025B4 (NetioAdvanceNetBuffer.c)
 *     ShimIpPacketOutV6 @ 0x1C0089168 (ShimIpPacketOutV6.c)
 *     Ipv6pPathMtuDiscoveryTimeout @ 0x1C0098300 (Ipv6pPathMtuDiscoveryTimeout.c)
 *     IppDiscardSendPackets @ 0x1C00CCCF0 (IppDiscardSendPackets.c)
 *     __security_check_cookie @ 0x1C00E2880 (__security_check_cookie.c)
 *     IppSelectFragmentIdBase @ 0x1C00E4698 (IppSelectFragmentIdBase.c)
 *     WPP_SF_ @ 0x1C013012C (WPP_SF_.c)
 *     IppGetPacketCount @ 0x1C017F700 (IppGetPacketCount.c)
 *     IPsecProcessOutboundFragList @ 0x1C0198B5C (IPsecProcessOutboundFragList.c)
 *     IPSecCleanupInboundPacketState @ 0x1C0236E4C (IPSecCleanupInboundPacketState.c)
 *     IPSecCleanupOutboundPacketState @ 0x1C0236E78 (IPSecCleanupOutboundPacketState.c)
 *     IPSecUnPendPacket @ 0x1C02392F0 (IPSecUnPendPacket.c)
 *     IPsecIsOutPktGoingToBeFragmented @ 0x1C0239B68 (IPsecIsOutPktGoingToBeFragmented.c)
 *     IpSecOutboundPktTunnelProcessingCommon @ 0x1C023A608 (IpSecOutboundPktTunnelProcessingCommon.c)
 *     IPsecTunnelIsInnerPktIPsecRelated @ 0x1C024181C (IPsecTunnelIsInnerPktIPsecRelated.c)
 *     IPSecIsInboundContextTunnel @ 0x1C02478E0 (IPSecIsInboundContextTunnel.c)
 *     IPSecIsOutboundTunnelContextAllowOutboundClear @ 0x1C0247958 (IPSecIsOutboundTunnelContextAllowOutboundClear.c)
 *     IPSecIsOutboundTunnelContextBypassIPsecEnabled @ 0x1C0247968 (IPSecIsOutboundTunnelContextBypassIPsecEnabled.c)
 *     IPSecIsPacketContextOutbound @ 0x1C0247984 (IPSecIsPacketContextOutbound.c)
 */

__int64 __fastcall Ipv6pFragmentPacketHelper(__int64 a1, __int64 a2)
{
  bool v2; // zf
  __int64 *v4; // rdx
  __int64 v5; // rbp
  __int64 v6; // rdi
  __int64 v7; // rcx
  unsigned int v8; // r8d
  unsigned int v9; // r9d
  __int64 v10; // rcx
  unsigned int v11; // r9d
  __int64 result; // rax
  _DWORD *v13; // rbx
  unsigned int v14; // r14d
  int v15; // r13d
  bool v16; // r15
  char v17; // r12
  int *v18; // rbx
  int v19; // eax
  int *v20; // rax
  __int64 DpcTimeCount; // rcx
  int v22; // r13d
  _QWORD *v23; // rax
  __int64 v24; // rdx
  __int64 v25; // r8
  __int64 v26; // rbx
  __int64 v27; // rdx
  __int64 v28; // rcx
  int IsOutboundTunnelContextAllowOutboundClear; // eax
  __int64 v30; // rcx
  int *v31; // rbx
  int v32; // eax
  _DWORD *v33; // rcx
  ULONG v34; // eax
  __int64 v35; // rax
  int v36; // eax
  __int64 v37; // r9
  __int64 *v38; // rax
  __int64 LockArray_high; // rdx
  __int64 v40; // rax
  int PacketCount; // eax
  __int64 v42; // r9
  struct _NET_BUFFER *Alignment; // rsi
  _BYTE *DataBuffer; // rax
  unsigned __int16 v45; // bx
  unsigned __int64 v46; // r15
  unsigned __int16 v47; // cx
  __int64 v48; // rbp
  unsigned __int16 v49; // r13
  char v50; // r12
  unsigned __int16 v51; // bx
  int v52; // r15d
  __int64 v53; // rdi
  unsigned int v54; // r13d
  unsigned int DataLength; // r14d
  __int64 v56; // rax
  __int64 v57; // rdx
  __int16 v58; // r15
  __int64 v59; // r13
  __int64 v60; // r8
  __int64 v61; // rcx
  __int64 v62; // rdx
  unsigned int v63; // eax
  __int64 *v64; // r12
  __int16 v65; // r13
  _BYTE *v66; // r14
  _WORD *v67; // rax
  __int64 v68; // rcx
  int v69; // eax
  __int64 v70; // r10
  __int64 v71; // r9
  unsigned __int32 v72; // [rsp+28h] [rbp-120h]
  int v73; // [rsp+28h] [rbp-120h]
  bool v74; // [rsp+50h] [rbp-F8h]
  char v75; // [rsp+51h] [rbp-F7h]
  __int16 v76; // [rsp+54h] [rbp-F4h]
  __int16 v77; // [rsp+54h] [rbp-F4h]
  int v78; // [rsp+58h] [rbp-F0h]
  unsigned __int32 v79; // [rsp+58h] [rbp-F0h]
  int v80; // [rsp+5Ch] [rbp-ECh]
  int v81; // [rsp+5Ch] [rbp-ECh]
  unsigned int v83; // [rsp+60h] [rbp-E8h]
  unsigned int v84; // [rsp+68h] [rbp-E0h]
  __int64 *v85; // [rsp+70h] [rbp-D8h]
  char *v86; // [rsp+78h] [rbp-D0h]
  __int64 v87; // [rsp+78h] [rbp-D0h]
  __int64 v88; // [rsp+80h] [rbp-C8h]
  __int64 v89; // [rsp+80h] [rbp-C8h]
  char v90[8]; // [rsp+88h] [rbp-C0h] BYREF
  __int64 v91; // [rsp+90h] [rbp-B8h]
  __int64 v92; // [rsp+98h] [rbp-B0h]
  volatile signed __int32 *v93; // [rsp+A0h] [rbp-A8h] BYREF
  char v94[8]; // [rsp+A8h] [rbp-A0h] BYREF
  struct _KDPC_WATCHDOG_INFORMATION WatchdogInformation; // [rsp+B0h] [rbp-98h] BYREF
  struct _KDPC_WATCHDOG_INFORMATION v96; // [rsp+C8h] [rbp-80h] BYREF
  char Storage[40]; // [rsp+E0h] [rbp-68h] BYREF

  v2 = (*(_BYTE *)(a1 + 176) & 0x10) == 0;
  v4 = *(__int64 **)(a2 + 8);
  v5 = a1;
  v6 = *(_QWORD *)(a1 + 8);
  v85 = v4;
  v91 = v6;
  v74 = 0;
  if ( v2 )
  {
    v7 = *(_QWORD *)(v6 + 8);
    if ( !*(_QWORD *)(v6 + 160) )
    {
      v8 = *(_DWORD *)(a2 + 84);
      if ( (v4[50] & 1) != 0 || *(_DWORD *)(v7 + 24) > v8 )
      {
        *(_DWORD *)(v6 + 140) = -1073741306;
        v9 = *(_DWORD *)(v7 + 92);
        v10 = *v4;
        v11 = v9 >> 7;
        LOBYTE(v11) = (v11 & 1) == 0;
        v72 = _byteswap_ulong(v8);
        return IppDiscardSendPackets(*(_QWORD *)(v10 + 40), v5, 258, v11, 0, v72);
      }
    }
    goto LABEL_117;
  }
  v13 = *(_DWORD **)(a1 + 200);
  if ( v13 )
  {
    if ( v13[23] < *(_DWORD *)(a2 + 84)
      && (unsigned int)(MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4) - v13[24] >= *(_DWORD *)(*(_QWORD *)(*(_QWORD *)v13 + 8LL)
                                                                                               + 452LL) )
    {
      Ipv6pPathMtuDiscoveryTimeout(v13, *(_QWORD *)(*(_QWORD *)v13 + 8LL), a2);
    }
    v14 = v13[23];
    v74 = (*(_BYTE *)(*(_QWORD *)(v5 + 200) + 40LL) & 0x10) != 0;
  }
  else
  {
    v14 = *(_DWORD *)(a2 + 84);
  }
  if ( (((*(_BYTE *)(v5 + 90) & 0x30) - 32) & 0xEF) == 0 )
    v14 = *(_DWORD *)(a2 + 84);
  v15 = *(_DWORD *)(v5 + 188);
  v80 = *(unsigned __int16 *)(v5 + 60);
  v78 = *(_DWORD *)(a2 + 24);
  v16 = (*(_BYTE *)(v5 + 88) & 4) != 0;
  v17 = 0;
  v88 = *(_QWORD *)(v5 + 216);
  if ( KeGetCurrentIrql() == 2 )
  {
    v18 = *(int **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
    v19 = *v18;
    if ( *v18 )
    {
      switch ( v19 )
      {
        case 1:
          memset(&WatchdogInformation, 0, sizeof(WatchdogInformation));
          KeQueryDpcWatchdogInformation(&WatchdogInformation);
          DpcTimeCount = WatchdogInformation.DpcTimeCount;
          v20 = v18 + 20;
LABEL_25:
          *((_QWORD *)v20 + 4) = DpcTimeCount;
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
          v17 = 1;
          goto LABEL_27;
      }
    }
    else
    {
      *v18 = 3;
      *((_QWORD *)v18 + 7) = 0LL;
      *((_QWORD *)v18 + 8) = 0LL;
      *((_QWORD *)v18 + 9) = 0LL;
      *((_QWORD *)v18 + 10) = 0LL;
      *((_QWORD *)v18 + 11) = 0LL;
      *((_QWORD *)v18 + 12) = 0LL;
      v20 = v18 + 2;
      *((_QWORD *)v18 + 1) = 0LL;
      *((_QWORD *)v18 + 2) = 0LL;
      *((_QWORD *)v18 + 3) = 0LL;
      *((_QWORD *)v18 + 4) = 0LL;
      *((_QWORD *)v18 + 5) = 0LL;
      *((_QWORD *)v18 + 6) = 0LL;
      v18[26] = 1;
    }
    DpcTimeCount = MEMORY[0xFFFFF78000000008];
    goto LABEL_25;
  }
LABEL_27:
  v22 = ShimIpPacketOutV6(v88, (int)v5 + 224, (_DWORD)v85, v78, v80, v15, v14, 0, v6);
  v23 = (_QWORD *)WfpNblInfoGet(v6);
  if ( !v23 )
    goto LABEL_44;
  if ( v23 == MmBadPointer )
    goto LABEL_44;
  v26 = v23[3];
  if ( !v26 )
    goto LABEL_44;
  if ( !(unsigned int)IPSecIsPacketContextOutbound(v23[3]) )
  {
    IPSecCleanupInboundPacketState(v6);
    goto LABEL_44;
  }
  v27 = *(_QWORD *)(v26 + 504);
  if ( v27 )
  {
    IPSecUnPendPacket(0LL, v27, 0LL);
    *(_QWORD *)(v26 + 504) = 0LL;
  }
  if ( !(unsigned int)IPSecIsInboundContextTunnel(v26) || v22 )
  {
    v30 = v6;
LABEL_43:
    IPSecCleanupOutboundPacketState(v30);
    goto LABEL_44;
  }
  if ( (unsigned int)IPSecIsOutboundTunnelContextBypassIPsecEnabled()
    && (unsigned int)IPsecTunnelIsInnerPktIPsecRelated(v28, 0LL, 0LL) )
  {
    IPSecCleanupOutboundPacketState(v6);
    _InterlockedIncrement64(&qword_1C0202C30);
    goto LABEL_44;
  }
  IsOutboundTunnelContextAllowOutboundClear = IPSecIsOutboundTunnelContextAllowOutboundClear(v26);
  v30 = v6;
  if ( IsOutboundTunnelContextAllowOutboundClear )
    goto LABEL_43;
  if ( !(unsigned int)IPsecIsOutPktGoingToBeFragmented(v6, v14, v16) )
    v22 = IpSecOutboundPktTunnelProcessingCommon(41LL, v16, v6, 0LL);
LABEL_44:
  if ( v6 )
    *(_DWORD *)(v6 + 136) &= ~0x800000u;
  if ( v17 )
  {
    v31 = *(int **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
    v32 = *v31;
    if ( *v31 == 3 )
    {
      --v31[26];
      v33 = v31 + 2;
      v34 = MEMORY[0xFFFFF78000000008];
      if ( !v31[26] )
        *v31 = 0;
    }
    else if ( v32 == 1 )
    {
      memset(&v96, 0, sizeof(v96));
      KeQueryDpcWatchdogInformation(&v96);
      v34 = v96.DpcTimeCount;
      v33 = v31 + 20;
    }
    else
    {
      if ( v32 != 2 )
        goto LABEL_55;
      v33 = v31 + 16;
      v34 = MEMORY[0xFFFFF78000000008];
    }
    v33[10] += v34 - v33[8];
  }
LABEL_55:
  if ( v22 < 1 )
  {
    if ( (v85[50] & 1) == 0 )
    {
      if ( !v74 )
      {
        if ( *(_QWORD *)(v6 + 160) || (v38 = *(__int64 **)(v6 + 8)) == 0LL )
        {
LABEL_117:
          result = *(_QWORD *)(v5 + 8);
          *(_DWORD *)(result + 140) = 0;
          return result;
        }
        while ( *((_DWORD *)v38 + 6) <= v14 )
        {
          v38 = (__int64 *)*v38;
          if ( !v38 )
          {
            result = *(_QWORD *)(v5 + 8);
            *(_DWORD *)(result + 140) = 0;
            return result;
          }
        }
        if ( (*(_BYTE *)(v5 + 88) & 4) != 0 )
        {
          *(_DWORD *)(v6 + 140) = -1073741306;
          v10 = *v85;
          v11 = 0;
          v72 = 0;
          return IppDiscardSendPackets(*(_QWORD *)(v10 + 40), v5, 258, v11, 0, v72);
        }
      }
      LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
      v40 = *v85;
      v92 = *(_QWORD *)(*(_QWORD *)(a2 + 96) + 8 * LockArray_high);
      v89 = *(_QWORD *)(*(_QWORD *)(v40 + 40) + 20320LL) + 192 * LockArray_high;
      PacketCount = IppGetPacketCount(v6, LockArray_high, v25, v85);
      Alignment = *(struct _NET_BUFFER **)(v6 + 8);
      v81 = PacketCount;
      if ( (unsigned __int64)Alignment->DataLength - 40 > 0xFFFF )
      {
        *(_DWORD *)(v6 + 140) = -1073741285;
        return IppDiscardSendPackets(*(_QWORD *)(*(_QWORD *)v42 + 40LL), v5, 259, 0, 0, 0);
      }
      DataBuffer = NdisGetDataBuffer(Alignment, 0x28u, Storage, 1u, 0);
      v84 = 6;
      v45 = 40;
      v46 = (unsigned __int8)DataBuffer[6];
      v75 = DataBuffer[6];
      NetioAdvanceNetBuffer(Alignment, 0x28u);
      v47 = 40;
      v48 = 0x1000080000000001LL;
      v76 = 40;
      while ( 1 )
      {
        v49 = v45;
        v50 = v46;
        if ( (unsigned __int8)v46 > 0x3Cu || !_bittest64(&v48, v46) )
          break;
        v86 = (char *)NdisGetDataBuffer(Alignment, 2u, v90, 1u, 0);
        v51 = 8 * ((unsigned __int8)v86[1] + 1);
        v52 = v51;
        NetioAdvanceNetBuffer(Alignment, v51);
        v45 = v76 + v51;
        v47 = v45;
        v76 = v45;
        if ( v75 != 60 )
          v84 = v45 - v52;
        if ( v50 == 60 )
          v45 = v49;
        v46 = (unsigned __int8)*v86;
        v75 = *v86;
      }
      NetioRetreatNetBuffer(Alignment, v47, 0);
      v53 = v91;
      v5 = a1;
      v54 = v45 + 8;
      if ( (unsigned int)v45 + 16 <= v14 )
      {
        if ( *(_QWORD *)(v91 + 160) )
          DataLength = Alignment->DataLength;
        else
          DataLength = ((_WORD)v14 - v45 - 8) & 0xFFF8;
        LOBYTE(v73) = 0;
        v83 = DataLength;
        v56 = NetioAllocateAndReferenceFragmentNetBufferList(
                v91,
                v45,
                DataLength,
                v54,
                *((unsigned __int16 *)v85 + 61),
                v73);
        v87 = v56;
        if ( v56 )
        {
          v57 = (unsigned __int16)v54;
          v58 = *((_WORD *)&Alignment->NetBufferHeader.Link + 12) - v45;
          v77 = 0;
          v59 = v56;
          NetioAdvanceNetBufferList(v56, v57);
          v61 = *(_QWORD *)(v5 + 200);
          v62 = v61 + 100;
          if ( !v61 )
            v62 = (__int64)(v85 + 122);
          v63 = _InterlockedExchangeAdd((volatile signed __int32 *)v62, 1u);
          v64 = *(__int64 **)(v59 + 8);
          v79 = _byteswap_ulong(v63);
          if ( v64 )
          {
            do
            {
              v65 = *((_WORD *)v64 + 12);
              if ( Alignment->DataLength - v45 > DataLength || (v66 = 0LL, v74) )
              {
                NetioRetreatNetBuffer((struct _NET_BUFFER *)v64, 8u, 0);
                v66 = NdisGetDataBuffer((PNET_BUFFER)v64, 8u, 0LL, 1u, 0);
                *v66 = v75;
                v66[1] = 0;
                *((_WORD *)v66 + 1) = __ROR2__(v77, 8);
                *((_DWORD *)v66 + 1) = v79;
              }
              NetioRetreatNetBuffer((struct _NET_BUFFER *)v64, v45, 0);
              RtlCopyMdlToMdl(Alignment->MdlChain, Alignment->DataOffset, v64[4], *((unsigned int *)v64 + 10), v45, v94);
              if ( Alignment->DataLength - v45 > v83 || v74 )
              {
                v67 = NdisGetDataBuffer((PNET_BUFFER)v64, 0x28u, 0LL, 1u, 0);
                v67[2] = __ROR2__(v45 + v65 - 32, 8);
                *((_BYTE *)v67 + v84) = 44;
              }
              v62 = 256LL;
              if ( v58 == v65 )
              {
                Alignment = (struct _NET_BUFFER *)Alignment->Link.Alignment;
                v77 = 0;
                if ( Alignment )
                  v58 = *((_WORD *)&Alignment->NetBufferHeader.Link + 12) - v45;
                else
                  v58 = 0;
              }
              else
              {
                *((_WORD *)v66 + 1) |= 0x100u;
                v77 += v65;
                v58 -= v65;
              }
              if ( !v66 || (*((_WORD *)v66 + 1) & 0x100) == 0 )
              {
                IppSelectFragmentIdBase(*(_QWORD *)(v5 + 200), v85, &v93);
                v79 = _byteswap_ulong(_InterlockedExchangeAdd(v93, 1u));
              }
              v64 = (__int64 *)*v64;
              DataLength = v83;
            }
            while ( v64 );
            v53 = v91;
            v59 = v87;
          }
          v68 = *(_QWORD *)(v59 + 160);
          if ( v68 )
            *(_DWORD *)(v59 + 160) = v68 ^ (v68 ^ (v68 + 0x800000)) & 0x3FF00000;
          *(_DWORD *)(v92 + 44) += v81;
          *(_DWORD *)(v89 + 156) += v81;
          v69 = IppGetPacketCount(v59, v62, v60, v89);
          *(_DWORD *)(v70 + 52) += v69;
          *(_DWORD *)(v71 + 164) += v69;
          if ( (int)IPsecProcessOutboundFragList(41LL, v53, v59) >= 1 )
          {
            NetioDereferenceNetBufferList(v53, 0LL);
            result = NetioDereferenceNetBufferList(v59, 0LL);
            *(_QWORD *)(v5 + 8) = 0LL;
            return result;
          }
          NetioDereferenceNetBufferList(v53, 0LL);
          *(_QWORD *)(v5 + 8) = v59;
          goto LABEL_117;
        }
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
        {
          WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 11LL, &WPP_f45c57d64ebf36630c7bbc47a3179da4_Traceguids);
        }
      }
      result = v92;
      *(_DWORD *)(v53 + 140) = -1073741670;
      *(_DWORD *)(result + 48) += v81;
      *(_DWORD *)(v89 + 160) += v81;
      return result;
    }
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 10LL, &WPP_f45c57d64ebf36630c7bbc47a3179da4_Traceguids);
    }
    result = *(_QWORD *)(v5 + 8);
    *(_DWORD *)(result + 140) = -1073741285;
  }
  else
  {
    v35 = (unsigned int)(v22 - 1);
    if ( (unsigned int)v35 <= 1 )
    {
      LODWORD(v35) = HIDWORD(KeGetPcr()[1].LockArray);
      v36 = IppGetPacketCount(v6, v24, v25, qword_1C01F7F60 + 192 * v35);
      *(_DWORD *)(v37 + 172) += v36;
      result = *(_QWORD *)(v5 + 8);
      *(_DWORD *)(result + 140) = -1073741285;
    }
    else
    {
      result = NetioDereferenceNetBufferList(*(_QWORD *)(v5 + 8), 0LL);
      *(_QWORD *)(v5 + 8) = 0LL;
    }
  }
  return result;
}
