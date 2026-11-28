/*
 * XREFs of IppSendDatagramsCommon @ 0x1C001D470
 * Callers:
 *     IpNlpFastSendDatagram @ 0x1C001D000 (IpNlpFastSendDatagram.c)
 *     IpNlpSendDatagrams @ 0x1C003C210 (IpNlpSendDatagrams.c)
 *     IppSendControl @ 0x1C007C680 (IppSendControl.c)
 *     Ipv6pSendNeighborSolicitation @ 0x1C00831B0 (Ipv6pSendNeighborSolicitation.c)
 *     IppSendDirect @ 0x1C0093B70 (IppSendDirect.c)
 *     Ipv6pSendNeighborAdvertisement @ 0x1C0093E20 (Ipv6pSendNeighborAdvertisement.c)
 *     IppProcessMulticastDiscoveryTimeoutEvents @ 0x1C0099CDC (IppProcessMulticastDiscoveryTimeoutEvents.c)
 *     IppInspectInjectRawSend @ 0x1C0181750 (IppInspectInjectRawSend.c)
 *     IppInspectInjectTlSend @ 0x1C01818B0 (IppInspectInjectTlSend.c)
 *     Ipv4pHandleAddressMaskRequest @ 0x1C01A3204 (Ipv4pHandleAddressMaskRequest.c)
 *     Ipv4pHandleTimestampRequest @ 0x1C01A35D4 (Ipv4pHandleTimestampRequest.c)
 *     Ipv6pSendRedirectHelper @ 0x1C01A86C0 (Ipv6pSendRedirectHelper.c)
 * Callees:
 *     IppProcessSessionState @ 0x1C001CEA0 (IppProcessSessionState.c)
 *     IppIsNextHopLocalAddress @ 0x1C001E000 (IppIsNextHopLocalAddress.c)
 *     IppInspectLocalDatagramsOut @ 0x1C001E010 (IppInspectLocalDatagramsOut.c)
 *     IppGetNextHopSubInterfaceIndex @ 0x1C001ED10 (IppGetNextHopSubInterfaceIndex.c)
 *     IppProcessDefaults @ 0x1C001ED40 (IppProcessDefaults.c)
 *     NlppNextHopAddressType @ 0x1C001EDC8 (NlppNextHopAddressType.c)
 *     IppPacketizeDatagrams @ 0x1C001EDF0 (IppPacketizeDatagrams.c)
 *     IppPreparePacketChecksum @ 0x1C001F8A0 (IppPreparePacketChecksum.c)
 *     IpNlpFastContinueSendDatagrams @ 0x1C0036C00 (IpNlpFastContinueSendDatagrams.c)
 *     IppProcessRawData @ 0x1C003E504 (IppProcessRawData.c)
 *     IppDoesNeighborNeedResolution @ 0x1C003E6C0 (IppDoesNeighborNeedResolution.c)
 *     IppGetNextHopFromPath @ 0x1C003EC0C (IppGetNextHopFromPath.c)
 *     IppProcessAncillaryData @ 0x1C003F9FC (IppProcessAncillaryData.c)
 *     IppIsNextHopNeighbor @ 0x1C003FD38 (IppIsNextHopNeighbor.c)
 *     IsSessionStateFastPathCompatible @ 0x1C003FE64 (IsSessionStateFastPathCompatible.c)
 *     IppCleanupSendState @ 0x1C0041948 (IppCleanupSendState.c)
 *     IppCompleteAndFreePacketList @ 0x1C006A8A8 (IppCompleteAndFreePacketList.c)
 *     IppResolveNeighbor @ 0x1C006BCF0 (IppResolveNeighbor.c)
 *     IppComputeCurrentTickCount @ 0x1C006D7F0 (IppComputeCurrentTickCount.c)
 *     IppJoinPath @ 0x1C0070070 (IppJoinPath.c)
 *     IpNlpFastContinueSendLoopbackDatagrams @ 0x1C00854D0 (IpNlpFastContinueSendLoopbackDatagrams.c)
 *     IppCanonicalizeScopeId @ 0x1C008F4BC (IppCanonicalizeScopeId.c)
 *     IppValidatePath @ 0x1C00915E8 (IppValidatePath.c)
 *     IppFindNextHopAndSource @ 0x1C009172C (IppFindNextHopAndSource.c)
 *     IppValidateRouteLookup @ 0x1C0092098 (IppValidateRouteLookup.c)
 *     WfpTlShimInspectFastLoopbackSendDatagram @ 0x1C00922CC (WfpTlShimInspectFastLoopbackSendDatagram.c)
 *     IppFindPath @ 0x1C0093434 (IppFindPath.c)
 *     memmove @ 0x1C00D4780 (memmove.c)
 *     memset @ 0x1C00D4AC0 (memset.c)
 *     McTemplateK0z @ 0x1C0137210 (McTemplateK0z.c)
 *     IppGetPacketCount @ 0x1C0181114 (IppGetPacketCount.c)
 *     IppIsFragNeededForNbl @ 0x1C0181B90 (IppIsFragNeededForNbl.c)
 *     McTemplateK0pqqqqqbr5qbr7qqq @ 0x1C018263C (McTemplateK0pqqqqqbr5qbr7qqq.c)
 *     IppLogPacketDiscard @ 0x1C01884E8 (IppLogPacketDiscard.c)
 *     IppBatchSendPacket @ 0x1C018AA20 (IppBatchSendPacket.c)
 *     IppSendBatchAllocatedRequest @ 0x1C018AE78 (IppSendBatchAllocatedRequest.c)
 *     IppSendBatchReturnRequest @ 0x1C018AED4 (IppSendBatchReturnRequest.c)
 */

void IppSendDatagramsCommon(__int64 a1, char a2, __int64 a3, __int64 a4, ...)
{
  __int64 v4; // r12
  __int64 v6; // rdi
  bool v7; // r13
  _QWORD *v8; // r14
  KIRQL v9; // al
  __int64 v10; // rdx
  int *v11; // r15
  __int64 v12; // rdx
  __int64 v13; // r8
  char v14; // al
  char v15; // al
  char v16; // cl
  _QWORD *v17; // rax
  const void *v18; // rdx
  __int64 v19; // rdx
  _DWORD *v20; // r8
  __int64 v21; // r9
  __int64 v22; // rdx
  int v23; // eax
  __int64 v24; // rax
  __int64 *v25; // rsi
  __int64 v26; // rcx
  __int64 v27; // r9
  int v28; // eax
  __int16 v29; // r12
  __int64 v30; // rbx
  __int64 v31; // rax
  unsigned __int8 NetBufferListTrafficClass; // al
  int v33; // eax
  __int64 v34; // rsi
  __int64 v35; // rdx
  __int64 v36; // r12
  __int64 v37; // rdx
  __int64 v38; // r8
  __int64 v39; // r9
  int v40; // eax
  __int64 v41; // rdx
  __int64 v42; // rdx
  __int64 v43; // r8
  __int64 v44; // r9
  __int64 v45; // rdx
  __int64 v46; // r8
  __int64 v47; // r9
  char v48; // r11
  __int64 v49; // r9
  __int64 v50; // r8
  __int64 v51; // rdx
  int v52; // r10d
  _DWORD *v53; // rdx
  _OWORD *v54; // rsi
  _QWORD *v55; // rcx
  __int64 v56; // rax
  __int64 v57; // rcx
  __int64 v58; // rax
  __int64 v59; // rsi
  __int64 Path; // rax
  __int64 NextHopFromPath; // rax
  _QWORD *v62; // rax
  __int64 v63; // rdx
  __int64 v64; // rax
  __int64 v65; // rdx
  __int64 v66; // r8
  __int64 v67; // r9
  __int64 v68; // rdx
  __int64 v69; // rcx
  int v70; // ecx
  SIZE_T v71; // rax
  char v72; // cl
  _DWORD **v73; // rcx
  char v74; // r12
  int v75; // esi
  int v76; // ebx
  int v77; // ebx
  int v78; // esi
  _DWORD *v79; // rbx
  __int64 v80; // rsi
  __int64 v81; // rsi
  __int64 v82; // rbx
  int v83; // eax
  __int64 v84; // r8
  __int64 v85; // r9
  _DWORD *v86; // rsi
  __int64 v87; // r12
  __int64 v88; // rdx
  int v89; // ebx
  char v90; // al
  __int64 v91; // rbx
  __int64 v92; // rbx
  __int64 v93; // rsi
  __int64 v94; // rax
  __int64 v95; // rax
  __int64 v96; // rax
  __int64 v97; // rax
  int v98; // eax
  char v99; // [rsp+28h] [rbp-D8h]
  char v100; // [rsp+30h] [rbp-D0h]
  char v101; // [rsp+38h] [rbp-C8h]
  int v102; // [rsp+40h] [rbp-C0h]
  __int64 v103; // [rsp+48h] [rbp-B8h]
  int v104; // [rsp+50h] [rbp-B0h]
  __int64 v105; // [rsp+58h] [rbp-A8h]
  char v106; // [rsp+60h] [rbp-A0h]
  char v107; // [rsp+60h] [rbp-A0h]
  char PacketCount; // [rsp+68h] [rbp-98h]
  char v109; // [rsp+68h] [rbp-98h]
  char v110; // [rsp+68h] [rbp-98h]
  char v111; // [rsp+68h] [rbp-98h]
  char v112; // [rsp+68h] [rbp-98h]
  char v113; // [rsp+68h] [rbp-98h]
  char v114; // [rsp+68h] [rbp-98h]
  char v115; // [rsp+68h] [rbp-98h]
  char v116; // [rsp+68h] [rbp-98h]
  char v117; // [rsp+68h] [rbp-98h]
  char v118; // [rsp+68h] [rbp-98h]
  __int16 v119; // [rsp+80h] [rbp-80h]
  int NextHopAndSource; // [rsp+88h] [rbp-78h]
  _DWORD **v121; // [rsp+88h] [rbp-78h]
  char v122; // [rsp+90h] [rbp-70h]
  int v123; // [rsp+94h] [rbp-6Ch]
  unsigned int v124; // [rsp+94h] [rbp-6Ch]
  char v125; // [rsp+98h] [rbp-68h]
  KIRQL v126; // [rsp+99h] [rbp-67h]
  int v127; // [rsp+9Ch] [rbp-64h] BYREF
  __int64 v128; // [rsp+A0h] [rbp-60h]
  char v129[2]; // [rsp+A8h] [rbp-58h] BYREF
  unsigned __int16 v130; // [rsp+AAh] [rbp-56h]
  unsigned int v131; // [rsp+ACh] [rbp-54h]
  __int64 v132; // [rsp+B0h] [rbp-50h]
  void *v133; // [rsp+B8h] [rbp-48h]
  __int64 v134; // [rsp+C0h] [rbp-40h] BYREF
  _QWORD v135[20]; // [rsp+D0h] [rbp-30h] BYREF
  char v136; // [rsp+180h] [rbp+80h]
  __int64 v139; // [rsp+1A0h] [rbp+A0h] BYREF
  va_list va; // [rsp+1A0h] [rbp+A0h]
  va_list va1; // [rsp+1A8h] [rbp+A8h] BYREF

  va_start(va1, a4);
  va_start(va, a4);
  v139 = va_arg(va1, _QWORD);
  v4 = a3;
  NextHopAndSource = 0;
  v125 = 0;
  v136 = 0;
  v133 = 0LL;
  v6 = 0LL;
  v7 = 0;
  memset(v135, 0, 0x68uLL);
  v8 = (_QWORD *)v139;
  v132 = 0LL;
  v122 = 0;
  v123 = 271;
  v128 = *(_QWORD *)v139;
  v9 = KfRaiseIrql(2u);
  LODWORD(v10) = HIDWORD(KeGetPcr()[1].LockArray);
  v126 = v9;
  v131 = v10;
  v11 = (int *)*((_QWORD *)SendPerProcessorState + v10);
  if ( *((_BYTE *)v8 + 204) )
  {
    v6 = IppSendBatchAllocatedRequest(v4);
    v7 = v6 != 0;
  }
  v12 = *v11;
  if ( (int)v12 < 3 )
  {
    if ( !v7 )
      v6 = (__int64)&v11[80 * v12 + 2];
    v133 = &v11[38 * v12 + 242];
    *v11 = v12 + 1;
LABEL_7:
    memset((void *)v6, 0, 0x140uLL);
    *(_BYTE *)(v6 + 176) |= 0x10u;
    v13 = v128;
    v14 = (*(_BYTE *)(v6 + 88) ^ (2 * a2)) & 4;
    *(_DWORD *)(v6 + 36) = -1;
    *(_BYTE *)(v6 + 88) ^= v14;
    v15 = *(_BYTE *)(v6 + 177) & 0xF7;
    *(_DWORD *)(v6 + 40) = 255;
    *(_QWORD *)(v6 + 8) = v13;
    *(_BYTE *)(v6 + 177) = v15 | (2 * (a2 & 4 | 0x20));
    *(_BYTE *)(v6 + 178) ^= (*(_BYTE *)(v6 + 178) ^ (2 * a2)) & 0x40;
    v16 = *(_BYTE *)(v6 + 178);
    *(_QWORD *)(v6 + 24) = v8[11];
    *(_BYTE *)(v6 + 178) = v16 ^ (v16 ^ (4 * *((_BYTE *)v8 + 200))) & 4;
    v119 = *(_WORD *)(v4 + 28);
    v130 = v119 & 1;
    v17 = (_QWORD *)v8[2];
    if ( v17 )
    {
      *(_QWORD *)(v6 + 180) = *v17;
      *(_DWORD *)(v6 + 188) = *((_DWORD *)v8 + 15);
    }
    else
    {
      NextHopAndSource = IppProcessRawData(v4, v8, v6);
      v21 = (unsigned int)NextHopAndSource;
      if ( NextHopAndSource < 0 )
      {
        v70 = 269;
        v123 = 269;
        goto LABEL_113;
      }
      v122 = 1;
      if ( (byte_1C020AC92 & 4) != 0 )
      {
        if ( v119 == 2 )
        {
          if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 )
          {
            PacketCount = IppGetPacketCount(*v8, v22, v20, (unsigned int)NextHopAndSource);
            McTemplateK0pqqqqqbr5qbr7qqq(
              (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
              (unsigned int)&TCPIP_SEND_SLOW_PATH,
              (unsigned int)&MICROSOFT_TCPIP_PROVIDER,
              (_DWORD)v8,
              *((_WORD *)v8 + 28),
              2,
              0,
              0,
              0,
              0LL,
              0,
              0LL,
              20,
              PacketCount,
              4);
          }
        }
        else if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 )
        {
          v109 = IppGetPacketCount(*v8, v22, v20, (unsigned int)NextHopAndSource);
          McTemplateK0pqqqqqbr5qbr7qqq(
            (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
            (unsigned int)&TCPIP_SEND_SLOW_PATH,
            (unsigned int)&MICROSOFT_TCPIP_PROVIDER,
            (_DWORD)v8,
            *((_WORD *)v8 + 28),
            v119,
            0,
            0,
            0,
            0LL,
            0,
            0LL,
            20,
            v109,
            6);
        }
      }
    }
    v18 = (const void *)v8[20];
    if ( !v18 )
      v18 = *(const void **)(v8[4] + 16LL);
    memmove((void *)(v6 + 224), v18, *(unsigned __int16 *)(*(_QWORD *)(a3 + 16) + 6LL));
    if ( *((_DWORD *)v8 + 18) )
    {
      v122 = 1;
      if ( (byte_1C020AC92 & 4) != 0 )
      {
        if ( v119 == 2 )
        {
          if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 )
          {
            v110 = IppGetPacketCount(*v8, v19, v20, v21);
            McTemplateK0pqqqqqbr5qbr7qqq(
              (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
              (unsigned int)&TCPIP_SEND_SLOW_PATH,
              (unsigned int)&MICROSOFT_TCPIP_PROVIDER,
              (_DWORD)v8,
              *((_WORD *)v8 + 28),
              2,
              0,
              0,
              0,
              0LL,
              0,
              0LL,
              21,
              v110,
              4);
          }
        }
        else if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 )
        {
          v111 = IppGetPacketCount(*v8, v19, v20, v21);
          McTemplateK0pqqqqqbr5qbr7qqq(
            (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
            (unsigned int)&TCPIP_SEND_SLOW_PATH,
            (unsigned int)&MICROSOFT_TCPIP_PROVIDER,
            (_DWORD)v8,
            *((_WORD *)v8 + 28),
            v119,
            0,
            0,
            0,
            0LL,
            0,
            0LL,
            21,
            v111,
            6);
        }
      }
      LOBYTE(v21) = 1;
      NextHopAndSource = IppProcessAncillaryData(a3, v8[10], *((_DWORD *)v8 + 18), v21, v6);
      v21 = (unsigned int)NextHopAndSource;
      if ( NextHopAndSource < 0 )
      {
        v4 = a3;
        v70 = 268;
        v123 = 268;
        goto LABEL_113;
      }
    }
    v22 = v8[3];
    if ( v22 )
    {
      v132 = v8[3];
      NextHopAndSource = IppProcessSessionState(a3, v22, v6);
      v21 = (unsigned int)NextHopAndSource;
      if ( NextHopAndSource < 0 )
      {
        v4 = a3;
        v70 = 270;
        v123 = 270;
        goto LABEL_113;
      }
    }
    if ( *((_DWORD *)v8 + 46) )
    {
      v122 = 1;
      if ( (byte_1C020AC92 & 4) != 0 )
      {
        if ( v119 == 2 )
        {
          if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 )
          {
            v112 = IppGetPacketCount(*v8, v22, v20, v21);
            McTemplateK0pqqqqqbr5qbr7qqq(
              (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
              (unsigned int)&TCPIP_SEND_SLOW_PATH,
              (unsigned int)&MICROSOFT_TCPIP_PROVIDER,
              (_DWORD)v8,
              *((_WORD *)v8 + 28),
              2,
              0,
              0,
              0,
              0LL,
              0,
              0LL,
              22,
              v112,
              4);
          }
        }
        else if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 )
        {
          v113 = IppGetPacketCount(*v8, v22, v20, v21);
          McTemplateK0pqqqqqbr5qbr7qqq(
            (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
            (unsigned int)&TCPIP_SEND_SLOW_PATH,
            (unsigned int)&MICROSOFT_TCPIP_PROVIDER,
            (_DWORD)v8,
            *((_WORD *)v8 + 28),
            v119,
            0,
            0,
            0,
            0LL,
            0,
            0LL,
            22,
            v113,
            6);
        }
      }
      NextHopAndSource = IppProcessAncillaryData(a3, v8[24], *((_DWORD *)v8 + 46), 0, v6);
      v21 = (unsigned int)NextHopAndSource;
      if ( NextHopAndSource < 0 )
      {
        v4 = a3;
        v70 = 268;
        v123 = 268;
        goto LABEL_113;
      }
    }
    v22 = *(_QWORD *)(v6 + 240);
    if ( !v22 )
    {
      *(_QWORD *)(v6 + 240) = v6 + 224;
      v22 = v6 + 224;
    }
    v23 = *((unsigned __int16 *)v8 + 28);
    *(_DWORD *)(v6 + 32) = v23;
    v20 = (_DWORD *)v8[4];
    *(_QWORD *)(v6 + 200) = v20;
    if ( v20 )
    {
      *(_QWORD *)(v6 + 216) = *(_QWORD *)v20;
      v24 = v8[5];
      if ( v24 )
      {
        v25 = (__int64 *)(v6 + 208);
        *(_QWORD *)(v6 + 208) = v24;
LABEL_19:
        if ( (*(_BYTE *)(v6 + 177) & 0x10) != 0 )
        {
          if ( (unsigned __int8)IppIsNextHopNeighbor(*v25, v22, v20, v21) )
          {
            v71 = RtlCompareMemory(
                    (const void *)(*v25 + 136),
                    *(const void **)(v6 + 240),
                    *(unsigned __int16 *)(*(_QWORD *)(a3 + 16) + 6LL));
            v22 = *(unsigned __int16 *)(*(_QWORD *)(a3 + 16) + 6LL);
            if ( v71 != v22 )
            {
              NextHopAndSource = -1073741811;
              goto LABEL_286;
            }
          }
        }
        if ( *(_WORD *)(v6 + 50) || *(_WORD *)(v6 + 48) )
        {
          if ( (v22 = *v8, v57 = *(_QWORD *)(*v25 + 8), (v58 = *(_QWORD *)(*v8 + 160LL)) != 0)
            && (v58 & 0x40000000) == 0
            && (*(_DWORD *)(v57 + 836) & 0xC) != 4
            || *(_QWORD *)(v22 + 320) && (*(_DWORD *)(v57 + 892) & 3) != 1 )
          {
            v4 = a3;
            v21 = 3221225659LL;
            v70 = 266;
            NextHopAndSource = -1073741637;
            v123 = 266;
            goto LABEL_113;
          }
        }
        v26 = *v25;
        *(_QWORD *)(v6 + 192) = **(_QWORD **)(*(_QWORD *)(v6 + 216) + 8LL);
        *(_DWORD *)(v6 + 248) = NlppNextHopAddressType(v26, v22);
        IppProcessDefaults(a3, *((unsigned __int16 *)v8 + 32), *((unsigned __int16 *)v8 + 28), v6);
        if ( *((_BYTE *)v8 + 202) )
        {
LABEL_29:
          if ( (*(_BYTE *)(v6 + 178) & 2) != 0 )
            goto LABEL_47;
          v27 = *(_QWORD *)(v6 + 8);
          if ( *(_QWORD *)(v27 + 168) )
          {
            v31 = *v25;
            LOBYTE(v139) = 0;
            NetBufferListTrafficClass = NetioQueryNetBufferListTrafficClass(
                                          v27,
                                          *(unsigned int *)(*(_QWORD *)(*(_QWORD *)(v31 + 8) + 40LL) + 28LL),
                                          (__int64 *)va);
            if ( !(_BYTE)v139 )
            {
              *(_BYTE *)(v6 + 178) |= 2u;
              *(_DWORD *)(v6 + 40) = NetBufferListTrafficClass;
            }
          }
          if ( (*(_BYTE *)(v6 + 178) & 2) != 0 )
          {
LABEL_47:
            v29 = v119;
            v122 = 1;
            if ( (byte_1C020AC92 & 4) != 0 )
            {
              if ( v119 == 2 )
              {
                if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 )
                {
                  v114 = IppGetPacketCount(*v8, v22, v20, v27);
                  McTemplateK0pqqqqqbr5qbr7qqq(
                    (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                    (unsigned int)&TCPIP_SEND_SLOW_PATH,
                    (unsigned int)&MICROSOFT_TCPIP_PROVIDER,
                    (_DWORD)v8,
                    *((_WORD *)v8 + 28),
                    2,
                    0,
                    0,
                    0,
                    0LL,
                    0,
                    0LL,
                    23,
                    v114,
                    4);
                }
              }
              else if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 )
              {
                v115 = IppGetPacketCount(*v8, v22, v20, v27);
                McTemplateK0pqqqqqbr5qbr7qqq(
                  (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                  (unsigned int)&TCPIP_SEND_SLOW_PATH,
                  (unsigned int)&MICROSOFT_TCPIP_PROVIDER,
                  (_DWORD)v8,
                  *((_WORD *)v8 + 28),
                  v119,
                  0,
                  0,
                  0,
                  0LL,
                  0,
                  0LL,
                  23,
                  v115,
                  6);
              }
            }
          }
          else
          {
            v29 = v119;
          }
          if ( !*((_BYTE *)v8 + 201) )
            goto LABEL_34;
          if ( (*(_DWORD *)(*(_QWORD *)(v6 + 8) + 136LL) & 0x400000) != 0 )
          {
            if ( (byte_1C020AC92 & 4) == 0 )
              goto LABEL_34;
            if ( v29 == 2 )
            {
              if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 )
              {
                v116 = IppGetPacketCount(*v8, v22, v20, v27);
                McTemplateK0pqqqqqbr5qbr7qqq(
                  (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                  (unsigned int)&TCPIP_SEND_SLOW_PATH,
                  (unsigned int)&MICROSOFT_TCPIP_PROVIDER,
                  (_DWORD)v8,
                  *((_WORD *)v8 + 28),
                  2,
                  0,
                  0,
                  0,
                  0LL,
                  0,
                  0LL,
                  24,
                  v116,
                  4);
              }
              goto LABEL_34;
            }
            if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) != 1 )
            {
LABEL_34:
              *(_DWORD *)(v6 + 96) = *((_DWORD *)v8 + 13);
              *(_WORD *)(v6 + 92) = *((_WORD *)v8 + 24);
              *(_WORD *)(v6 + 104) = *((_WORD *)v8 + 28);
              *(_DWORD *)(v6 + 100) = *((_DWORD *)v8 + 17);
              if ( !v7 || (int)IppBatchSendPacket(v6) < 0 )
                IppPacketizeDatagrams(v6);
              goto LABEL_36;
            }
            v117 = IppGetPacketCount(*v8, v22, v20, v27);
            v106 = 24;
            v105 = 0LL;
            v104 = 0;
            v103 = 0LL;
            v102 = 0;
            v72 = v29;
          }
          else
          {
            v34 = v8[5];
            v35 = v8[4];
            v121 = (_DWORD **)v35;
            if ( v34 && v35 )
            {
              v36 = *(_QWORD *)(v34 + 8);
              if ( (unsigned __int8)IppIsNextHopNeighbor(v34, v35, v20, v27) )
              {
                v40 = *(_DWORD *)(v34 + 36);
                if ( v40 != 1 )
                {
                  v73 = v121;
                  if ( v40 == 3 && *(_DWORD *)(v34 + 64) == 6 && *(int *)(a3 + 17592) >= 1 )
                  {
                    v37 = *((_QWORD *)*v121 + 1);
                    if ( v36 == v37
                      && (*(_BYTE *)(v37 + 402) & 8) == 0
                      && *(_DWORD *)(v36 + 32) <= 1u
                      && *(_DWORD *)(v6 + 36) )
                    {
                      goto LABEL_58;
                    }
                  }
                  if ( (byte_1C020AC92 & 4) == 0 )
                    goto LABEL_34;
                  v74 = v119;
                  if ( v119 == 2 )
                  {
                    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) != 1 )
                      goto LABEL_34;
LABEL_191:
                    v75 = *v73[2];
                    v76 = ***((_DWORD ***)*v73 + 2);
                    v118 = IppGetPacketCount(*v8, v37, v38, v39);
                    v107 = 12;
LABEL_192:
                    v101 = v75;
                    v100 = v76;
LABEL_195:
                    McTemplateK0pqqqqqbr5qbr7qqq(
                      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                      (unsigned int)&TCPIP_SEND_SLOW_PATH,
                      (unsigned int)&MICROSOFT_TCPIP_PROVIDER,
                      (_DWORD)v8,
                      *((_WORD *)v8 + 28),
                      2,
                      v100,
                      v101,
                      0,
                      0LL,
                      0,
                      0LL,
                      v107,
                      v118,
                      4);
                    goto LABEL_34;
                  }
                  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) != 1 )
                    goto LABEL_34;
LABEL_197:
                  v79 = v73[2];
                  v80 = **((_QWORD **)*v73 + 2);
                  v117 = IppGetPacketCount(*v8, v37, v38, v39);
                  v106 = 12;
                  goto LABEL_198;
                }
                if ( !(unsigned __int8)IppDoesNeighborNeedResolution(v34, v36) )
                {
LABEL_58:
                  v41 = *(unsigned int *)(v34 + 36);
LABEL_59:
                  if ( !(unsigned __int8)IsSessionStateFastPathCompatible(v132, v41, v129) )
                  {
                    if ( (byte_1C020AC92 & 4) == 0 )
                      goto LABEL_34;
                    v74 = v119;
                    if ( v119 == 2 )
                    {
                      if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) != 1 )
                        goto LABEL_34;
                      v75 = *v121[2];
                      v76 = ***((_DWORD ***)*v121 + 2);
                      v118 = IppGetPacketCount(*v8, v42, v43, v44);
                      v107 = 16;
                      goto LABEL_192;
                    }
                    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) != 1 )
                      goto LABEL_34;
                    v81 = (__int64)v121[2];
                    v82 = **((_QWORD **)*v121 + 2);
                    v117 = IppGetPacketCount(*v8, v42, v43, v44);
                    v106 = 16;
                    v105 = v81;
                    v104 = 16;
                    v103 = v82;
                    goto LABEL_199;
                  }
                  v132 = 16LL * v130;
                  if ( !(unsigned int)KfdIsLayerEmpty(*(unsigned __int16 *)((char *)&AddressFamilyInformation + v132 + 10))
                    || (unsigned __int8)IppIsNextHopLocalAddress(v8[5])
                    && !(unsigned int)KfdIsLayerEmpty(*(unsigned __int16 *)((char *)&AddressFamilyInformation + v132 + 8)) )
                  {
                    if ( (byte_1C020AC92 & 4) == 0 )
                      goto LABEL_34;
                    v74 = v119;
                    if ( v119 == 2 )
                    {
                      if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) != 1 )
                        goto LABEL_34;
                      v75 = *v121[2];
                      v76 = ***((_DWORD ***)*v121 + 2);
                      v118 = IppGetPacketCount(*v8, v45, v46, v47);
                      v107 = 11;
                      goto LABEL_192;
                    }
                    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) != 1 )
                      goto LABEL_34;
                    v79 = v121[2];
                    v80 = **((_QWORD **)*v121 + 2);
                    v117 = IppGetPacketCount(*v8, v45, v46, v47);
                    v106 = 11;
                    goto LABEL_198;
                  }
                  v48 = v136;
                  if ( !v136 )
                  {
                    if ( *(_DWORD *)(*(_QWORD *)(v36 + 40) + 20LL) != 6 )
                    {
                      if ( (byte_1C020AC92 & 4) == 0 )
                        goto LABEL_34;
                      v74 = v119;
                      if ( v119 == 2 )
                      {
                        if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) != 1 )
                          goto LABEL_34;
                        v75 = *v121[2];
                        v76 = ***((_DWORD ***)*v121 + 2);
                        v118 = IppGetPacketCount(*v8, v45, v46, v47);
                        v107 = 25;
                        goto LABEL_192;
                      }
                      if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) != 1 )
                        goto LABEL_34;
                      v79 = v121[2];
                      v80 = **((_QWORD **)*v121 + 2);
                      v117 = IppGetPacketCount(*v8, v45, v46, v47);
                      v106 = 25;
                      goto LABEL_198;
                    }
                    if ( *((_WORD *)v8 + 28) == 6 )
                    {
                      if ( (*(_BYTE *)(v36 + 120) & 0x20) == 0 )
                      {
                        if ( (byte_1C020AC92 & 4) == 0 )
                          goto LABEL_34;
                        v74 = v119;
                        if ( v119 == 2 )
                        {
                          if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) != 1 )
                            goto LABEL_34;
                          v75 = *v121[2];
                          v76 = ***((_DWORD ***)*v121 + 2);
                          v118 = IppGetPacketCount(*v8, v45, v46, v47);
                          v107 = 1;
                          goto LABEL_192;
                        }
                        if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) != 1 )
                          goto LABEL_34;
                        v79 = v121[2];
                        v80 = **((_QWORD **)*v121 + 2);
                        v117 = IppGetPacketCount(*v8, v45, v46, v47);
                        v106 = 1;
                        goto LABEL_198;
                      }
                    }
                    else if ( (*(_BYTE *)(v36 + 403) & 4) == 0 )
                    {
                      if ( (byte_1C020AC92 & 4) == 0 )
                        goto LABEL_34;
                      v74 = v119;
                      if ( v119 == 2 )
                      {
                        if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) != 1 )
                          goto LABEL_34;
                        v75 = *v121[2];
                        v76 = ***((_DWORD ***)*v121 + 2);
                        v118 = IppGetPacketCount(*v8, v45, v46, v47);
                        v107 = 2;
                        goto LABEL_192;
                      }
                      if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) != 1 )
                        goto LABEL_34;
                      v79 = v121[2];
                      v80 = **((_QWORD **)*v121 + 2);
                      v117 = IppGetPacketCount(*v8, v45, v46, v47);
                      v106 = 2;
                      goto LABEL_198;
                    }
                  }
                  if ( !*(_DWORD *)(v36 + 424) )
                  {
                    v49 = v128;
                    if ( !v128
                      || *(_QWORD *)v128
                      || *(_QWORD *)(v128 + 112)
                      || !*(_QWORD *)(v128 + 8)
                      || *(_DWORD *)(v128 + 140) )
                    {
                      if ( (byte_1C020AC92 & 4) == 0 )
                        goto LABEL_34;
                      v74 = v119;
                      if ( v119 == 2 )
                      {
                        if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) != 1 )
                          goto LABEL_34;
                        v75 = *v121[2];
                        v76 = ***((_DWORD ***)*v121 + 2);
                        v118 = IppGetPacketCount(*v8, v45, v46, v128);
                        v107 = 26;
                        goto LABEL_192;
                      }
                      if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) != 1 )
                        goto LABEL_34;
                      v79 = v121[2];
                      v80 = **((_QWORD **)*v121 + 2);
                      v117 = IppGetPacketCount(*v8, v45, v46, v128);
                      v106 = 26;
                      goto LABEL_198;
                    }
                    v50 = a3;
                    v51 = *(unsigned __int16 *)(a3 + 28);
                    v52 = *((unsigned __int8 *)&AddressFamilyInformation + v132 + 2);
                    LOWORD(v139) = *(_WORD *)(a3 + 28);
                    v127 = v52;
                    if ( v136 )
                    {
                      if ( (unsigned int)WfpTlShimInspectFastLoopbackSendDatagram(v8[1], v51, v128) )
                      {
                        if ( (byte_1C020AC92 & 4) == 0 )
                          goto LABEL_34;
                        v74 = v139;
                        if ( (_WORD)v139 == 2 )
                        {
                          if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) != 1 )
                            goto LABEL_34;
                          v75 = *v121[2];
                          v76 = ***((_DWORD ***)*v121 + 2);
                          v118 = IppGetPacketCount(*v8, v65, v66, v67);
                          v107 = 28;
                          goto LABEL_192;
                        }
                        if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) != 1 )
                          goto LABEL_34;
                        v79 = v121[2];
                        v80 = **((_QWORD **)*v121 + 2);
                        v117 = IppGetPacketCount(*v8, v65, v66, v67);
                        v106 = 28;
                        goto LABEL_198;
                      }
                    }
                    else
                    {
                      v53 = v121;
                      if ( *((_DWORD *)v121 + 23) < *(_DWORD *)(*(_QWORD *)(v34 + 16) + 84LL) )
                      {
                        if ( (char *)a3 != &Ipv4Global || ((_BYTE)v121[5] & 8) != 0 )
                          v124 = *(_DWORD *)(v36 + 452);
                        else
                          v124 = 240;
                        v83 = IppComputeCurrentTickCount();
                        v53 = v121;
                        if ( v83 - *((_DWORD *)v121 + 24) >= v124 )
                          goto LABEL_245;
                        v52 = v127;
                        v50 = a3;
                        v49 = v128;
                        v48 = v136;
                      }
                      if ( *((_WORD *)v8 + 28) != 17 )
                        goto LABEL_75;
                      if ( (unsigned __int8)IppIsFragNeededForNbl(v49, (unsigned int)(v53[23] - v52)) )
                      {
                        v53 = v121;
LABEL_245:
                        if ( (byte_1C020AC92 & 4) == 0 )
                          goto LABEL_34;
                        v74 = v139;
                        if ( (_WORD)v139 == 2 )
                        {
                          if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) != 1 )
                            goto LABEL_34;
                          v75 = **((_DWORD **)v53 + 2);
                          v76 = ***(_DWORD ***)(*(_QWORD *)v53 + 16LL);
                          v118 = IppGetPacketCount(*v8, v53, v84, v85);
                          v107 = 4;
                          goto LABEL_192;
                        }
                        if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) != 1 )
                          goto LABEL_34;
                        v79 = (_DWORD *)*((_QWORD *)v53 + 2);
                        v80 = **(_QWORD **)(*(_QWORD *)v53 + 16LL);
                        v117 = IppGetPacketCount(*v8, v53, v84, v85);
                        v106 = 4;
                        goto LABEL_198;
                      }
                    }
                    v48 = v136;
                    v50 = a3;
                    v52 = v127;
LABEL_75:
                    if ( !v122 )
                    {
                      if ( v48 )
                      {
                        *(_DWORD *)(v6 + 96) = *((_DWORD *)v8 + 13);
                        *(_WORD *)(v6 + 92) = *((_WORD *)v8 + 24);
                        IppPreparePacketChecksum(v50, v6);
                        v99 = a2;
                        v30 = a3;
                        IpNlpFastContinueSendLoopbackDatagrams(
                          0,
                          v127,
                          v36,
                          (_DWORD)v8,
                          a3,
                          v99,
                          *(_DWORD *)(v6 + 36),
                          (__int64)v11,
                          v6);
                        goto LABEL_37;
                      }
                      IpNlpFastContinueSendDatagrams(0, v52, v36, (_DWORD)v8, v50, v34, a2, *(_DWORD *)(v6 + 36), 0);
LABEL_36:
                      v30 = a3;
LABEL_37:
                      if ( v125 )
                      {
                        if ( !v7 )
                          FsbFree(v6);
                        if ( v133 )
                          FsbFree(v133);
                      }
                      else
                      {
                        --*v11;
                      }
                      if ( v7 )
                        IppSendBatchReturnRequest(v30, v131);
                      goto LABEL_41;
                    }
                    goto LABEL_34;
                  }
                  if ( (byte_1C020AC92 & 4) == 0 )
                    goto LABEL_34;
                  v74 = v119;
                  if ( v119 == 2 )
                  {
                    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) != 1 )
                      goto LABEL_34;
                    v75 = *v121[2];
                    v76 = ***((_DWORD ***)*v121 + 2);
                    v118 = IppGetPacketCount(*v8, v45, v46, v47);
                    v107 = 14;
                    goto LABEL_192;
                  }
                  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) != 1 )
                    goto LABEL_34;
                  v79 = v121[2];
                  v80 = **((_QWORD **)*v121 + 2);
                  v117 = IppGetPacketCount(*v8, v45, v46, v47);
                  v106 = 14;
LABEL_198:
                  v105 = (__int64)v79;
                  v104 = 16;
                  v103 = v80;
LABEL_199:
                  v72 = v74;
                  v102 = 16;
                  goto LABEL_282;
                }
                if ( *(_DWORD *)(v34 + 64) > 1u )
                {
                  IppResolveNeighbor(v34, 0LL, 0LL, 0LL);
                  goto LABEL_58;
                }
                if ( (byte_1C020AC92 & 4) == 0 )
                  goto LABEL_34;
                v74 = v119;
                if ( v119 == 2 )
                  goto LABEL_202;
              }
              else
              {
                v136 = 1;
                if ( *(_DWORD *)(v34 + 24) == 1 && *((_BYTE *)v8 + 203) )
                {
                  v41 = 1LL;
                  goto LABEL_59;
                }
                if ( (byte_1C020AC92 & 4) == 0 )
                  goto LABEL_34;
                v74 = v119;
                if ( v119 == 2 )
                {
LABEL_202:
                  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) != 1 )
                    goto LABEL_34;
                  v73 = v121;
                  goto LABEL_191;
                }
              }
              if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) != 1 )
                goto LABEL_34;
              v73 = v121;
              goto LABEL_197;
            }
            if ( (byte_1C020AC92 & 4) == 0 )
              goto LABEL_34;
            if ( v29 == 2 )
            {
              if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) != 1 )
                goto LABEL_34;
              if ( v35 )
              {
                v77 = **(_DWORD **)(v35 + 16);
                v78 = ***(_DWORD ***)(*(_QWORD *)v35 + 16LL);
              }
              else
              {
                LOBYTE(v77) = 0;
                LOBYTE(v78) = 0;
              }
              v118 = IppGetPacketCount(*v8, v35, v20, v27);
              v107 = 12;
              v101 = v77;
              v100 = v78;
              goto LABEL_195;
            }
            if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) != 1 )
              goto LABEL_34;
            if ( v35 )
            {
              v86 = *(_DWORD **)(v35 + 16);
              v87 = **(_QWORD **)(*(_QWORD *)v35 + 16LL);
            }
            else
            {
              v86 = 0LL;
              v87 = 0LL;
            }
            v88 = -v35;
            v89 = v88 != 0 ? 0x10 : 0;
            v90 = IppGetPacketCount(*v8, v88, v20, v27);
            v72 = v119;
            v117 = v90;
            v106 = 12;
            v105 = (__int64)v86;
            v104 = v89;
            v103 = v87;
            v102 = v89;
          }
LABEL_282:
          McTemplateK0pqqqqqbr5qbr7qqq(
            (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
            (unsigned int)&TCPIP_SEND_SLOW_PATH,
            (unsigned int)&MICROSOFT_TCPIP_PROVIDER,
            (_DWORD)v8,
            *((_WORD *)v8 + 28),
            v72,
            0,
            0,
            v102,
            v103,
            v104,
            v105,
            v106,
            v117,
            6);
          goto LABEL_34;
        }
        v135[0] = *(_QWORD *)(v6 + 216);
        v135[1] = v6 + 224;
        LODWORD(v135[2]) = *(_DWORD *)(v6 + 248);
        v135[3] = *v25;
        v135[4] = *(_QWORD *)(*v25 + 8);
        LODWORD(v135[5]) = IppGetNextHopSubInterfaceIndex(*v25);
        if ( (unsigned __int8)IppIsNextHopLocalAddress(*v25) )
        {
          v33 = *(_DWORD *)(v6 + 248);
          if ( v33 == 3 )
          {
            if ( (*(_BYTE *)(v6 + 178) & 0x10) != 0 )
            {
              BYTE4(v135[5]) = 1;
              goto LABEL_25;
            }
          }
          else if ( v33 != 4 || (*(_BYTE *)(v6 + 178) & 0x20) != 0 )
          {
            BYTE4(v135[5]) = 1;
            goto LABEL_25;
          }
        }
        BYTE4(v135[5]) = 0;
LABEL_25:
        v135[7] = *(_QWORD *)(v6 + 200);
        LODWORD(v135[8]) = *((_DWORD *)v8 + 38);
        v135[9] = v8[10];
        LODWORD(v135[10]) = *((_DWORD *)v8 + 18);
        v135[11] = *(_QWORD *)(v6 + 64);
        LODWORD(v135[12]) = *(_DWORD *)(v6 + 44);
        BYTE4(v135[10]) = *(_DWORD *)(v6 + 32) == 6 && v8[2];
        v4 = a3;
        v135[6] = *(_QWORD *)(v6 + 8);
        v28 = IppInspectLocalDatagramsOut(
                *(unsigned int *)(a3 + 24),
                v135,
                *(unsigned int *)(v6 + 32),
                a4,
                v6 + 180,
                *(_DWORD *)(v6 + 188));
        if ( v28 >= 1 )
        {
          if ( (unsigned int)(v28 - 1) <= 1 )
          {
            v21 = 3221226011LL;
            v70 = 9;
            NextHopAndSource = -1073741285;
            v123 = 9;
            goto LABEL_113;
          }
          v70 = 257;
          goto LABEL_288;
        }
        goto LABEL_29;
      }
      if ( *(_DWORD *)(**(_QWORD **)(*(_QWORD *)v20 + 8LL) + 20LL) != v20[6] )
      {
        IppValidatePath(v20);
        v20 = *(_DWORD **)(v6 + 200);
      }
      v55 = v20;
      goto LABEL_87;
    }
    if ( v8[5] )
    {
      v25 = (__int64 *)(v6 + 208);
      *(_QWORD *)(v6 + 216) = v8[16];
      *(_QWORD *)(v6 + 208) = v8[5];
      goto LABEL_19;
    }
    if ( v23 == 6 && !*((_DWORD *)v8 + 18) && (v59 = v8[16], (v139 = v59) != 0) )
    {
      v127 = *((_DWORD *)v8 + 38);
      if ( (unsigned __int8)IppCanonicalizeScopeId(**(_QWORD **)(v59 + 8), v22, &v127, v21) )
      {
        NextHopAndSource = IppValidateRouteLookup(
                             **(_QWORD **)(v59 + 8),
                             *(_QWORD *)(v6 + 240),
                             (unsigned int)&v127,
                             *(_QWORD *)(v59 + 8),
                             v59);
        if ( NextHopAndSource >= 0 )
        {
          Path = IppFindPath(**(_QWORD **)(v59 + 8), 0, *(_QWORD *)(v6 + 240), v127, *(_QWORD *)(v59 + 8), v59);
          *(_QWORD *)(v6 + 200) = Path;
          v25 = (__int64 *)(v6 + 208);
          if ( Path )
          {
            *(_BYTE *)(v6 + 176) |= 0x20u;
            NextHopFromPath = IppGetNextHopFromPath(Path);
            *v25 = NextHopFromPath;
            if ( NextHopFromPath )
            {
              v62 = *(_QWORD **)(v6 + 200);
              *(_BYTE *)(v6 + 176) |= 0x80u;
              *(_QWORD *)(v6 + 216) = *v62;
              goto LABEL_19;
            }
            goto LABEL_285;
          }
          NextHopAndSource = IppFindNextHopAndSource(
                               **(_QWORD **)(v139 + 8),
                               *(_QWORD *)(v139 + 8),
                               *(_QWORD *)(v6 + 240),
                               v127,
                               v139,
                               v6 + 208,
                               (__int64)&v134,
                               0LL,
                               0LL);
          if ( NextHopAndSource >= 0 )
          {
            v64 = v134;
            *(_BYTE *)(v6 + 176) |= 0xC0u;
            *(_QWORD *)(v6 + 216) = v64;
            goto LABEL_19;
          }
        }
      }
      else
      {
        NextHopAndSource = -1073741305;
      }
    }
    else
    {
      v54 = v133;
      if ( !v133 )
      {
        v133 = (void *)FsbAllocateAtDpcLevel(*(_QWORD *)(a3 + 18120));
        v54 = v133;
        if ( !v133 )
        {
          if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C020AC93 & 8) != 0 )
            McTemplateK0z((PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context);
          NextHopAndSource = -1073741670;
          v123 = 264;
          goto LABEL_286;
        }
      }
      memset(v54, 0, 0x98uLL);
      *v54 = *(_OWORD *)(v8 + 21);
      *((_QWORD *)v54 + 2) = v8[3];
      *((_DWORD *)v54 + 6) = *((_DWORD *)v8 + 18);
      *((_QWORD *)v54 + 4) = v8[10];
      *(_OWORD *)((char *)v54 + 40) = *((_OWORD *)v8 + 7);
      *((_DWORD *)v54 + 14) = *((_DWORD *)v8 + 38);
      *((_QWORD *)v54 + 8) = *(_QWORD *)(v6 + 240);
      *(_OWORD *)((char *)v54 + 72) = *((_OWORD *)v8 + 8);
      *((_QWORD *)v54 + 11) = v8[18];
      NextHopAndSource = IppJoinPath(a3, v54);
      if ( NextHopAndSource >= 0 )
      {
        v55 = (_QWORD *)*((_QWORD *)v54 + 15);
        *(_BYTE *)(v6 + 176) |= 0x20u;
        *(_QWORD *)(v6 + 200) = v55;
        *(_QWORD *)(v6 + 216) = *v55;
LABEL_87:
        v56 = IppGetNextHopFromPath(v55);
        v25 = (__int64 *)(v6 + 208);
        *(_QWORD *)(v6 + 208) = v56;
        if ( v56 )
        {
          *(_BYTE *)(v6 + 176) |= 0x80u;
          goto LABEL_19;
        }
LABEL_285:
        NextHopAndSource = -1073741275;
      }
    }
LABEL_286:
    v4 = a3;
    v91 = 192LL * v131 + *(_QWORD *)(a3 + 18216);
    *(_DWORD *)(v91 + 148) += IppGetPacketCount(v128, v22, v20, v21);
    v70 = v123;
    if ( v123 != 271 )
    {
LABEL_289:
      v21 = (unsigned int)NextHopAndSource;
LABEL_113:
      if ( (byte_1C020AC96 & 4) != 0 && v70 != 271 )
      {
        LODWORD(v92) = 0;
        LODWORD(v93) = 0;
        if ( v8[20] )
        {
          v92 = v8[20];
        }
        else
        {
          v94 = v8[4];
          if ( v94 )
            v92 = *(_QWORD *)(v94 + 16);
        }
        v95 = *(_QWORD *)(v6 + 200);
        if ( v95 )
        {
          v93 = **(_QWORD **)(*(_QWORD *)v95 + 16LL);
        }
        else
        {
          v96 = v8[4];
          if ( v96 )
          {
            v93 = **(_QWORD **)(*(_QWORD *)v96 + 16LL);
          }
          else
          {
            v97 = v8[16];
            if ( v97 )
              v93 = **(_QWORD **)(v97 + 16);
          }
        }
        v98 = IppGetPacketCount(v128, v22, v20, v21);
        IppLogPacketDiscard(*(unsigned __int16 *)(v4 + 28), *((unsigned __int16 *)v8 + 28), v93, v92, v123, v98, v128);
        LODWORD(v21) = NextHopAndSource;
      }
      *(_DWORD *)(v128 + 140) = v21;
      IppCleanupSendState(v6);
      LOBYTE(v63) = 1;
      IppCompleteAndFreePacketList(v6, v63);
      goto LABEL_36;
    }
    v70 = 267;
LABEL_288:
    v123 = v70;
    goto LABEL_289;
  }
  if ( v7 || (v6 = FsbAllocateAtDpcLevel(*(_QWORD *)(v4 + 18112))) != 0 )
  {
    v125 = 1;
    goto LABEL_7;
  }
  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C020AC93 & 8) != 0 )
    McTemplateK0z((PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context);
  v69 = v128;
  LOBYTE(v68) = 1;
  *(_DWORD *)(v128 + 140) = -1073741670;
  NetioDereferenceNetBufferListChain(v69, v68);
LABEL_41:
  KeLowerIrql(v126);
}
