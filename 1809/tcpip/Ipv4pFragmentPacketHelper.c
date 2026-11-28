/*
 * XREFs of Ipv4pFragmentPacketHelper @ 0x1C00881D0
 * Callers:
 *     <none>
 * Callees:
 *     NetioRetreatNetBuffer @ 0x1C000257C (NetioRetreatNetBuffer.c)
 *     ShimIpPacketOutV4 @ 0x1C00885E4 (ShimIpPacketOutV4.c)
 *     Ipv4pPathMtuDiscoveryTimeout @ 0x1C0094150 (Ipv4pPathMtuDiscoveryTimeout.c)
 *     IppDiscardSendPackets @ 0x1C00CCCF0 (IppDiscardSendPackets.c)
 *     Ipv4pFillPacketChecksum @ 0x1C00D26BC (Ipv4pFillPacketChecksum.c)
 *     __security_check_cookie @ 0x1C00E2880 (__security_check_cookie.c)
 *     memmove @ 0x1C00E5840 (memmove.c)
 *     memset @ 0x1C00E5B80 (memset.c)
 *     WPP_SF_ @ 0x1C013012C (WPP_SF_.c)
 *     IppGetPacketCount @ 0x1C017F700 (IppGetPacketCount.c)
 *     IPsecProcessOutboundFragList @ 0x1C0198B5C (IPsecProcessOutboundFragList.c)
 *     Ipv4pCompactFragmentationHeader @ 0x1C01A0C94 (Ipv4pCompactFragmentationHeader.c)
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

__int64 __fastcall Ipv4pFragmentPacketHelper(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rbp
  __int64 v5; // rdi
  __int64 v6; // rbx
  unsigned __int16 *v7; // r8
  __int64 v8; // rsi
  unsigned int v9; // r12d
  int v10; // r13d
  bool v11; // si
  char v12; // r14
  __int64 v13; // r15
  int *v14; // r14
  int v15; // eax
  __int64 DpcTimeCount; // rax
  _DWORD *v17; // r13
  int v18; // r13d
  _QWORD *v19; // rax
  __int64 v20; // rdx
  __int64 v21; // r8
  int *v22; // rsi
  int v23; // eax
  ULONG v24; // eax
  __int64 v25; // rcx
  __int64 *v26; // rsi
  __int64 *v27; // rax
  __int64 v28; // rdx
  __int64 v29; // rsi
  __int64 v30; // rdi
  __int64 v31; // rcx
  _BYTE *v32; // rax
  __int64 **v33; // rdi
  __int64 *v34; // rcx
  char *v35; // rax
  __int64 result; // rax
  __int64 v37; // rcx
  _QWORD *i; // rdi
  int v39; // r9d
  unsigned int v40; // r8d
  __int64 v42; // rcx
  __int64 v43; // rdx
  __int64 v44; // rcx
  int IsOutboundTunnelContextAllowOutboundClear; // eax
  __int64 v46; // rcx
  __int64 v47; // rax
  __int64 v48; // rcx
  int PacketCount; // eax
  __int64 v50; // r9
  __int64 LockArray_high; // rdx
  __int64 v52; // r13
  _DWORD *v53; // r14
  __int64 v54; // rcx
  _BYTE *v55; // rax
  size_t v56; // rsi
  __int64 v57; // rax
  __int64 v58; // r15
  __int64 v59; // rdx
  __int64 v60; // r8
  __int64 v61; // r9
  struct _NET_BUFFER *Alignment; // r13
  __int64 *v63; // r12
  unsigned int v64; // eax
  unsigned __int16 v65; // r15
  size_t v66; // rbx
  unsigned __int16 v67; // ax
  _BYTE *v68; // rbp
  __int64 v69; // rcx
  char *v70; // rax
  size_t v71; // r8
  _BYTE *v72; // rdx
  __int64 v73; // rcx
  char *v74; // r13
  __int16 v75; // ax
  __int16 v76; // cx
  int v77; // eax
  __int64 v78; // rdx
  __int64 v79; // r8
  int v80; // eax
  __int64 v81; // r9
  ULONG Priority; // [rsp+28h] [rbp-170h]
  int v83; // [rsp+50h] [rbp-148h]
  unsigned __int16 v84; // [rsp+50h] [rbp-148h]
  int v85; // [rsp+54h] [rbp-144h]
  unsigned __int16 v86; // [rsp+54h] [rbp-144h]
  __int64 v87; // [rsp+58h] [rbp-140h]
  __int64 v88; // [rsp+58h] [rbp-140h]
  __int64 v89; // [rsp+58h] [rbp-140h]
  struct _NET_BUFFER *v90; // [rsp+58h] [rbp-140h]
  unsigned __int16 *v91; // [rsp+60h] [rbp-138h]
  unsigned int v92; // [rsp+60h] [rbp-138h]
  int v93; // [rsp+68h] [rbp-130h]
  _WORD *DataBuffer; // [rsp+68h] [rbp-130h]
  __int16 v95; // [rsp+68h] [rbp-130h]
  __int64 v98; // [rsp+90h] [rbp-108h]
  __int64 v99; // [rsp+98h] [rbp-100h]
  struct _KDPC_WATCHDOG_INFORMATION WatchdogInformation; // [rsp+A0h] [rbp-F8h] BYREF
  struct _KDPC_WATCHDOG_INFORMATION v101; // [rsp+B8h] [rbp-E0h] BYREF
  _BYTE Src[6]; // [rsp+D0h] [rbp-C8h] BYREF
  __int16 v103; // [rsp+D6h] [rbp-C2h]
  char Storage[64]; // [rsp+110h] [rbp-88h] BYREF

  v4 = a2;
  v5 = *(_QWORD *)(a1 + 8);
  v6 = a1;
  v7 = *(unsigned __int16 **)(a2 + 8);
  v91 = v7;
  if ( (*(_BYTE *)(a1 + 176) & 0x10) == 0 )
  {
    if ( !*(_DWORD *)(v5 + 160) )
    {
      v26 = *(__int64 **)(v5 + 8);
      v9 = *(_DWORD *)(a2 + 84);
      if ( *((_DWORD *)v26 + 6) > v9 )
      {
        if ( (*(_BYTE *)(*(_QWORD *)(a1 + 272) + 6LL) & 0x40) != 0 )
        {
          v39 = *((_DWORD *)v26 + 23) >> 7;
          *(_DWORD *)(v5 + 140) = -1073741306;
          LOBYTE(v39) = (v39 & 1) == 0;
          return IppDiscardSendPackets(*(_QWORD *)(*(_QWORD *)v7 + 40LL), a1, 258, v39, 0, _byteswap_ulong(v9));
        }
        goto LABEL_87;
      }
    }
LABEL_35:
    result = *(_QWORD *)(v6 + 8);
    *(_DWORD *)(result + 140) = 0;
    return result;
  }
  v8 = *(_QWORD *)(a1 + 200);
  if ( v8 )
  {
    if ( *(_DWORD *)(v8 + 92) < *(_DWORD *)(a2 + 84) )
    {
      if ( (*(_BYTE *)(v8 + 40) & 8) != 0 )
        v40 = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)v8 + 8LL) + 452LL);
      else
        v40 = 240;
      if ( (unsigned int)(MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4) - *(_DWORD *)(v8 + 96) >= v40 )
        Ipv4pPathMtuDiscoveryTimeout(v8, *(_QWORD *)(*(_QWORD *)v8 + 8LL), a2);
      LODWORD(v7) = (_DWORD)v91;
    }
    v9 = *(_DWORD *)(v8 + 92);
  }
  else
  {
    v9 = *(_DWORD *)(a2 + 84);
  }
  if ( (((*(_BYTE *)(v6 + 90) & 0x30) - 32) & 0xEF) == 0 )
    v9 = *(_DWORD *)(v4 + 84);
  v10 = *(_DWORD *)(v6 + 188);
  v85 = *(unsigned __int16 *)(v6 + 60);
  v83 = *(_DWORD *)(v4 + 24);
  v11 = (*(_BYTE *)(v6 + 88) & 4) != 0;
  v12 = 0;
  v87 = *(_QWORD *)(v6 + 216);
  v93 = v10;
  v13 = 12LL;
  if ( KeGetCurrentIrql() == 2 )
  {
    v14 = *(int **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
    v15 = *v14;
    if ( *v14 == 1 )
    {
      memset(&WatchdogInformation, 0, sizeof(WatchdogInformation));
      KeQueryDpcWatchdogInformation(&WatchdogInformation);
      DpcTimeCount = WatchdogInformation.DpcTimeCount;
      v17 = v14 + 20;
    }
    else if ( v15 )
    {
      if ( v15 == 2 )
      {
        v17 = v14 + 16;
        DpcTimeCount = MEMORY[0xFFFFF78000000008];
      }
      else
      {
        if ( v15 != 3 )
          goto LABEL_11;
        ++v14[26];
        v17 = v14 + 2;
        DpcTimeCount = MEMORY[0xFFFFF78000000008];
      }
    }
    else
    {
      *v14 = 3;
      memset(v14 + 14, 0, 0x30uLL);
      v17 = v14 + 2;
      memset(v14 + 2, 0, 0x30uLL);
      v14[26] = 1;
      DpcTimeCount = MEMORY[0xFFFFF78000000008];
    }
    *((_QWORD *)v17 + 4) = DpcTimeCount;
    v10 = v93;
LABEL_11:
    LODWORD(v7) = (_DWORD)v91;
    v12 = 1;
  }
  v18 = ShimIpPacketOutV4(v87, (int)v6 + 224, (_DWORD)v7, v83, v85, v10, v9, 0, v5);
  v19 = (_QWORD *)WfpNblInfoGet(v5);
  if ( !v19 )
    goto LABEL_13;
  if ( v19 == MmBadPointer )
    goto LABEL_13;
  v37 = v19[3];
  v89 = v37;
  if ( !v37 )
    goto LABEL_13;
  if ( !(unsigned int)IPSecIsPacketContextOutbound(v37) )
  {
    IPSecCleanupInboundPacketState(v5);
    goto LABEL_13;
  }
  v43 = *(_QWORD *)(v42 + 504);
  if ( v43 )
  {
    IPSecUnPendPacket(0LL, v43, 0LL);
    v42 = v89;
    *(_QWORD *)(v89 + 504) = 0LL;
  }
  if ( !(unsigned int)IPSecIsInboundContextTunnel(v42) || v18 )
  {
    v46 = v5;
LABEL_80:
    IPSecCleanupOutboundPacketState(v46);
    goto LABEL_13;
  }
  if ( (unsigned int)IPSecIsOutboundTunnelContextBypassIPsecEnabled() )
  {
    if ( (unsigned int)IPsecTunnelIsInnerPktIPsecRelated(v44, 0LL, 0LL) )
    {
      IPSecCleanupOutboundPacketState(v5);
      _InterlockedIncrement64(&qword_1C0202C30);
      goto LABEL_13;
    }
    v44 = v89;
  }
  IsOutboundTunnelContextAllowOutboundClear = IPSecIsOutboundTunnelContextAllowOutboundClear(v44);
  v46 = v5;
  if ( IsOutboundTunnelContextAllowOutboundClear )
    goto LABEL_80;
  if ( !(unsigned int)IPsecIsOutPktGoingToBeFragmented(v5, v9, v11) )
    v18 = IpSecOutboundPktTunnelProcessingCommon(0LL, v11, v5, 0LL);
LABEL_13:
  if ( v5 )
    *(_DWORD *)(v5 + 136) &= ~0x800000u;
  if ( v12 )
  {
    v22 = *(int **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
    v23 = *v22;
    if ( *v22 == 1 )
    {
      memset(&v101, 0, sizeof(v101));
      KeQueryDpcWatchdogInformation(&v101);
      v24 = v101.DpcTimeCount;
      v25 = 28LL;
      v13 = 30LL;
LABEL_18:
      v22[v13] += v24 - v22[v25];
      goto LABEL_19;
    }
    if ( v23 == 2 )
    {
      v25 = 24LL;
      v24 = MEMORY[0xFFFFF78000000008];
      v13 = 26LL;
      goto LABEL_18;
    }
    if ( v23 == 3 )
    {
      --v22[26];
      v24 = MEMORY[0xFFFFF78000000008];
      if ( !v22[26] )
        *v22 = 0;
      v25 = 10LL;
      goto LABEL_18;
    }
  }
LABEL_19:
  if ( v18 >= 1 )
  {
    v47 = (unsigned int)(v18 - 1);
    if ( (unsigned int)v47 <= 1 )
    {
      LODWORD(v47) = HIDWORD(KeGetPcr()[1].LockArray);
      PacketCount = IppGetPacketCount(v5, v20, v21, qword_1C01FDA30 + 192 * v47);
      *(_DWORD *)(v50 + 172) += PacketCount;
      result = *(_QWORD *)(v6 + 8);
      *(_DWORD *)(result + 140) = -1073741285;
      return result;
    }
    v48 = *(_QWORD *)(v6 + 8);
    goto LABEL_119;
  }
  if ( *(_DWORD *)(v5 + 160) )
    goto LABEL_35;
  v26 = *(__int64 **)(v5 + 8);
  v27 = v26;
  if ( !v26 )
    goto LABEL_24;
  while ( *((_DWORD *)v27 + 6) <= v9 )
  {
    v27 = (__int64 *)*v27;
    if ( !v27 )
      goto LABEL_24;
  }
  if ( (*(_BYTE *)(v6 + 88) & 4) != 0 )
  {
    *(_DWORD *)(v5 + 140) = -1073741306;
    return IppDiscardSendPackets(*(_QWORD *)(*(_QWORD *)v91 + 40LL), v6, 258, 0, 0, 0);
  }
  v7 = v91;
LABEL_87:
  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  v52 = *(_QWORD *)(*(_QWORD *)(v4 + 96) + 8 * LockArray_high);
  v99 = v52;
  v53 = (_DWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)v7 + 40LL) + 20320LL) + 192 * LockArray_high);
  v54 = v26[1];
  if ( (*(_BYTE *)(v54 + 10) & 5) != 0 )
  {
    v55 = *(_BYTE **)(v54 + 24);
  }
  else
  {
    v55 = MmMapLockedPagesSpecifyCache((PMDL)v54, 0, MmCached, 0LL, 0, 0x40000000u);
    v7 = v91;
  }
  v56 = (unsigned __int8)(4 * (v55[*((unsigned int *)v26 + 4)] & 0xF));
  if ( (int)v56 + 8 > v9 )
  {
LABEL_96:
    *(_DWORD *)(v5 + 140) = -1073741670;
    result = IppGetPacketCount(v5, LockArray_high, v7, a4);
    *(_DWORD *)(v52 + 48) += result;
    v53[40] += result;
    return result;
  }
  LOBYTE(Priority) = 0;
  v92 = ((_WORD)v9 - (_WORD)v56) & 0xFFF8;
  v57 = NetioAllocateAndReferenceFragmentNetBufferList(
          v5,
          (unsigned int)v56,
          (unsigned __int16)(v9 - v56) & 0xFFF8,
          (unsigned int)v56,
          v7[61],
          Priority);
  v98 = v57;
  v58 = v57;
  if ( !v57 )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 10LL, &WPP_64f1c6c34e1c3cbd839725a71625deea_Traceguids);
    }
    goto LABEL_96;
  }
  NetioAdvanceNetBufferList(v57, (unsigned int)v56);
  Alignment = *(struct _NET_BUFFER **)(v5 + 8);
  v63 = *(__int64 **)(v58 + 8);
  v90 = Alignment;
  if ( Alignment )
  {
    do
    {
      DataBuffer = NdisGetDataBuffer(Alignment, v56, Storage, 1u, 0);
      v64 = Ipv4pCompactFragmentationHeader(DataBuffer, Src);
      v103 &= 0xE0u;
      v59 = *((unsigned __int16 *)&Alignment->NetBufferHeader.Link + 12);
      v65 = 8 * __ROR2__(DataBuffer[3] & 0xFF1F, 8);
      v66 = v64;
      LOWORD(v59) = v59 - v56;
      v67 = v65;
      v86 = v59;
      v84 = v65;
      if ( (_WORD)v59 )
      {
        v68 = DataBuffer;
        do
        {
          v95 = *((_WORD *)v63 + 12);
          if ( v67 == v65 )
          {
            NetioRetreatNetBuffer((struct _NET_BUFFER *)v63, v56, 0);
            v69 = v63[1];
            if ( (*(_BYTE *)(v69 + 10) & 5) != 0 )
              v70 = *(char **)(v69 + 24);
            else
              v70 = (char *)MmMapLockedPagesSpecifyCache((PMDL)v69, 0, MmCached, 0LL, 0, 0x40000000u);
            v71 = v56;
            v72 = v68;
          }
          else
          {
            NetioRetreatNetBuffer((struct _NET_BUFFER *)v63, v66, 0);
            v73 = v63[1];
            if ( (*(_BYTE *)(v73 + 10) & 5) != 0 )
              v70 = *(char **)(v73 + 24);
            else
              v70 = (char *)MmMapLockedPagesSpecifyCache((PMDL)v73, 0, MmCached, 0LL, 0, 0x40000000u);
            v71 = v66;
            v72 = Src;
          }
          v74 = &v70[*((unsigned int *)v63 + 4)];
          memmove(v74, v72, v71);
          v59 = v86;
          if ( v90->DataLength - (int)v56 > v92 )
          {
            v60 = 32LL;
            *((_WORD *)v74 + 1) = __ROR2__(*((_WORD *)v63 + 12), 8);
            v75 = 0;
            v76 = *((_WORD *)v74 + 3) | __ROR2__(v84 >> 3, 8) & 0xFF1F;
            if ( v86 != v95 )
              v75 = 32;
            *((_WORD *)v74 + 3) = v76 ^ (v76 ^ (v76 | v75)) & 0x20;
          }
          v67 = v95 + v84;
          LOWORD(v59) = v86 - v95;
          v63 = (__int64 *)*v63;
          v86 = v59;
          v84 += v95;
        }
        while ( (_WORD)v59 );
        Alignment = v90;
      }
      Alignment = (struct _NET_BUFFER *)Alignment->Link.Alignment;
      v90 = Alignment;
    }
    while ( Alignment );
    v6 = a1;
    v4 = a2;
    v58 = v98;
  }
  v77 = IppGetPacketCount(v5, v59, v60, v61);
  *(_DWORD *)(v99 + 44) += v77;
  v53[39] += v77;
  v80 = IppGetPacketCount(v58, v78, v79, v99);
  *(_DWORD *)(v81 + 52) += v80;
  v53[41] += v80;
  if ( (int)IPsecProcessOutboundFragList(0LL, v5, v58) < 1 )
  {
    NetioDereferenceNetBufferList(v5, 0LL);
    *(_QWORD *)(v6 + 8) = v58;
LABEL_24:
    if ( (*(_BYTE *)(*(_QWORD *)(v4 + 8) + 120LL) & 1) != 0
      && (*(_BYTE *)(v6 + 89) & 2) == 0
      && ((v28 = *(_QWORD *)(v6 + 8),
           v29 = *(_QWORD *)(v28 + 8),
           v30 = *(_QWORD *)(v28 + 144),
           HIDWORD(v88) = HIDWORD(v30),
           v31 = *(_QWORD *)(v29 + 8),
           (*(_BYTE *)(v31 + 10) & 5) == 0)
        ? (_BYTE *)(v32 = MmMapLockedPagesSpecifyCache((PMDL)v31, 0, MmCached, 0LL, 0, 0x40000000u),
                    v28 = *(_QWORD *)(v6 + 8))
        : (v32 = *(_BYTE **)(v31 + 24)),
          v32[*(unsigned int *)(v29 + 16)] == 69 || (*(_BYTE *)(*(_QWORD *)(v4 + 8) + 120LL) & 2) != 0) )
    {
      LODWORD(v88) = v30 | 0x11;
      v33 = *(__int64 ***)(v28 + 8);
      if ( v33 )
      {
        do
        {
          v34 = v33[1];
          if ( (*((_BYTE *)v34 + 10) & 5) != 0 )
            v35 = (char *)v34[3];
          else
            v35 = (char *)MmMapLockedPagesSpecifyCache((PMDL)v34, 0, MmCached, 0LL, 0, 0x40000000u);
          *(_WORD *)&v35[*((unsigned int *)v33 + 4) + 10] = 0;
          v33 = (__int64 **)*v33;
        }
        while ( v33 );
        v6 = a1;
        v28 = *(_QWORD *)(a1 + 8);
      }
      *(_QWORD *)(v28 + 144) = v88;
    }
    else
    {
      for ( i = *(_QWORD **)(*(_QWORD *)(v6 + 8) + 8LL); i; i = (_QWORD *)*i )
        Ipv4pFillPacketChecksum(i);
    }
    goto LABEL_35;
  }
  NetioDereferenceNetBufferList(v5, 0LL);
  v48 = v58;
LABEL_119:
  NetioDereferenceNetBufferList(v48, 0LL);
  result = 0LL;
  *(_QWORD *)(v6 + 8) = 0LL;
  return result;
}
