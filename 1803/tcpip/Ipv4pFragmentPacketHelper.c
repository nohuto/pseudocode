/*
 * XREFs of Ipv4pFragmentPacketHelper @ 0x1C0011A80
 * Callers:
 *     <none>
 * Callees:
 *     ShimIpPacketOutV4 @ 0x1C0011E48 (ShimIpPacketOutV4.c)
 *     NetioRetreatNetBuffer @ 0x1C0032C74 (NetioRetreatNetBuffer.c)
 *     Ipv4pPathMtuDiscoveryTimeout @ 0x1C005BF10 (Ipv4pPathMtuDiscoveryTimeout.c)
 *     IppDiscardSendPackets @ 0x1C0092288 (IppDiscardSendPackets.c)
 *     IppGetPacketCount @ 0x1C0092328 (IppGetPacketCount.c)
 *     __security_check_cookie @ 0x1C0094880 (__security_check_cookie.c)
 *     memmove @ 0x1C0095100 (memmove.c)
 *     memset @ 0x1C0095440 (memset.c)
 *     WPP_SF_ @ 0x1C00E9164 (WPP_SF_.c)
 *     IPsecProcessOutboundFragList @ 0x1C0171A54 (IPsecProcessOutboundFragList.c)
 *     Ipv4pCompactFragmentationHeader @ 0x1C017ADC4 (Ipv4pCompactFragmentationHeader.c)
 *     Ipv4pFillPacketChecksum @ 0x1C017AE94 (Ipv4pFillPacketChecksum.c)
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

__int64 __fastcall Ipv4pFragmentPacketHelper(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rbp
  __int64 v5; // rdi
  __int64 v6; // rbx
  unsigned __int16 *v7; // r8
  __int64 v8; // rsi
  unsigned int v9; // r12d
  int v10; // r15d
  int v11; // r13d
  bool v12; // si
  char v13; // r14
  int *v14; // r14
  int v15; // eax
  __int64 DpcTimeCount; // rax
  _DWORD *v17; // r15
  int v18; // r15d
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
  __int64 v37; // r13
  int v38; // r9d
  unsigned int v39; // r8d
  __int64 v41; // rdx
  __int64 v42; // rcx
  int IsOutboundTunnelContextAllowOutboundClear; // eax
  __int64 v44; // rcx
  __int64 v45; // rax
  int v46; // eax
  __int64 v47; // r9
  __int64 LockArray_high; // rdx
  __int64 v49; // r13
  _DWORD *v50; // r14
  __int64 v51; // rcx
  _BYTE *v52; // rax
  size_t v53; // rsi
  __int64 v54; // rax
  __int64 v55; // r15
  __int64 v56; // rdx
  __int64 v57; // r8
  __int64 v58; // r9
  struct _NET_BUFFER *Alignment; // r13
  __int64 *v60; // r12
  unsigned int v61; // eax
  unsigned __int16 v62; // r15
  size_t v63; // rbx
  unsigned __int16 v64; // ax
  _BYTE *v65; // rbp
  __int64 v66; // rcx
  char *v67; // rax
  size_t v68; // r8
  _BYTE *v69; // rdx
  __int64 v70; // rcx
  char *v71; // r13
  __int16 v72; // ax
  __int16 v73; // cx
  int PacketCount; // eax
  __int64 v75; // rdx
  __int64 v76; // r8
  int v77; // eax
  __int64 v78; // r9
  _QWORD *i; // rdi
  ULONG Priority; // [rsp+28h] [rbp-170h]
  unsigned __int16 v81; // [rsp+50h] [rbp-148h]
  int v82; // [rsp+54h] [rbp-144h]
  unsigned __int16 v83; // [rsp+54h] [rbp-144h]
  unsigned __int16 *v84; // [rsp+58h] [rbp-140h]
  unsigned int v85; // [rsp+58h] [rbp-140h]
  __int64 v86; // [rsp+60h] [rbp-138h]
  __int64 v87; // [rsp+60h] [rbp-138h]
  struct _NET_BUFFER *v88; // [rsp+60h] [rbp-138h]
  int v89; // [rsp+68h] [rbp-130h]
  _WORD *DataBuffer; // [rsp+68h] [rbp-130h]
  __int16 v91; // [rsp+68h] [rbp-130h]
  __int64 v94; // [rsp+90h] [rbp-108h]
  __int64 v95; // [rsp+98h] [rbp-100h]
  _KDPC_WATCHDOG_INFORMATION WatchdogInformation; // [rsp+A0h] [rbp-F8h] BYREF
  struct _KDPC_WATCHDOG_INFORMATION v97; // [rsp+B8h] [rbp-E0h] BYREF
  _BYTE Src[6]; // [rsp+D0h] [rbp-C8h] BYREF
  __int16 v99; // [rsp+D6h] [rbp-C2h]
  char Storage[64]; // [rsp+110h] [rbp-88h] BYREF

  v4 = a2;
  v5 = *(_QWORD *)(a1 + 8);
  v6 = a1;
  v7 = *(unsigned __int16 **)(a2 + 8);
  v84 = v7;
  if ( (*(_BYTE *)(a1 + 176) & 0x10) == 0 )
  {
    v26 = *(__int64 **)(v5 + 8);
    v9 = *(_DWORD *)(a2 + 84);
    if ( *((_DWORD *)v26 + 6) > v9 )
    {
      if ( (*(_BYTE *)(*(_QWORD *)(a1 + 272) + 6LL) & 0x40) != 0 )
      {
        v38 = *((_DWORD *)v26 + 23) >> 7;
        *(_DWORD *)(v5 + 140) = -1073741306;
        LOBYTE(v38) = (v38 & 1) == 0;
        return IppDiscardSendPackets(*(_QWORD *)(*(_QWORD *)v7 + 40LL), a1, 258, v38, 0, _byteswap_ulong(v9));
      }
      goto LABEL_83;
    }
LABEL_35:
    result = *(_QWORD *)(v6 + 8);
    *(_DWORD *)(result + 140) = 0;
    return result;
  }
  v8 = *(_QWORD *)(a1 + 200);
  if ( v8 )
  {
    if ( *(_DWORD *)(v8 + 148) < *(_DWORD *)(a2 + 84) )
    {
      if ( (*(_BYTE *)(v8 + 40) & 8) != 0 )
        v39 = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)v8 + 8LL) + 452LL);
      else
        v39 = 240;
      if ( (unsigned int)(MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4) - *(_DWORD *)(v8 + 152) >= v39 )
        Ipv4pPathMtuDiscoveryTimeout(v8, *(_QWORD *)(*(_QWORD *)v8 + 8LL), a2);
      LODWORD(v7) = (_DWORD)v84;
    }
    v9 = *(_DWORD *)(v8 + 148);
  }
  else
  {
    v9 = *(_DWORD *)(a2 + 84);
  }
  if ( (unsigned __int8)(((*(_BYTE *)(v6 + 90) >> 3) & 3) - 2) <= 1u )
    v9 = *(_DWORD *)(v4 + 84);
  v10 = *(unsigned __int16 *)(v6 + 60);
  v11 = *(_DWORD *)(v6 + 188);
  v82 = *(_DWORD *)(v4 + 24);
  v12 = (*(_BYTE *)(v6 + 88) & 4) != 0;
  v13 = 0;
  v89 = v10;
  v86 = *(_QWORD *)(v6 + 216);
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
    v10 = v89;
LABEL_11:
    LODWORD(v7) = (_DWORD)v84;
    v13 = 1;
  }
  v18 = ShimIpPacketOutV4(v86, (int)v6 + 224, (_DWORD)v7, v82, v10, v11, v9, 0, v5);
  v19 = (_QWORD *)WfpNblInfoGet(v5);
  if ( !v19 )
    goto LABEL_13;
  if ( v19 == MmBadPointer )
    goto LABEL_13;
  v37 = v19[3];
  if ( !v37 )
    goto LABEL_13;
  if ( !(unsigned int)IPSecIsPacketContextOutbound(v19[3]) )
  {
    IPSecCleanupInboundPacketState(v5);
    goto LABEL_13;
  }
  v41 = *(_QWORD *)(v37 + 504);
  if ( v41 )
  {
    IPSecUnPendPacket(0LL, v41, 0LL);
    *(_QWORD *)(v37 + 504) = 0LL;
  }
  if ( !(unsigned int)IPSecIsInboundContextTunnel(v37) || v18 )
  {
    v44 = v5;
LABEL_76:
    IPSecCleanupOutboundPacketState(v44);
    goto LABEL_13;
  }
  if ( (unsigned int)IPSecIsOutboundTunnelContextBypassIPsecEnabled()
    && (unsigned int)IPsecTunnelIsInnerPktIPsecRelated(v42, 0LL, 0LL) )
  {
    IPSecCleanupOutboundPacketState(v5);
    _InterlockedIncrement64(&qword_1C01E5D30);
    goto LABEL_13;
  }
  IsOutboundTunnelContextAllowOutboundClear = IPSecIsOutboundTunnelContextAllowOutboundClear(v37);
  v44 = v5;
  if ( IsOutboundTunnelContextAllowOutboundClear )
    goto LABEL_76;
  if ( !(unsigned int)IPsecIsOutPktGoingToBeFragmented(v5, v9, v12) )
    v18 = IpSecOutboundPktTunnelProcessingCommon(0LL, v12, v5, 0LL);
LABEL_13:
  if ( v5 )
    *(_DWORD *)(v5 + 136) &= ~0x800000u;
  if ( v13 )
  {
    v22 = *(int **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
    v23 = *v22;
    if ( *v22 == 1 )
    {
      memset(&v97, 0, sizeof(v97));
      KeQueryDpcWatchdogInformation(&v97);
      v24 = v97.DpcTimeCount;
      v25 = 20LL;
LABEL_18:
      v22[v25 + 10] += v24 - v22[v25 + 8];
      goto LABEL_19;
    }
    if ( v23 == 2 )
    {
      v25 = 16LL;
      v24 = MEMORY[0xFFFFF78000000008];
      goto LABEL_18;
    }
    if ( v23 == 3 )
    {
      --v22[26];
      v24 = MEMORY[0xFFFFF78000000008];
      if ( !v22[26] )
        *v22 = 0;
      v25 = 2LL;
      goto LABEL_18;
    }
  }
LABEL_19:
  if ( v18 < 1 )
  {
    if ( !*(_DWORD *)(v5 + 160) )
    {
      v26 = *(__int64 **)(v5 + 8);
      v27 = v26;
      if ( !v26 )
      {
LABEL_24:
        if ( (*(_BYTE *)(*(_QWORD *)(v4 + 8) + 120LL) & 1) != 0
          && (*(_BYTE *)(v6 + 89) & 2) == 0
          && ((v28 = *(_QWORD *)(v6 + 8),
               v29 = *(_QWORD *)(v28 + 8),
               v30 = *(_QWORD *)(v28 + 144),
               HIDWORD(v87) = HIDWORD(v30),
               v31 = *(_QWORD *)(v29 + 8),
               (*(_BYTE *)(v31 + 10) & 5) == 0)
            ? (_BYTE *)(v32 = MmMapLockedPagesSpecifyCache((PMDL)v31, 0, MmCached, 0LL, 0, 0x40000000u),
                        v28 = *(_QWORD *)(v6 + 8))
            : (v32 = *(_BYTE **)(v31 + 24)),
              v32[*(unsigned int *)(v29 + 16)] == 69 || (*(_BYTE *)(*(_QWORD *)(v4 + 8) + 120LL) & 2) != 0) )
        {
          LODWORD(v87) = v30 | 0x11;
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
            v28 = *(_QWORD *)(v6 + 8);
          }
          *(_QWORD *)(v28 + 144) = v87;
        }
        else
        {
          for ( i = *(_QWORD **)(*(_QWORD *)(v6 + 8) + 8LL); i; i = (_QWORD *)*i )
            Ipv4pFillPacketChecksum(i);
        }
        goto LABEL_35;
      }
      while ( *((_DWORD *)v27 + 6) <= v9 )
      {
        v27 = (__int64 *)*v27;
        if ( !v27 )
          goto LABEL_24;
      }
      if ( (*(_BYTE *)(v6 + 88) & 4) != 0 )
      {
        *(_DWORD *)(v5 + 140) = -1073741306;
        return IppDiscardSendPackets(*(_QWORD *)(*(_QWORD *)v84 + 40LL), v6, 258, 0, 0, 0);
      }
      v7 = v84;
LABEL_83:
      LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
      v49 = *(_QWORD *)(*(_QWORD *)(v4 + 96) + 8 * LockArray_high);
      v95 = v49;
      v50 = (_DWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)v7 + 40LL) + 18208LL) + 192 * LockArray_high);
      v51 = v26[1];
      if ( (*(_BYTE *)(v51 + 10) & 5) != 0 )
      {
        v52 = *(_BYTE **)(v51 + 24);
      }
      else
      {
        v52 = MmMapLockedPagesSpecifyCache((PMDL)v51, 0, MmCached, 0LL, 0, 0x40000000u);
        v7 = v84;
      }
      v53 = (unsigned __int8)(4 * (v52[*((unsigned int *)v26 + 4)] & 0xF));
      if ( (int)v53 + 8 > v9 )
      {
LABEL_92:
        *(_DWORD *)(v5 + 140) = -1073741670;
        result = IppGetPacketCount(v5, LockArray_high, v7, a4);
        *(_DWORD *)(v49 + 48) += result;
        v50[40] += result;
        return result;
      }
      LOBYTE(Priority) = 0;
      v85 = ((_WORD)v9 - (_WORD)v53) & 0xFFF8;
      v54 = NetioAllocateAndReferenceFragmentNetBufferList(
              v5,
              (unsigned int)v53,
              (unsigned __int16)(v9 - v53) & 0xFFF8,
              (unsigned int)v53,
              v7[61],
              Priority);
      v94 = v54;
      v55 = v54;
      if ( !v54 )
      {
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
        {
          WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 10LL, &WPP_04c6dbba432d310abc41fd3a14126f28_Traceguids);
        }
        goto LABEL_92;
      }
      NetioAdvanceNetBufferList(v54, (unsigned int)v53);
      Alignment = *(struct _NET_BUFFER **)(v5 + 8);
      v60 = *(__int64 **)(v55 + 8);
      v88 = Alignment;
      if ( Alignment )
      {
        do
        {
          DataBuffer = NdisGetDataBuffer(Alignment, v53, Storage, 1u, 0);
          v61 = Ipv4pCompactFragmentationHeader(DataBuffer, Src);
          v99 &= 0xE0u;
          v56 = *((unsigned __int16 *)&Alignment->NetBufferHeader.Link + 12);
          v62 = 8 * __ROR2__(DataBuffer[3] & 0xFF1F, 8);
          v63 = v61;
          LOWORD(v56) = v56 - v53;
          v64 = v62;
          v83 = v56;
          v81 = v62;
          if ( (_WORD)v56 )
          {
            v65 = DataBuffer;
            do
            {
              v91 = *((_WORD *)v60 + 12);
              if ( v64 == v62 )
              {
                NetioRetreatNetBuffer(v60, (unsigned int)v53, 0LL);
                v66 = v60[1];
                if ( (*(_BYTE *)(v66 + 10) & 5) != 0 )
                  v67 = *(char **)(v66 + 24);
                else
                  v67 = (char *)MmMapLockedPagesSpecifyCache((PMDL)v66, 0, MmCached, 0LL, 0, 0x40000000u);
                v68 = v53;
                v69 = v65;
              }
              else
              {
                NetioRetreatNetBuffer(v60, (unsigned int)v63, 0LL);
                v70 = v60[1];
                if ( (*(_BYTE *)(v70 + 10) & 5) != 0 )
                  v67 = *(char **)(v70 + 24);
                else
                  v67 = (char *)MmMapLockedPagesSpecifyCache((PMDL)v70, 0, MmCached, 0LL, 0, 0x40000000u);
                v68 = v63;
                v69 = Src;
              }
              v71 = &v67[*((unsigned int *)v60 + 4)];
              memmove(v71, v69, v68);
              v56 = v83;
              if ( v88->DataLength - (int)v53 > v85 )
              {
                v57 = 32LL;
                *((_WORD *)v71 + 1) = __ROR2__(*((_WORD *)v60 + 12), 8);
                v72 = 0;
                v73 = *((_WORD *)v71 + 3) | __ROR2__(v81 >> 3, 8) & 0xFF1F;
                if ( v83 != v91 )
                  v72 = 32;
                *((_WORD *)v71 + 3) = v73 ^ (v73 ^ (v73 | v72)) & 0x20;
              }
              v64 = v91 + v81;
              LOWORD(v56) = v83 - v91;
              v60 = (__int64 *)*v60;
              v83 = v56;
              v81 += v91;
            }
            while ( (_WORD)v56 );
            Alignment = v88;
          }
          Alignment = (struct _NET_BUFFER *)Alignment->Link.Alignment;
          v88 = Alignment;
        }
        while ( Alignment );
        v6 = a1;
        v4 = a2;
        v55 = v94;
      }
      PacketCount = IppGetPacketCount(v5, v56, v57, v58);
      *(_DWORD *)(v95 + 44) += PacketCount;
      v50[39] += PacketCount;
      v77 = IppGetPacketCount(v55, v75, v76, v95);
      *(_DWORD *)(v78 + 52) += v77;
      v50[41] += v77;
      if ( (int)IPsecProcessOutboundFragList(0LL, v5, v55) >= 1 )
      {
        NetioDereferenceNetBufferList(v5, 0LL);
        NetioDereferenceNetBufferList(v55, 0LL);
        result = 0LL;
        *(_QWORD *)(v6 + 8) = 0LL;
        return result;
      }
      NetioDereferenceNetBufferList(v5, 0LL);
      *(_QWORD *)(v6 + 8) = v55;
      goto LABEL_24;
    }
    goto LABEL_35;
  }
  v45 = (unsigned int)(v18 - 1);
  if ( (unsigned int)v45 <= 1 )
  {
    LODWORD(v45) = HIDWORD(KeGetPcr()[1].LockArray);
    v46 = IppGetPacketCount(v5, v20, v21, qword_1C01E0970 + 192 * v45);
    *(_DWORD *)(v47 + 172) += v46;
    result = *(_QWORD *)(v6 + 8);
    *(_DWORD *)(result + 140) = -1073741285;
  }
  else
  {
    NetioDereferenceNetBufferList(*(_QWORD *)(v6 + 8), 0LL);
    result = 0LL;
    *(_QWORD *)(v6 + 8) = 0LL;
  }
  return result;
}
