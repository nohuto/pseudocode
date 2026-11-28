/*
 * XREFs of Ipv6pFragmentPacketHelper @ 0x1C0081370
 * Callers:
 *     <none>
 * Callees:
 *     _tlgKeywordOn @ 0x1C00060D8 (_tlgKeywordOn.c)
 *     NetioAdvanceNetBuffer @ 0x1C003AAA0 (NetioAdvanceNetBuffer.c)
 *     NetioRetreatNetBuffer @ 0x1C003B9C4 (NetioRetreatNetBuffer.c)
 *     ShimIpPacketOutV6 @ 0x1C00816E0 (ShimIpPacketOutV6.c)
 *     Ipv6pPathMtuDiscoveryTimeout @ 0x1C0085680 (Ipv6pPathMtuDiscoveryTimeout.c)
 *     InsertEventEntryInLookUpTable @ 0x1C009C030 (InsertEventEntryInLookUpTable.c)
 *     ExtractAggregateFieldTypes @ 0x1C009C404 (ExtractAggregateFieldTypes.c)
 *     _tlgCreate1Sz_char @ 0x1C00A329C (_tlgCreate1Sz_char.c)
 *     __security_check_cookie @ 0x1C00A4E90 (__security_check_cookie.c)
 *     WPP_SF_ @ 0x1C00F02AC (WPP_SF_.c)
 *     McTemplateK0z_EtwWriteTransfer @ 0x1C00FB1C4 (McTemplateK0z_EtwWriteTransfer.c)
 *     IppGetPacketCount @ 0x1C015DA78 (IppGetPacketCount.c)
 *     IppDiscardSendPackets @ 0x1C015F508 (IppDiscardSendPackets.c)
 *     IPsecProcessOutboundFragList @ 0x1C017FEB0 (IPsecProcessOutboundFragList.c)
 *     IPSecCleanupInboundPacketState @ 0x1C02397BC (IPSecCleanupInboundPacketState.c)
 *     IPSecCleanupOutboundPacketState @ 0x1C02397EC (IPSecCleanupOutboundPacketState.c)
 *     IPSecUnPendPacket @ 0x1C023BCE4 (IPSecUnPendPacket.c)
 *     IPsecIsOutPktGoingToBeFragmented @ 0x1C023C598 (IPsecIsOutPktGoingToBeFragmented.c)
 *     IpSecOutboundPktTunnelProcessingCommon @ 0x1C023D05C (IpSecOutboundPktTunnelProcessingCommon.c)
 *     IPsecTunnelIsInnerPktIPsecRelated @ 0x1C024483C (IPsecTunnelIsInnerPktIPsecRelated.c)
 *     IPSecIsInboundContextTunnel @ 0x1C024B290 (IPSecIsInboundContextTunnel.c)
 *     IPSecIsOutboundTunnelContextAllowOutboundClear @ 0x1C024B310 (IPSecIsOutboundTunnelContextAllowOutboundClear.c)
 *     IPSecIsOutboundTunnelContextBypassIPsecEnabled @ 0x1C024B320 (IPSecIsOutboundTunnelContextBypassIPsecEnabled.c)
 *     IPSecIsPacketContextOutbound @ 0x1C024B340 (IPSecIsPacketContextOutbound.c)
 */

char __fastcall Ipv6pFragmentPacketHelper(__int64 a1, __int64 a2)
{
  __int64 v2; // rbx
  bool v3; // zf
  _BYTE *v5; // r13
  __int64 v6; // rdi
  _DWORD *v7; // rsi
  unsigned int v8; // edx
  unsigned int v9; // eax
  unsigned int v10; // ecx
  char v11; // r12
  bool v12; // r12
  int *v13; // rsi
  int v14; // eax
  __int64 DpcTimeCount; // rcx
  int *v16; // rax
  int v17; // r13d
  _QWORD *v18; // rax
  __int64 v19; // rdx
  __int64 v20; // r8
  __int64 v21; // rsi
  int *v22; // rsi
  int v23; // eax
  __int64 v24; // rax
  _BYTE *v25; // r9
  __int64 *v26; // rsi
  void (__fastcall *v27)(const struct _GUID *, unsigned int, unsigned __int8, unsigned __int64, unsigned __int64, struct _EVENT_FILTER_DESCRIPTOR *, void *); // rax
  __int64 v28; // rcx
  unsigned int v29; // r8d
  int v30; // r9d
  __int64 v31; // rdx
  __int64 v32; // rcx
  int IsOutboundTunnelContextAllowOutboundClear; // eax
  __int64 v34; // rcx
  __int64 v35; // rcx
  int PacketCount; // eax
  __int64 v37; // r9
  __int64 v38; // r10
  __int64 v39; // rcx
  __int64 CurrentProcess; // rax
  __int64 ProcessImageFileName; // rax
  char v42; // al
  char v43; // al
  int v44; // r8d
  __int64 LockArray_high; // rdx
  __int64 v46; // rax
  unsigned __int64 v47; // r13
  int v48; // eax
  __int64 v49; // r9
  struct _NET_BUFFER *Alignment; // r15
  unsigned __int16 v51; // si
  unsigned __int16 v52; // r12
  __int64 v53; // rcx
  unsigned __int16 v54; // r12
  __int64 v55; // rbx
  _DWORD *v56; // r13
  unsigned int DataLength; // ecx
  __int64 v58; // rsi
  __int64 v59; // r8
  int v60; // ecx
  int v61; // eax
  __int64 v62; // rax
  volatile signed __int32 *v63; // rcx
  unsigned int v64; // edx
  __int64 *v65; // rax
  __int64 v66; // rdx
  unsigned int v67; // r13d
  __int64 *v68; // rsi
  __int16 v69; // bx
  _BYTE *v70; // rax
  _WORD *v71; // rax
  __int64 v72; // rax
  volatile signed __int32 *v73; // rcx
  int v74; // eax
  __int64 v75; // r9
  int v76; // eax
  __int64 v77; // r9
  int UserData; // [rsp+28h] [rbp-D8h]
  char v80; // [rsp+50h] [rbp-B0h]
  char v81; // [rsp+50h] [rbp-B0h]
  bool v82; // [rsp+51h] [rbp-AFh]
  unsigned int v83; // [rsp+54h] [rbp-ACh]
  unsigned __int16 v84; // [rsp+54h] [rbp-ACh]
  unsigned int v85; // [rsp+54h] [rbp-ACh]
  __int16 v86; // [rsp+54h] [rbp-ACh]
  unsigned int v87; // [rsp+58h] [rbp-A8h]
  __int16 v88; // [rsp+58h] [rbp-A8h]
  char v89; // [rsp+5Ch] [rbp-A4h] BYREF
  char v90; // [rsp+5Dh] [rbp-A3h] BYREF
  unsigned __int32 v91; // [rsp+60h] [rbp-A0h]
  unsigned int v92; // [rsp+64h] [rbp-9Ch]
  int v93; // [rsp+68h] [rbp-98h]
  __int16 v94; // [rsp+6Ch] [rbp-94h] BYREF
  __int16 v95; // [rsp+70h] [rbp-90h] BYREF
  _BYTE *v96; // [rsp+78h] [rbp-88h]
  _BYTE *DataBuffer; // [rsp+80h] [rbp-80h]
  __int64 v98; // [rsp+88h] [rbp-78h]
  int v99; // [rsp+90h] [rbp-70h] BYREF
  __int64 v100; // [rsp+98h] [rbp-68h]
  __int64 v101; // [rsp+A0h] [rbp-60h]
  _DWORD *v102; // [rsp+A8h] [rbp-58h]
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+B0h] [rbp-50h] BYREF
  __int64 v104; // [rsp+C0h] [rbp-40h] BYREF
  __int64 v105; // [rsp+C8h] [rbp-38h] BYREF
  __int64 v106; // [rsp+D0h] [rbp-30h] BYREF
  __int64 v107; // [rsp+D8h] [rbp-28h] BYREF
  __int64 v108; // [rsp+E0h] [rbp-20h] BYREF
  __int64 v109; // [rsp+E8h] [rbp-18h] BYREF
  __int64 v110; // [rsp+F0h] [rbp-10h] BYREF
  volatile signed __int32 *v111; // [rsp+F8h] [rbp-8h]
  __int64 v112; // [rsp+100h] [rbp+0h]
  __int64 v113; // [rsp+108h] [rbp+8h] BYREF
  char v114[8]; // [rsp+110h] [rbp+10h] BYREF
  struct _KDPC_WATCHDOG_INFORMATION WatchdogInformation; // [rsp+118h] [rbp+18h] BYREF
  struct _KDPC_WATCHDOG_INFORMATION v116; // [rsp+130h] [rbp+30h] BYREF
  char Storage[40]; // [rsp+148h] [rbp+48h] BYREF
  void *v118; // [rsp+170h] [rbp+70h] BYREF
  int v119; // [rsp+178h] [rbp+78h]
  int v120; // [rsp+17Ch] [rbp+7Ch]
  void *v121; // [rsp+180h] [rbp+80h]
  int v122; // [rsp+188h] [rbp+88h]
  int v123; // [rsp+18Ch] [rbp+8Ch]
  __int64 *v124; // [rsp+190h] [rbp+90h]
  __int64 v125; // [rsp+198h] [rbp+98h]
  __int64 *v126; // [rsp+1A0h] [rbp+A0h]
  __int64 v127; // [rsp+1A8h] [rbp+A8h]
  __int64 *v128; // [rsp+1B0h] [rbp+B0h]
  __int64 v129; // [rsp+1B8h] [rbp+B8h]
  __int64 *v130; // [rsp+1C0h] [rbp+C0h]
  __int64 v131; // [rsp+1C8h] [rbp+C8h]
  __int64 *v132; // [rsp+1D0h] [rbp+D0h]
  __int64 v133; // [rsp+1D8h] [rbp+D8h]
  __int64 *v134; // [rsp+1E0h] [rbp+E0h]
  __int64 v135; // [rsp+1E8h] [rbp+E8h]
  __int64 *v136; // [rsp+1F0h] [rbp+F0h]
  __int64 v137; // [rsp+1F8h] [rbp+F8h]
  __int64 *v138; // [rsp+200h] [rbp+100h]
  __int64 v139; // [rsp+208h] [rbp+108h]
  char v140[16]; // [rsp+210h] [rbp+110h] BYREF
  char *v141; // [rsp+220h] [rbp+120h]
  __int64 v142; // [rsp+228h] [rbp+128h]
  int *v143; // [rsp+230h] [rbp+130h]
  __int64 v144; // [rsp+238h] [rbp+138h]
  char *v145; // [rsp+240h] [rbp+140h]
  __int64 v146; // [rsp+248h] [rbp+148h]
  __int16 *v147; // [rsp+250h] [rbp+150h]
  __int64 v148; // [rsp+258h] [rbp+158h]

  v2 = *(_QWORD *)(a1 + 8);
  v3 = (*(_BYTE *)(a1 + 176) & 0x10) == 0;
  v5 = *(_BYTE **)(a2 + 8);
  v6 = a1;
  v100 = a1;
  v101 = v2;
  v82 = 0;
  v96 = v5;
  if ( v3 )
  {
    v28 = *(_QWORD *)(v2 + 8);
    if ( !*(_QWORD *)(v2 + 160) )
    {
      v29 = *(_DWORD *)(a2 + 84);
      if ( (v5[408] & 1) != 0 || *(_DWORD *)(v28 + 24) > v29 )
      {
        *(_DWORD *)(v2 + 140) = -1073741306;
        v30 = *(_DWORD *)(v28 + 92) >> 7;
        LOBYTE(v30) = (*(_DWORD *)(v28 + 92) & 0x80) == 0;
        LOBYTE(v27) = IppDiscardSendPackets(*(_QWORD *)(*(_QWORD *)v5 + 40LL), v6, 258, v30, 0, _byteswap_ulong(v29));
        return (char)v27;
      }
    }
    goto LABEL_32;
  }
  v7 = *(_DWORD **)(a1 + 200);
  if ( v7 )
  {
    if ( v7[23] < *(_DWORD *)(a2 + 84)
      && (unsigned int)(MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4) - v7[24] >= *(_DWORD *)(*(_QWORD *)(*(_QWORD *)v7 + 8LL)
                                                                                              + 460LL) )
    {
      Ipv6pPathMtuDiscoveryTimeout(v7, *(_QWORD *)(*(_QWORD *)v7 + 8LL), a2);
    }
    v8 = v7[23];
    v82 = (*(_BYTE *)(*(_QWORD *)(v6 + 200) + 40LL) & 0x10) != 0;
  }
  else
  {
    v8 = *(_DWORD *)(a2 + 84);
  }
  v83 = v8;
  v9 = v8;
  if ( (((*(_BYTE *)(v6 + 90) & 0x30) - 32) & 0xEF) == 0 )
    v9 = *(_DWORD *)(a2 + 84);
  v10 = *(_DWORD *)(v6 + 108);
  v11 = *(_BYTE *)(v6 + 88);
  if ( v9 < v10 )
    v10 = v9;
  v93 = *(_DWORD *)(v6 + 188);
  v91 = *(unsigned __int16 *)(v6 + 60);
  v92 = *(_DWORD *)(a2 + 24);
  v12 = (v11 & 4) != 0;
  v98 = *(_QWORD *)(v6 + 216);
  v87 = v10;
  v80 = 0;
  if ( KeGetCurrentIrql() == 2 )
  {
    v13 = *(int **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
    v14 = *v13;
    if ( *v13 )
    {
      switch ( v14 )
      {
        case 1:
          memset(&WatchdogInformation, 0, sizeof(WatchdogInformation));
          KeQueryDpcWatchdogInformation(&WatchdogInformation);
          DpcTimeCount = WatchdogInformation.DpcTimeCount;
          v16 = v13 + 20;
LABEL_13:
          *((_QWORD *)v16 + 4) = DpcTimeCount;
LABEL_14:
          v10 = v87;
          v80 = 1;
          goto LABEL_15;
        case 2:
          v16 = v13 + 16;
          break;
        case 3:
          ++v13[26];
          v16 = v13 + 2;
          break;
        default:
          goto LABEL_14;
      }
    }
    else
    {
      *v13 = 3;
      v16 = v13 + 2;
      *(_OWORD *)(v13 + 14) = 0LL;
      *(_OWORD *)(v13 + 18) = 0LL;
      *(_OWORD *)(v13 + 22) = 0LL;
      *(_OWORD *)(v13 + 2) = 0LL;
      *(_OWORD *)(v13 + 6) = 0LL;
      *(_OWORD *)(v13 + 10) = 0LL;
      v13[26] = 1;
    }
    DpcTimeCount = MEMORY[0xFFFFF78000000008];
    goto LABEL_13;
  }
LABEL_15:
  v17 = ShimIpPacketOutV6(v98, (int)v6 + 224, (_DWORD)v5, v92, v91, v93, v10, 0, v2);
  v18 = (_QWORD *)WfpNblInfoGet(v2);
  if ( !v18 || v18 == MmBadPointer )
    v21 = 0LL;
  else
    v21 = v18[3];
  if ( !v21 )
    goto LABEL_18;
  if ( !(unsigned int)IPSecIsPacketContextOutbound(v21) )
  {
    IPSecCleanupInboundPacketState(v2);
    goto LABEL_18;
  }
  v31 = *(_QWORD *)(v21 + 504);
  if ( v31 )
  {
    IPSecUnPendPacket(0LL, v31, 0LL);
    *(_QWORD *)(v21 + 504) = 0LL;
  }
  if ( !(unsigned int)IPSecIsInboundContextTunnel(v21) || v17 )
  {
    v34 = v2;
LABEL_68:
    IPSecCleanupOutboundPacketState(v34);
    goto LABEL_18;
  }
  if ( (unsigned int)IPSecIsOutboundTunnelContextBypassIPsecEnabled()
    && (unsigned int)IPsecTunnelIsInnerPktIPsecRelated(v32, 0LL, 0LL) )
  {
    IPSecCleanupOutboundPacketState(v2);
    _InterlockedAdd64(&qword_1C0204CB0, 1uLL);
    goto LABEL_18;
  }
  IsOutboundTunnelContextAllowOutboundClear = IPSecIsOutboundTunnelContextAllowOutboundClear(v21);
  v34 = v2;
  if ( IsOutboundTunnelContextAllowOutboundClear )
    goto LABEL_68;
  if ( !(unsigned int)IPsecIsOutPktGoingToBeFragmented(v2, v87, v12) )
    v17 = IpSecOutboundPktTunnelProcessingCommon(41LL, v12, v2, 0LL);
LABEL_18:
  if ( v2 )
    *(_DWORD *)(v2 + 136) &= ~0x800000u;
  if ( v80 )
  {
    v22 = *(int **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
    v23 = *v22;
    if ( *v22 == 1 )
    {
      memset(&v116, 0, sizeof(v116));
      KeQueryDpcWatchdogInformation(&v116);
      v19 = v116.DpcTimeCount;
      v24 = 28LL;
      v20 = 30LL;
LABEL_23:
      v22[v20] = v19 + v22[v20] - v22[v24];
      goto LABEL_24;
    }
    if ( v23 == 2 )
    {
      v19 = MEMORY[0xFFFFF78000000008];
      v24 = 24LL;
      v20 = 26LL;
      goto LABEL_23;
    }
    if ( v23 == 3 )
    {
      --v22[26];
      v19 = MEMORY[0xFFFFF78000000008];
      if ( !v22[26] )
        *v22 = 0;
      v24 = 10LL;
      v20 = 12LL;
      goto LABEL_23;
    }
  }
LABEL_24:
  if ( v17 >= 1 )
  {
    if ( (unsigned int)(v17 - 1) > 1 )
    {
      v35 = *(_QWORD *)(v6 + 8);
LABEL_132:
      LOBYTE(v27) = NetioDereferenceNetBufferList(v35, 0LL);
      *(_QWORD *)(v6 + 8) = 0LL;
      return (char)v27;
    }
    PacketCount = IppGetPacketCount(v2, v19, v20 * 4, qword_1C01F9F60);
    *(_DWORD *)(v38 + v37 + 172) += PacketCount;
LABEL_73:
    v27 = *(void (__fastcall **)(const struct _GUID *, unsigned int, unsigned __int8, unsigned __int64, unsigned __int64, struct _EVENT_FILTER_DESCRIPTOR *, void *))(v6 + 8);
    *((_DWORD *)v27 + 35) = -1073741285;
    return (char)v27;
  }
  v25 = v96;
  if ( (v96[408] & 1) != 0 )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 10LL, &WPP_d3681debd08e3912ef24edf2ad862191_Traceguids);
    }
    goto LABEL_73;
  }
  if ( v82 )
    goto LABEL_86;
  if ( *(_QWORD *)(v2 + 160) )
    goto LABEL_32;
  if ( *(_QWORD *)(v2 + 320) )
    goto LABEL_32;
  v26 = *(__int64 **)(v2 + 8);
  if ( !v26 )
    goto LABEL_32;
  while ( *((_DWORD *)v26 + 6) <= v87 )
  {
    v26 = (__int64 *)*v26;
    if ( !v26 )
      goto LABEL_32;
  }
  if ( (*(_BYTE *)(v6 + 88) & 4) == 0 )
  {
LABEL_86:
    LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
    v46 = *(_QWORD *)v96;
    v98 = *(_QWORD *)(*(_QWORD *)(a2 + 96) + 8 * LockArray_high);
    v47 = *(_QWORD *)(*(_QWORD *)(v46 + 40) + 20320LL) + 192 * LockArray_high;
    v102 = (_DWORD *)v47;
    v48 = IppGetPacketCount(v2, LockArray_high, v20 * 4, v96);
    Alignment = *(struct _NET_BUFFER **)(v2 + 8);
    v51 = 40;
    v93 = v48;
    if ( (unsigned __int64)Alignment->DataLength - 40 > 0xFFFF )
    {
      *(_DWORD *)(v2 + 140) = -1073741285;
      LOBYTE(v27) = IppDiscardSendPackets(*(_QWORD *)(*(_QWORD *)v49 + 40LL), v6, 259, 0, 0, 0);
      return (char)v27;
    }
    v92 = 6;
    v52 = 40;
    LOBYTE(v47) = *((_BYTE *)NdisGetDataBuffer(Alignment, 0x28u, Storage, 1u, 0) + 6);
    NetioAdvanceNetBuffer(Alignment, 0x28u);
    while ( 1 )
    {
      v84 = v52;
      if ( (unsigned __int8)v47 > 0x3Cu )
        break;
      v53 = 0x1000080000000001LL;
      if ( !_bittest64(&v53, v47) )
        break;
      v95 = 0;
      DataBuffer = NdisGetDataBuffer(Alignment, 2u, &v95, 1u, 0);
      v54 = 8 * ((unsigned __int8)DataBuffer[1] + 1);
      v91 = v54;
      NetioAdvanceNetBuffer(Alignment, v54);
      v52 = v51 + v54;
      v51 = v52;
      if ( (_BYTE)v47 == 60 )
        v52 = v84;
      else
        v92 = v52 - v91;
      LOBYTE(v47) = *DataBuffer;
    }
    v81 = v47;
    NetioRetreatNetBuffer(Alignment, v51, 0);
    v55 = v101;
    v6 = v100;
    v56 = v102;
    if ( (unsigned int)v52 + 16 > v87 )
    {
LABEL_103:
      v60 = v93;
      v27 = (void (__fastcall *)(const struct _GUID *, unsigned int, unsigned __int8, unsigned __int64, unsigned __int64, struct _EVENT_FILTER_DESCRIPTOR *, void *))v98;
      *(_DWORD *)(v55 + 140) = -1073741670;
      *((_DWORD *)v27 + 20) += v60;
      v56[40] += v60;
      return (char)v27;
    }
    if ( *(_QWORD *)(v101 + 160) || *(_QWORD *)(v101 + 320) )
      DataLength = Alignment->DataLength;
    else
      DataLength = ((_WORD)v87 - v52 - 8) & 0xFFF8;
    LOBYTE(UserData) = 0;
    v85 = DataLength;
    v58 = NetioAllocateAndReferenceFragmentNetBufferList(
            v101,
            v52,
            DataLength,
            (unsigned int)v52 + 8,
            *((unsigned __int16 *)v96 + 65),
            UserData);
    v112 = v58;
    if ( !v58 )
    {
      if ( dword_1C0200D24 == 1 && (byte_1C0208D83 & 8) != 0 )
        McTemplateK0z_EtwWriteTransfer(
          &MICROSOFT_TCPIP_PROVIDER_Context,
          &TCPIP_MEMORY_FAILURES,
          v59,
          L"IPv6 send fragment (IPNG)");
      goto LABEL_103;
    }
    v88 = 0;
    v61 = *((unsigned __int16 *)&Alignment->NetBufferHeader.Link + 12);
    LOWORD(v61) = v61 - v52;
    LODWORD(DataBuffer) = v61;
    NetioAdvanceNetBufferList(v58, (unsigned __int16)(v52 + 8));
    v62 = *(_QWORD *)(v6 + 200);
    v111 = (volatile signed __int32 *)(v96 + 1008);
    v63 = (volatile signed __int32 *)(v62 + 100);
    if ( !v62 )
      v63 = (volatile signed __int32 *)(v96 + 1008);
    v64 = _InterlockedExchangeAdd(v63, 1u);
    v65 = *(__int64 **)(v58 + 8);
    v66 = _byteswap_ulong(v64);
    v91 = v66;
    if ( v65 )
    {
      v67 = v85;
      v68 = v65;
      v69 = (__int16)DataBuffer;
      do
      {
        v86 = *((_WORD *)v68 + 12);
        if ( Alignment->DataLength - v52 > v67 || (v96 = 0LL, v82) )
        {
          NetioRetreatNetBuffer((struct _NET_BUFFER *)v68, 8u, 0);
          v70 = NdisGetDataBuffer((PNET_BUFFER)v68, 8u, 0LL, 1u, 0);
          v96 = v70;
          *v70 = v81;
          v70[1] = 0;
          *((_WORD *)v70 + 1) = __ROR2__(v88, 8);
          *((_DWORD *)v70 + 1) = v91;
        }
        NetioRetreatNetBuffer((struct _NET_BUFFER *)v68, v52, 0);
        RtlCopyMdlToMdl(Alignment->MdlChain, Alignment->DataOffset, v68[4], *((unsigned int *)v68 + 10), v52, v114);
        if ( Alignment->DataLength - v52 > v67 || v82 )
        {
          v71 = NdisGetDataBuffer((PNET_BUFFER)v68, 0x28u, 0LL, 1u, 0);
          v71[2] = __ROR2__(v52 + v86 - 32, 8);
          *((_BYTE *)v71 + v92) = 44;
        }
        v66 = 256LL;
        if ( v69 == v86 )
        {
          Alignment = (struct _NET_BUFFER *)Alignment->Link.Alignment;
          v88 = 0;
          if ( Alignment )
            v69 = *((_WORD *)&Alignment->NetBufferHeader.Link + 12) - v52;
          else
            v69 = 0;
        }
        else
        {
          v88 += v86;
          *((_WORD *)v96 + 1) |= 0x100u;
          v69 -= v86;
        }
        if ( !v96 || (*((_WORD *)v96 + 1) & 0x100) == 0 )
        {
          v72 = *(_QWORD *)(v6 + 200);
          v73 = (volatile signed __int32 *)(v72 + 100);
          if ( !v72 )
            v73 = v111;
          v91 = _byteswap_ulong(_InterlockedExchangeAdd(v73, 1u));
        }
        v68 = (__int64 *)*v68;
      }
      while ( v68 );
      v55 = v101;
      v58 = v112;
      v56 = v102;
    }
    if ( *(_QWORD *)(v58 + 160) )
    {
      *(_DWORD *)(v58 + 160) ^= (*(_DWORD *)(v58 + 160) ^ (*(_DWORD *)(v58 + 160) + 0x800000)) & 0x3FF00000;
    }
    else if ( *(_QWORD *)(v58 + 320) )
    {
      *(_DWORD *)(v58 + 320) ^= (*(_DWORD *)(v58 + 320) ^ (*(_DWORD *)(v58 + 320) + 0x800000)) & 0x3FF00000;
    }
    v74 = v93;
    v75 = v98;
    *(_DWORD *)(v98 + 76) += v93;
    v56[39] += v74;
    v76 = IppGetPacketCount(v58, v66, 0LL, v75);
    *(_DWORD *)(v77 + 84) += v76;
    v56[41] += v76;
    if ( (int)IPsecProcessOutboundFragList(41LL, v55, v58) >= 1 )
    {
      NetioDereferenceNetBufferList(v55, 0LL);
      v35 = v58;
      goto LABEL_132;
    }
    NetioDereferenceNetBufferList(v55, 0LL);
    *(_QWORD *)(v6 + 8) = v58;
LABEL_32:
    v27 = *(void (__fastcall **)(const struct _GUID *, unsigned int, unsigned __int8, unsigned __int64, unsigned __int64, struct _EVENT_FILTER_DESCRIPTOR *, void *))(v6 + 8);
    *((_DWORD *)v27 + 35) = 0;
    return (char)v27;
  }
  *(_DWORD *)(v2 + 140) = -1073741306;
  LOBYTE(v27) = IppDiscardSendPackets(*(_QWORD *)(*(_QWORD *)v25 + 40LL), v6, 258, 0, 0, 0);
  if ( *(_DWORD *)(v6 + 108) != -1 && (unsigned int)dword_1C0200D50 > 5 )
  {
    LOBYTE(v27) = tlgKeywordOn((__int64)&dword_1C0200D50, 0x400000000000LL);
    if ( (_BYTE)v27 )
    {
      v110 = 1LL;
      v124 = &v110;
      v113 = *((unsigned int *)v26 + 6);
      v104 = v113;
      v105 = v113;
      v130 = &v105;
      v126 = &v113;
      v106 = v83;
      v107 = v83;
      v108 = v83;
      v128 = &v104;
      v136 = &v108;
      v132 = &v106;
      v138 = &v109;
      v125 = 8LL;
      v127 = 8LL;
      v129 = 8LL;
      v131 = 8LL;
      v133 = 8LL;
      v134 = &v107;
      v135 = 8LL;
      v137 = 8LL;
      v109 = 0x2000000LL;
      v139 = 8LL;
      CurrentProcess = PsGetCurrentProcess(v39);
      ProcessImageFileName = PsGetProcessImageFileName(CurrentProcess);
      tlgCreate1Sz_char(v140, ProcessImageFileName);
      v89 = 23;
      v141 = &v89;
      v99 = *(_DWORD *)(v6 + 108);
      v143 = &v99;
      v42 = (*(_BYTE *)(v6 + 90) >> 4) & 3;
      v148 = 2LL;
      v90 = v42;
      v145 = &v90;
      v94 = *(_WORD *)(v6 + 104);
      v147 = &v94;
      *(_DWORD *)&EventDescriptor.Level = 5;
      EventDescriptor.Keyword = 0x400000000000LL;
      v118 = off_1C0200D58;
      v142 = 1LL;
      v144 = 4LL;
      v146 = 1LL;
      *(_DWORD *)&EventDescriptor.Id = 184549376;
      v119 = *(unsigned __int16 *)off_1C0200D58;
      v121 = &unk_1C01D11A0;
      v120 = 2;
      v122 = 230;
      v123 = 1;
      LODWORD(DataBuffer) = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
      v27 = TlgAggregateInternalRegisteredProviderEtwCallback;
      if ( (void (__fastcall *)(const struct _GUID *, unsigned int, unsigned __int8, unsigned __int64, unsigned __int64, struct _EVENT_FILTER_DESCRIPTOR *, void *))qword_1C0200D78 == TlgAggregateInternalRegisteredProviderEtwCallback )
      {
        v43 = ExtractAggregateFieldTypes(&TraceLoggingMetadata, &v118);
        if ( v43 )
        {
          LOBYTE(v44) = 15;
          LOBYTE(v27) = InsertEventEntryInLookUpTable(
                          (unsigned int)&dword_1C0200D50,
                          (unsigned int)&EventDescriptor,
                          v44,
                          (unsigned int)&v118,
                          v43);
        }
        else
        {
          LOBYTE(v27) = EtwWriteTransfer(
                          qword_1C0200D70,
                          &EventDescriptor,
                          0LL,
                          0LL,
                          0xFu,
                          (PEVENT_DATA_DESCRIPTOR)&v118);
        }
      }
    }
  }
  return (char)v27;
}
