/*
 * XREFs of IppSendDatagramsCommon @ 0x1C0072780
 * Callers:
 *     Ipv6pSendNeighborSolicitation @ 0x1C006EB90 (Ipv6pSendNeighborSolicitation.c)
 *     IppSendControl @ 0x1C006FDE4 (IppSendControl.c)
 *     IpNlpSendDatagrams @ 0x1C0071830 (IpNlpSendDatagrams.c)
 *     IpNlpFastSendDatagram @ 0x1C0071880 (IpNlpFastSendDatagram.c)
 *     Ipv6pSendNeighborAdvertisement @ 0x1C00A0060 (Ipv6pSendNeighborAdvertisement.c)
 *     IppProcessMulticastDiscoveryTimeoutEvents @ 0x1C00A6544 (IppProcessMulticastDiscoveryTimeoutEvents.c)
 *     IppSendDirect @ 0x1C00A7284 (IppSendDirect.c)
 *     IppInspectInjectRawSend @ 0x1C017FCB0 (IppInspectInjectRawSend.c)
 *     IppInspectInjectTlSend @ 0x1C017FE10 (IppInspectInjectTlSend.c)
 *     Ipv4pHandleAddressMaskRequest @ 0x1C01A1604 (Ipv4pHandleAddressMaskRequest.c)
 *     Ipv4pHandleTimestampRequest @ 0x1C01A1A70 (Ipv4pHandleTimestampRequest.c)
 *     Ipv6pSendRedirectHelper @ 0x1C01A6970 (Ipv6pSendRedirectHelper.c)
 * Callees:
 *     WfpAleQueryEndpointHandle @ 0x1C001B978 (WfpAleQueryEndpointHandle.c)
 *     IppValidatePath @ 0x1C0041E54 (IppValidatePath.c)
 *     IppFindNextHopAndSource @ 0x1C0041F8C (IppFindNextHopAndSource.c)
 *     IppComputeCurrentTickCount @ 0x1C0064F38 (IppComputeCurrentTickCount.c)
 *     IppProcessRawData @ 0x1C00707DC (IppProcessRawData.c)
 *     IppCanonicalizeScopeId @ 0x1C0070988 (IppCanonicalizeScopeId.c)
 *     IppValidateRouteLookup @ 0x1C0070A2C (IppValidateRouteLookup.c)
 *     IppFindPath @ 0x1C0070AC8 (IppFindPath.c)
 *     IppGetNextHopFromPath @ 0x1C0070CB0 (IppGetNextHopFromPath.c)
 *     IppProcessAncillaryData @ 0x1C0070DE8 (IppProcessAncillaryData.c)
 *     IppResolveNeighbor @ 0x1C0070F40 (IppResolveNeighbor.c)
 *     IppProcessSessionState @ 0x1C00716B8 (IppProcessSessionState.c)
 *     IpNlpFastContinueSendDatagrams @ 0x1C0071E80 (IpNlpFastContinueSendDatagrams.c)
 *     IppIsNextHopLocalAddress @ 0x1C0073250 (IppIsNextHopLocalAddress.c)
 *     IppInspectLocalDatagramsOut @ 0x1C0073260 (IppInspectLocalDatagramsOut.c)
 *     IppGetNextHopSubInterfaceIndex @ 0x1C0074248 (IppGetNextHopSubInterfaceIndex.c)
 *     IppProcessDefaults @ 0x1C0074270 (IppProcessDefaults.c)
 *     NlppNextHopAddressType @ 0x1C00742F8 (NlppNextHopAddressType.c)
 *     IppIsNextHopNeighbor @ 0x1C007431C (IppIsNextHopNeighbor.c)
 *     IsSessionStateFastPathCompatible @ 0x1C007432C (IsSessionStateFastPathCompatible.c)
 *     IppDoesNeighborNeedResolution @ 0x1C007435C (IppDoesNeighborNeedResolution.c)
 *     IppPacketizeDatagrams @ 0x1C00743D0 (IppPacketizeDatagrams.c)
 *     IppPreparePacketChecksum @ 0x1C0075080 (IppPreparePacketChecksum.c)
 *     IppJoinPath @ 0x1C0079A10 (IppJoinPath.c)
 *     IppCompleteAndFreePacketList @ 0x1C009A530 (IppCompleteAndFreePacketList.c)
 *     IppCleanupSendState @ 0x1C009B0AC (IppCleanupSendState.c)
 *     IpNlpFastContinueSendLoopbackDatagrams @ 0x1C00C2BB0 (IpNlpFastContinueSendLoopbackDatagrams.c)
 *     IppIsFragNeededForNbl @ 0x1C00C3B3C (IppIsFragNeededForNbl.c)
 *     memmove @ 0x1C00E5840 (memmove.c)
 *     memset @ 0x1C00E5B80 (memset.c)
 *     IppGetPacketCount @ 0x1C017F700 (IppGetPacketCount.c)
 *     McTemplateK0pqqqqqbr5qbr7qqq @ 0x1C0180B5C (McTemplateK0pqqqqqbr5qbr7qqq.c)
 *     IppLogPacketDiscard @ 0x1C0186BA0 (IppLogPacketDiscard.c)
 *     IppBatchSendPacket @ 0x1C0189240 (IppBatchSendPacket.c)
 *     IppSendBatchAllocatedRequest @ 0x1C0189644 (IppSendBatchAllocatedRequest.c)
 *     IppSendBatchReturnRequest @ 0x1C018969C (IppSendBatchReturnRequest.c)
 */

void __fastcall IppSendDatagramsCommon(__int64 a1, char a2, __int64 a3, __int64 a4, _QWORD *a5)
{
  BOOL v5; // r12d
  __int64 v7; // r13
  __int64 v8; // rdi
  __int64 v9; // rsi
  KIRQL v11; // al
  __int64 v12; // rdx
  int *v13; // r15
  __int64 v14; // rcx
  __int64 v15; // r8
  char v16; // al
  char v17; // al
  char v18; // cl
  __int16 v19; // r12
  _QWORD *v20; // rax
  const void *v21; // rdx
  __int64 v22; // rdx
  _DWORD *v23; // r8
  __int64 v24; // r9
  __int64 v25; // rdx
  int v26; // eax
  __int64 v27; // rax
  __int64 *v28; // rsi
  __int64 v29; // rcx
  int v30; // eax
  __int16 v31; // si
  __int64 v32; // rsi
  _DWORD **v33; // r12
  __int64 v34; // r13
  __int64 v35; // rdx
  __int64 v36; // r8
  __int64 v37; // r9
  int v38; // eax
  __int64 v39; // rdx
  __int64 v40; // rdx
  __int64 v41; // r8
  __int64 v42; // r9
  __int64 v43; // r12
  __int64 v44; // rdx
  __int64 v45; // r8
  __int64 v46; // r9
  unsigned __int8 v47; // dl
  __int64 v48; // r10
  __int64 v49; // r8
  unsigned int v50; // r12d
  __int16 v51; // cx
  _DWORD *v52; // rcx
  __int64 v53; // rdx
  __int64 v54; // r8
  __int64 v55; // r9
  bool v56; // si
  __int64 v57; // rbx
  int v58; // ecx
  int v59; // ecx
  __int64 v60; // rdx
  __int64 v61; // r8
  __int64 v62; // rsi
  PRTL_DYNAMIC_HASH_TABLE_ENTRY Path; // rax
  __int64 NextHopFromPath; // rax
  _QWORD *v65; // rax
  _QWORD *v66; // rcx
  __int64 v67; // rax
  void *v68; // rax
  char *v69; // rdx
  __int64 v70; // rcx
  __int64 v71; // rdx
  __int64 v72; // rdx
  __int64 v73; // rax
  int v74; // r12d
  __int64 v75; // rax
  SIZE_T v76; // rax
  __int64 v77; // rax
  unsigned __int8 v78; // al
  char v79; // cl
  __int64 v80; // rcx
  char v81; // r13
  int v82; // esi
  int v83; // ebx
  int v84; // ebx
  int v85; // esi
  _DWORD *v86; // rbx
  __int64 v87; // rsi
  _DWORD *v88; // rsi
  __int64 v89; // rbx
  _DWORD *v90; // rsi
  __int64 v91; // rbx
  int v92; // eax
  __int64 v93; // rax
  __int64 v94; // rdx
  __int64 v95; // r8
  __int64 v96; // r9
  __int64 v97; // rax
  int v98; // ebx
  _DWORD *v99; // rsi
  __int64 v100; // r12
  char v101; // al
  __int64 v102; // rbx
  __int64 v103; // rbx
  __int64 v104; // rax
  __int64 v105; // rax
  __int64 v106; // rax
  __int64 v107; // rax
  int v108; // eax
  int v109; // [rsp+28h] [rbp-D8h]
  char v110; // [rsp+30h] [rbp-D0h]
  char v111; // [rsp+38h] [rbp-C8h]
  int v112; // [rsp+40h] [rbp-C0h]
  __int64 v113; // [rsp+48h] [rbp-B8h]
  int v114; // [rsp+50h] [rbp-B0h]
  __int64 v115; // [rsp+58h] [rbp-A8h]
  char v116; // [rsp+60h] [rbp-A0h]
  char v117; // [rsp+60h] [rbp-A0h]
  char PacketCount; // [rsp+68h] [rbp-98h]
  char v119; // [rsp+68h] [rbp-98h]
  char v120; // [rsp+68h] [rbp-98h]
  char v121; // [rsp+68h] [rbp-98h]
  char v122; // [rsp+68h] [rbp-98h]
  char v123; // [rsp+68h] [rbp-98h]
  char v124; // [rsp+68h] [rbp-98h]
  char v125; // [rsp+68h] [rbp-98h]
  char v126; // [rsp+68h] [rbp-98h]
  char v127; // [rsp+68h] [rbp-98h]
  char v128; // [rsp+68h] [rbp-98h]
  __int16 v129; // [rsp+80h] [rbp-80h]
  __int16 v130; // [rsp+80h] [rbp-80h]
  int NextHopAndSource; // [rsp+88h] [rbp-78h]
  _DWORD **v132; // [rsp+88h] [rbp-78h]
  char v133; // [rsp+94h] [rbp-6Ch] BYREF
  char v134; // [rsp+95h] [rbp-6Bh]
  KIRQL v135; // [rsp+96h] [rbp-6Ah]
  unsigned int v136; // [rsp+98h] [rbp-68h] BYREF
  BOOL v137; // [rsp+9Ch] [rbp-64h]
  __int64 v138; // [rsp+A0h] [rbp-60h]
  char v139[2]; // [rsp+A8h] [rbp-58h] BYREF
  unsigned __int16 v140; // [rsp+AAh] [rbp-56h]
  void *v141; // [rsp+B0h] [rbp-50h]
  unsigned int v142; // [rsp+B8h] [rbp-48h]
  __int64 v143; // [rsp+C0h] [rbp-40h]
  __int64 v144; // [rsp+C8h] [rbp-38h]
  __int64 v145; // [rsp+D0h] [rbp-30h] BYREF
  _QWORD v146[2]; // [rsp+E0h] [rbp-20h] BYREF
  int v147; // [rsp+F0h] [rbp-10h]
  __int64 v148; // [rsp+F8h] [rbp-8h]
  __int64 v149; // [rsp+100h] [rbp+0h]
  int NextHopSubInterfaceIndex; // [rsp+108h] [rbp+8h]
  bool v151; // [rsp+10Ch] [rbp+Ch]
  __int64 v152; // [rsp+110h] [rbp+10h]
  __int64 v153; // [rsp+118h] [rbp+18h]
  int v154; // [rsp+120h] [rbp+20h]
  __int64 v155; // [rsp+128h] [rbp+28h]
  int v156; // [rsp+130h] [rbp+30h]
  bool v157; // [rsp+134h] [rbp+34h]
  __int64 v158; // [rsp+138h] [rbp+38h]
  int v159; // [rsp+140h] [rbp+40h]
  unsigned __int8 v160; // [rsp+190h] [rbp+90h]
  char v163; // [rsp+1B0h] [rbp+B0h]

  LODWORD(v7) = 0;
  v8 = 0LL;
  NextHopAndSource = 0;
  LOBYTE(v5) = 0;
  v134 = 0;
  v137 = v5;
  v9 = a3;
  v138 = *a5;
  v160 = 0;
  v141 = 0LL;
  v143 = 0LL;
  v163 = 0;
  v11 = KfRaiseIrql(2u);
  LODWORD(v12) = HIDWORD(KeGetPcr()[1].LockArray);
  v135 = v11;
  v142 = v12;
  v13 = (int *)*((_QWORD *)SendPerProcessorState + v12);
  if ( *((_BYTE *)a5 + 204) )
  {
    v8 = IppSendBatchAllocatedRequest(v9);
    LOBYTE(v5) = v8 != 0;
    v137 = v8 != 0;
  }
  v14 = *v13;
  if ( (int)v14 >= 3 )
  {
    if ( !v5 )
    {
      v8 = FsbAllocateAtDpcLevel(*(_QWORD *)(v9 + 20216));
      if ( !v8 )
      {
        v73 = v138;
        LOBYTE(v72) = 1;
        *(_DWORD *)(v138 + 140) = -1073741670;
        NetioDereferenceNetBufferListChain(v73, v72);
        goto LABEL_72;
      }
    }
    v134 = 1;
  }
  else
  {
    if ( !v5 )
      v8 = (__int64)&v13[82 * v14 + 2];
    v141 = &v13[38 * v14 + 248];
    *v13 = v14 + 1;
  }
  memset((void *)v8, 0, 0x148uLL);
  *(_BYTE *)(v8 + 176) |= 0x10u;
  v15 = v138;
  v16 = (*(_BYTE *)(v8 + 88) ^ (2 * a2)) & 4;
  *(_DWORD *)(v8 + 36) = -1;
  *(_BYTE *)(v8 + 88) ^= v16;
  v17 = *(_BYTE *)(v8 + 177) & 0xF7;
  *(_DWORD *)(v8 + 40) = 255;
  *(_QWORD *)(v8 + 8) = v15;
  *(_BYTE *)(v8 + 177) = v17 | (2 * (a2 & 4 | 0x20));
  *(_BYTE *)(v8 + 178) ^= (*(_BYTE *)(v8 + 178) ^ (2 * a2)) & 0x40;
  v18 = *(_BYTE *)(v8 + 178);
  *(_QWORD *)(v8 + 24) = a5[11];
  *(_BYTE *)(v8 + 178) = v18 ^ (v18 ^ (4 * *((_BYTE *)a5 + 200))) & 4;
  v19 = *(_WORD *)(v9 + 28);
  v129 = v19;
  v140 = v19 & 1;
  v20 = (_QWORD *)a5[2];
  if ( v20 )
  {
    *(_QWORD *)(v8 + 180) = *v20;
    *(_DWORD *)(v8 + 188) = *((_DWORD *)a5 + 15);
  }
  else
  {
    NextHopAndSource = IppProcessRawData(v9, (__int64)a5, v8);
    v58 = NextHopAndSource;
    if ( NextHopAndSource < 0 )
    {
      v74 = 269;
      goto LABEL_129;
    }
    v163 = 1;
    if ( (byte_1C0206F32 & 4) != 0 )
    {
      if ( v19 == 2 )
      {
        if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 )
        {
          PacketCount = IppGetPacketCount(*a5, v25, v23, v24);
          McTemplateK0pqqqqqbr5qbr7qqq(
            (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
            (unsigned int)&TCPIP_SEND_SLOW_PATH,
            (unsigned int)&MICROSOFT_TCPIP_PROVIDER,
            (_DWORD)a5,
            *((_WORD *)a5 + 28),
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
        v119 = IppGetPacketCount(*a5, v25, v23, v24);
        McTemplateK0pqqqqqbr5qbr7qqq(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          (unsigned int)&TCPIP_SEND_SLOW_PATH,
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER,
          (_DWORD)a5,
          *((_WORD *)a5 + 28),
          v19,
          0,
          0,
          0,
          0LL,
          0,
          0LL,
          20,
          v119,
          6);
      }
    }
  }
  v21 = (const void *)a5[20];
  if ( !v21 )
    v21 = *(const void **)(a5[4] + 16LL);
  memmove((void *)(v8 + 224), v21, *(unsigned __int16 *)(*(_QWORD *)(v9 + 16) + 6LL));
  if ( *((_DWORD *)a5 + 18) )
  {
    v163 = 1;
    if ( (byte_1C0206F32 & 4) != 0 )
    {
      if ( v19 == 2 )
      {
        if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 )
        {
          v120 = IppGetPacketCount(*a5, v22, v23, v24);
          McTemplateK0pqqqqqbr5qbr7qqq(
            (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
            (unsigned int)&TCPIP_SEND_SLOW_PATH,
            (unsigned int)&MICROSOFT_TCPIP_PROVIDER,
            (_DWORD)a5,
            *((_WORD *)a5 + 28),
            2,
            0,
            0,
            0,
            0LL,
            0,
            0LL,
            21,
            v120,
            4);
        }
      }
      else if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 )
      {
        v121 = IppGetPacketCount(*a5, v22, v23, v24);
        McTemplateK0pqqqqqbr5qbr7qqq(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          (unsigned int)&TCPIP_SEND_SLOW_PATH,
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER,
          (_DWORD)a5,
          *((_WORD *)a5 + 28),
          v19,
          0,
          0,
          0,
          0LL,
          0,
          0LL,
          21,
          v121,
          6);
      }
    }
    NextHopAndSource = IppProcessAncillaryData(v9, (_QWORD *)a5[10], *((unsigned int *)a5 + 18), 1, v8);
    v58 = NextHopAndSource;
    if ( NextHopAndSource < 0 )
    {
      v74 = 268;
      goto LABEL_129;
    }
  }
  v25 = a5[3];
  if ( !v25
    || (v143 = a5[3],
        NextHopAndSource = IppProcessSessionState(v9, v25, v8),
        v58 = NextHopAndSource,
        NextHopAndSource >= 0) )
  {
    if ( *((_DWORD *)a5 + 46) )
    {
      v163 = 1;
      if ( (byte_1C0206F32 & 4) != 0 )
      {
        if ( v19 == 2 )
        {
          if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 )
          {
            v122 = IppGetPacketCount(*a5, v25, v23, v24);
            McTemplateK0pqqqqqbr5qbr7qqq(
              (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
              (unsigned int)&TCPIP_SEND_SLOW_PATH,
              (unsigned int)&MICROSOFT_TCPIP_PROVIDER,
              (_DWORD)a5,
              *((_WORD *)a5 + 28),
              2,
              0,
              0,
              0,
              0LL,
              0,
              0LL,
              22,
              v122,
              4);
          }
        }
        else if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 )
        {
          v123 = IppGetPacketCount(*a5, v25, v23, v24);
          McTemplateK0pqqqqqbr5qbr7qqq(
            (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
            (unsigned int)&TCPIP_SEND_SLOW_PATH,
            (unsigned int)&MICROSOFT_TCPIP_PROVIDER,
            (_DWORD)a5,
            *((_WORD *)a5 + 28),
            v19,
            0,
            0,
            0,
            0LL,
            0,
            0LL,
            22,
            v123,
            6);
        }
      }
      NextHopAndSource = IppProcessAncillaryData(v9, (_QWORD *)a5[24], *((unsigned int *)a5 + 46), 0, v8);
      v58 = NextHopAndSource;
      if ( NextHopAndSource < 0 )
      {
        v74 = 268;
        goto LABEL_129;
      }
    }
    v25 = *(_QWORD *)(v8 + 240);
    if ( !v25 )
    {
      *(_QWORD *)(v8 + 240) = v8 + 224;
      v25 = v8 + 224;
    }
    v26 = *((unsigned __int16 *)a5 + 28);
    *(_DWORD *)(v8 + 32) = v26;
    v23 = (_DWORD *)a5[4];
    *(_QWORD *)(v8 + 200) = v23;
    if ( v23 )
    {
      *(_QWORD *)(v8 + 216) = *(_QWORD *)v23;
      v27 = a5[5];
      if ( v27 )
      {
        v28 = (__int64 *)(v8 + 208);
        *(_QWORD *)(v8 + 208) = v27;
LABEL_19:
        if ( (*(_BYTE *)(v8 + 177) & 0x10) != 0 )
        {
          if ( (unsigned __int8)IppIsNextHopNeighbor(*v28, v25) )
          {
            v76 = RtlCompareMemory(
                    (const void *)(*v28 + 136),
                    *(const void **)(v8 + 240),
                    *(unsigned __int16 *)(*(_QWORD *)(a3 + 16) + 6LL));
            v25 = *(unsigned __int16 *)(*(_QWORD *)(a3 + 16) + 6LL);
            if ( v76 != v25 )
            {
              NextHopAndSource = -1073741811;
              goto LABEL_288;
            }
          }
        }
        if ( *(_WORD *)(v8 + 50) || *(_WORD *)(v8 + 48) )
        {
          v70 = *(_QWORD *)(*a5 + 160LL);
          if ( v70 )
          {
            if ( (v70 & 0x40000000) == 0 && (*(_DWORD *)(*(_QWORD *)(*v28 + 8) + 836LL) & 0xC) != 4 )
            {
              v9 = a3;
              v58 = -1073741637;
              NextHopAndSource = -1073741637;
              v74 = 266;
              goto LABEL_129;
            }
          }
        }
        v29 = *v28;
        *(_QWORD *)(v8 + 192) = **(_QWORD **)(*(_QWORD *)(v8 + 216) + 8LL);
        *(_DWORD *)(v8 + 248) = NlppNextHopAddressType(v29, v25);
        IppProcessDefaults(a3, *((unsigned __int16 *)a5 + 32), *((unsigned __int16 *)a5 + 28), v8);
        if ( !*((_BYTE *)a5 + 202) )
        {
          v146[0] = *(_QWORD *)(v8 + 216);
          v146[1] = v8 + 224;
          v147 = *(_DWORD *)(v8 + 248);
          v148 = *v28;
          v149 = *(_QWORD *)(*v28 + 8);
          NextHopSubInterfaceIndex = IppGetNextHopSubInterfaceIndex(*v28);
          v151 = (unsigned __int8)IppIsNextHopLocalAddress(*v28)
              && ((v59 = *(_DWORD *)(v8 + 248), v59 == 3) && (*(_BYTE *)(v8 + 178) & 0x10) != 0
               || v59 == 4 && (*(_BYTE *)(v8 + 178) & 0x20) != 0
               || (unsigned int)(v59 - 3) > 1);
          v153 = *(_QWORD *)(v8 + 200);
          v154 = *((_DWORD *)a5 + 38);
          v155 = a5[10];
          v156 = *((_DWORD *)a5 + 18);
          v158 = *(_QWORD *)(v8 + 64);
          v159 = *(_DWORD *)(v8 + 44);
          v157 = *(_DWORD *)(v8 + 32) == 6 && a5[2];
          v152 = *(_QWORD *)(v8 + 8);
          v30 = IppInspectLocalDatagramsOut(
                  *(unsigned int *)(a3 + 24),
                  v146,
                  *(unsigned int *)(v8 + 32),
                  a4,
                  v8 + 180,
                  *(_DWORD *)(v8 + 188));
          if ( v30 >= 1 )
          {
            v9 = a3;
            if ( (unsigned int)(v30 - 1) <= 1 )
            {
              v58 = -1073741285;
              v74 = 9;
              NextHopAndSource = -1073741285;
              goto LABEL_129;
            }
            v74 = 257;
LABEL_292:
            v58 = NextHopAndSource;
            goto LABEL_129;
          }
        }
        if ( (*(_BYTE *)(v8 + 178) & 2) != 0 )
          goto LABEL_170;
        v24 = *(_QWORD *)(v8 + 8);
        if ( *(_QWORD *)(v24 + 168) )
        {
          v77 = *v28;
          v133 = 0;
          v78 = NetioQueryNetBufferListTrafficClass(
                  v24,
                  *(unsigned int *)(*(_QWORD *)(*(_QWORD *)(v77 + 8) + 40LL) + 28LL),
                  &v133);
          if ( !v133 )
          {
            *(_BYTE *)(v8 + 178) |= 2u;
            *(_DWORD *)(v8 + 40) = v78;
          }
        }
        if ( (*(_BYTE *)(v8 + 178) & 2) != 0 )
        {
LABEL_170:
          v31 = v19;
          v163 = 1;
          if ( (byte_1C0206F32 & 4) != 0 )
          {
            if ( v19 == 2 )
            {
              if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 )
              {
                v124 = IppGetPacketCount(*a5, v25, v23, v24);
                McTemplateK0pqqqqqbr5qbr7qqq(
                  (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                  (unsigned int)&TCPIP_SEND_SLOW_PATH,
                  (unsigned int)&MICROSOFT_TCPIP_PROVIDER,
                  (_DWORD)a5,
                  *((_WORD *)a5 + 28),
                  2,
                  0,
                  0,
                  0,
                  0LL,
                  0,
                  0LL,
                  23,
                  v124,
                  4);
              }
            }
            else if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 )
            {
              v125 = IppGetPacketCount(*a5, v25, v23, v24);
              McTemplateK0pqqqqqbr5qbr7qqq(
                (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                (unsigned int)&TCPIP_SEND_SLOW_PATH,
                (unsigned int)&MICROSOFT_TCPIP_PROVIDER,
                (_DWORD)a5,
                *((_WORD *)a5 + 28),
                v19,
                0,
                0,
                0,
                0LL,
                0,
                0LL,
                23,
                v125,
                6);
            }
          }
        }
        else
        {
          v31 = v19;
        }
        if ( !*((_BYTE *)a5 + 201) )
          goto LABEL_65;
        if ( (*(_DWORD *)(*(_QWORD *)(v8 + 8) + 136LL) & 0x400000) != 0 )
        {
          if ( (byte_1C0206F32 & 4) == 0 )
            goto LABEL_65;
          if ( v31 == 2 )
          {
            if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 )
            {
              v126 = IppGetPacketCount(*a5, v25, v23, v24);
              McTemplateK0pqqqqqbr5qbr7qqq(
                (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                (unsigned int)&TCPIP_SEND_SLOW_PATH,
                (unsigned int)&MICROSOFT_TCPIP_PROVIDER,
                (_DWORD)a5,
                *((_WORD *)a5 + 28),
                2,
                0,
                0,
                0,
                0LL,
                0,
                0LL,
                24,
                v126,
                4);
            }
            goto LABEL_65;
          }
          if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) != 1 )
            goto LABEL_65;
          v127 = IppGetPacketCount(*a5, v25, v23, v24);
          v116 = 24;
          v115 = 0LL;
          v114 = 0;
          v113 = 0LL;
          v112 = 0;
          v79 = v31;
        }
        else
        {
          v32 = a5[5];
          v33 = (_DWORD **)a5[4];
          v132 = v33;
          if ( v32 && v33 )
          {
            v34 = *(_QWORD *)(v32 + 8);
            if ( (unsigned __int8)IppIsNextHopNeighbor(v32, v25) )
            {
              v38 = *(_DWORD *)(v32 + 36);
              if ( v38 == 1 )
              {
                if ( !(unsigned __int8)IppDoesNeighborNeedResolution(v32, v34) )
                {
LABEL_40:
                  v39 = *(unsigned int *)(v32 + 36);
                  goto LABEL_41;
                }
                if ( *(_DWORD *)(v32 + 64) > 1u )
                {
                  IppResolveNeighbor(v32, 0LL, 0, 0);
                  goto LABEL_40;
                }
              }
              else if ( v38 == 3 && *(_DWORD *)(v32 + 64) == 6 && *(int *)(a3 + 19688) >= 1 )
              {
                v80 = *((_QWORD *)*v33 + 1);
                if ( v34 == v80
                  && (*(_BYTE *)(v80 + 402) & 8) == 0
                  && *(_DWORD *)(v34 + 32) <= 1u
                  && *(_DWORD *)(v8 + 36) )
                {
                  goto LABEL_40;
                }
              }
            }
            else
            {
              v160 = 1;
              if ( *(_DWORD *)(v32 + 24) == 1 && *((_BYTE *)a5 + 203) )
              {
                v39 = 1LL;
LABEL_41:
                if ( !(unsigned __int8)IsSessionStateFastPathCompatible(v143, v39, v139) )
                {
                  if ( (byte_1C0206F32 & 4) == 0 )
                    goto LABEL_65;
                  if ( v129 == 2 )
                  {
                    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) != 1 )
                      goto LABEL_65;
                    v82 = *v33[2];
                    v83 = ***((_DWORD ***)*v33 + 2);
                    v128 = IppGetPacketCount(*a5, v40, v41, v42);
                    v117 = 16;
                    goto LABEL_193;
                  }
                  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) != 1 )
                    goto LABEL_65;
                  v88 = v33[2];
                  v89 = **((_QWORD **)*v33 + 2);
                  v127 = IppGetPacketCount(*a5, v40, v41, v42);
                  v116 = 16;
                  v115 = (__int64)v88;
                  v114 = 16;
                  v113 = v89;
                  v79 = v129;
                  goto LABEL_201;
                }
                v43 = 16LL * v140;
                if ( !(unsigned int)KfdIsLayerEmpty(*(unsigned __int16 *)((char *)&AddressFamilyInformation + v43 + 10))
                  || (unsigned __int8)IppIsNextHopLocalAddress(a5[5])
                  && !(unsigned int)KfdIsLayerEmpty(*(unsigned __int16 *)((char *)&AddressFamilyInformation + v43 + 8)) )
                {
                  if ( (byte_1C0206F32 & 4) == 0 )
                    goto LABEL_65;
                  if ( v129 == 2 )
                  {
                    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) != 1 )
                      goto LABEL_65;
                    v82 = *v132[2];
                    v83 = ***((_DWORD ***)*v132 + 2);
                    v128 = IppGetPacketCount(*a5, v44, v45, v46);
                    v117 = 11;
                    goto LABEL_193;
                  }
                  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) != 1 )
                    goto LABEL_65;
                  v86 = v132[2];
                  v87 = **((_QWORD **)*v132 + 2);
                  v127 = IppGetPacketCount(*a5, v44, v45, v46);
                  v116 = 11;
                  v79 = v129;
                  goto LABEL_200;
                }
                v47 = v160;
                if ( !v160 )
                {
                  if ( *(_DWORD *)(*(_QWORD *)(v34 + 40) + 20LL) != 6 )
                  {
                    if ( (byte_1C0206F32 & 4) == 0 )
                      goto LABEL_65;
                    if ( v129 == 2 )
                    {
                      if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) != 1 )
                        goto LABEL_65;
                      v82 = *v132[2];
                      v83 = ***((_DWORD ***)*v132 + 2);
                      v128 = IppGetPacketCount(*a5, v160, v45, v46);
                      v117 = 25;
                      goto LABEL_193;
                    }
                    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) != 1 )
                      goto LABEL_65;
                    v86 = v132[2];
                    v87 = **((_QWORD **)*v132 + 2);
                    v127 = IppGetPacketCount(*a5, v160, v45, v46);
                    v116 = 25;
                    v79 = v129;
LABEL_200:
                    v115 = (__int64)v86;
                    v114 = 16;
                    v113 = v87;
LABEL_201:
                    v112 = 16;
                    goto LABEL_284;
                  }
                  if ( *((_WORD *)a5 + 28) == 6 )
                  {
                    if ( (*(_BYTE *)(v34 + 120) & 0x20) == 0 )
                    {
                      if ( (byte_1C0206F32 & 4) == 0 )
                        goto LABEL_65;
                      if ( v129 == 2 )
                      {
                        if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) != 1 )
                          goto LABEL_65;
                        v82 = *v132[2];
                        v83 = ***((_DWORD ***)*v132 + 2);
                        v128 = IppGetPacketCount(*a5, v160, v45, v46);
                        v117 = 1;
                        goto LABEL_193;
                      }
                      if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) != 1 )
                        goto LABEL_65;
                      v86 = v132[2];
                      v87 = **((_QWORD **)*v132 + 2);
                      v127 = IppGetPacketCount(*a5, v160, v45, v46);
                      v116 = 1;
                      v79 = v129;
                      goto LABEL_200;
                    }
                  }
                  else if ( (*(_BYTE *)(v34 + 403) & 4) == 0 )
                  {
                    if ( (byte_1C0206F32 & 4) == 0 )
                      goto LABEL_65;
                    if ( v129 == 2 )
                    {
                      if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) != 1 )
                        goto LABEL_65;
                      v82 = *v132[2];
                      v83 = ***((_DWORD ***)*v132 + 2);
                      v128 = IppGetPacketCount(*a5, v160, v45, v46);
                      v117 = 2;
                      goto LABEL_193;
                    }
                    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) != 1 )
                      goto LABEL_65;
                    v86 = v132[2];
                    v87 = **((_QWORD **)*v132 + 2);
                    v127 = IppGetPacketCount(*a5, v160, v45, v46);
                    v116 = 2;
                    v79 = v129;
                    goto LABEL_200;
                  }
                }
                if ( *(_DWORD *)(v34 + 424) )
                {
                  if ( (byte_1C0206F32 & 4) == 0 )
                    goto LABEL_65;
                  if ( v129 == 2 )
                  {
                    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) != 1 )
                      goto LABEL_65;
                    v82 = *v132[2];
                    v83 = ***((_DWORD ***)*v132 + 2);
                    v128 = IppGetPacketCount(*a5, v160, v45, v46);
                    v117 = 14;
                    goto LABEL_193;
                  }
                  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) != 1 )
                    goto LABEL_65;
                  v86 = v132[2];
                  v87 = **((_QWORD **)*v132 + 2);
                  v127 = IppGetPacketCount(*a5, v160, v45, v46);
                  v116 = 14;
                  v79 = v129;
                  goto LABEL_200;
                }
                v48 = v138;
                if ( !v138
                  || *(_QWORD *)v138
                  || *(_QWORD *)(v138 + 112)
                  || !*(_QWORD *)(v138 + 8)
                  || *(_DWORD *)(v138 + 140) )
                {
                  if ( (byte_1C0206F32 & 4) == 0 )
                    goto LABEL_65;
                  if ( v129 == 2 )
                  {
                    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) != 1 )
                      goto LABEL_65;
                    v82 = *v132[2];
                    v83 = ***((_DWORD ***)*v132 + 2);
                    v128 = IppGetPacketCount(*a5, v160, v45, v46);
                    v117 = 26;
                    goto LABEL_193;
                  }
                  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) != 1 )
                    goto LABEL_65;
                  v86 = v132[2];
                  v87 = **((_QWORD **)*v132 + 2);
                  v127 = IppGetPacketCount(*a5, v160, v45, v46);
                  v116 = 26;
                  v79 = v129;
                  goto LABEL_200;
                }
                v49 = a3;
                v50 = *((unsigned __int8 *)&AddressFamilyInformation + v43 + 2);
                v51 = *(_WORD *)(a3 + 28);
                v130 = v51;
                if ( !v160 )
                {
                  v52 = v132;
                  if ( *((_DWORD *)v132 + 23) < *(_DWORD *)(*(_QWORD *)(v32 + 16) + 84LL) )
                  {
                    if ( (char *)a3 != &Ipv4Global || ((_BYTE)v132[5] & 8) != 0 )
                      v136 = *(_DWORD *)(v34 + 452);
                    else
                      v136 = 240;
                    v92 = IppComputeCurrentTickCount();
                    v52 = v132;
                    if ( v92 - *((_DWORD *)v132 + 24) >= v136 )
                    {
LABEL_237:
                      if ( (byte_1C0206F32 & 4) == 0 )
                        goto LABEL_65;
                      v81 = v130;
                      if ( v130 == 2 )
                      {
                        if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) != 1 )
                          goto LABEL_65;
                        v82 = **((_DWORD **)v52 + 2);
                        v83 = ***(_DWORD ***)(*(_QWORD *)v52 + 16LL);
                        v128 = IppGetPacketCount(*a5, v53, v54, v55);
                        v117 = 4;
                        goto LABEL_193;
                      }
                      if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) != 1 )
                        goto LABEL_65;
                      v86 = (_DWORD *)*((_QWORD *)v52 + 2);
                      v87 = **(_QWORD **)(*(_QWORD *)v52 + 16LL);
                      v127 = IppGetPacketCount(*a5, v53, v54, v55);
                      v116 = 4;
                      goto LABEL_199;
                    }
                    v49 = a3;
                    v48 = v138;
                    v47 = v160;
                  }
                  if ( *((_WORD *)a5 + 28) != 17 )
                    goto LABEL_60;
                  if ( !(unsigned __int8)IppIsFragNeededForNbl(v48, v52[23] - v50) )
                    goto LABEL_58;
                  v52 = v132;
                  goto LABEL_237;
                }
                v60 = a5[1];
                v143 = v60;
                if ( !v60 || (*(_DWORD *)(v60 + 32) & 0x200000) != 0 )
                  goto LABEL_59;
                v61 = 16LL;
                if ( (*(_DWORD *)(v60 + 36) & 0x2000) != 0 )
                {
                  _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(v60 + 432) + 360LL));
                  if ( v51 != 2 )
                    LOWORD(v61) = 18;
                  v109 = 0;
                  v93 = FwppNetBufferListAssociateContext(1LL, v48, v61);
                  if ( v93 && (_DWORD)v93 )
                    goto LABEL_256;
                  v48 = v138;
                  v60 = v143;
                  v51 = v130;
                  v61 = 16LL;
                }
                if ( (*(_DWORD *)(v60 + 32) & 0x2000000) == 0
                  || (*(_DWORD *)(v60 + 36) & 0x2000) != 0 && *(_DWORD *)(v60 + 24) != 17 )
                {
                  goto LABEL_58;
                }
                if ( !*(_QWORD *)(v60 + 544) )
                {
                  WfpAleQueryEndpointHandle(v60);
                  v51 = v130;
                  v48 = v138;
                  v61 = 16LL;
                }
                if ( v51 != 2 )
                  LOWORD(v61) = 18;
                v109 = 0;
                v97 = FwppNetBufferListAssociateContext(1LL, v48, v61);
                if ( !v97 || !(_DWORD)v97 )
                {
LABEL_58:
                  v49 = a3;
LABEL_59:
                  v47 = v160;
LABEL_60:
                  if ( !v163 )
                  {
                    if ( v47 )
                    {
                      *(_DWORD *)(v8 + 96) = *((_DWORD *)a5 + 13);
                      *(_WORD *)(v8 + 92) = *((_WORD *)a5 + 24);
                      IppPreparePacketChecksum(v49, v8);
                      LOBYTE(v109) = a2;
                      v57 = a3;
                      IpNlpFastContinueSendLoopbackDatagrams(0LL, v50, v34, a5, a3, v109, *(_DWORD *)(v8 + 36), v13, v8);
                      v56 = v137;
                      goto LABEL_68;
                    }
                    IpNlpFastContinueSendDatagrams(0LL, v50, v34, (__int64)a5, v49, v32, a2, *(_DWORD *)(v8 + 36), 0);
                    goto LABEL_63;
                  }
                  goto LABEL_65;
                }
LABEL_256:
                if ( (byte_1C0206F32 & 4) == 0 )
                  goto LABEL_65;
                if ( v130 == 2 )
                {
                  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) != 1 )
                    goto LABEL_65;
                  v82 = *v132[2];
                  v83 = ***((_DWORD ***)*v132 + 2);
                  v128 = IppGetPacketCount(*a5, v94, v95, v96);
                  v117 = 28;
                  goto LABEL_193;
                }
                if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) != 1 )
                  goto LABEL_65;
                v90 = v132[2];
                v91 = **((_QWORD **)*v132 + 2);
                v127 = IppGetPacketCount(*a5, v94, v95, v96);
                v116 = 28;
                v115 = (__int64)v90;
                v114 = 16;
                v113 = v91;
                v79 = v130;
                goto LABEL_201;
              }
            }
            if ( (byte_1C0206F32 & 4) == 0 )
              goto LABEL_65;
            v81 = v129;
            if ( v129 != 2 )
            {
              if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) != 1 )
                goto LABEL_65;
              v86 = v33[2];
              v87 = **((_QWORD **)*v33 + 2);
              v127 = IppGetPacketCount(*a5, v35, v36, v37);
              v116 = 12;
LABEL_199:
              v79 = v81;
              goto LABEL_200;
            }
            if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 )
            {
              v82 = *v33[2];
              v83 = ***((_DWORD ***)*v33 + 2);
              v128 = IppGetPacketCount(*a5, v35, v36, v37);
              v117 = 12;
LABEL_193:
              v111 = v82;
              v110 = v83;
LABEL_196:
              McTemplateK0pqqqqqbr5qbr7qqq(
                (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                (unsigned int)&TCPIP_SEND_SLOW_PATH,
                (unsigned int)&MICROSOFT_TCPIP_PROVIDER,
                (_DWORD)a5,
                *((_WORD *)a5 + 28),
                2,
                v110,
                v111,
                0,
                0LL,
                0,
                0LL,
                v117,
                v128,
                4);
            }
LABEL_65:
            v56 = v137;
            *(_DWORD *)(v8 + 96) = *((_DWORD *)a5 + 13);
            *(_WORD *)(v8 + 92) = *((_WORD *)a5 + 24);
            *(_WORD *)(v8 + 104) = *((_WORD *)a5 + 28);
            *(_DWORD *)(v8 + 100) = *((_DWORD *)a5 + 17);
            if ( !v56 || (int)IppBatchSendPacket(v8) < 0 )
              IppPacketizeDatagrams(v8);
            goto LABEL_67;
          }
          if ( (byte_1C0206F32 & 4) == 0 )
            goto LABEL_65;
          if ( v129 == 2 )
          {
            if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) != 1 )
              goto LABEL_65;
            if ( v33 )
            {
              v84 = *v33[2];
              v85 = ***((_DWORD ***)*v33 + 2);
            }
            else
            {
              LOBYTE(v84) = 0;
              LOBYTE(v85) = 0;
            }
            v128 = IppGetPacketCount(*a5, v25, v23, v24);
            v117 = 12;
            v111 = v84;
            v110 = v85;
            goto LABEL_196;
          }
          if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) != 1 )
            goto LABEL_65;
          if ( v33 )
          {
            v98 = 16;
            v99 = v33[2];
            v100 = **((_QWORD **)*v33 + 2);
          }
          else
          {
            v99 = 0LL;
            v100 = 0LL;
            v98 = 0;
          }
          v101 = IppGetPacketCount(*a5, v25, v23, v24);
          v79 = v129;
          v127 = v101;
          v116 = 12;
          v115 = (__int64)v99;
          v114 = v98;
          v113 = v100;
          v112 = v98;
        }
LABEL_284:
        McTemplateK0pqqqqqbr5qbr7qqq(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          (unsigned int)&TCPIP_SEND_SLOW_PATH,
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER,
          (_DWORD)a5,
          *((_WORD *)a5 + 28),
          v79,
          0,
          0,
          v112,
          v113,
          v114,
          v115,
          v116,
          v127,
          6);
        goto LABEL_65;
      }
      if ( *(_DWORD *)(**(_QWORD **)(*(_QWORD *)v23 + 8LL) + 20LL) != v23[6] )
      {
        IppValidatePath(v23);
        v23 = *(_DWORD **)(v8 + 200);
      }
      v66 = v23;
    }
    else
    {
      if ( a5[5] )
      {
        v28 = (__int64 *)(v8 + 208);
        *(_QWORD *)(v8 + 216) = a5[16];
        *(_QWORD *)(v8 + 208) = a5[5];
        goto LABEL_19;
      }
      if ( v26 == 6 && !*((_DWORD *)a5 + 18) )
      {
        v62 = a5[16];
        v144 = v62;
        if ( v62 )
        {
          v136 = *((_DWORD *)a5 + 38);
          if ( IppCanonicalizeScopeId(**(int ***)(v62 + 8), (const IN6_ADDR *)v25, (int *)&v136) )
          {
            NextHopAndSource = IppValidateRouteLookup(
                                 **(_QWORD **)(v62 + 8),
                                 *(_QWORD *)(v8 + 240),
                                 (int *)&v136,
                                 *(_QWORD *)(v62 + 8),
                                 v62);
            if ( NextHopAndSource >= 0 )
            {
              Path = IppFindPath(
                       **(_QWORD **)(v62 + 8),
                       0LL,
                       *(const void **)(v8 + 240),
                       v136,
                       *(_LIST_ENTRY **)(v62 + 8),
                       (_LIST_ENTRY *)v62);
              *(_QWORD *)(v8 + 200) = Path;
              v28 = (__int64 *)(v8 + 208);
              if ( Path )
              {
                *(_BYTE *)(v8 + 176) |= 0x20u;
                NextHopFromPath = IppGetNextHopFromPath(Path);
                *v28 = NextHopFromPath;
                if ( NextHopFromPath )
                {
                  v65 = *(_QWORD **)(v8 + 200);
                  *(_BYTE *)(v8 + 176) |= 0x80u;
                  *(_QWORD *)(v8 + 216) = *v65;
                  goto LABEL_19;
                }
LABEL_287:
                NextHopAndSource = -1073741275;
                goto LABEL_288;
              }
              NextHopAndSource = IppFindNextHopAndSource(
                                   **(_QWORD **)(v144 + 8),
                                   *(_QWORD *)(v144 + 8),
                                   *(_QWORD *)(v8 + 240),
                                   v136,
                                   v144,
                                   v8 + 208,
                                   (__int64)&v145,
                                   0LL,
                                   0LL);
              if ( NextHopAndSource >= 0 )
              {
                v75 = v145;
                *(_BYTE *)(v8 + 176) |= 0xC0u;
                *(_QWORD *)(v8 + 216) = v75;
                goto LABEL_19;
              }
            }
          }
          else
          {
            NextHopAndSource = -1073741305;
          }
LABEL_288:
          v9 = a3;
          goto LABEL_289;
        }
        v9 = a3;
      }
      v68 = v141;
      if ( !v141 )
      {
        v68 = (void *)FsbAllocateAtDpcLevel(*(_QWORD *)(v9 + 20224));
        v141 = v68;
        if ( !v68 )
        {
          NextHopAndSource = -1073741670;
          v74 = 264;
          goto LABEL_290;
        }
      }
      memset(v68, 0, 0x98uLL);
      v69 = (char *)v141;
      *(_OWORD *)v141 = *(_OWORD *)(a5 + 21);
      *((_QWORD *)v69 + 2) = a5[3];
      *((_DWORD *)v69 + 6) = *((_DWORD *)a5 + 18);
      *((_QWORD *)v69 + 4) = a5[10];
      *(_OWORD *)(v69 + 40) = *((_OWORD *)a5 + 7);
      *((_DWORD *)v69 + 14) = *((_DWORD *)a5 + 38);
      *((_QWORD *)v69 + 8) = *(_QWORD *)(v8 + 240);
      *(_OWORD *)(v69 + 72) = *((_OWORD *)a5 + 8);
      *((_QWORD *)v69 + 11) = a5[18];
      NextHopAndSource = IppJoinPath(v9, v69);
      if ( NextHopAndSource < 0 )
      {
LABEL_289:
        v74 = 271;
LABEL_290:
        v102 = 192LL * v142 + *(_QWORD *)(v9 + 20320);
        *(_DWORD *)(v102 + 148) += IppGetPacketCount(v138, v25, v23, v24);
        if ( v74 == 271 )
          v74 = 267;
        goto LABEL_292;
      }
      v66 = (_QWORD *)*((_QWORD *)v141 + 15);
      *(_BYTE *)(v8 + 176) |= 0x20u;
      *(_QWORD *)(v8 + 200) = v66;
      *(_QWORD *)(v8 + 216) = *v66;
    }
    v67 = IppGetNextHopFromPath(v66);
    v28 = (__int64 *)(v8 + 208);
    *(_QWORD *)(v8 + 208) = v67;
    if ( v67 )
    {
      *(_BYTE *)(v8 + 176) |= 0x80u;
      goto LABEL_19;
    }
    goto LABEL_287;
  }
  v74 = 270;
LABEL_129:
  if ( (byte_1C0206F36 & 4) != 0 )
  {
    LODWORD(v103) = 0;
    if ( a5[20] )
    {
      v7 = a5[20];
    }
    else
    {
      v104 = a5[4];
      if ( v104 )
        v7 = *(_QWORD *)(v104 + 16);
    }
    v105 = *(_QWORD *)(v8 + 200);
    if ( v105 )
    {
      v103 = **(_QWORD **)(*(_QWORD *)v105 + 16LL);
    }
    else
    {
      v106 = a5[4];
      if ( v106 )
      {
        v103 = **(_QWORD **)(*(_QWORD *)v106 + 16LL);
      }
      else
      {
        v107 = a5[16];
        if ( v107 )
          v103 = **(_QWORD **)(v107 + 16);
      }
    }
    v108 = IppGetPacketCount(v138, v25, v23, v24);
    IppLogPacketDiscard(*(unsigned __int16 *)(v9 + 28), *((unsigned __int16 *)a5 + 28), v103, v7, v74, v108, v138);
    v58 = NextHopAndSource;
  }
  *(_DWORD *)(v138 + 140) = v58;
  IppCleanupSendState(v8);
  LOBYTE(v71) = 1;
  IppCompleteAndFreePacketList(v8, v71);
LABEL_63:
  v56 = v137;
LABEL_67:
  v57 = a3;
LABEL_68:
  if ( v134 )
  {
    if ( !v56 )
      FsbFree(v8);
    if ( v141 )
      FsbFree(v141);
  }
  else
  {
    --*v13;
  }
  if ( v56 )
    IppSendBatchReturnRequest(v57, v142);
LABEL_72:
  KeLowerIrql(v135);
}
