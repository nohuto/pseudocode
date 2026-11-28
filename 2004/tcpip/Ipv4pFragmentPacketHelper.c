/*
 * XREFs of Ipv4pFragmentPacketHelper @ 0x1C003BB90
 * Callers:
 *     <none>
 * Callees:
 *     NetioRetreatNetBuffer @ 0x1C002EE38 (NetioRetreatNetBuffer.c)
 *     ShimIpPacketOutV4 @ 0x1C003BAD0 (ShimIpPacketOutV4.c)
 *     _tlgKeywordOn @ 0x1C0045E2C (_tlgKeywordOn.c)
 *     Ipv4pPathMtuDiscoveryTimeout @ 0x1C0077B50 (Ipv4pPathMtuDiscoveryTimeout.c)
 *     InsertEventEntryInLookUpTable @ 0x1C0095270 (InsertEventEntryInLookUpTable.c)
 *     ExtractAggregateFieldTypes @ 0x1C0095644 (ExtractAggregateFieldTypes.c)
 *     _tlgCreate1Sz_char @ 0x1C009C2FC (_tlgCreate1Sz_char.c)
 *     __security_check_cookie @ 0x1C009DD80 (__security_check_cookie.c)
 *     memmove @ 0x1C00A0080 (memmove.c)
 *     McTemplateK0z_EtwWriteTransfer @ 0x1C00FA994 (McTemplateK0z_EtwWriteTransfer.c)
 *     IppGetPacketCount @ 0x1C015CE08 (IppGetPacketCount.c)
 *     IppDiscardSendPackets @ 0x1C015E89C (IppDiscardSendPackets.c)
 *     IPsecProcessOutboundFragList @ 0x1C017F070 (IPsecProcessOutboundFragList.c)
 *     Ipv4pCompactFragmentationHeader @ 0x1C0188928 (Ipv4pCompactFragmentationHeader.c)
 *     Ipv4pFillPacketChecksum @ 0x1C01889F8 (Ipv4pFillPacketChecksum.c)
 *     IPSecCleanupInboundPacketState @ 0x1C02377BC (IPSecCleanupInboundPacketState.c)
 *     IPSecCleanupOutboundPacketState @ 0x1C02377EC (IPSecCleanupOutboundPacketState.c)
 *     IPSecUnPendPacket @ 0x1C0239CE4 (IPSecUnPendPacket.c)
 *     IPsecIsOutPktGoingToBeFragmented @ 0x1C023A598 (IPsecIsOutPktGoingToBeFragmented.c)
 *     IpSecOutboundPktTunnelProcessingCommon @ 0x1C023B05C (IpSecOutboundPktTunnelProcessingCommon.c)
 *     IPsecTunnelIsInnerPktIPsecRelated @ 0x1C024283C (IPsecTunnelIsInnerPktIPsecRelated.c)
 *     IPSecIsInboundContextTunnel @ 0x1C0249290 (IPSecIsInboundContextTunnel.c)
 *     IPSecIsOutboundTunnelContextAllowOutboundClear @ 0x1C0249310 (IPSecIsOutboundTunnelContextAllowOutboundClear.c)
 *     IPSecIsOutboundTunnelContextBypassIPsecEnabled @ 0x1C0249320 (IPSecIsOutboundTunnelContextBypassIPsecEnabled.c)
 *     IPSecIsPacketContextOutbound @ 0x1C0249340 (IPSecIsPacketContextOutbound.c)
 */

int __fastcall Ipv4pFragmentPacketHelper(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  bool v4; // zf
  __int64 v5; // r14
  __int64 v6; // rdi
  __int64 v7; // rbx
  unsigned __int16 *v8; // r8
  __int64 v9; // rsi
  unsigned int v10; // ecx
  char v11; // al
  unsigned int v12; // r12d
  char v13; // si
  int v14; // r13d
  bool v15; // si
  char v16; // r15
  int *v17; // r15
  int v18; // eax
  __int64 v19; // rcx
  int *v20; // rax
  int v21; // r13d
  _QWORD *v22; // rax
  __int64 v23; // rdx
  __int64 v24; // r8
  int *v25; // rsi
  int v26; // eax
  ULONG DpcTimeCount; // eax
  __int64 v28; // rcx
  __int64 *v29; // r15
  __int64 *v30; // rsi
  __int64 v31; // rdx
  __int64 v32; // rsi
  unsigned __int16 *v33; // rdi
  __int64 v34; // rcx
  _BYTE *v35; // rax
  __int64 **v36; // rdi
  __int64 *v37; // rcx
  char *v38; // rax
  void (__fastcall *v39)(const struct _GUID *, unsigned int, unsigned __int8, unsigned __int64, unsigned __int64, struct _EVENT_FILTER_DESCRIPTOR *, void *); // rax
  __int64 v40; // rcx
  unsigned int v41; // r9d
  unsigned int v42; // r8d
  __int64 v44; // rcx
  __int64 v45; // rdx
  __int64 v46; // rcx
  int IsOutboundTunnelContextAllowOutboundClear; // eax
  __int64 v48; // rcx
  __int64 v49; // rax
  __int64 v50; // rcx
  int PacketCount; // eax
  __int64 v52; // r9
  __int64 LockArray_high; // rdx
  _DWORD *v54; // rsi
  __int64 v55; // rcx
  _BYTE *v56; // rax
  size_t v57; // r15
  __int64 v58; // rax
  __int64 v59; // r13
  unsigned __int16 *v60; // rdx
  __int64 v61; // r8
  __int64 v62; // r9
  __int64 *v63; // r12
  struct _NET_BUFFER *Alignment; // rsi
  unsigned int v65; // eax
  __int16 v66; // r13
  size_t v67; // rbx
  unsigned __int16 v68; // r13
  unsigned __int16 v69; // ax
  _BYTE *v70; // r14
  __int64 v71; // rcx
  char *v72; // rdx
  size_t v73; // r8
  char *v74; // rax
  _BYTE *v75; // rdx
  __int64 v76; // rcx
  char *v77; // rdx
  __int16 v78; // r8
  unsigned __int16 v79; // cx
  __int16 v80; // ax
  __int16 v81; // cx
  int v82; // eax
  __int64 v83; // r9
  __int64 v84; // rdx
  __int64 v85; // r8
  int v86; // eax
  __int64 v87; // r9
  unsigned __int16 *v88; // rcx
  __int64 CurrentProcess; // rax
  __int64 ProcessImageFileName; // rax
  char v91; // al
  char v92; // al
  int v93; // r8d
  _QWORD *i; // rdi
  ULONG BugCheckOnFailure; // [rsp+20h] [rbp-E0h]
  int Priority; // [rsp+28h] [rbp-D8h]
  __int16 v98; // [rsp+50h] [rbp-B0h] BYREF
  unsigned __int16 v99; // [rsp+52h] [rbp-AEh] BYREF
  __int16 v100; // [rsp+54h] [rbp-ACh] BYREF
  unsigned __int16 *v101; // [rsp+58h] [rbp-A8h]
  __int64 v102; // [rsp+60h] [rbp-A0h]
  _WORD *DataBuffer; // [rsp+68h] [rbp-98h]
  __int64 v104; // [rsp+70h] [rbp-90h]
  __int64 v105; // [rsp+78h] [rbp-88h] BYREF
  _DWORD *v106; // [rsp+80h] [rbp-80h]
  __int64 v107; // [rsp+88h] [rbp-78h]
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+90h] [rbp-70h] BYREF
  __int64 v109; // [rsp+A0h] [rbp-60h]
  __int64 v110; // [rsp+A8h] [rbp-58h]
  __int64 v111; // [rsp+B0h] [rbp-50h] BYREF
  __int64 v112; // [rsp+B8h] [rbp-48h] BYREF
  __int64 v113; // [rsp+C0h] [rbp-40h] BYREF
  __int64 v114; // [rsp+C8h] [rbp-38h] BYREF
  __int64 v115; // [rsp+D0h] [rbp-30h] BYREF
  __int64 v116; // [rsp+D8h] [rbp-28h] BYREF
  __int64 v117; // [rsp+E0h] [rbp-20h] BYREF
  __int64 v118; // [rsp+E8h] [rbp-18h] BYREF
  struct _KDPC_WATCHDOG_INFORMATION WatchdogInformation; // [rsp+F0h] [rbp-10h] BYREF
  struct _KDPC_WATCHDOG_INFORMATION v120; // [rsp+108h] [rbp+8h] BYREF
  _BYTE Src[6]; // [rsp+120h] [rbp+20h] BYREF
  __int16 v122; // [rsp+126h] [rbp+26h]
  void *v123; // [rsp+160h] [rbp+60h] BYREF
  int v124; // [rsp+168h] [rbp+68h]
  int v125; // [rsp+16Ch] [rbp+6Ch]
  void *v126; // [rsp+170h] [rbp+70h]
  int v127; // [rsp+178h] [rbp+78h]
  int v128; // [rsp+17Ch] [rbp+7Ch]
  __int64 *v129; // [rsp+180h] [rbp+80h]
  __int64 v130; // [rsp+188h] [rbp+88h]
  __int64 *v131; // [rsp+190h] [rbp+90h]
  __int64 v132; // [rsp+198h] [rbp+98h]
  __int64 *v133; // [rsp+1A0h] [rbp+A0h]
  __int64 v134; // [rsp+1A8h] [rbp+A8h]
  __int64 *v135; // [rsp+1B0h] [rbp+B0h]
  __int64 v136; // [rsp+1B8h] [rbp+B8h]
  __int64 *v137; // [rsp+1C0h] [rbp+C0h]
  __int64 v138; // [rsp+1C8h] [rbp+C8h]
  __int64 *v139; // [rsp+1D0h] [rbp+D0h]
  __int64 v140; // [rsp+1D8h] [rbp+D8h]
  __int64 *v141; // [rsp+1E0h] [rbp+E0h]
  __int64 v142; // [rsp+1E8h] [rbp+E8h]
  __int64 *v143; // [rsp+1F0h] [rbp+F0h]
  __int64 v144; // [rsp+1F8h] [rbp+F8h]
  char v145[16]; // [rsp+200h] [rbp+100h] BYREF
  __int16 *v146; // [rsp+210h] [rbp+110h]
  __int64 v147; // [rsp+218h] [rbp+118h]
  __int64 *v148; // [rsp+220h] [rbp+120h]
  __int64 v149; // [rsp+228h] [rbp+128h]
  unsigned __int16 *v150; // [rsp+230h] [rbp+130h]
  __int64 v151; // [rsp+238h] [rbp+138h]
  __int16 *v152; // [rsp+240h] [rbp+140h]
  __int64 v153; // [rsp+248h] [rbp+148h]
  char Storage[64]; // [rsp+250h] [rbp+150h] BYREF

  v4 = (*(_BYTE *)(a1 + 176) & 0x10) == 0;
  v5 = a2;
  v6 = *(_QWORD *)(a1 + 8);
  v7 = a1;
  v8 = *(unsigned __int16 **)(a2 + 8);
  v109 = v6;
  v101 = v8;
  v110 = a2;
  v107 = a1;
  if ( !v4 )
  {
    v9 = *(_QWORD *)(a1 + 200);
    if ( v9 )
    {
      if ( *(_DWORD *)(v9 + 92) < *(_DWORD *)(a2 + 84) )
      {
        if ( (*(_BYTE *)(v9 + 40) & 8) != 0 )
          v42 = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)v9 + 8LL) + 460LL);
        else
          v42 = 240;
        if ( (unsigned int)(MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4) - *(_DWORD *)(v9 + 96) >= v42 )
          Ipv4pPathMtuDiscoveryTimeout(v9, *(_QWORD *)(*(_QWORD *)v9 + 8LL), a2);
        v8 = v101;
      }
      v10 = *(_DWORD *)(v9 + 92);
    }
    else
    {
      v10 = *(_DWORD *)(a2 + 84);
    }
    v11 = *(_BYTE *)(v7 + 90);
    LODWORD(v104) = v10;
    if ( (((v11 & 0x30) - 32) & 0xEF) != 0 )
      v12 = v10;
    else
      v12 = *(_DWORD *)(v5 + 84);
    if ( v12 >= *(_DWORD *)(v7 + 108) )
      v12 = *(_DWORD *)(v7 + 108);
    v13 = *(_BYTE *)(v7 + 88);
    v14 = *(_DWORD *)(v7 + 188);
    LODWORD(v106) = *(unsigned __int16 *)(v7 + 60);
    LODWORD(v102) = *(_DWORD *)(v5 + 24);
    v15 = (v13 & 4) != 0;
    v16 = 0;
    DataBuffer = *(_WORD **)(v7 + 216);
    if ( KeGetCurrentIrql() != 2 )
    {
LABEL_14:
      v21 = ShimIpPacketOutV4(
              (__int64)DataBuffer,
              (unsigned int *)(v7 + 224),
              (__int64)v8,
              v102,
              (int)v106,
              v14,
              v12,
              0,
              v6);
      v22 = (_QWORD *)WfpNblInfoGet(v6);
      if ( !v22 )
        goto LABEL_15;
      if ( v22 == MmBadPointer )
        goto LABEL_15;
      v40 = v22[3];
      v102 = v40;
      if ( !v40 )
        goto LABEL_15;
      if ( !(unsigned int)IPSecIsPacketContextOutbound(v40) )
      {
        IPSecCleanupInboundPacketState(v6);
        goto LABEL_15;
      }
      v45 = *(_QWORD *)(v44 + 504);
      if ( v45 )
      {
        IPSecUnPendPacket(0LL, v45, 0LL);
        v44 = v102;
        *(_QWORD *)(v102 + 504) = 0LL;
      }
      if ( !(unsigned int)IPSecIsInboundContextTunnel(v44) || v21 )
      {
        v48 = v6;
      }
      else
      {
        if ( (unsigned int)IPSecIsOutboundTunnelContextBypassIPsecEnabled() )
        {
          if ( (unsigned int)IPsecTunnelIsInnerPktIPsecRelated(v46, 0LL, 0LL) )
          {
            IPSecCleanupOutboundPacketState(v6);
            _InterlockedIncrement64(&qword_1C0202C30);
            goto LABEL_15;
          }
          v46 = v102;
        }
        IsOutboundTunnelContextAllowOutboundClear = IPSecIsOutboundTunnelContextAllowOutboundClear(v46);
        v48 = v6;
        if ( !IsOutboundTunnelContextAllowOutboundClear )
        {
          if ( !(unsigned int)IPsecIsOutPktGoingToBeFragmented(v6, v12, v15) )
            v21 = IpSecOutboundPktTunnelProcessingCommon(0LL, v15, v6, 0LL);
LABEL_15:
          if ( v6 )
            *(_DWORD *)(v6 + 136) &= ~0x800000u;
          if ( v16 )
          {
            v25 = *(int **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
            v26 = *v25;
            if ( *v25 == 1 )
            {
              memset(&v120, 0, sizeof(v120));
              KeQueryDpcWatchdogInformation(&v120);
              DpcTimeCount = v120.DpcTimeCount;
              v28 = 30LL;
              v23 = 28LL;
LABEL_20:
              v25[v28] += DpcTimeCount - v25[v23];
              goto LABEL_21;
            }
            if ( v26 == 2 )
            {
              v28 = 26LL;
              DpcTimeCount = MEMORY[0xFFFFF78000000008];
              v23 = 24LL;
              goto LABEL_20;
            }
            if ( v26 == 3 )
            {
              --v25[26];
              DpcTimeCount = MEMORY[0xFFFFF78000000008];
              if ( !v25[26] )
                *v25 = 0;
              v28 = 12LL;
              v23 = 10LL;
              goto LABEL_20;
            }
          }
LABEL_21:
          if ( v21 >= 1 )
          {
            v49 = (unsigned int)(v21 - 1);
            if ( (unsigned int)v49 > 1 )
            {
              v50 = *(_QWORD *)(v7 + 8);
LABEL_120:
              NetioDereferenceNetBufferList(v50, 0LL);
              LODWORD(v39) = 0;
              *(_QWORD *)(v7 + 8) = 0LL;
              return (int)v39;
            }
            LODWORD(v49) = HIDWORD(KeGetPcr()[1].LockArray);
            PacketCount = IppGetPacketCount(v6, v23 * 4, v24, qword_1C01FD958 + 192 * v49);
            *(_DWORD *)(v52 + 172) += PacketCount;
            v39 = *(void (__fastcall **)(const struct _GUID *, unsigned int, unsigned __int8, unsigned __int64, unsigned __int64, struct _EVENT_FILTER_DESCRIPTOR *, void *))(v7 + 8);
            *((_DWORD *)v39 + 35) = -1073741285;
            return (int)v39;
          }
          if ( !*(_DWORD *)(v6 + 160) && !*(_DWORD *)(v6 + 320) )
          {
            v29 = *(__int64 **)(v6 + 8);
            v30 = v29;
            if ( !v29 )
            {
LABEL_27:
              if ( (*(_BYTE *)(*(_QWORD *)(v5 + 8) + 128LL) & 1) != 0
                && (*(_BYTE *)(v7 + 89) & 2) == 0
                && ((v31 = *(_QWORD *)(v7 + 8),
                     v32 = *(_QWORD *)(v31 + 8),
                     v33 = *(unsigned __int16 **)(v31 + 144),
                     v101 = v33,
                     v34 = *(_QWORD *)(v32 + 8),
                     (*(_BYTE *)(v34 + 10) & 5) == 0)
                  ? (_BYTE *)(v35 = MmMapLockedPagesSpecifyCache((PMDL)v34, 0, MmCached, 0LL, 0, 0x40000000u),
                              v31 = *(_QWORD *)(v7 + 8))
                  : (v35 = *(_BYTE **)(v34 + 24)),
                    v35[*(unsigned int *)(v32 + 16)] == 69 || (*(_BYTE *)(*(_QWORD *)(v5 + 8) + 128LL) & 2) != 0) )
              {
                LODWORD(v101) = (unsigned int)v33 | 0x11;
                v36 = *(__int64 ***)(v31 + 8);
                if ( v36 )
                {
                  do
                  {
                    v37 = v36[1];
                    if ( (*((_BYTE *)v37 + 10) & 5) != 0 )
                      v38 = (char *)v37[3];
                    else
                      v38 = (char *)MmMapLockedPagesSpecifyCache((PMDL)v37, 0, MmCached, 0LL, 0, 0x40000000u);
                    *(_WORD *)&v38[*((unsigned int *)v36 + 4) + 10] = 0;
                    v36 = (__int64 **)*v36;
                  }
                  while ( v36 );
                  v7 = v107;
                  v31 = *(_QWORD *)(v107 + 8);
                }
                *(_QWORD *)(v31 + 144) = v101;
              }
              else
              {
                for ( i = *(_QWORD **)(*(_QWORD *)(v7 + 8) + 8LL); i; i = (_QWORD *)*i )
                  Ipv4pFillPacketChecksum(i);
              }
              goto LABEL_38;
            }
            while ( *((_DWORD *)v30 + 6) <= v12 )
            {
              v30 = (__int64 *)*v30;
              if ( !v30 )
                goto LABEL_27;
            }
            if ( (*(_BYTE *)(v7 + 88) & 4) == 0 )
            {
              v8 = v101;
              goto LABEL_89;
            }
            v88 = v101;
            *(_DWORD *)(v6 + 140) = -1073741306;
            LODWORD(v39) = IppDiscardSendPackets(*(_QWORD *)(*(_QWORD *)v88 + 40LL), v7, 258, 0, 0, 0);
            if ( *(_DWORD *)(v7 + 108) != -1 && (unsigned int)dword_1C01FECD0 > 5 )
            {
              LODWORD(v39) = tlgKeywordOn(&dword_1C01FECD0, 0x400000000000LL);
              if ( (_BYTE)v39 )
              {
                v111 = 1LL;
                v129 = &v111;
                v112 = *((unsigned int *)v30 + 6);
                v113 = v112;
                v114 = v112;
                v135 = &v114;
                v131 = &v112;
                v115 = (unsigned int)v104;
                v116 = (unsigned int)v104;
                v117 = (unsigned int)v104;
                v133 = &v113;
                v141 = &v117;
                v137 = &v115;
                v143 = &v118;
                v130 = 8LL;
                v132 = 8LL;
                v134 = 8LL;
                v136 = 8LL;
                v138 = 8LL;
                v139 = &v116;
                v140 = 8LL;
                v142 = 8LL;
                v118 = 0x2000000LL;
                v144 = 8LL;
                CurrentProcess = PsGetCurrentProcess(&v116);
                ProcessImageFileName = PsGetProcessImageFileName(CurrentProcess);
                tlgCreate1Sz_char(v145, ProcessImageFileName);
                LOBYTE(v98) = 2;
                v146 = &v98;
                LODWORD(v105) = *(_DWORD *)(v7 + 108);
                v148 = &v105;
                v91 = (*(_BYTE *)(v7 + 90) >> 4) & 3;
                v147 = 1LL;
                LOBYTE(v99) = v91;
                v150 = &v99;
                v100 = *(_WORD *)(v7 + 104);
                v152 = &v100;
                *(_DWORD *)&EventDescriptor.Level = 5;
                EventDescriptor.Keyword = 0x400000000000LL;
                v123 = off_1C01FECD8;
                v149 = 4LL;
                v151 = 1LL;
                v153 = 2LL;
                *(_DWORD *)&EventDescriptor.Id = 184549376;
                v124 = *(unsigned __int16 *)off_1C01FECD8;
                v126 = &unk_1C01CF89E;
                v125 = 2;
                v127 = 230;
                v128 = 1;
                LODWORD(v102) = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
                v39 = TlgAggregateInternalRegisteredProviderEtwCallback;
                if ( (void (__fastcall *)(const struct _GUID *, unsigned int, unsigned __int8, unsigned __int64, unsigned __int64, struct _EVENT_FILTER_DESCRIPTOR *, void *))qword_1C01FECF8 == TlgAggregateInternalRegisteredProviderEtwCallback )
                {
                  v92 = ExtractAggregateFieldTypes(&TraceLoggingMetadata, &v123);
                  if ( v92 )
                  {
                    LOBYTE(v93) = 15;
                    LODWORD(v39) = InsertEventEntryInLookUpTable(
                                     (unsigned int)&dword_1C01FECD0,
                                     (unsigned int)&EventDescriptor,
                                     v93,
                                     (unsigned int)&v123,
                                     v92);
                  }
                  else
                  {
                    LODWORD(v39) = EtwWriteTransfer(
                                     qword_1C01FECF0,
                                     &EventDescriptor,
                                     0LL,
                                     0LL,
                                     0xFu,
                                     (PEVENT_DATA_DESCRIPTOR)&v123);
                  }
                }
              }
            }
            return (int)v39;
          }
LABEL_38:
          v39 = *(void (__fastcall **)(const struct _GUID *, unsigned int, unsigned __int8, unsigned __int64, unsigned __int64, struct _EVENT_FILTER_DESCRIPTOR *, void *))(v7 + 8);
          *((_DWORD *)v39 + 35) = 0;
          return (int)v39;
        }
      }
      IPSecCleanupOutboundPacketState(v48);
      goto LABEL_15;
    }
    v17 = *(int **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
    v18 = *v17;
    if ( *v17 == 1 )
    {
      memset(&WatchdogInformation, 0, sizeof(WatchdogInformation));
      KeQueryDpcWatchdogInformation(&WatchdogInformation);
      v19 = WatchdogInformation.DpcTimeCount;
      v20 = v17 + 20;
    }
    else if ( v18 )
    {
      if ( v18 == 2 )
      {
        v20 = v17 + 16;
        v19 = MEMORY[0xFFFFF78000000008];
      }
      else
      {
        if ( v18 != 3 )
          goto LABEL_13;
        ++v17[26];
        v20 = v17 + 2;
        v19 = MEMORY[0xFFFFF78000000008];
      }
    }
    else
    {
      *v17 = 3;
      v20 = v17 + 2;
      *(_OWORD *)(v17 + 14) = 0LL;
      *(_OWORD *)(v17 + 18) = 0LL;
      *(_OWORD *)(v17 + 22) = 0LL;
      *(_OWORD *)(v17 + 2) = 0LL;
      *(_OWORD *)(v17 + 6) = 0LL;
      *(_OWORD *)(v17 + 10) = 0LL;
      v17[26] = 1;
      v19 = MEMORY[0xFFFFF78000000008];
    }
    *((_QWORD *)v20 + 4) = v19;
LABEL_13:
    v8 = v101;
    v16 = 1;
    goto LABEL_14;
  }
  if ( *(_DWORD *)(v6 + 160) )
    goto LABEL_38;
  v29 = *(__int64 **)(v6 + 8);
  v12 = *(_DWORD *)(a2 + 84);
  if ( *((_DWORD *)v29 + 6) <= v12 )
    goto LABEL_38;
  if ( (*(_BYTE *)(*(_QWORD *)(a1 + 272) + 6LL) & 0x40) == 0 )
  {
LABEL_89:
    LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
    v105 = *(_QWORD *)(*(_QWORD *)(v5 + 96) + 8 * LockArray_high);
    v54 = (_DWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)v8 + 40LL) + 18216LL) + 192 * LockArray_high);
    v55 = v29[1];
    v106 = v54;
    if ( (*(_BYTE *)(v55 + 10) & 5) != 0 )
    {
      v56 = *(_BYTE **)(v55 + 24);
    }
    else
    {
      v56 = MmMapLockedPagesSpecifyCache((PMDL)v55, 0, MmCached, 0LL, 0, 0x40000000u);
      v8 = v101;
    }
    v57 = (unsigned __int8)(4 * (v56[*((unsigned int *)v29 + 4)] & 0xF));
    if ( (int)v57 + 8 > v12 )
    {
LABEL_97:
      *(_DWORD *)(v6 + 140) = -1073741670;
      LODWORD(v39) = IppGetPacketCount(v6, LockArray_high, v8, a4);
      *(_DWORD *)(v105 + 80) += (_DWORD)v39;
      v54[40] += (_DWORD)v39;
      return (int)v39;
    }
    LOBYTE(Priority) = 0;
    BugCheckOnFailure = v8[65];
    LODWORD(v102) = ((_WORD)v12 - (_WORD)v57) & 0xFFF8;
    v58 = NetioAllocateAndReferenceFragmentNetBufferList(
            v6,
            (unsigned int)v57,
            (unsigned __int16)(v12 - v57) & 0xFFF8,
            (unsigned int)v57,
            BugCheckOnFailure,
            Priority);
    v104 = v58;
    v59 = v58;
    if ( !v58 )
    {
      if ( dword_1C01FECA4 == 1 && (byte_1C0206D43 & 8) != 0 )
        McTemplateK0z_EtwWriteTransfer(
          &MICROSOFT_TCPIP_PROVIDER_Context,
          &TCPIP_MEMORY_FAILURES,
          v8,
          L"IPv4 fragment (IPNG)");
      goto LABEL_97;
    }
    NetioAdvanceNetBufferList(v58, (unsigned int)v57);
    v63 = *(__int64 **)(v59 + 8);
    if ( *(_QWORD *)(v6 + 8) )
    {
      Alignment = *(struct _NET_BUFFER **)(v6 + 8);
      do
      {
        DataBuffer = NdisGetDataBuffer(Alignment, v57, Storage, 1u, 0);
        v65 = Ipv4pCompactFragmentationHeader(DataBuffer, Src);
        v66 = DataBuffer[3];
        v60 = (unsigned __int16 *)*((unsigned __int16 *)&Alignment->NetBufferHeader.Link + 12);
        v67 = v65;
        v122 &= 0xE0u;
        v68 = 8 * __ROR2__(v66 & 0xFF1F, 8);
        v69 = v68;
        LOWORD(v60) = (_WORD)v60 - v57;
        v99 = v68;
        v98 = (__int16)v60;
        if ( (_WORD)v60 )
        {
          v70 = DataBuffer;
          do
          {
            v100 = *((_WORD *)v63 + 12);
            if ( v69 == v68 )
            {
              NetioRetreatNetBuffer((struct _NET_BUFFER *)v63, v57, 0);
              v71 = v63[1];
              if ( (*(_BYTE *)(v71 + 10) & 5) != 0 )
                v72 = *(char **)(v71 + 24);
              else
                v72 = (char *)MmMapLockedPagesSpecifyCache((PMDL)v71, 0, MmCached, 0LL, 0, 0x40000000u);
              v73 = v57;
              v74 = &v72[*((unsigned int *)v63 + 4)];
              v75 = v70;
            }
            else
            {
              NetioRetreatNetBuffer((struct _NET_BUFFER *)v63, v67, 0);
              v76 = v63[1];
              if ( (*(_BYTE *)(v76 + 10) & 5) != 0 )
                v77 = *(char **)(v76 + 24);
              else
                v77 = (char *)MmMapLockedPagesSpecifyCache((PMDL)v76, 0, MmCached, 0LL, 0, 0x40000000u);
              v73 = v67;
              v74 = &v77[*((unsigned int *)v63 + 4)];
              v75 = Src;
            }
            v101 = (unsigned __int16 *)v74;
            memmove(v74, v75, v73);
            if ( Alignment->DataLength - (int)v57 > (unsigned int)v102 )
            {
              v60 = v101;
              v78 = v98;
              v79 = v99;
              v101[1] = __ROR2__(*((_WORD *)v63 + 12), 8);
              v80 = 0;
              v81 = v60[3] | __ROR2__(v79 >> 3, 8) & 0xFF1F;
              v4 = v78 == v100;
              v61 = 32LL;
              if ( !v4 )
                v80 = 32;
              v60[3] = v81 ^ (v81 ^ (v81 | v80)) & 0x20;
            }
            v63 = (__int64 *)*v63;
            v69 = v100 + v99;
            v4 = v98 == v100;
            v98 -= v100;
            v99 += v100;
          }
          while ( !v4 );
        }
        Alignment = (struct _NET_BUFFER *)Alignment->Link.Alignment;
      }
      while ( Alignment );
      v7 = v107;
      v6 = v109;
      v5 = v110;
      v54 = v106;
      v59 = v104;
    }
    v82 = IppGetPacketCount(v6, v60, v61, v62);
    v83 = v105;
    *(_DWORD *)(v105 + 76) += v82;
    v54[39] += v82;
    v86 = IppGetPacketCount(v59, v84, v85, v83);
    *(_DWORD *)(v87 + 84) += v86;
    v54[41] += v86;
    if ( (int)IPsecProcessOutboundFragList(0LL, v6, v59) >= 1 )
    {
      NetioDereferenceNetBufferList(v6, 0LL);
      v50 = v59;
      goto LABEL_120;
    }
    NetioDereferenceNetBufferList(v6, 0LL);
    *(_QWORD *)(v7 + 8) = v59;
    goto LABEL_27;
  }
  v41 = *((_DWORD *)v29 + 23);
  *(_DWORD *)(v6 + 140) = -1073741306;
  v41 >>= 7;
  LOBYTE(v41) = (v41 & 1) == 0;
  LODWORD(v39) = IppDiscardSendPackets(*(_QWORD *)(*(_QWORD *)v8 + 40LL), a1, 258, v41, 0, _byteswap_ulong(v12));
  return (int)v39;
}
