/*
 * XREFs of Ipv4pFragmentPacketHelper @ 0x1C0022390
 * Callers:
 *     <none>
 * Callees:
 *     ShimIpPacketOutV4 @ 0x1C00222D0 (ShimIpPacketOutV4.c)
 *     NetioRetreatNetBuffer @ 0x1C003BEE4 (NetioRetreatNetBuffer.c)
 *     Ipv4pPathMtuDiscoveryTimeout @ 0x1C003C5A0 (Ipv4pPathMtuDiscoveryTimeout.c)
 *     IppDiscardSendPackets @ 0x1C008D90C (IppDiscardSendPackets.c)
 *     __security_check_cookie @ 0x1C00D3810 (__security_check_cookie.c)
 *     tcpxsum @ 0x1C00D45F0 (tcpxsum.c)
 *     memmove @ 0x1C00D4780 (memmove.c)
 *     McTemplateK0z @ 0x1C0137210 (McTemplateK0z.c)
 *     IppGetPacketCount @ 0x1C0181114 (IppGetPacketCount.c)
 *     IPsecProcessOutboundFragList @ 0x1C019A208 (IPsecProcessOutboundFragList.c)
 *     Ipv4pCompactFragmentationHeader @ 0x1C01A25A4 (Ipv4pCompactFragmentationHeader.c)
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

__int64 __fastcall Ipv4pFragmentPacketHelper(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rdi
  __int64 v5; // r15
  unsigned __int16 *v6; // r8
  __int64 v7; // rbp
  __int64 v8; // rbx
  unsigned int v9; // r14d
  int v10; // r12d
  int v11; // r13d
  bool v12; // si
  char v13; // bl
  int *v14; // rbx
  int v15; // eax
  int *v16; // rax
  __int64 DpcTimeCount; // rcx
  int v18; // r13d
  _QWORD *v19; // rax
  __int64 v20; // rdx
  __int64 v21; // r8
  int *v22; // rbx
  int v23; // eax
  ULONG v24; // ecx
  _DWORD *v25; // rax
  __int64 *v26; // rbx
  __int64 *v27; // rax
  __int64 *i; // rdi
  __int64 v29; // rcx
  _BYTE *v30; // rax
  __int64 v31; // rcx
  char *v32; // rbx
  unsigned int v33; // esi
  unsigned __int16 v34; // ax
  __int16 v35; // cx
  __int64 result; // rax
  __int64 v37; // rdx
  __int64 v38; // rdi
  __int64 v39; // rbx
  __int64 v40; // rcx
  _BYTE *v41; // rax
  __int64 **v42; // rbx
  __int64 *v43; // rcx
  char *v44; // rax
  __int64 v45; // r12
  __int64 v46; // r10
  char *v47; // rax
  int v48; // r9d
  unsigned int v49; // r8d
  __int64 v51; // rdx
  __int64 v52; // rcx
  int IsOutboundTunnelContextAllowOutboundClear; // eax
  __int64 v54; // rcx
  __int64 v55; // rax
  int v56; // eax
  __int64 v57; // r9
  __int64 LockArray_high; // rdx
  __int64 v59; // r12
  _DWORD *v60; // rsi
  __int64 v61; // rcx
  _BYTE *v62; // rax
  size_t v63; // rbx
  __int64 v64; // rax
  __int64 v65; // r14
  __int64 v66; // rdx
  __int64 v67; // r8
  __int64 v68; // r9
  struct _NET_BUFFER *Alignment; // r13
  __int64 *v70; // r12
  unsigned int v71; // eax
  __int16 v72; // r14
  unsigned __int16 v73; // r14
  size_t v74; // rbp
  unsigned __int16 v75; // ax
  _BYTE *v76; // r15
  __int64 v77; // rcx
  char *v78; // rax
  size_t v79; // r8
  _BYTE *v80; // rdx
  __int64 v81; // rcx
  char *v82; // r13
  __int16 v83; // ax
  __int16 v84; // cx
  int PacketCount; // eax
  __int64 v86; // rdx
  __int64 v87; // r8
  int v88; // eax
  __int64 v89; // r9
  ULONG Priority; // [rsp+28h] [rbp-170h]
  unsigned __int16 v91; // [rsp+50h] [rbp-148h]
  unsigned __int16 v92; // [rsp+52h] [rbp-146h]
  unsigned __int16 *v93; // [rsp+58h] [rbp-140h]
  unsigned int v94; // [rsp+58h] [rbp-140h]
  __int64 v95; // [rsp+60h] [rbp-138h]
  __int64 v96; // [rsp+60h] [rbp-138h]
  struct _NET_BUFFER *v97; // [rsp+60h] [rbp-138h]
  int v98; // [rsp+68h] [rbp-130h]
  _WORD *DataBuffer; // [rsp+68h] [rbp-130h]
  __int16 v100; // [rsp+68h] [rbp-130h]
  __int64 v103; // [rsp+90h] [rbp-108h]
  __int64 v104; // [rsp+98h] [rbp-100h]
  struct _KDPC_WATCHDOG_INFORMATION WatchdogInformation; // [rsp+A0h] [rbp-F8h] BYREF
  struct _KDPC_WATCHDOG_INFORMATION v106; // [rsp+B8h] [rbp-E0h] BYREF
  _BYTE Src[6]; // [rsp+D0h] [rbp-C8h] BYREF
  __int16 v108; // [rsp+D6h] [rbp-C2h]
  char Storage[64]; // [rsp+110h] [rbp-88h] BYREF

  v4 = *(_QWORD *)(a1 + 8);
  v5 = a2;
  v6 = *(unsigned __int16 **)(a2 + 8);
  v7 = a1;
  v93 = v6;
  if ( (*(_BYTE *)(a1 + 176) & 0x10) == 0 )
  {
    if ( !*(_DWORD *)(v4 + 160) )
    {
      v26 = *(__int64 **)(v4 + 8);
      v9 = *(_DWORD *)(a2 + 84);
      if ( *((_DWORD *)v26 + 6) > v9 )
      {
        if ( (*(_BYTE *)(*(_QWORD *)(a1 + 272) + 6LL) & 0x40) != 0 )
        {
          v48 = *((_DWORD *)v26 + 23) >> 7;
          *(_DWORD *)(v4 + 140) = -1073741306;
          LOBYTE(v48) = (v48 & 1) == 0;
          return IppDiscardSendPackets(*(_QWORD *)(*(_QWORD *)v6 + 40LL), a1, 258, v48, 0, _byteswap_ulong(v9));
        }
        goto LABEL_96;
      }
    }
LABEL_35:
    result = *(_QWORD *)(v7 + 8);
    *(_DWORD *)(result + 140) = 0;
    return result;
  }
  v8 = *(_QWORD *)(a1 + 200);
  if ( v8 )
  {
    if ( *(_DWORD *)(v8 + 92) < *(_DWORD *)(a2 + 84) )
    {
      if ( (*(_BYTE *)(v8 + 40) & 8) != 0 )
        v49 = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)v8 + 8LL) + 452LL);
      else
        v49 = 240;
      if ( (unsigned int)(MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4) - *(_DWORD *)(v8 + 96) >= v49 )
        Ipv4pPathMtuDiscoveryTimeout(v8, *(_QWORD *)(*(_QWORD *)v8 + 8LL), a2);
      v6 = v93;
    }
    v9 = *(_DWORD *)(v8 + 92);
  }
  else
  {
    v9 = *(_DWORD *)(a2 + 84);
  }
  if ( (((*(_BYTE *)(v7 + 90) & 0x30) - 32) & 0xEF) == 0 )
    v9 = *(_DWORD *)(v5 + 84);
  v10 = *(_DWORD *)(v7 + 188);
  v11 = *(unsigned __int16 *)(v7 + 60);
  v98 = *(_DWORD *)(v5 + 24);
  v12 = (*(_BYTE *)(v7 + 88) & 4) != 0;
  v13 = 0;
  v95 = *(_QWORD *)(v7 + 216);
  if ( KeGetCurrentIrql() == 2 )
  {
    v14 = *(int **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
    v15 = *v14;
    if ( *v14 )
    {
      switch ( v15 )
      {
        case 1:
          memset(&WatchdogInformation, 0, sizeof(WatchdogInformation));
          KeQueryDpcWatchdogInformation(&WatchdogInformation);
          DpcTimeCount = WatchdogInformation.DpcTimeCount;
          v16 = v14 + 20;
          goto LABEL_11;
        case 2:
          v16 = v14 + 16;
          break;
        case 3:
          ++v14[26];
          v16 = v14 + 2;
          break;
        default:
          goto LABEL_12;
      }
    }
    else
    {
      *v14 = 3;
      *((_QWORD *)v14 + 7) = 0LL;
      *((_QWORD *)v14 + 8) = 0LL;
      *((_QWORD *)v14 + 9) = 0LL;
      *((_QWORD *)v14 + 10) = 0LL;
      *((_QWORD *)v14 + 11) = 0LL;
      *((_QWORD *)v14 + 12) = 0LL;
      v16 = v14 + 2;
      *((_QWORD *)v14 + 1) = 0LL;
      *((_QWORD *)v14 + 2) = 0LL;
      *((_QWORD *)v14 + 3) = 0LL;
      *((_QWORD *)v14 + 4) = 0LL;
      *((_QWORD *)v14 + 5) = 0LL;
      *((_QWORD *)v14 + 6) = 0LL;
      v14[26] = 1;
    }
    DpcTimeCount = MEMORY[0xFFFFF78000000008];
LABEL_11:
    *((_QWORD *)v16 + 4) = DpcTimeCount;
LABEL_12:
    v6 = v93;
    v13 = 1;
  }
  v18 = ShimIpPacketOutV4(v95, (unsigned int *)(v7 + 224), (__int64)v6, v98, v11, v10, v9, 0, v4);
  v19 = (_QWORD *)WfpNblInfoGet(v4);
  if ( !v19 )
    goto LABEL_14;
  if ( v19 == MmBadPointer )
    goto LABEL_14;
  v45 = v19[3];
  if ( !v45 )
    goto LABEL_14;
  if ( !(unsigned int)IPSecIsPacketContextOutbound(v19[3]) )
  {
    IPSecCleanupInboundPacketState(v4);
    goto LABEL_14;
  }
  v51 = *(_QWORD *)(v45 + 504);
  if ( v51 )
  {
    IPSecUnPendPacket(0LL, v51, 0LL);
    *(_QWORD *)(v45 + 504) = 0LL;
  }
  if ( !(unsigned int)IPSecIsInboundContextTunnel(v45) || v18 )
  {
    v54 = v4;
LABEL_88:
    IPSecCleanupOutboundPacketState(v54);
    goto LABEL_14;
  }
  if ( (unsigned int)IPSecIsOutboundTunnelContextBypassIPsecEnabled()
    && (unsigned int)IPsecTunnelIsInnerPktIPsecRelated(v52, 0LL, 0LL) )
  {
    IPSecCleanupOutboundPacketState(v4);
    _InterlockedIncrement64(&qword_1C0206B10);
    goto LABEL_14;
  }
  IsOutboundTunnelContextAllowOutboundClear = IPSecIsOutboundTunnelContextAllowOutboundClear(v45);
  v54 = v4;
  if ( IsOutboundTunnelContextAllowOutboundClear )
    goto LABEL_88;
  if ( !(unsigned int)IPsecIsOutPktGoingToBeFragmented(v4, v9, v12) )
    v18 = IpSecOutboundPktTunnelProcessingCommon(0LL, v12, v4, 0LL);
LABEL_14:
  if ( v4 )
    *(_DWORD *)(v4 + 136) &= ~0x800000u;
  if ( v13 )
  {
    v22 = *(int **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
    v23 = *v22;
    if ( *v22 == 3 )
    {
      --v22[26];
      v24 = MEMORY[0xFFFFF78000000008];
      v25 = v22 + 2;
      if ( !v22[26] )
        *v22 = 0;
      goto LABEL_20;
    }
    if ( v23 == 1 )
    {
      memset(&v106, 0, sizeof(v106));
      KeQueryDpcWatchdogInformation(&v106);
      v24 = v106.DpcTimeCount;
      v25 = v22 + 20;
LABEL_20:
      v25[10] += v24 - v25[8];
      goto LABEL_21;
    }
    if ( v23 == 2 )
    {
      v24 = MEMORY[0xFFFFF78000000008];
      v25 = v22 + 16;
      goto LABEL_20;
    }
  }
LABEL_21:
  if ( v18 < 1 )
  {
    if ( !*(_DWORD *)(v4 + 160) && !*(_DWORD *)(v4 + 320) )
    {
      v26 = *(__int64 **)(v4 + 8);
      v27 = v26;
      if ( !v26 )
      {
LABEL_27:
        if ( (*(_BYTE *)(*(_QWORD *)(v5 + 8) + 120LL) & 1) != 0
          && (*(_BYTE *)(v7 + 89) & 2) == 0
          && ((v37 = *(_QWORD *)(v7 + 8),
               v38 = *(_QWORD *)(v37 + 8),
               v39 = *(_QWORD *)(v37 + 144),
               HIDWORD(v96) = HIDWORD(v39),
               v40 = *(_QWORD *)(v38 + 8),
               (*(_BYTE *)(v40 + 10) & 5) == 0)
            ? (_BYTE *)(v41 = MmMapLockedPagesSpecifyCache((PMDL)v40, 0, MmCached, 0LL, 0, 0x40000000u),
                        v37 = *(_QWORD *)(v7 + 8))
            : (v41 = *(_BYTE **)(v40 + 24)),
              v41[*(unsigned int *)(v38 + 16)] == 69 || (*(_BYTE *)(*(_QWORD *)(v5 + 8) + 120LL) & 2) != 0) )
        {
          LODWORD(v96) = v39 | 0x11;
          v42 = *(__int64 ***)(v37 + 8);
          if ( v42 )
          {
            do
            {
              v43 = v42[1];
              if ( (*((_BYTE *)v43 + 10) & 5) != 0 )
                v44 = (char *)v43[3];
              else
                v44 = (char *)MmMapLockedPagesSpecifyCache((PMDL)v43, 0, MmCached, 0LL, 0, 0x40000000u);
              *(_WORD *)&v44[*((unsigned int *)v42 + 4) + 10] = 0;
              v42 = (__int64 **)*v42;
            }
            while ( v42 );
            v37 = *(_QWORD *)(v7 + 8);
          }
          *(_QWORD *)(v37 + 144) = v96;
        }
        else
        {
          for ( i = *(__int64 **)(*(_QWORD *)(v7 + 8) + 8LL); i; i = (__int64 *)*i )
          {
            v29 = i[1];
            if ( (*(_BYTE *)(v29 + 10) & 5) != 0 )
              v30 = *(_BYTE **)(v29 + 24);
            else
              v30 = MmMapLockedPagesSpecifyCache((PMDL)v29, 0, MmCached, 0LL, 0, 0x40000000u);
            v31 = *((unsigned int *)i + 4);
            v32 = &v30[v31];
            v33 = (unsigned __int8)(4 * (v30[v31] & 0xF));
            if ( v33 > 0x14 )
            {
              v46 = i[1];
              if ( (*(_BYTE *)(v46 + 10) & 5) != 0 )
              {
                v47 = *(char **)(v46 + 24);
              }
              else
              {
                v47 = (char *)MmMapLockedPagesSpecifyCache((PMDL)v46, 0, MmCached, 0LL, 0, 0x40000000u);
                LODWORD(v31) = *((_DWORD *)i + 4);
              }
              v32 = &v47[(unsigned int)v31];
            }
            *((_WORD *)v32 + 5) = 0;
            v34 = tcpxsum(0LL, v32, v33);
            v35 = v34;
            if ( v34 != 0xFFFF )
              v35 = ~v34;
            *((_WORD *)v32 + 5) = v35;
          }
        }
        goto LABEL_35;
      }
      while ( *((_DWORD *)v27 + 6) <= v9 )
      {
        v27 = (__int64 *)*v27;
        if ( !v27 )
          goto LABEL_27;
      }
      if ( (*(_BYTE *)(v7 + 88) & 4) != 0 )
      {
        *(_DWORD *)(v4 + 140) = -1073741306;
        return IppDiscardSendPackets(*(_QWORD *)(*(_QWORD *)v93 + 40LL), v7, 258, 0, 0, 0);
      }
      v6 = v93;
LABEL_96:
      LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
      v59 = *(_QWORD *)(*(_QWORD *)(v5 + 96) + 8 * LockArray_high);
      v104 = v59;
      v60 = (_DWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)v6 + 40LL) + 18216LL) + 192 * LockArray_high);
      v61 = v26[1];
      if ( (*(_BYTE *)(v61 + 10) & 5) != 0 )
      {
        v62 = *(_BYTE **)(v61 + 24);
      }
      else
      {
        v62 = MmMapLockedPagesSpecifyCache((PMDL)v61, 0, MmCached, 0LL, 0, 0x40000000u);
        v6 = v93;
      }
      v63 = (unsigned __int8)(4 * (v62[*((unsigned int *)v26 + 4)] & 0xF));
      if ( (int)v63 + 8 > v9 )
      {
LABEL_104:
        *(_DWORD *)(v4 + 140) = -1073741670;
        result = IppGetPacketCount(v4, LockArray_high, v6, a4);
        *(_DWORD *)(v59 + 80) += result;
        v60[40] += result;
        return result;
      }
      LOBYTE(Priority) = 0;
      v94 = ((_WORD)v9 - (_WORD)v63) & 0xFFF8;
      v64 = NetioAllocateAndReferenceFragmentNetBufferList(
              v4,
              (unsigned int)v63,
              (unsigned __int16)(v9 - v63) & 0xFFF8,
              (unsigned int)v63,
              v6[61],
              Priority);
      v103 = v64;
      v65 = v64;
      if ( !v64 )
      {
        if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C020AC93 & 8) != 0 )
          McTemplateK0z((PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context);
        goto LABEL_104;
      }
      NetioAdvanceNetBufferList(v64, (unsigned int)v63);
      Alignment = *(struct _NET_BUFFER **)(v4 + 8);
      v70 = *(__int64 **)(v65 + 8);
      v97 = Alignment;
      if ( Alignment )
      {
        do
        {
          DataBuffer = NdisGetDataBuffer(Alignment, v63, Storage, 1u, 0);
          v71 = Ipv4pCompactFragmentationHeader(DataBuffer, Src);
          v72 = DataBuffer[3];
          v108 &= 0xE0u;
          v66 = *((unsigned __int16 *)&Alignment->NetBufferHeader.Link + 12);
          v73 = 8 * __ROR2__(v72 & 0xFF1F, 8);
          v74 = v71;
          LOWORD(v66) = v66 - v63;
          v75 = v73;
          v92 = v66;
          v91 = v73;
          if ( (_WORD)v66 )
          {
            v76 = DataBuffer;
            do
            {
              v100 = *((_WORD *)v70 + 12);
              if ( v75 == v73 )
              {
                NetioRetreatNetBuffer(v70, (unsigned int)v63, 0LL);
                v77 = v70[1];
                if ( (*(_BYTE *)(v77 + 10) & 5) != 0 )
                  v78 = *(char **)(v77 + 24);
                else
                  v78 = (char *)MmMapLockedPagesSpecifyCache((PMDL)v77, 0, MmCached, 0LL, 0, 0x40000000u);
                v79 = v63;
                v80 = v76;
              }
              else
              {
                NetioRetreatNetBuffer(v70, (unsigned int)v74, 0LL);
                v81 = v70[1];
                if ( (*(_BYTE *)(v81 + 10) & 5) != 0 )
                  v78 = *(char **)(v81 + 24);
                else
                  v78 = (char *)MmMapLockedPagesSpecifyCache((PMDL)v81, 0, MmCached, 0LL, 0, 0x40000000u);
                v79 = v74;
                v80 = Src;
              }
              v82 = &v78[*((unsigned int *)v70 + 4)];
              memmove(v82, v80, v79);
              v66 = v92;
              if ( v97->DataLength - (int)v63 > v94 )
              {
                v67 = 32LL;
                *((_WORD *)v82 + 1) = __ROR2__(*((_WORD *)v70 + 12), 8);
                v83 = 0;
                v84 = *((_WORD *)v82 + 3) | __ROR2__(v91 >> 3, 8) & 0xFF1F;
                if ( v92 != v100 )
                  v83 = 32;
                *((_WORD *)v82 + 3) = v84 ^ (v84 ^ (v84 | v83)) & 0x20;
              }
              v75 = v100 + v91;
              LOWORD(v66) = v92 - v100;
              v70 = (__int64 *)*v70;
              v92 = v66;
              v91 += v100;
            }
            while ( (_WORD)v66 );
            Alignment = v97;
          }
          Alignment = (struct _NET_BUFFER *)Alignment->Link.Alignment;
          v97 = Alignment;
        }
        while ( Alignment );
        v7 = a1;
        v5 = a2;
        v65 = v103;
      }
      PacketCount = IppGetPacketCount(v4, v66, v67, v68);
      *(_DWORD *)(v104 + 76) += PacketCount;
      v60[39] += PacketCount;
      v88 = IppGetPacketCount(v65, v86, v87, v104);
      *(_DWORD *)(v89 + 84) += v88;
      v60[41] += v88;
      if ( (int)IPsecProcessOutboundFragList(0LL, v4, v65) >= 1 )
      {
        NetioDereferenceNetBufferList(v4, 0LL);
        result = NetioDereferenceNetBufferList(v65, 0LL);
        *(_QWORD *)(v7 + 8) = 0LL;
        return result;
      }
      NetioDereferenceNetBufferList(v4, 0LL);
      *(_QWORD *)(v7 + 8) = v65;
      goto LABEL_27;
    }
    goto LABEL_35;
  }
  v55 = (unsigned int)(v18 - 1);
  if ( (unsigned int)v55 <= 1 )
  {
    LODWORD(v55) = HIDWORD(KeGetPcr()[1].LockArray);
    v56 = IppGetPacketCount(v4, v20, v21, qword_1C0201A08 + 192 * v55);
    *(_DWORD *)(v57 + 172) += v56;
    result = *(_QWORD *)(v7 + 8);
    *(_DWORD *)(result + 140) = -1073741285;
  }
  else
  {
    result = NetioDereferenceNetBufferList(*(_QWORD *)(v7 + 8), 0LL);
    *(_QWORD *)(v7 + 8) = 0LL;
  }
  return result;
}
