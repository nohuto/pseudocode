/*
 * XREFs of TcpTcbCarefulDatagram @ 0x1C005FE40
 * Callers:
 *     TcpTcbReceive @ 0x1C0023D10 (TcpTcbReceive.c)
 * Callees:
 *     TcpDeliverReceive @ 0x1C0026330 (TcpDeliverReceive.c)
 *     TcpDequeueTcbSend @ 0x1C0027820 (TcpDequeueTcbSend.c)
 *     TcpAllowFin @ 0x1C002A604 (TcpAllowFin.c)
 *     TcpBwNotifyReceive @ 0x1C002AC44 (TcpBwNotifyReceive.c)
 *     TcpInspectFin @ 0x1C002BEC0 (TcpInspectFin.c)
 *     TcpNetBufferListChainDelay @ 0x1C002BFDC (TcpNetBufferListChainDelay.c)
 *     TcpStartTimerTcbAndTraceInternal @ 0x1C002C900 (TcpStartTimerTcbAndTraceInternal.c)
 *     TcpTcbProcessDuplicateAcknowledgement @ 0x1C002CDC4 (TcpTcbProcessDuplicateAcknowledgement.c)
 *     TcpTcbProcessCarefulCumulativeAcknowledgement @ 0x1C002D684 (TcpTcbProcessCarefulCumulativeAcknowledgement.c)
 *     TcpTryToBeginTcbRcvWndTuning @ 0x1C003CB24 (TcpTryToBeginTcbRcvWndTuning.c)
 *     TcpInspectReceive @ 0x1C003D424 (TcpInspectReceive.c)
 *     TcpTryToIncreaseBacklogTcbSend @ 0x1C003DB38 (TcpTryToIncreaseBacklogTcbSend.c)
 *     TcpTotalInOrderTcbInput @ 0x1C003DD34 (TcpTotalInOrderTcbInput.c)
 *     NlppIsReachabilityInformationCurrent @ 0x1C003E470 (NlppIsReachabilityInformationCurrent.c)
 *     TcpValidateSynOptions @ 0x1C003E8A8 (TcpValidateSynOptions.c)
 *     SeqInRange @ 0x1C003FB54 (SeqInRange.c)
 *     TcpApplySynOptionsToTcb @ 0x1C0050E94 (TcpApplySynOptionsToTcb.c)
 *     TcpEnqueueTcbSack @ 0x1C0054B78 (TcpEnqueueTcbSack.c)
 *     TcpDelayOrScheduleAck @ 0x1C005539C (TcpDelayOrScheduleAck.c)
 *     TcpTcbDelay @ 0x1C0055868 (TcpTcbDelay.c)
 *     TcpTcbReassemblyRetrieveSegments @ 0x1C0057930 (TcpTcbReassemblyRetrieveSegments.c)
 *     TcpTcbReassemblySetDsack @ 0x1C0057DE8 (TcpTcbReassemblySetDsack.c)
 *     TcpTcbReassemblyInsertSegment @ 0x1C0057ED4 (TcpTcbReassemblyInsertSegment.c)
 *     TcpTcbHeaderSend @ 0x1C005AF70 (TcpTcbHeaderSend.c)
 *     TcpTcbSend @ 0x1C005CD20 (TcpTcbSend.c)
 *     SeqLt @ 0x1C005F7A0 (SeqLt.c)
 *     SeqGt @ 0x1C0061BE4 (SeqGt.c)
 *     TcpExpectedReceiveNext @ 0x1C0061BF4 (TcpExpectedReceiveNext.c)
 *     TcpValidateEstabOptions @ 0x1C0061C2C (TcpValidateEstabOptions.c)
 *     SeqEq @ 0x1C0061CB0 (SeqEq.c)
 *     TcpTcbAcceptDatagram @ 0x1C0061CBC (TcpTcbAcceptDatagram.c)
 *     TcpCanBeginTcbRcvWndTuning @ 0x1C0061EBC (TcpCanBeginTcbRcvWndTuning.c)
 *     TcpQueryMicrosecondCount @ 0x1C0061F08 (TcpQueryMicrosecondCount.c)
 *     TcpBwInInboundEstimation @ 0x1C0062054 (TcpBwInInboundEstimation.c)
 *     TcpIsAcknowledgmentAcceptable @ 0x1C0062068 (TcpIsAcknowledgmentAcceptable.c)
 *     TcpTryToIncreaseSendWindow @ 0x1C00620EC (TcpTryToIncreaseSendWindow.c)
 *     TcpTcbEcnProcessEce @ 0x1C0062178 (TcpTcbEcnProcessEce.c)
 *     SeqLte @ 0x1C00621DC (SeqLte.c)
 *     TcpTcbReassemblyDsackPending @ 0x1C00621EC (TcpTcbReassemblyDsackPending.c)
 *     TcpDereferenceDequeuedSendRequests @ 0x1C0062210 (TcpDereferenceDequeuedSendRequests.c)
 *     TcpTcbEcnProcessCeAndCwr @ 0x1C0062244 (TcpTcbEcnProcessCeAndCwr.c)
 *     TcpCanTcbSend @ 0x1C0062270 (TcpCanTcbSend.c)
 *     TcpSynchronizeTcbDelivery @ 0x1C006229C (TcpSynchronizeTcbDelivery.c)
 *     TcpTcbReassemblyCheckConflicts @ 0x1C006230C (TcpTcbReassemblyCheckConflicts.c)
 *     TcpAbortTcbDelivery @ 0x1C006237C (TcpAbortTcbDelivery.c)
 *     TcpFinAcknowledged @ 0x1C0066878 (TcpFinAcknowledged.c)
 *     NetioAdvanceNetBuffer @ 0x1C006AED0 (NetioAdvanceNetBuffer.c)
 *     SOCKADDR_SIZE @ 0x1C00853D0 (SOCKADDR_SIZE.c)
 *     InetSetSockAddr @ 0x1C008D0A0 (InetSetSockAddr.c)
 *     TcpResetSend @ 0x1C009054C (TcpResetSend.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C00AE078 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     InetFormatSockAddrAtDispatchLevel @ 0x1C00AE0B4 (InetFormatSockAddrAtDispatchLevel.c)
 *     TcpTerminateSpuriousRtoDetection @ 0x1C00BA490 (TcpTerminateSpuriousRtoDetection.c)
 *     TcpUpdateTcbSend @ 0x1C00BAC64 (TcpUpdateTcbSend.c)
 *     TcpTcbIncrementReceiverDetectionRound @ 0x1C00BF954 (TcpTcbIncrementReceiverDetectionRound.c)
 *     TcpTcbReassemblyEmptyList @ 0x1C00C40BC (TcpTcbReassemblyEmptyList.c)
 *     TcpTryToStartSynOrRstValidation @ 0x1C00CE0E0 (TcpTryToStartSynOrRstValidation.c)
 *     __security_check_cookie @ 0x1C00D3810 (__security_check_cookie.c)
 *     McTemplateK0pqbr1qbr3qq @ 0x1C0136688 (McTemplateK0pqbr1qbr3qq.c)
 *     McTemplateK0pqqzq @ 0x1C0137068 (McTemplateK0pqqzq.c)
 *     TcpBeginProbeTcbSend @ 0x1C01372B4 (TcpBeginProbeTcbSend.c)
 *     TcpContinueProbeTcbSend @ 0x1C01375D0 (TcpContinueProbeTcbSend.c)
 *     TcpEndProbeTcbSend @ 0x1C01376B4 (TcpEndProbeTcbSend.c)
 *     TcpTcbChangeFastopenState @ 0x1C0138920 (TcpTcbChangeFastopenState.c)
 *     McTemplateK0qqqp @ 0x1C0139EFC (McTemplateK0qqqp.c)
 *     McTemplateK0qqqqqq @ 0x1C0139F94 (McTemplateK0qqqqqq.c)
 *     TcpSetFastopenPathInfoTcb @ 0x1C013E3E8 (TcpSetFastopenPathInfoTcb.c)
 *     TcpAllocateUrgentTcbDelivery @ 0x1C0140DF8 (TcpAllocateUrgentTcbDelivery.c)
 *     TcpSelectUrgentTcbDelivery @ 0x1C0142310 (TcpSelectUrgentTcbDelivery.c)
 *     TcpSignalUrgentTcbDelivery @ 0x1C0142330 (TcpSignalUrgentTcbDelivery.c)
 *     TcpTcbReassemblyClearDsack @ 0x1C014ADAC (TcpTcbReassemblyClearDsack.c)
 *     TcpCanonicalizeUrgentTcbDatagram @ 0x1C014B084 (TcpCanonicalizeUrgentTcbDatagram.c)
 *     TcpSwitchTcbInput @ 0x1C014BEB4 (TcpSwitchTcbInput.c)
 */

char __fastcall TcpTcbCarefulDatagram(__int64 a1, __int64 a2, __int64 a3, __int64 a4, unsigned int *a5, _DWORD *a6)
{
  __int64 v6; // r15
  char v7; // bl
  unsigned int v9; // edx
  int v10; // r13d
  unsigned int v11; // r12d
  bool v12; // zf
  unsigned int v13; // edi
  __int64 v14; // r9
  _DWORD *v15; // rcx
  int v16; // eax
  int v17; // eax
  __int64 v18; // r10
  ADDRESS_FAMILY v19; // di
  int v20; // r8d
  ADDRESS_FAMILY v21; // r12
  unsigned __int16 v22; // r10
  char *v23; // rsi
  bool v24; // bl
  int v25; // edi
  __int64 v26; // rbx
  UCHAR v27; // al
  __int64 v28; // rcx
  char v29; // dl
  __int16 v30; // ax
  unsigned int v31; // ebx
  char v32; // al
  char v33; // cl
  int v34; // eax
  int v35; // ecx
  unsigned int v36; // eax
  __int64 v37; // r9
  int v38; // ecx
  unsigned int v39; // r15d
  int v40; // eax
  char v41; // cl
  unsigned int v42; // eax
  __int64 v43; // rdx
  bool v44; // al
  unsigned int v45; // ebx
  char v46; // cl
  int v47; // ebx
  char v48; // al
  unsigned int v49; // ebx
  char v50; // dl
  __int64 v51; // r8
  unsigned int v52; // ecx
  __int64 v53; // rax
  int v54; // eax
  ADDRESS_FAMILY v55; // r15
  __int64 v56; // r10
  ADDRESS_FAMILY v57; // di
  int v58; // ecx
  bool v59; // bl
  __int64 v60; // rax
  __int64 v61; // rsi
  int v62; // edi
  __int64 v63; // rbx
  UCHAR v64; // al
  ADDRESS_FAMILY v65; // r15
  __int64 v66; // r10
  ADDRESS_FAMILY v67; // di
  int v68; // ecx
  bool v69; // bl
  __int64 v70; // rax
  __int64 v71; // rsi
  int v72; // edi
  __int64 v73; // rbx
  UCHAR v74; // al
  unsigned int MicrosecondCount; // ebx
  int v76; // ebx
  char v77; // al
  __int64 v78; // r9
  int v79; // eax
  int *v80; // rbx
  __int64 v81; // r9
  char v82; // al
  int v83; // ecx
  char v84; // al
  char v85; // cl
  char v86; // al
  __int64 v87; // r8
  __int64 v88; // rdx
  unsigned __int16 v89; // cx
  char v90; // al
  int v91; // ecx
  __int16 v92; // ax
  __int64 v93; // rdx
  __int64 v94; // rcx
  unsigned __int8 v95; // cl
  __int16 v96; // dx
  unsigned int v97; // ebx
  __int64 v98; // rcx
  __int64 v99; // rdx
  int v100; // eax
  unsigned __int8 v101; // cl
  __int64 v102; // rbx
  int v103; // ecx
  __int64 v104; // rdx
  __int64 v105; // rcx
  unsigned int v106; // eax
  __int64 v107; // rbx
  KSPIN_LOCK *v108; // rdx
  int v109; // edi
  unsigned int v110; // eax
  int v111; // eax
  int v112; // r12d
  int v114; // ebx
  char v115; // [rsp+20h] [rbp-E0h]
  char v116; // [rsp+28h] [rbp-D8h]
  char v117; // [rsp+28h] [rbp-D8h]
  char v118; // [rsp+28h] [rbp-D8h]
  unsigned int v119; // [rsp+28h] [rbp-D8h]
  unsigned int v120; // [rsp+30h] [rbp-D0h]
  char v121[4]; // [rsp+50h] [rbp-B0h] BYREF
  unsigned int v122; // [rsp+54h] [rbp-ACh]
  char v123; // [rsp+58h] [rbp-A8h]
  _DWORD *v124; // [rsp+60h] [rbp-A0h]
  char v125; // [rsp+68h] [rbp-98h]
  _QWORD *v126; // [rsp+70h] [rbp-90h] BYREF
  _QWORD *v127; // [rsp+78h] [rbp-88h] BYREF
  unsigned int v128; // [rsp+80h] [rbp-80h]
  int v129; // [rsp+84h] [rbp-7Ch]
  __int64 v130; // [rsp+88h] [rbp-78h] BYREF
  __int64 v131; // [rsp+90h] [rbp-70h] BYREF
  _QWORD v132[3]; // [rsp+98h] [rbp-68h] BYREF
  __int64 v133; // [rsp+B0h] [rbp-50h]
  __int64 v134; // [rsp+B8h] [rbp-48h]
  __int64 v135; // [rsp+C0h] [rbp-40h] BYREF
  __int64 v136; // [rsp+C8h] [rbp-38h]
  _QWORD v137[2]; // [rsp+D0h] [rbp-30h] BYREF
  _QWORD v138[2]; // [rsp+E0h] [rbp-20h] BYREF
  __int64 v139; // [rsp+F0h] [rbp-10h] BYREF
  __int64 v140; // [rsp+F8h] [rbp-8h]
  __int64 v141; // [rsp+100h] [rbp+0h] BYREF
  __int64 v142; // [rsp+108h] [rbp+8h]
  _QWORD v143[4]; // [rsp+110h] [rbp+10h] BYREF

  v6 = *(_QWORD *)a3;
  v7 = *(_BYTE *)(a3 + 48);
  v9 = *(_DWORD *)(a3 + 40);
  v10 = 0;
  v11 = *(_DWORD *)(a3 + 44);
  v12 = *(_DWORD *)(a2 + 108) == 2;
  v13 = *(_DWORD *)(a3 + 32);
  v139 = a4;
  v14 = *(_QWORD *)(a3 + 24);
  v143[0] = a1;
  v15 = a6;
  v125 = 0;
  v16 = *(_DWORD *)(a3 + 36);
  v135 = a3;
  v124 = a6;
  v129 = 0;
  v141 = v6;
  v138[0] = v14;
  v122 = v16;
  v121[0] = v7;
  v128 = v9;
  if ( !v12 )
  {
    if ( !*(_BYTE *)(a3 + 49) )
    {
      TcpValidateEstabOptions(v14, a3 + 8);
      a3 = v135;
      v7 = v121[0];
    }
    if ( (*(_BYTE *)(a2 + 633) & 4) != 0 && (v7 & 4) == 0 )
    {
      v43 = *(_QWORD *)(a3 + 8);
      if ( v43 )
      {
        if ( a5[1] - *(_DWORD *)(a2 + 572) <= 0x7B98A000 )
        {
          if ( SeqLt(_byteswap_ulong(*(_DWORD *)(v43 + 2)) - *(_DWORD *)(a3 + 56), *(_DWORD *)(a2 + 568)) )
          {
            TcpTcbHeaderSend((KSPIN_LOCK *)a2, 16, 2u);
            *v124 = 13;
            return 0;
          }
          v7 = v121[0];
        }
      }
    }
    if ( (v7 & 0x12) != 0 && *(_DWORD *)(a2 + 108) == 3 )
    {
      v44 = SeqLt(v13, *(_DWORD *)(a2 + 360) - 1);
      if ( (v7 & 0x17) == 2 )
      {
        if ( v44 || (unsigned __int8)SeqGt(v13, (unsigned int)(*(_DWORD *)(a2 + 360) + *(_DWORD *)(a2 + 376))) )
        {
          TcpUpdateTcbSend(a2, *(unsigned int *)(a2 + 124));
          TcpTcbSend((KSPIN_LOCK *)a2, 2u, *a5, a5[1]);
          *v124 = 15;
          return 0;
        }
        if ( (unsigned __int8)SeqEq(v13, (unsigned int)(*(_DWORD *)(a2 + 360) - 1)) )
          goto LABEL_98;
      }
      else
      {
        if ( v44 || (unsigned __int8)SeqGt(v13, (unsigned int)(*(_DWORD *)(a2 + 360) + *(_DWORD *)(a2 + 376))) )
        {
LABEL_98:
          KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)a2);
          _InterlockedIncrement((volatile signed __int32 *)&xmmword_1C020AAB0);
          *v124 = 14;
          return 0;
        }
        if ( (v121[0] & 0x12) == 0x12
          && ((unsigned __int8)SeqLte(v122, *(unsigned int *)(a2 + 124))
           || (unsigned __int8)SeqGt(v122, *(unsigned int *)(a2 + 132))
           || (*(_DWORD *)(a2 + 116) & 1) == 0) )
        {
          KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)a2);
          _InterlockedIncrement((volatile signed __int32 *)&xmmword_1C020AAB0);
          if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C020AC91 & 0x20) != 0 )
            McTemplateK0qqqqqq(
              (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
              (unsigned int)&TCP_LAND_ATTACK_SEGMENT_DROP,
              (unsigned int)&MICROSOFT_TCPIP_PROVIDER,
              0,
              0,
              0,
              0,
              xmmword_1C020AAB0,
              0);
          *v124 = 14;
          return 0;
        }
      }
    }
    if ( *(_DWORD *)(a2 + 376) )
    {
      v45 = *(_DWORD *)(a2 + 360) + TcpExpectedReceiveNext(a2);
      v137[0] = v45;
      if ( !SeqLt(v13, v45) )
        goto LABEL_131;
      if ( (unsigned __int8)SeqLte(v13 + v11, v45) )
      {
        v46 = v121[0];
        v47 = v11 - (v121[0] & 1);
        if ( (v121[0] & 0x30) != 0 )
        {
          if ( (unsigned __int8)SeqGt(v122, *(unsigned int *)(a2 + 124))
            && (unsigned __int8)SeqLte(v122, *(unsigned int *)(a2 + 132)) )
          {
            if ( v47 )
            {
              TcpTcbReassemblySetDsack(a2, v13, v47);
              v11 = 0;
            }
            v13 = v137[0];
            v121[0] &= 0x30u;
            goto LABEL_131;
          }
          v46 = v121[0];
        }
        if ( (v46 & 4) != 0 )
        {
          KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)a2);
          *v124 = 17;
        }
        else
        {
          if ( v47 )
            TcpTcbReassemblySetDsack(a2, v13, v47);
          TcpTcbHeaderSend((KSPIN_LOCK *)a2, 16, 2u);
          *v124 = 17;
        }
        return 0;
      }
      LODWORD(v137[0]) = v45 - v13;
      TcpTcbReassemblySetDsack(a2, v13, v45 - v13);
      v48 = v121[0];
      if ( (v121[0] & 2) != 0 )
      {
        --v11;
        v48 = v121[0] & 0xFD;
        v121[0] &= ~2u;
      }
      v11 += v13 - v45;
      if ( v11 )
        NetioAdvanceNetBuffer(*(_QWORD *)(*(_QWORD *)(v6 + 8) + 8LL), LODWORD(v137[0]));
      else
        v121[0] = v48 & 0xFE;
      v13 = v45;
LABEL_131:
      v49 = *(_DWORD *)(a2 + 376) + *(_DWORD *)(a2 + 360);
      if ( (unsigned __int8)SeqGt(v13 + v11, v49) )
      {
        if ( (unsigned __int8)SeqGt(v13, v49) )
        {
          if ( !(unsigned __int8)SeqEq(v13, v49 + 1) || v11 )
          {
            if ( (v121[0] & 4) != 0 )
              KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)a2);
            else
              TcpTcbHeaderSend((KSPIN_LOCK *)a2, 16, 2u);
            *v124 = 16;
            return 0;
          }
        }
        else
        {
          v50 = v121[0];
          if ( (v121[0] & 1) != 0 )
          {
            --v11;
            v50 = v121[0] & 0xFE;
            v121[0] &= ~1u;
          }
          v51 = *(_QWORD *)(v6 + 8);
          v52 = v11 + v13 - v49;
          v11 = v49 - v13;
          if ( v52 > *(_DWORD *)(*(_QWORD *)(v51 + 8) + 24LL) )
          {
            v121[0] = v50 & 0xFD;
            v51 = *(_QWORD *)(v6 + 8);
            v52 = *(_DWORD *)(*(_QWORD *)(v51 + 8) + 24LL);
          }
          v53 = *(_QWORD *)(v51 + 8);
          *(_DWORD *)(v53 + 24) -= v52;
          *(_DWORD *)(v53 + 88) += v52;
        }
      }
LABEL_154:
      if ( (*(_BYTE *)(a2 + 633) & 4) != 0
        && *(_QWORD *)(v135 + 8)
        && (unsigned __int8)SeqLte(v13, *(unsigned int *)(a2 + 584)) )
      {
        *(_DWORD *)(a2 + 568) = _byteswap_ulong(*(_DWORD *)(*(_QWORD *)(v135 + 8) + 2LL));
        *(_DWORD *)(a2 + 572) = a5[1];
      }
      if ( (v121[0] & 4) != 0 )
      {
        if ( (unsigned __int8)SeqEq(v13, *(unsigned int *)(a2 + 360)) )
        {
          if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
            && (!TcpipTraceFiltersExist || (*(_WORD *)(a2 + 642) & 0x200) != 0) )
          {
            v141 = 0LL;
            v142 = 0LL;
            if ( (byte_1C020AC95 & 0x20) != 0 )
            {
              v55 = 23;
              v56 = *(_QWORD *)(a2 + 16);
              v57 = 23;
              v58 = *(_DWORD *)(a2 + 116) & 0x10;
              if ( !v58 )
              {
                v57 = *(_WORD *)(v56 + 24);
                v55 = v57;
              }
              v59 = v58 != 0;
              v60 = InetFormatSockAddrAtDispatchLevel(
                      *(unsigned __int16 *)(v56 + 24),
                      v58 != 0,
                      1,
                      *(_QWORD *)(*(_QWORD *)(a2 + 24) + 16LL),
                      *(_DWORD *)(*(_QWORD *)(a2 + 24) + 8LL),
                      *(_WORD *)(a2 + 114));
              v142 = 0LL;
              v61 = v60;
              v141 = a2;
              v62 = SOCKADDR_SIZE(v57);
              v63 = InetFormatLocalSockAddrAtDispatchLevel(
                      *(_QWORD *)(a2 + 16),
                      v59,
                      **(_QWORD **)(a2 + 24),
                      *(unsigned __int16 *)(a2 + 112));
              v64 = SOCKADDR_SIZE(v55);
              McTemplateK0pqbr1qbr3qq(
                (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                (unsigned int)&TCP_CONNECTION_TERMINATED_RCVD_RST,
                (unsigned int)&v141,
                a2,
                v64,
                v63,
                v62,
                v61,
                0,
                0);
            }
          }
          *(_DWORD *)(a2 + 116) |= 0x200u;
          TcpAbortTcbDelivery((PKSPIN_LOCK)a2);
        }
        else if ( (*(_BYTE *)(a2 + 120) & 1) == 0 && (*(_DWORD *)(a2 + 644) & 0x200) == 0 )
        {
          TcpTryToStartSynOrRstValidation(a2, *a5, a5[1]);
        }
        KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)a2);
        *v124 = 10;
        return 0;
      }
      if ( (v121[0] & 2) != 0 )
      {
        if ( (unsigned __int8)SeqEq(v13, *(unsigned int *)(a2 + 360)) )
        {
          if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
            && (!TcpipTraceFiltersExist || (*(_WORD *)(a2 + 642) & 0x200) != 0) )
          {
            v135 = 0LL;
            v136 = 0LL;
            if ( (byte_1C020AC95 & 0x20) != 0 )
            {
              v65 = 23;
              v66 = *(_QWORD *)(a2 + 16);
              v67 = 23;
              v68 = *(_DWORD *)(a2 + 116) & 0x10;
              if ( !v68 )
              {
                v67 = *(_WORD *)(v66 + 24);
                v65 = v67;
              }
              v69 = v68 != 0;
              v70 = InetFormatSockAddrAtDispatchLevel(
                      *(unsigned __int16 *)(v66 + 24),
                      v68 != 0,
                      1,
                      *(_QWORD *)(*(_QWORD *)(a2 + 24) + 16LL),
                      *(_DWORD *)(*(_QWORD *)(a2 + 24) + 8LL),
                      *(_WORD *)(a2 + 114));
              v136 = 0LL;
              v71 = v70;
              v135 = a2;
              v72 = SOCKADDR_SIZE(v67);
              v73 = InetFormatLocalSockAddrAtDispatchLevel(
                      *(_QWORD *)(a2 + 16),
                      v69,
                      **(_QWORD **)(a2 + 24),
                      *(unsigned __int16 *)(a2 + 112));
              v74 = SOCKADDR_SIZE(v65);
              McTemplateK0pqbr1qbr3qq(
                (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                (unsigned int)&TCP_CONNECTION_TERMINATED_RCVD_SYN,
                (unsigned int)&v135,
                a2,
                v74,
                v73,
                v72,
                v71,
                *(_DWORD *)(a2 + 108),
                0);
              v6 = v141;
            }
          }
          *(_DWORD *)(a2 + 116) |= 0x200u;
          TcpAbortTcbDelivery((PKSPIN_LOCK)a2);
          KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)a2);
          TcpResetSend(
            a2,
            v138[0],
            v143[0],
            *(_QWORD *)(v6 + 32),
            *(_QWORD *)(v6 + 24),
            *(_DWORD *)(v6 + 20),
            *(_BYTE *)(v6 + 16) & 1,
            7);
          *v124 = 11;
        }
        else
        {
          if ( (*(_BYTE *)(a2 + 120) & 1) == 0 )
            TcpTryToStartSynOrRstValidation(a2, *a5, a5[1]);
          KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)a2);
          *v124 = 11;
        }
        return 0;
      }
      if ( (v121[0] & 0x10) == 0 || !(unsigned __int8)TcpIsAcknowledgmentAcceptable(a2, v122, a5[1]) )
      {
        TcpTcbReassemblyClearDsack(a2);
        if ( *(_DWORD *)(a2 + 108) != 3 || (v121[0] & 0x10) == 0 )
        {
          KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)a2);
          goto LABEL_375;
        }
LABEL_373:
        KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)a2);
        TcpResetSend(
          a2,
          v138[0],
          v143[0],
          *(_QWORD *)(v6 + 32),
          *(_QWORD *)(v6 + 24),
          *(_DWORD *)(v6 + 20),
          *(_BYTE *)(v6 + 16) & 1,
          8);
LABEL_375:
        *v124 = 8;
        return 0;
      }
      TcpTcbAcceptDatagram(a2, a5[1], *a5, v11, v13);
      if ( (unsigned __int8)TcpBwInInboundEstimation(a2) )
        TcpBwNotifyReceive(a2, v11);
      MicrosecondCount = TcpQueryMicrosecondCount(*a5, 0LL);
      if ( (unsigned __int8)TcpCanBeginTcbRcvWndTuning(a2, MicrosecondCount)
        && (unsigned int)(*(_DWORD *)(a2 + 108) - 4) <= 2 )
      {
        TcpTryToBeginTcbRcvWndTuning(a2, MicrosecondCount);
      }
      v76 = *(_DWORD *)(a2 + 108);
      v77 = SeqGt(v122, *(unsigned int *)(a2 + 124));
      if ( v76 == 3 )
      {
        if ( v77 && (unsigned __int8)SeqLte(v122, *(unsigned int *)(a2 + 132)) )
        {
          TcpDequeueTcbSend((int *)a2, v122, *(_QWORD *)(v135 + 8), (LARGE_INTEGER)&v131, &v130, *a5, a5[1]);
          LOBYTE(v78) = 1;
          if ( (unsigned __int8)TcpTryToIncreaseSendWindow(a2, v128, v13, v78) && *(_QWORD *)(a2 + 288) )
          {
            *(_DWORD *)(a2 + 116) |= 0x4000u;
            TcpTcbDelay(a2, *a5);
          }
          if ( (*(_DWORD *)(a2 + 644) & 0x1000) != 0 )
            TcpTryToIncreaseBacklogTcbSend(a2, *a5);
          if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
            && (!TcpipTraceFiltersExist || (*(_WORD *)(a2 + 642) & 0x200) != 0)
            && (byte_1C020AC91 & 4) != 0 )
          {
            v118 = *(_DWORD *)(a2 + 128);
            v137[1] = 0LL;
            v137[0] = a2;
            McTemplateK0qqqp(
              (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
              (unsigned int)&TCP_TCB_STATE_CHANGE,
              (unsigned int)v137,
              3,
              4,
              v118,
              a2);
          }
          v79 = *(_DWORD *)(a2 + 644);
          *(_DWORD *)(a2 + 108) = 4;
          if ( (v79 & 0x2000) != 0 )
            *(_DWORD *)(a2 + 644) = v79 & 0xFFFF3FFF;
          if ( (*(_BYTE *)(a2 + 120) & 1) != 0 )
            TcpSynchronizeTcbDelivery(a2, a5, 0LL);
          TcpDereferenceDequeuedSendRequests(v139, v131, v130);
          if ( (*(_DWORD *)(a2 + 116) & 4) == 0 )
          {
            KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)a2);
            *v124 = 19;
            return 0;
          }
          goto LABEL_271;
        }
        goto LABEL_373;
      }
      v80 = (int *)(a2 + 132);
      if ( v77 && (unsigned __int8)SeqLte(v122, (unsigned int)*v80) )
      {
        LODWORD(v137[0]) = *(_DWORD *)(a2 + 124);
        TcpTcbEcnProcessEce(a2, v122, (unsigned __int8)v121[0]);
        TcpDequeueTcbSend((int *)a2, v122, *(_QWORD *)(v135 + 8), (LARGE_INTEGER)&v131, &v130, *a5, a5[1]);
        TcpDereferenceDequeuedSendRequests(v139, v131, v130);
        LOBYTE(v81) = 1;
        TcpTryToIncreaseSendWindow(a2, v128, v13, v81);
        if ( (*(_DWORD *)(a2 + 644) & 0x1000) != 0 )
          TcpTryToIncreaseBacklogTcbSend(a2, *a5);
        if ( (*(_BYTE *)(a2 + 633) & 1) != 0 && *(_QWORD *)(v135 + 16) )
          TcpEnqueueTcbSack((_QWORD *)a2, v122, v135 + 8, *a5);
        if ( !TcpTcbProcessCarefulCumulativeAcknowledgement((PKSPIN_LOCK)a2, v122, v137[0], v11) )
          return 0;
LABEL_251:
        if ( (unsigned __int8)TcpCanTcbSend(a2) )
        {
          v92 = *(_WORD *)(a2 + 120) & 0x20;
          if ( *(_DWORD *)(a2 + 148) )
          {
            if ( v92 )
              TcpEndProbeTcbSend(a2);
            *(_DWORD *)(a2 + 116) |= 0x4000u;
            TcpTcbDelay(a2, *a5);
          }
          else if ( v92 )
          {
            TcpContinueProbeTcbSend(a2);
          }
          else
          {
            TcpBeginProbeTcbSend(a2);
          }
        }
        goto LABEL_264;
      }
      v82 = SeqGt(v122, (unsigned int)*v80);
      v83 = *(_DWORD *)(a2 + 108);
      if ( v82 )
      {
        if ( v83 == 6 && (*(_WORD *)(a2 + 122) & 0x800) == 0 )
          TcpStartTimerTcbAndTraceInternal(a2, 0LL, -24 * *(_BYTE *)(*(_QWORD *)(a2 + 16) + 180LL), a5[1], *a5, 0);
        TcpTcbHeaderSend((KSPIN_LOCK *)a2, 16, 2u);
        goto LABEL_375;
      }
      if ( v83 == 6 )
      {
        if ( (*(_WORD *)(a2 + 122) & 0x800) == 0 )
          TcpStartTimerTcbAndTraceInternal(a2, 0LL, -24 * *(_BYTE *)(*(_QWORD *)(a2 + 16) + 180LL), a5[1], *a5, 0);
      }
      else
      {
        v84 = SeqEq(v122, *(unsigned int *)(a2 + 124));
        v85 = *(_BYTE *)(a2 + 633) & 1;
        if ( v84 )
        {
          if ( v85 && *(_QWORD *)(v135 + 16) )
            v123 = TcpEnqueueTcbSack((_QWORD *)a2, v122, v135 + 8, *a5);
          else
            v123 = 0;
          if ( !v11 && v128 && v128 == *(_DWORD *)(a2 + 148) && SeqLt(*(_DWORD *)(a2 + 124), *v80) )
          {
            v12 = (*(_BYTE *)(a2 + 160))++ == 0xFF;
            v86 = *(_BYTE *)(a2 + 160);
            v87 = (unsigned __int8)v121[0];
            if ( v12 )
              v86 = 4;
            v88 = v122;
            *(_WORD *)(a2 + 120) |= 0x40u;
            ++*(_DWORD *)(a2 + 944);
            *(_BYTE *)(a2 + 160) = v86;
            TcpTcbEcnProcessEce(a2, v88, v87);
            TcpTcbProcessDuplicateAcknowledgement((char *)a2, v123);
            return 0;
          }
          v89 = *(_WORD *)(a2 + 120);
          if ( (*(_DWORD *)(a2 + 116) & 0x2000000) == 0 )
          {
            *(_BYTE *)(a2 + 160) = 0;
            v89 &= ~0x40u;
            *(_WORD *)(a2 + 120) = v89;
          }
          if ( (v89 & 0x300) != 0 )
            TcpTerminateSpuriousRtoDetection(a2, HIBYTE(v89) & 3);
          TcpTcbEcnProcessEce(a2, v122, (unsigned __int8)v121[0]);
          v90 = TcpTryToIncreaseSendWindow(a2, v128, v13, 0LL);
          v91 = *(_DWORD *)(a2 + 644);
          v123 = v90;
          if ( (v91 & 0x1000) != 0 )
          {
            if ( !v90 )
              goto LABEL_264;
            TcpTryToIncreaseBacklogTcbSend(a2, *a5);
            v90 = v123;
          }
          if ( v90 )
            goto LABEL_251;
        }
        else
        {
          if ( v85 && *(_QWORD *)(v135 + 16) )
            TcpEnqueueTcbSack((_QWORD *)a2, v122, v135 + 8, *a5);
          if ( (*(_DWORD *)(a2 + 116) & 0x2000000) == 0 )
          {
            *(_BYTE *)(a2 + 160) = 0;
            *(_WORD *)(a2 + 120) &= ~0x40u;
          }
        }
      }
LABEL_264:
      if ( (*(_BYTE *)(a2 + 120) & 4) != 0 && (unsigned __int8)SeqEq(v122, (unsigned int)*v80) )
      {
        if ( (*(_DWORD *)(a2 + 644) & 0x40) == 0 )
        {
          v93 = *(_QWORD *)(a2 + 720);
          v94 = *(_QWORD *)(a2 + 24);
          *(_DWORD *)(a2 + 144) = *v80;
          if ( !NlppIsReachabilityInformationCurrent(v94, v93) )
          {
            *(_DWORD *)(a2 + 116) |= 0x20000u;
            TcpTcbDelay(a2, *a5);
          }
        }
        if ( !(unsigned __int8)TcpFinAcknowledged((PKSPIN_LOCK)a2) )
        {
          KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)a2);
          *v124 = 20;
          return 0;
        }
      }
LABEL_271:
      if ( (v121[0] & 0x20) != 0 )
      {
        v95 = *(_BYTE *)(a2 + 633);
        if ( (v95 & 0x20) == 0 )
        {
          v96 = *(_WORD *)(a2 + 120);
          if ( (v96 & 1) == 0 && (unsigned int)(*(_DWORD *)(a2 + 108) - 4) <= 2 )
          {
            v97 = *(_DWORD *)(v135 + 32) - ((v95 >> 6) & 1) + (unsigned __int16)__ROR2__(*(_WORD *)(v138[0] + 18LL), 8);
            if ( (v96 & 0x80u) == 0 )
            {
              LODWORD(v137[0]) = *(_DWORD *)(a2 + 360) + TcpExpectedReceiveNext(a2);
              if ( !(unsigned __int8)SeqLte(v97, LODWORD(v137[0])) )
              {
                if ( !TcpSelectUrgentTcbDelivery(a2) && !TcpAllocateUrgentTcbDelivery(a2) )
                {
                  KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)a2);
                  *v124 = 24;
                  return 0;
                }
                v98 = LODWORD(v137[0]);
                *(_DWORD *)(a2 + 368) = v97;
                *(_WORD *)(a2 + 120) |= 0x80u;
                v99 = (unsigned int)v98;
                if ( *(char *)(a2 + 633) >= 0 )
                  v99 = v97 - 1;
                *(_DWORD *)(a2 + 364) = v99;
                if ( (unsigned __int8)SeqEq(v98, v99) )
                {
                  *(_DWORD *)(a2 + 116) |= 0x4000000u;
                  TcpSwitchTcbInput(a2);
                }
                TcpSignalUrgentTcbDelivery((PKSPIN_LOCK)a2);
                if ( (*(_DWORD *)(a2 + 116) & 4) == 0 )
                {
                  KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)a2);
                  *v124 = 25;
                  return 0;
                }
              }
            }
            else if ( (unsigned __int8)SeqGt(v97, *(unsigned int *)(a2 + 368)) )
            {
              if ( *(char *)(a2 + 633) >= 0 )
              {
                if ( (*(_DWORD *)(a2 + 116) & 0x4000000) == 0 )
                {
                  *(_DWORD *)(a2 + 368) = v97;
                  *(_DWORD *)(a2 + 364) = v97 - 1;
                }
              }
              else
              {
                *(_DWORD *)(a2 + 368) = v97;
              }
            }
          }
        }
      }
      if ( !v11 )
      {
        if ( (unsigned __int8)TcpTcbReassemblyDsackPending(a2) )
        {
          TcpTcbHeaderSend((KSPIN_LOCK *)a2, 16, 2u);
          return 0;
        }
        goto LABEL_30;
      }
      if ( (*(_BYTE *)(a2 + 120) & 0x10) != 0 )
      {
        if ( (int)TcpTcbReassemblyCheckConflicts(a2, *(_QWORD *)(v6 + 8), v13, (unsigned __int8)v121[0]) < 0 )
        {
          TcpTcbReassemblyClearDsack(a2);
          TcpTcbHeaderSend((KSPIN_LOCK *)a2, 16, 2u);
          *v124 = 21;
          return 0;
        }
        v129 = *(_DWORD *)(*(_QWORD *)(a2 + 736) + 24LL);
      }
      v39 = *(_DWORD *)(a2 + 360) + TcpExpectedReceiveNext(a2);
      goto LABEL_299;
    }
    if ( !(unsigned __int8)SeqEq(v13, *(unsigned int *)(a2 + 360)) )
    {
      if ( (v121[0] & 4) != 0 )
      {
        if ( (unsigned __int8)SeqEq(v13 - 1, *(unsigned int *)(a2 + 360)) )
        {
          v13 = *(_DWORD *)(a2 + 360);
          goto LABEL_148;
        }
        if ( (v121[0] & 4) != 0 )
        {
          KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)a2);
          *v124 = 18;
          return 0;
        }
      }
      TcpTcbHeaderSend((KSPIN_LOCK *)a2, 16, 2u);
      *v124 = 18;
      return 0;
    }
LABEL_148:
    if ( v11 )
    {
      v54 = *(_DWORD *)(a2 + 644);
      if ( (v54 & 0x2000) != 0 && *(_BYTE *)(v135 + 50) )
        *(_DWORD *)(a2 + 644) = v54 | 0x4000;
      v11 = 0;
      v121[0] &= 0xFCu;
      if ( (v121[0] & 4) == 0 )
      {
        *(_DWORD *)(a2 + 116) |= 0x2000u;
        TcpTcbDelay(a2, *a5);
      }
    }
    goto LABEL_154;
  }
  memset(v132, 0, sizeof(v132));
  v133 = 0LL;
  v134 = 0LL;
  if ( (v7 & 0x10) != 0 )
  {
    if ( !SeqInRange(v16, *(_DWORD *)(a2 + 124) + 1, *(_DWORD *)(a2 + 132) + 1) )
    {
      KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)a2);
      if ( (v121[0] & 4) == 0 )
        TcpResetSend(
          a2,
          v138[0],
          v143[0],
          *(_QWORD *)(v6 + 32),
          *(_QWORD *)(v6 + 24),
          *(_DWORD *)(v6 + 20),
          *(_BYTE *)(v6 + 16) & 1,
          5);
      goto LABEL_375;
    }
    v7 = v121[0];
    v15 = v124;
    v14 = v138[0];
  }
  if ( (v7 & 4) != 0 )
  {
    if ( (v7 & 0x10) == 0 )
    {
      *v15 = 8;
      KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)a2);
      return 0;
    }
    if ( (*(_BYTE *)(a2 + 635) & 4) != 0 || *(_BYTE *)(a2 + 592) == *(_BYTE *)(a2 + 629) )
    {
      if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
        && (!TcpipTraceFiltersExist || (*(_WORD *)(a2 + 642) & 0x200) != 0) )
      {
        v139 = 0LL;
        v140 = 0LL;
        if ( (byte_1C020AC95 & 0x20) != 0 )
        {
          v18 = *(_QWORD *)(a2 + 16);
          v19 = 23;
          v20 = *(_DWORD *)(a2 + 116) & 0x10;
          if ( !v20 )
            v19 = *(_WORD *)(v18 + 24);
          v21 = 23;
          if ( !v20 )
            v21 = *(_WORD *)(v18 + 24);
          v22 = *(_WORD *)(v18 + 24);
          v23 = (char *)InetSockAddrStorage + 128 * (__int64)(2 * HIDWORD(KeGetPcr()[1].LockArray) + 1);
          v24 = v20 != 0;
          if ( v20 )
            v22 = 23;
          InetSetSockAddr(
            v22,
            v24,
            (_DWORD)v23,
            *(_QWORD *)(*(_QWORD *)(a2 + 24) + 16LL),
            *(_DWORD *)(*(_QWORD *)(a2 + 24) + 8LL),
            *(_WORD *)(a2 + 114));
          v140 = 0LL;
          v139 = a2;
          v25 = SOCKADDR_SIZE(v19);
          v26 = InetFormatLocalSockAddrAtDispatchLevel(
                  *(_QWORD *)(a2 + 16),
                  v24,
                  **(_QWORD **)(a2 + 24),
                  *(unsigned __int16 *)(a2 + 112));
          v27 = SOCKADDR_SIZE(v21);
          McTemplateK0pqbr1qbr3qq(
            (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
            (unsigned int)&TCP_CONNECT_TCB_FAILED_RCVD_RST,
            (unsigned int)&v139,
            a2,
            v27,
            v26,
            v25,
            (__int64)v23,
            0,
            0);
        }
      }
      *(_DWORD *)(a2 + 116) |= 0x200u;
      TcpAbortTcbDelivery((PKSPIN_LOCK)a2);
    }
    else
    {
      if ( (unsigned __int16)((*(_WORD *)(a2 + 122) & 0x1F) - 4) <= 1u )
      {
        TcpTcbChangeFastopenState(a2, 18LL);
        ++*(_DWORD *)(((unsigned __int64)*a5 << 7) + *(_QWORD *)(*(_QWORD *)(a2 + 16) + 128LL) + 88);
      }
      v17 = *(_DWORD *)(a2 + 644);
      if ( (v17 & 0x2000) != 0 )
        *(_DWORD *)(a2 + 644) = v17 & 0xFFFF1FFF;
      TcpStartTimerTcbAndTraceInternal(a2, 0LL, 244, a5[1], *a5, 0);
    }
    *v124 = 10;
LABEL_30:
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)a2);
    return 0;
  }
  if ( (v7 & 2) == 0 )
  {
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)a2);
    *v124 = 9;
    return 0;
  }
  TcpValidateSynOptions(v14, v132);
  v28 = v134;
  v29 = v121[0] & 0x10;
  if ( (v121[0] & 0x10) != 0 && v134 && *(_BYTE *)(v134 + 1) == 2 )
  {
    v30 = *(_WORD *)(a2 + 122) & 0x1F;
    if ( v30 && v30 != 19 )
      TcpTcbChangeFastopenState(a2, 22LL);
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)a2);
    TcpResetSend(
      a2,
      v138[0],
      v143[0],
      *(_QWORD *)(v6 + 32),
      *(_QWORD *)(v6 + 24),
      *(_DWORD *)(v6 + 20),
      *(_BYTE *)(v6 + 16) & 1,
      6);
    *v124 = 29;
    return 0;
  }
  ++v13;
  v31 = v122;
  v32 = *(_BYTE *)(a2 + 122) & 0x1F;
  *(_DWORD *)(a2 + 360) = v13;
  *(_DWORD *)(a2 + 372) = v13;
  if ( v32 != 5 || !v29 )
    goto LABEL_47;
  if ( !(unsigned __int8)SeqEq(v31, (unsigned int)(*(_DWORD *)(a2 + 124) + 1)) )
  {
    v28 = v134;
LABEL_47:
    if ( (*(_BYTE *)(a2 + 122) & 0x1F) == 4 && !v28 )
      TcpTcbChangeFastopenState(a2, 20LL);
    goto LABEL_50;
  }
  if ( !v134 )
  {
    TcpTcbChangeFastopenState(a2, 15LL);
    ++*(_DWORD *)(((unsigned __int64)*a5 << 7) + *(_QWORD *)(*(_QWORD *)(a2 + 16) + 128LL) + 88);
    TcpSetFastopenPathInfoTcb(a2, 0LL, 0LL);
  }
  TcpUpdateTcbSend(a2, *(unsigned int *)(a2 + 124));
LABEL_50:
  TcpApplySynOptionsToTcb(a2, v132, 1, v121[0], 0LL, 0, *a5);
  v33 = v121[0];
  if ( (v121[0] & 0x10) == 0 )
  {
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
      && (!TcpipTraceFiltersExist || (*(_WORD *)(a2 + 642) & 0x200) != 0)
      && (byte_1C020AC91 & 4) != 0 )
    {
      v117 = *(_DWORD *)(a2 + 128);
      v138[1] = 0LL;
      v138[0] = a2;
      McTemplateK0qqqp(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&TCP_TCB_STATE_CHANGE,
        (unsigned int)v138,
        2,
        3,
        v117,
        a2);
      v33 = v121[0];
    }
    v40 = *(_DWORD *)(a2 + 644);
    v41 = v33 & 0xC0;
    *(_DWORD *)(a2 + 108) = 3;
    if ( (v40 & 0x2000) != 0 && v41 == -64 )
      v10 = 0x2000;
    v42 = v10 | v40 & 0xFFFFDFFF;
    *(_DWORD *)(a2 + 644) = v42;
    if ( (v42 & 0x2000) != 0 )
      *(_DWORD *)(a2 + 644) = v42 & 0xFFFF3FFF | 0x4000;
    TcpUpdateTcbSend(a2, *(unsigned int *)(a2 + 124));
    TcpTcbSend((KSPIN_LOCK *)a2, 2u, *a5, a5[1]);
    *v124 = 12;
    return 0;
  }
  v34 = *(_DWORD *)(a2 + 644);
  if ( (v34 & 0x2000) == 0 || (v35 = 0x2000, (v121[0] & 0xC0) != 0x40) )
    v35 = 0;
  v36 = v35 | v34 & 0xFFFFDFFF;
  *(_DWORD *)(a2 + 644) = v36;
  if ( (v36 & 0x2000) != 0 )
    *(_DWORD *)(a2 + 644) = v36 & 0xFFFF3FFF;
  if ( (*(_BYTE *)(a2 + 122) & 0x1F) == 5 && (unsigned __int8)SeqGt(v31, (unsigned int)(*(_DWORD *)(a2 + 124) + 1)) )
  {
    TcpTcbChangeFastopenState(a2, 7LL);
    ++*(_DWORD *)(((unsigned __int64)*a5 << 7) + *(_QWORD *)(*(_QWORD *)(a2 + 16) + 128LL) + 80);
  }
  TcpDequeueTcbSend((int *)a2, v31, v133, (LARGE_INTEGER)&v131, &v130, *a5, a5[1]);
  LOBYTE(v37) = 1;
  TcpTryToIncreaseSendWindow(a2, v128, v13, v37);
  if ( (*(_DWORD *)(a2 + 644) & 0x1000) != 0 )
    TcpTryToIncreaseBacklogTcbSend(a2, *a5);
  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
    && (!TcpipTraceFiltersExist || (*(_WORD *)(a2 + 642) & 0x200) != 0)
    && (byte_1C020AC91 & 4) != 0 )
  {
    v116 = *(_DWORD *)(a2 + 128);
    v143[1] = 0LL;
    v143[0] = a2;
    McTemplateK0qqqp(
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
      (unsigned int)&TCP_TCB_STATE_CHANGE,
      (unsigned int)v143,
      2,
      4,
      v116,
      a2);
  }
  *(_DWORD *)(a2 + 108) = 4;
  TcpTcbAcceptDatagram(a2, a5[1], *a5, v11, v13);
  if ( *(_QWORD *)(a2 + 296) )
  {
    *(_WORD *)(a2 + 642) |= 0x1000u;
    v38 = 0x4000;
  }
  else
  {
    v38 = 0x2000;
  }
  *(_DWORD *)(a2 + 116) |= v38;
  TcpTcbDelay(a2, *a5);
  TcpSynchronizeTcbDelivery(a2, a5, 0LL);
  TcpDereferenceDequeuedSendRequests(v139, v131, v130);
  if ( (*(_DWORD *)(a2 + 116) & 4) == 0 )
    goto LABEL_30;
  if ( !--v11 )
    goto LABEL_30;
  v121[0] &= ~2u;
  v39 = *(_DWORD *)(a2 + 360) + TcpExpectedReceiveNext(a2);
LABEL_299:
  v100 = *(_DWORD *)(a2 + 108);
  if ( v100 < 4 )
  {
LABEL_329:
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)a2);
    *v124 = 22;
    return 0;
  }
  v101 = v121[0];
  while ( 1 )
  {
    if ( v100 > 6 )
      goto LABEL_329;
    v102 = v135;
    TcpTcbEcnProcessCeAndCwr(a2, v101, *(unsigned __int8 *)(v135 + 50), v11);
    if ( (*(_BYTE *)(a2 + 632) & 7) == 3 )
    {
      if ( (v103 = *(_DWORD *)(a2 + 644), (v103 & 0x10000) == 0) && *(_BYTE *)(v102 + 50)
        || (*(_DWORD *)(a2 + 644) & 0x10000) != 0 && !*(_BYTE *)(v102 + 50) )
      {
        v125 = 1;
        *(_DWORD *)(a2 + 644) = v103 ^ (v103 ^ ~v103) & 0x10000;
      }
    }
    if ( SeqLt(v13, v39) )
    {
      if ( (unsigned __int8)SeqLte(v13 + v11, v39) )
      {
        v112 = v11 - (v121[0] & 1);
        if ( v112 )
          TcpTcbReassemblySetDsack(a2, v13, v112);
        TcpTcbHeaderSend((KSPIN_LOCK *)a2, 16, 2u);
        *v124 = 16;
        return 0;
      }
      TcpTcbReassemblySetDsack(a2, v13, v39 - v13);
      v11 += v13 - v39;
      NetioAdvanceNetBuffer(*(_QWORD *)(*(_QWORD *)(v141 + 8) + 8LL), v39 - v13);
      v13 = v39;
    }
    if ( !(unsigned __int8)SeqEq(v13, v39) )
    {
      TcpTcbReassemblyInsertSegment(a2, *(_QWORD *)(v141 + 8), v13, v121[0]);
      TcpTcbHeaderSend((KSPIN_LOCK *)a2, 16, 2u);
      return 0;
    }
    if ( (*(_DWORD *)(a2 + 644) & 0x40) == 0 && (unsigned __int8)SeqGt(v13 + v11, *(unsigned int *)(a2 + 372)) )
    {
      v104 = *(_QWORD *)(a2 + 720);
      v105 = *(_QWORD *)(a2 + 24);
      *(_DWORD *)(a2 + 372) = *(_DWORD *)(a2 + 360) + *(_DWORD *)(a2 + 376);
      if ( !NlppIsReachabilityInformationCurrent(v105, v104) )
      {
        *(_DWORD *)(a2 + 116) |= 0x20000u;
        TcpTcbDelay(a2, *a5);
      }
      TcpTcbIncrementReceiverDetectionRound(a2);
    }
    v127 = *(_QWORD **)(v141 + 8);
    v126 = v127;
    *(_QWORD *)(v141 + 8) = 0LL;
    if ( *(char *)(a2 + 120) >= 0 )
      break;
    v106 = TcpCanonicalizeUrgentTcbDatagram(
             a2,
             (unsigned int)&v126,
             (unsigned int)&v127,
             v11 - (v121[0] & 1),
             v13,
             (__int64)v121);
    v107 = v106;
    if ( (v121[0] & 1) != 0 )
    {
      TcpTcbReassemblyClearDsack(a2);
      if ( v126 )
      {
        *v127 = 0LL;
        TcpNetBufferListChainDelay((__int64)v126, (__int64)v127, *a5);
      }
      goto LABEL_337;
    }
    if ( !v106 )
    {
      if ( v126 )
      {
        *v127 = 0LL;
        TcpNetBufferListChainDelay((__int64)v126, (__int64)v127, *a5);
      }
      goto LABEL_355;
    }
    if ( (*(_DWORD *)(a2 + 116) & 0x4000000) != 0 )
    {
      v108 = (KSPIN_LOCK *)TcpSelectUrgentTcbDelivery(a2);
      v109 = 1;
    }
    else
    {
      v108 = (KSPIN_LOCK *)(a2 + 392);
      v109 = 0;
    }
    v120 = a5[1];
    v119 = *a5;
    if ( (*(_DWORD *)(a2 + 644) & 0x800) != 0 )
      TcpInspectReceive((PKSPIN_LOCK)a2, (unsigned __int64)v108, v126, (__int64)v127, v107, v119, v120);
    else
      TcpDeliverReceive((KSPIN_LOCK *)a2, v108, v126, v127, v107, v119, v120);
    v110 = *(_DWORD *)(a2 + 116);
    if ( (v110 & 4) == 0 || ((v110 >> 26) & 1) == v109 )
      goto LABEL_355;
    v111 = TcpExpectedReceiveNext(a2);
    v101 = 0;
    v39 = *(_DWORD *)(a2 + 360) + v111;
    v121[0] = 0;
    v13 = v39;
    v11 = 0;
    v100 = *(_DWORD *)(a2 + 108);
    if ( v100 < 4 )
      goto LABEL_329;
  }
  if ( v126 )
    v114 = *(_DWORD *)(v126[1] + 24LL);
  else
    v114 = 0;
  LODWORD(v107) = TcpTcbReassemblyRetrieveSegments(a2, (__int64)&v126, &v127, v13, v13 + v11, v121) + v114;
  if ( (_DWORD)v107 )
  {
    if ( (*(_DWORD *)(a2 + 644) & 0x800) == 0 )
    {
      if ( (v121[0] & 1) != 0 )
        *(_WORD *)(a2 + 120) |= 8u;
      TcpDeliverReceive((KSPIN_LOCK *)a2, (KSPIN_LOCK *)(a2 + 392), v126, v127, (unsigned int)v107, *a5, a5[1]);
      goto LABEL_355;
    }
    TcpInspectReceive((PKSPIN_LOCK)a2, a2 + 392, v126, (__int64)v127, (unsigned int)v107, *a5, a5[1]);
    if ( (v121[0] & 1) != 0 )
    {
      *(_WORD *)(a2 + 120) |= 8u;
      if ( (*(_DWORD *)(a2 + 116) & 0x400) == 0 )
LABEL_346:
        TcpInspectFin((volatile signed __int32 *)a2);
LABEL_355:
      if ( (v121[0] & 1) != 0 && (*(_BYTE *)(a2 + 120) & 0x10) != 0 )
      {
        TcpTcbReassemblyEmptyList(a2);
        if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
          && (!TcpipTraceFiltersExist || (*(_WORD *)(a2 + 642) & 0x200) != 0)
          && (byte_1C020AC92 & 0x40) != 0 )
        {
          v115 = *(_DWORD *)(a2 + 124);
          v143[3] = 0LL;
          v143[2] = a2;
          McTemplateK0pqqzq(
            (PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context,
            &TCP_FLUSH_REASSEMBLY,
            v115,
            0,
            (__int64)L"FIN received",
            0);
        }
      }
    }
  }
  else
  {
    if ( v126 )
    {
      *v127 = 0LL;
      TcpNetBufferListChainDelay((__int64)v126, (__int64)v127, *a5);
    }
    if ( (v121[0] & 1) != 0 )
    {
      *(_WORD *)(a2 + 120) |= 8u;
      if ( (*(_DWORD *)(a2 + 644) & 0x800) != 0 )
        goto LABEL_346;
      TcpAllowFin((PKSPIN_LOCK)a2);
      goto LABEL_355;
    }
  }
  if ( (*(_DWORD *)(a2 + 116) & 4) == 0 || TcpTotalInOrderTcbInput((_QWORD *)a2) )
  {
LABEL_337:
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)a2);
    return 1;
  }
  if ( (!v129 || !(_DWORD)v107) && !(unsigned __int8)TcpTcbReassemblyDsackPending(a2) && !v125 )
  {
    TcpDelayOrScheduleAck(a2, *a5, a5[1], *(unsigned __int16 *)(v135 + 52));
    goto LABEL_337;
  }
  TcpTcbHeaderSend((KSPIN_LOCK *)a2, 16, 2u);
  return 1;
}
