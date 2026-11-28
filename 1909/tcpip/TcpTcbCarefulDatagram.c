/*
 * XREFs of TcpTcbCarefulDatagram @ 0x1C0046D30
 * Callers:
 *     TcpTcbReceive @ 0x1C0033D20 (TcpTcbReceive.c)
 * Callees:
 *     TcpApplySynOptionsToTcb @ 0x1C00052B4 (TcpApplySynOptionsToTcb.c)
 *     TcpDeliverReceive @ 0x1C0036340 (TcpDeliverReceive.c)
 *     TcpDequeueTcbSend @ 0x1C0037830 (TcpDequeueTcbSend.c)
 *     TcpAllowFin @ 0x1C003A624 (TcpAllowFin.c)
 *     TcpBwNotifyReceive @ 0x1C003AC64 (TcpBwNotifyReceive.c)
 *     TcpEnqueueTcbSack @ 0x1C003B3A4 (TcpEnqueueTcbSack.c)
 *     TcpDelayOrScheduleAck @ 0x1C003BBC8 (TcpDelayOrScheduleAck.c)
 *     TcpTcbDelay @ 0x1C003C094 (TcpTcbDelay.c)
 *     TcpTcbReassemblyRetrieveSegments @ 0x1C003E15C (TcpTcbReassemblyRetrieveSegments.c)
 *     TcpTcbReassemblySetDsack @ 0x1C003E614 (TcpTcbReassemblySetDsack.c)
 *     TcpTcbReassemblyInsertSegment @ 0x1C003E700 (TcpTcbReassemblyInsertSegment.c)
 *     TcpTcbHeaderSend @ 0x1C00417A0 (TcpTcbHeaderSend.c)
 *     TcpTcbSend @ 0x1C0043550 (TcpTcbSend.c)
 *     SeqLt @ 0x1C0046690 (SeqLt.c)
 *     SeqGt @ 0x1C0048AD4 (SeqGt.c)
 *     TcpExpectedReceiveNext @ 0x1C0048AE4 (TcpExpectedReceiveNext.c)
 *     TcpValidateEstabOptions @ 0x1C0048B1C (TcpValidateEstabOptions.c)
 *     SeqEq @ 0x1C0048BA0 (SeqEq.c)
 *     TcpTcbAcceptDatagram @ 0x1C0048BAC (TcpTcbAcceptDatagram.c)
 *     TcpCanBeginTcbRcvWndTuning @ 0x1C0048DAC (TcpCanBeginTcbRcvWndTuning.c)
 *     TcpQueryMicrosecondCount @ 0x1C0048DF8 (TcpQueryMicrosecondCount.c)
 *     TcpBwInInboundEstimation @ 0x1C0048F44 (TcpBwInInboundEstimation.c)
 *     TcpIsAcknowledgmentAcceptable @ 0x1C0048F58 (TcpIsAcknowledgmentAcceptable.c)
 *     TcpTryToIncreaseSendWindow @ 0x1C0048FDC (TcpTryToIncreaseSendWindow.c)
 *     TcpTcbEcnProcessEce @ 0x1C0049068 (TcpTcbEcnProcessEce.c)
 *     SeqLte @ 0x1C00490CC (SeqLte.c)
 *     TcpTcbReassemblyDsackPending @ 0x1C00490DC (TcpTcbReassemblyDsackPending.c)
 *     TcpDereferenceDequeuedSendRequests @ 0x1C0049100 (TcpDereferenceDequeuedSendRequests.c)
 *     TcpTcbEcnProcessCeAndCwr @ 0x1C0049134 (TcpTcbEcnProcessCeAndCwr.c)
 *     TcpCanTcbSend @ 0x1C0049160 (TcpCanTcbSend.c)
 *     TcpSynchronizeTcbDelivery @ 0x1C004918C (TcpSynchronizeTcbDelivery.c)
 *     TcpTcbReassemblyCheckConflicts @ 0x1C00491FC (TcpTcbReassemblyCheckConflicts.c)
 *     TcpAbortTcbDelivery @ 0x1C004926C (TcpAbortTcbDelivery.c)
 *     TcpFinAcknowledged @ 0x1C004D768 (TcpFinAcknowledged.c)
 *     TcpTcbProcessDuplicateAcknowledgement @ 0x1C004F644 (TcpTcbProcessDuplicateAcknowledgement.c)
 *     TcpTcbProcessCarefulCumulativeAcknowledgement @ 0x1C004FF04 (TcpTcbProcessCarefulCumulativeAcknowledgement.c)
 *     TcpStartTimerTcbAndTraceInternal @ 0x1C00508F0 (TcpStartTimerTcbAndTraceInternal.c)
 *     TcpTryToBeginTcbRcvWndTuning @ 0x1C0061824 (TcpTryToBeginTcbRcvWndTuning.c)
 *     TcpInspectReceive @ 0x1C0062124 (TcpInspectReceive.c)
 *     TcpTryToIncreaseBacklogTcbSend @ 0x1C0062838 (TcpTryToIncreaseBacklogTcbSend.c)
 *     TcpTotalInOrderTcbInput @ 0x1C0062A34 (TcpTotalInOrderTcbInput.c)
 *     TcpNetBufferListChainDelay @ 0x1C00630B8 (TcpNetBufferListChainDelay.c)
 *     NlppIsReachabilityInformationCurrent @ 0x1C00631C0 (NlppIsReachabilityInformationCurrent.c)
 *     TcpValidateSynOptions @ 0x1C0063BD0 (TcpValidateSynOptions.c)
 *     SeqInRange @ 0x1C0064E84 (SeqInRange.c)
 *     TcpInspectFin @ 0x1C00654F4 (TcpInspectFin.c)
 *     NetioAdvanceNetBuffer @ 0x1C006BD60 (NetioAdvanceNetBuffer.c)
 *     SOCKADDR_SIZE @ 0x1C00863C0 (SOCKADDR_SIZE.c)
 *     InetSetSockAddr @ 0x1C008E770 (InetSetSockAddr.c)
 *     TcpResetSend @ 0x1C0091C1C (TcpResetSend.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C00B248C (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     InetFormatSockAddrAtDispatchLevel @ 0x1C00B24C8 (InetFormatSockAddrAtDispatchLevel.c)
 *     TcpTerminateSpuriousRtoDetection @ 0x1C00BC3D0 (TcpTerminateSpuriousRtoDetection.c)
 *     TcpUpdateTcbSend @ 0x1C00BCBA4 (TcpUpdateTcbSend.c)
 *     TcpTcbIncrementReceiverDetectionRound @ 0x1C00C1894 (TcpTcbIncrementReceiverDetectionRound.c)
 *     TcpTcbReassemblyEmptyList @ 0x1C00C5FFC (TcpTcbReassemblyEmptyList.c)
 *     TcpTryToStartSynOrRstValidation @ 0x1C00D0A30 (TcpTryToStartSynOrRstValidation.c)
 *     __security_check_cookie @ 0x1C00D6130 (__security_check_cookie.c)
 *     McTemplateK0pqbr1qbr3qq @ 0x1C0135FF8 (McTemplateK0pqbr1qbr3qq.c)
 *     McTemplateK0pqqzq @ 0x1C01369D8 (McTemplateK0pqqzq.c)
 *     TcpBeginProbeTcbSend @ 0x1C0136C24 (TcpBeginProbeTcbSend.c)
 *     TcpContinueProbeTcbSend @ 0x1C0136F40 (TcpContinueProbeTcbSend.c)
 *     TcpEndProbeTcbSend @ 0x1C0137024 (TcpEndProbeTcbSend.c)
 *     TcpTcbChangeFastopenState @ 0x1C01382B0 (TcpTcbChangeFastopenState.c)
 *     McTemplateK0qqqp @ 0x1C013988C (McTemplateK0qqqp.c)
 *     McTemplateK0qqqqqq @ 0x1C0139924 (McTemplateK0qqqqqq.c)
 *     TcpSetFastopenPathInfoTcb @ 0x1C013DD78 (TcpSetFastopenPathInfoTcb.c)
 *     TcpAllocateUrgentTcbDelivery @ 0x1C0140788 (TcpAllocateUrgentTcbDelivery.c)
 *     TcpSelectUrgentTcbDelivery @ 0x1C0141CA0 (TcpSelectUrgentTcbDelivery.c)
 *     TcpSignalUrgentTcbDelivery @ 0x1C0141CC0 (TcpSignalUrgentTcbDelivery.c)
 *     TcpTcbReassemblyClearDsack @ 0x1C014A73C (TcpTcbReassemblyClearDsack.c)
 *     TcpCanonicalizeUrgentTcbDatagram @ 0x1C014AA30 (TcpCanonicalizeUrgentTcbDatagram.c)
 *     TcpSwitchTcbInput @ 0x1C014B884 (TcpSwitchTcbInput.c)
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
  unsigned int v16; // eax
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
  __int64 v28; // r8
  __int64 v29; // rcx
  char v30; // dl
  __int16 v31; // ax
  unsigned int v32; // ebx
  char v33; // al
  char v34; // cl
  int v35; // eax
  int v36; // ecx
  unsigned int v37; // eax
  __int64 v38; // r8
  __int64 v39; // r9
  int v40; // ecx
  unsigned int v41; // r15d
  int v42; // eax
  char v43; // cl
  unsigned int v44; // eax
  __int64 v45; // rdx
  __int64 v46; // rdx
  bool v47; // al
  unsigned int v48; // ebx
  __int64 v49; // rdx
  char v50; // cl
  int v51; // ebx
  char v52; // al
  unsigned int v53; // ebx
  __int64 v54; // rdx
  char v55; // dl
  __int64 v56; // r8
  unsigned int v57; // ecx
  __int64 v58; // rax
  __int64 v59; // rdx
  int v60; // eax
  ADDRESS_FAMILY v61; // r15
  __int64 v62; // r10
  ADDRESS_FAMILY v63; // di
  int v64; // ecx
  bool v65; // bl
  __int64 v66; // rax
  __int64 v67; // rsi
  int v68; // edi
  __int64 v69; // rbx
  UCHAR v70; // al
  ADDRESS_FAMILY v71; // r15
  __int64 v72; // r10
  ADDRESS_FAMILY v73; // di
  int v74; // ecx
  bool v75; // bl
  __int64 v76; // rax
  __int64 v77; // rsi
  int v78; // edi
  __int64 v79; // rbx
  UCHAR v80; // al
  __int64 v81; // r8
  unsigned int MicrosecondCount; // ebx
  int v83; // ebx
  char v84; // al
  __int64 v85; // r9
  int v86; // eax
  int *v87; // rbx
  __int64 v88; // r9
  char v89; // al
  __int64 v90; // rdx
  int v91; // ecx
  char v92; // al
  char v93; // cl
  char v94; // al
  __int64 v95; // r8
  __int64 v96; // rdx
  unsigned __int16 v97; // cx
  char v98; // al
  int v99; // ecx
  __int64 v100; // rdx
  __int64 v101; // r8
  __int16 v102; // ax
  __int64 v103; // rdx
  __int64 v104; // rcx
  unsigned __int8 v105; // cl
  __int16 v106; // dx
  unsigned int v107; // ebx
  __int64 v108; // rdx
  __int64 v109; // rcx
  __int64 v110; // rdx
  __int64 v111; // rdx
  int v112; // eax
  unsigned __int8 v113; // cl
  __int64 v114; // rbx
  int v115; // ecx
  __int64 v116; // rdx
  __int64 v117; // rdx
  __int64 v118; // rcx
  unsigned int v119; // eax
  __int64 v120; // rdx
  __int64 v121; // r8
  __int64 v122; // r9
  __int64 v123; // rbx
  KSPIN_LOCK *v124; // rdx
  int v125; // edi
  unsigned int v126; // eax
  int v127; // eax
  int v128; // r12d
  int v130; // ebx
  __int64 v131; // rdx
  __int64 v132; // rdx
  char v133; // [rsp+20h] [rbp-E0h]
  char v134; // [rsp+28h] [rbp-D8h]
  char v135; // [rsp+28h] [rbp-D8h]
  char v136; // [rsp+28h] [rbp-D8h]
  unsigned int v137; // [rsp+28h] [rbp-D8h]
  unsigned int v138; // [rsp+30h] [rbp-D0h]
  char v139[4]; // [rsp+50h] [rbp-B0h] BYREF
  unsigned int v140; // [rsp+54h] [rbp-ACh]
  char v141; // [rsp+58h] [rbp-A8h]
  _DWORD *v142; // [rsp+60h] [rbp-A0h]
  char v143; // [rsp+68h] [rbp-98h]
  _QWORD *v144; // [rsp+70h] [rbp-90h] BYREF
  _QWORD *v145; // [rsp+78h] [rbp-88h] BYREF
  unsigned int v146; // [rsp+80h] [rbp-80h]
  int v147; // [rsp+84h] [rbp-7Ch]
  __int64 v148; // [rsp+88h] [rbp-78h] BYREF
  __int64 v149; // [rsp+90h] [rbp-70h] BYREF
  _QWORD v150[3]; // [rsp+98h] [rbp-68h] BYREF
  __int64 v151; // [rsp+B0h] [rbp-50h]
  __int64 v152; // [rsp+B8h] [rbp-48h]
  __int64 v153; // [rsp+C0h] [rbp-40h] BYREF
  __int64 v154; // [rsp+C8h] [rbp-38h]
  _QWORD v155[2]; // [rsp+D0h] [rbp-30h] BYREF
  _QWORD v156[2]; // [rsp+E0h] [rbp-20h] BYREF
  __int64 v157; // [rsp+F0h] [rbp-10h] BYREF
  __int64 v158; // [rsp+F8h] [rbp-8h]
  __int64 v159; // [rsp+100h] [rbp+0h] BYREF
  __int64 v160; // [rsp+108h] [rbp+8h]
  _QWORD v161[4]; // [rsp+110h] [rbp+10h] BYREF

  v6 = *(_QWORD *)a3;
  v7 = *(_BYTE *)(a3 + 48);
  v9 = *(_DWORD *)(a3 + 40);
  v10 = 0;
  v11 = *(_DWORD *)(a3 + 44);
  v12 = *(_DWORD *)(a2 + 108) == 2;
  v13 = *(_DWORD *)(a3 + 32);
  v157 = a4;
  v14 = *(_QWORD *)(a3 + 24);
  v161[0] = a1;
  v15 = a6;
  v143 = 0;
  v16 = *(_DWORD *)(a3 + 36);
  v153 = a3;
  v142 = a6;
  v147 = 0;
  v159 = v6;
  v156[0] = v14;
  v140 = v16;
  v139[0] = v7;
  v146 = v9;
  if ( !v12 )
  {
    if ( !*(_BYTE *)(a3 + 49) )
    {
      TcpValidateEstabOptions(v14, a3 + 8);
      a3 = v153;
      v7 = v139[0];
    }
    if ( (*(_BYTE *)(a2 + 633) & 4) != 0 && (v7 & 4) == 0 )
    {
      v45 = *(_QWORD *)(a3 + 8);
      if ( v45 )
      {
        if ( a5[1] - *(_DWORD *)(a2 + 572) <= 0x7B98A000 )
        {
          if ( SeqLt(_byteswap_ulong(*(_DWORD *)(v45 + 2)) - *(_DWORD *)(a3 + 56), *(_DWORD *)(a2 + 568)) )
          {
            LOBYTE(v46) = 16;
            TcpTcbHeaderSend((KSPIN_LOCK *)a2, v46, 2u);
            *v142 = 13;
            return 0;
          }
          v7 = v139[0];
        }
      }
    }
    if ( (v7 & 0x12) != 0 && *(_DWORD *)(a2 + 108) == 3 )
    {
      v47 = SeqLt(v13, *(_DWORD *)(a2 + 360) - 1);
      if ( (v7 & 0x17) == 2 )
      {
        if ( v47 || (unsigned __int8)SeqGt(v13, (unsigned int)(*(_DWORD *)(a2 + 360) + *(_DWORD *)(a2 + 376))) )
        {
          TcpUpdateTcbSend(a2, *(unsigned int *)(a2 + 124));
          TcpTcbSend((KSPIN_LOCK *)a2, 2u, *a5, a5[1]);
          *v142 = 15;
          return 0;
        }
        if ( (unsigned __int8)SeqEq(v13, (unsigned int)(*(_DWORD *)(a2 + 360) - 1)) )
          goto LABEL_98;
      }
      else
      {
        if ( v47 || (unsigned __int8)SeqGt(v13, (unsigned int)(*(_DWORD *)(a2 + 360) + *(_DWORD *)(a2 + 376))) )
        {
LABEL_98:
          KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)a2);
          _InterlockedIncrement((volatile signed __int32 *)&xmmword_1C020AAD0);
          *v142 = 14;
          return 0;
        }
        if ( (v139[0] & 0x12) == 0x12
          && ((unsigned __int8)SeqLte(v140, *(unsigned int *)(a2 + 124))
           || (unsigned __int8)SeqGt(v140, *(unsigned int *)(a2 + 132))
           || (*(_DWORD *)(a2 + 116) & 1) == 0) )
        {
          KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)a2);
          _InterlockedIncrement((volatile signed __int32 *)&xmmword_1C020AAD0);
          if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C020ACB1 & 0x20) != 0 )
            McTemplateK0qqqqqq(
              (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
              (unsigned int)&TCP_LAND_ATTACK_SEGMENT_DROP,
              (unsigned int)&MICROSOFT_TCPIP_PROVIDER,
              0,
              0,
              0,
              0,
              xmmword_1C020AAD0,
              0);
          *v142 = 14;
          return 0;
        }
      }
    }
    if ( *(_DWORD *)(a2 + 376) )
    {
      v48 = *(_DWORD *)(a2 + 360) + TcpExpectedReceiveNext(a2);
      v155[0] = v48;
      if ( !SeqLt(v13, v48) )
        goto LABEL_131;
      if ( (unsigned __int8)SeqLte(v13 + v11, v48) )
      {
        v50 = v139[0];
        v51 = v11 - (v139[0] & 1);
        if ( (v139[0] & 0x30) != 0 )
        {
          if ( (unsigned __int8)SeqGt(v140, *(unsigned int *)(a2 + 124))
            && (unsigned __int8)SeqLte(v140, *(unsigned int *)(a2 + 132)) )
          {
            if ( v51 )
            {
              TcpTcbReassemblySetDsack(a2, v13, v51);
              v11 = 0;
            }
            v13 = v155[0];
            v139[0] &= 0x30u;
            goto LABEL_131;
          }
          v50 = v139[0];
        }
        if ( (v50 & 4) != 0 )
        {
          KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)a2);
          *v142 = 17;
        }
        else
        {
          if ( v51 )
            TcpTcbReassemblySetDsack(a2, v13, v51);
          LOBYTE(v49) = 16;
          TcpTcbHeaderSend((KSPIN_LOCK *)a2, v49, 2u);
          *v142 = 17;
        }
        return 0;
      }
      LODWORD(v155[0]) = v48 - v13;
      TcpTcbReassemblySetDsack(a2, v13, v48 - v13);
      v52 = v139[0];
      if ( (v139[0] & 2) != 0 )
      {
        --v11;
        v52 = v139[0] & 0xFD;
        v139[0] &= ~2u;
      }
      v11 += v13 - v48;
      if ( v11 )
        NetioAdvanceNetBuffer(*(_QWORD *)(*(_QWORD *)(v6 + 8) + 8LL), LODWORD(v155[0]));
      else
        v139[0] = v52 & 0xFE;
      v13 = v48;
LABEL_131:
      v53 = *(_DWORD *)(a2 + 376) + *(_DWORD *)(a2 + 360);
      if ( (unsigned __int8)SeqGt(v13 + v11, v53) )
      {
        if ( (unsigned __int8)SeqGt(v13, v53) )
        {
          if ( !(unsigned __int8)SeqEq(v13, v53 + 1) || v11 )
          {
            if ( (v139[0] & 4) != 0 )
            {
              KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)a2);
            }
            else
            {
              LOBYTE(v54) = 16;
              TcpTcbHeaderSend((KSPIN_LOCK *)a2, v54, 2u);
            }
            *v142 = 16;
            return 0;
          }
        }
        else
        {
          v55 = v139[0];
          if ( (v139[0] & 1) != 0 )
          {
            --v11;
            v55 = v139[0] & 0xFE;
            v139[0] &= ~1u;
          }
          v56 = *(_QWORD *)(v6 + 8);
          v57 = v11 + v13 - v53;
          v11 = v53 - v13;
          if ( v57 > *(_DWORD *)(*(_QWORD *)(v56 + 8) + 24LL) )
          {
            v139[0] = v55 & 0xFD;
            v56 = *(_QWORD *)(v6 + 8);
            v57 = *(_DWORD *)(*(_QWORD *)(v56 + 8) + 24LL);
          }
          v58 = *(_QWORD *)(v56 + 8);
          *(_DWORD *)(v58 + 24) -= v57;
          *(_DWORD *)(v58 + 88) += v57;
        }
      }
LABEL_154:
      if ( (*(_BYTE *)(a2 + 633) & 4) != 0
        && *(_QWORD *)(v153 + 8)
        && (unsigned __int8)SeqLte(v13, *(unsigned int *)(a2 + 584)) )
      {
        *(_DWORD *)(a2 + 568) = _byteswap_ulong(*(_DWORD *)(*(_QWORD *)(v153 + 8) + 2LL));
        *(_DWORD *)(a2 + 572) = a5[1];
      }
      if ( (v139[0] & 4) != 0 )
      {
        if ( (unsigned __int8)SeqEq(v13, *(unsigned int *)(a2 + 360)) )
        {
          if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
            && (!TcpipTraceFiltersExist || (*(_WORD *)(a2 + 642) & 0x200) != 0) )
          {
            v159 = 0LL;
            v160 = 0LL;
            if ( (byte_1C020ACB5 & 0x20) != 0 )
            {
              v61 = 23;
              v62 = *(_QWORD *)(a2 + 16);
              v63 = 23;
              v64 = *(_DWORD *)(a2 + 116) & 0x10;
              if ( !v64 )
              {
                v63 = *(_WORD *)(v62 + 24);
                v61 = v63;
              }
              v65 = v64 != 0;
              v66 = InetFormatSockAddrAtDispatchLevel(
                      *(unsigned __int16 *)(v62 + 24),
                      v64 != 0,
                      1,
                      *(_QWORD *)(*(_QWORD *)(a2 + 24) + 16LL),
                      *(_DWORD *)(*(_QWORD *)(a2 + 24) + 8LL),
                      *(_WORD *)(a2 + 114));
              v160 = 0LL;
              v67 = v66;
              v159 = a2;
              v68 = SOCKADDR_SIZE(v63);
              v69 = InetFormatLocalSockAddrAtDispatchLevel(
                      *(_QWORD *)(a2 + 16),
                      v65,
                      **(_QWORD **)(a2 + 24),
                      *(unsigned __int16 *)(a2 + 112));
              v70 = SOCKADDR_SIZE(v61);
              McTemplateK0pqbr1qbr3qq(
                (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                (unsigned int)&TCP_CONNECTION_TERMINATED_RCVD_RST,
                (unsigned int)&v159,
                a2,
                v70,
                v69,
                v68,
                v67,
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
        *v142 = 10;
        return 0;
      }
      if ( (v139[0] & 2) != 0 )
      {
        if ( (unsigned __int8)SeqEq(v13, *(unsigned int *)(a2 + 360)) )
        {
          if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
            && (!TcpipTraceFiltersExist || (*(_WORD *)(a2 + 642) & 0x200) != 0) )
          {
            v153 = 0LL;
            v154 = 0LL;
            if ( (byte_1C020ACB5 & 0x20) != 0 )
            {
              v71 = 23;
              v72 = *(_QWORD *)(a2 + 16);
              v73 = 23;
              v74 = *(_DWORD *)(a2 + 116) & 0x10;
              if ( !v74 )
              {
                v73 = *(_WORD *)(v72 + 24);
                v71 = v73;
              }
              v75 = v74 != 0;
              v76 = InetFormatSockAddrAtDispatchLevel(
                      *(unsigned __int16 *)(v72 + 24),
                      v74 != 0,
                      1,
                      *(_QWORD *)(*(_QWORD *)(a2 + 24) + 16LL),
                      *(_DWORD *)(*(_QWORD *)(a2 + 24) + 8LL),
                      *(_WORD *)(a2 + 114));
              v154 = 0LL;
              v77 = v76;
              v153 = a2;
              v78 = SOCKADDR_SIZE(v73);
              v79 = InetFormatLocalSockAddrAtDispatchLevel(
                      *(_QWORD *)(a2 + 16),
                      v75,
                      **(_QWORD **)(a2 + 24),
                      *(unsigned __int16 *)(a2 + 112));
              v80 = SOCKADDR_SIZE(v71);
              McTemplateK0pqbr1qbr3qq(
                (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                (unsigned int)&TCP_CONNECTION_TERMINATED_RCVD_SYN,
                (unsigned int)&v153,
                a2,
                v80,
                v79,
                v78,
                v77,
                *(_DWORD *)(a2 + 108),
                0);
              v6 = v159;
            }
          }
          *(_DWORD *)(a2 + 116) |= 0x200u;
          TcpAbortTcbDelivery((PKSPIN_LOCK)a2);
          KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)a2);
          TcpResetSend(
            a2,
            v156[0],
            v161[0],
            *(_QWORD *)(v6 + 32),
            *(_QWORD *)(v6 + 24),
            *(_DWORD *)(v6 + 20),
            *(_BYTE *)(v6 + 16) & 1,
            7);
          *v142 = 11;
        }
        else
        {
          if ( (*(_BYTE *)(a2 + 120) & 1) == 0 )
            TcpTryToStartSynOrRstValidation(a2, *a5, a5[1]);
          KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)a2);
          *v142 = 11;
        }
        return 0;
      }
      if ( (v139[0] & 0x10) == 0 || !(unsigned __int8)TcpIsAcknowledgmentAcceptable(a2, v140, a5[1]) )
      {
        TcpTcbReassemblyClearDsack(a2);
        if ( *(_DWORD *)(a2 + 108) != 3 || (v139[0] & 0x10) == 0 )
        {
          KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)a2);
          goto LABEL_375;
        }
LABEL_373:
        KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)a2);
        TcpResetSend(
          a2,
          v156[0],
          v161[0],
          *(_QWORD *)(v6 + 32),
          *(_QWORD *)(v6 + 24),
          *(_DWORD *)(v6 + 20),
          *(_BYTE *)(v6 + 16) & 1,
          8);
LABEL_375:
        *v142 = 8;
        return 0;
      }
      TcpTcbAcceptDatagram(a2, a5[1], *a5, v11, v13);
      if ( (unsigned __int8)TcpBwInInboundEstimation(a2) )
        TcpBwNotifyReceive(a2, v11, v81);
      MicrosecondCount = TcpQueryMicrosecondCount(*a5, 0LL);
      if ( (unsigned __int8)TcpCanBeginTcbRcvWndTuning(a2, MicrosecondCount)
        && (unsigned int)(*(_DWORD *)(a2 + 108) - 4) <= 2 )
      {
        TcpTryToBeginTcbRcvWndTuning(a2, MicrosecondCount);
      }
      v83 = *(_DWORD *)(a2 + 108);
      v84 = SeqGt(v140, *(unsigned int *)(a2 + 124));
      if ( v83 == 3 )
      {
        if ( v84 && (unsigned __int8)SeqLte(v140, *(unsigned int *)(a2 + 132)) )
        {
          TcpDequeueTcbSend((int *)a2, v140, *(_QWORD *)(v153 + 8), &v149, &v148, *a5, a5[1]);
          LOBYTE(v85) = 1;
          if ( (unsigned __int8)TcpTryToIncreaseSendWindow(a2, v146, v13, v85) && *(_QWORD *)(a2 + 288) )
          {
            *(_DWORD *)(a2 + 116) |= 0x4000u;
            TcpTcbDelay(a2, *a5);
          }
          if ( (*(_DWORD *)(a2 + 644) & 0x1000) != 0 )
            TcpTryToIncreaseBacklogTcbSend(a2, *a5);
          if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
            && (!TcpipTraceFiltersExist || (*(_WORD *)(a2 + 642) & 0x200) != 0)
            && (byte_1C020ACB1 & 4) != 0 )
          {
            v136 = *(_DWORD *)(a2 + 128);
            v155[1] = 0LL;
            v155[0] = a2;
            McTemplateK0qqqp(
              (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
              (unsigned int)&TCP_TCB_STATE_CHANGE,
              (unsigned int)v155,
              3,
              4,
              v136,
              a2);
          }
          v86 = *(_DWORD *)(a2 + 644);
          *(_DWORD *)(a2 + 108) = 4;
          if ( (v86 & 0x2000) != 0 )
            *(_DWORD *)(a2 + 644) = v86 & 0xFFFF3FFF;
          if ( (*(_BYTE *)(a2 + 120) & 1) != 0 )
            TcpSynchronizeTcbDelivery(a2, a5, 0LL);
          TcpDereferenceDequeuedSendRequests(v157, v149, v148);
          if ( (*(_DWORD *)(a2 + 116) & 4) == 0 )
          {
            KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)a2);
            *v142 = 19;
            return 0;
          }
          goto LABEL_271;
        }
        goto LABEL_373;
      }
      v87 = (int *)(a2 + 132);
      if ( v84 && (unsigned __int8)SeqLte(v140, (unsigned int)*v87) )
      {
        LODWORD(v155[0]) = *(_DWORD *)(a2 + 124);
        TcpTcbEcnProcessEce(a2, v140, (unsigned __int8)v139[0]);
        TcpDequeueTcbSend((int *)a2, v140, *(_QWORD *)(v153 + 8), &v149, &v148, *a5, a5[1]);
        TcpDereferenceDequeuedSendRequests(v157, v149, v148);
        LOBYTE(v88) = 1;
        TcpTryToIncreaseSendWindow(a2, v146, v13, v88);
        if ( (*(_DWORD *)(a2 + 644) & 0x1000) != 0 )
          TcpTryToIncreaseBacklogTcbSend(a2, *a5);
        if ( (*(_BYTE *)(a2 + 633) & 1) != 0 && *(_QWORD *)(v153 + 16) )
          TcpEnqueueTcbSack((_QWORD *)a2, v140, v153 + 8, *a5);
        if ( !(unsigned __int8)TcpTcbProcessCarefulCumulativeAcknowledgement((PKSPIN_LOCK)a2) )
          return 0;
LABEL_251:
        if ( (unsigned __int8)TcpCanTcbSend(a2) )
        {
          v102 = *(_WORD *)(a2 + 120) & 0x20;
          if ( *(_DWORD *)(a2 + 148) )
          {
            if ( v102 )
              TcpEndProbeTcbSend(a2);
            *(_DWORD *)(a2 + 116) |= 0x4000u;
            TcpTcbDelay(a2, *a5);
          }
          else if ( v102 )
          {
            TcpContinueProbeTcbSend(a2);
          }
          else
          {
            TcpBeginProbeTcbSend(a2, v100, v101);
          }
        }
        goto LABEL_264;
      }
      v89 = SeqGt(v140, (unsigned int)*v87);
      v91 = *(_DWORD *)(a2 + 108);
      if ( v89 )
      {
        if ( v91 == 6 && (*(_WORD *)(a2 + 122) & 0x800) == 0 )
          TcpStartTimerTcbAndTraceInternal(a2, 0, 1000 * *(_DWORD *)(*(_QWORD *)(a2 + 16) + 180LL), a5[1], *a5, 0);
        LOBYTE(v90) = 16;
        TcpTcbHeaderSend((KSPIN_LOCK *)a2, v90, 2u);
        goto LABEL_375;
      }
      if ( v91 == 6 )
      {
        if ( (*(_WORD *)(a2 + 122) & 0x800) == 0 )
          TcpStartTimerTcbAndTraceInternal(a2, 0, 1000 * *(_DWORD *)(*(_QWORD *)(a2 + 16) + 180LL), a5[1], *a5, 0);
      }
      else
      {
        v92 = SeqEq(v140, *(unsigned int *)(a2 + 124));
        v93 = *(_BYTE *)(a2 + 633) & 1;
        if ( v92 )
        {
          if ( v93 && *(_QWORD *)(v153 + 16) )
            v141 = TcpEnqueueTcbSack((_QWORD *)a2, v140, v153 + 8, *a5);
          else
            v141 = 0;
          if ( !v11 && v146 && v146 == *(_DWORD *)(a2 + 148) && SeqLt(*(_DWORD *)(a2 + 124), *v87) )
          {
            v12 = (*(_BYTE *)(a2 + 160))++ == 0xFF;
            v94 = *(_BYTE *)(a2 + 160);
            v95 = (unsigned __int8)v139[0];
            if ( v12 )
              v94 = 4;
            v96 = v140;
            *(_WORD *)(a2 + 120) |= 0x40u;
            ++*(_DWORD *)(a2 + 944);
            *(_BYTE *)(a2 + 160) = v94;
            TcpTcbEcnProcessEce(a2, v96, v95);
            TcpTcbProcessDuplicateAcknowledgement((PKSPIN_LOCK)a2);
            return 0;
          }
          v97 = *(_WORD *)(a2 + 120);
          if ( (*(_DWORD *)(a2 + 116) & 0x2000000) == 0 )
          {
            *(_BYTE *)(a2 + 160) = 0;
            v97 &= ~0x40u;
            *(_WORD *)(a2 + 120) = v97;
          }
          if ( (v97 & 0x300) != 0 )
            TcpTerminateSpuriousRtoDetection(a2, HIBYTE(v97) & 3);
          TcpTcbEcnProcessEce(a2, v140, (unsigned __int8)v139[0]);
          v98 = TcpTryToIncreaseSendWindow(a2, v146, v13, 0LL);
          v99 = *(_DWORD *)(a2 + 644);
          v141 = v98;
          if ( (v99 & 0x1000) != 0 )
          {
            if ( !v98 )
              goto LABEL_264;
            TcpTryToIncreaseBacklogTcbSend(a2, *a5);
            v98 = v141;
          }
          if ( v98 )
            goto LABEL_251;
        }
        else
        {
          if ( v93 && *(_QWORD *)(v153 + 16) )
            TcpEnqueueTcbSack((_QWORD *)a2, v140, v153 + 8, *a5);
          if ( (*(_DWORD *)(a2 + 116) & 0x2000000) == 0 )
          {
            *(_BYTE *)(a2 + 160) = 0;
            *(_WORD *)(a2 + 120) &= ~0x40u;
          }
        }
      }
LABEL_264:
      if ( (*(_BYTE *)(a2 + 120) & 4) != 0 && (unsigned __int8)SeqEq(v140, (unsigned int)*v87) )
      {
        if ( (*(_DWORD *)(a2 + 644) & 0x40) == 0 )
        {
          v103 = *(_QWORD *)(a2 + 720);
          v104 = *(_QWORD *)(a2 + 24);
          *(_DWORD *)(a2 + 144) = *v87;
          if ( !(unsigned __int8)NlppIsReachabilityInformationCurrent(v104, v103) )
          {
            *(_DWORD *)(a2 + 116) |= 0x20000u;
            TcpTcbDelay(a2, *a5);
          }
        }
        if ( !(unsigned __int8)TcpFinAcknowledged((PKSPIN_LOCK)a2) )
        {
          KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)a2);
          *v142 = 20;
          return 0;
        }
      }
LABEL_271:
      if ( (v139[0] & 0x20) != 0 )
      {
        v105 = *(_BYTE *)(a2 + 633);
        if ( (v105 & 0x20) == 0 )
        {
          v106 = *(_WORD *)(a2 + 120);
          if ( (v106 & 1) == 0 && (unsigned int)(*(_DWORD *)(a2 + 108) - 4) <= 2 )
          {
            v107 = *(_DWORD *)(v153 + 32)
                 - ((v105 >> 6) & 1)
                 + (unsigned __int16)__ROR2__(*(_WORD *)(v156[0] + 18LL), 8);
            if ( (v106 & 0x80u) == 0 )
            {
              LODWORD(v155[0]) = *(_DWORD *)(a2 + 360) + TcpExpectedReceiveNext(a2);
              if ( !(unsigned __int8)SeqLte(v107, LODWORD(v155[0])) )
              {
                if ( !TcpSelectUrgentTcbDelivery(a2) && !TcpAllocateUrgentTcbDelivery(a2) )
                {
                  KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)a2);
                  *v142 = 24;
                  return 0;
                }
                v109 = LODWORD(v155[0]);
                *(_DWORD *)(a2 + 368) = v107;
                *(_WORD *)(a2 + 120) |= 0x80u;
                v110 = (unsigned int)v109;
                if ( *(char *)(a2 + 633) >= 0 )
                  v110 = v107 - 1;
                *(_DWORD *)(a2 + 364) = v110;
                if ( (unsigned __int8)SeqEq(v109, v110) )
                {
                  *(_DWORD *)(a2 + 116) |= 0x4000000u;
                  TcpSwitchTcbInput(a2);
                }
                TcpSignalUrgentTcbDelivery((PKSPIN_LOCK)a2);
                if ( (*(_DWORD *)(a2 + 116) & 4) == 0 )
                {
                  KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)a2);
                  *v142 = 25;
                  return 0;
                }
              }
            }
            else if ( (unsigned __int8)SeqGt(v107, *(unsigned int *)(a2 + 368)) )
            {
              if ( *(char *)(a2 + 633) >= 0 )
              {
                if ( (*(_DWORD *)(a2 + 116) & 0x4000000) == 0 )
                {
                  *(_DWORD *)(a2 + 368) = v107;
                  *(_DWORD *)(a2 + 364) = v107 - 1;
                }
              }
              else
              {
                *(_DWORD *)(a2 + 368) = v107;
              }
            }
          }
        }
      }
      if ( !v11 )
      {
        if ( (unsigned __int8)TcpTcbReassemblyDsackPending(a2) )
        {
          LOBYTE(v108) = 16;
          TcpTcbHeaderSend((KSPIN_LOCK *)a2, v108, 2u);
          return 0;
        }
        goto LABEL_30;
      }
      if ( (*(_BYTE *)(a2 + 120) & 0x10) != 0 )
      {
        if ( (int)TcpTcbReassemblyCheckConflicts(a2, *(_QWORD *)(v6 + 8), v13, (unsigned __int8)v139[0]) < 0 )
        {
          TcpTcbReassemblyClearDsack(a2);
          LOBYTE(v111) = 16;
          TcpTcbHeaderSend((KSPIN_LOCK *)a2, v111, 2u);
          *v142 = 21;
          return 0;
        }
        v147 = *(_DWORD *)(*(_QWORD *)(a2 + 736) + 24LL);
      }
      v41 = *(_DWORD *)(a2 + 360) + TcpExpectedReceiveNext(a2);
      goto LABEL_299;
    }
    if ( !(unsigned __int8)SeqEq(v13, *(unsigned int *)(a2 + 360)) )
    {
      if ( (v139[0] & 4) != 0 )
      {
        if ( (unsigned __int8)SeqEq(v13 - 1, *(unsigned int *)(a2 + 360)) )
        {
          v13 = *(_DWORD *)(a2 + 360);
          goto LABEL_148;
        }
        if ( (v139[0] & 4) != 0 )
        {
          KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)a2);
          *v142 = 18;
          return 0;
        }
      }
      LOBYTE(v59) = 16;
      TcpTcbHeaderSend((KSPIN_LOCK *)a2, v59, 2u);
      *v142 = 18;
      return 0;
    }
LABEL_148:
    if ( v11 )
    {
      v60 = *(_DWORD *)(a2 + 644);
      if ( (v60 & 0x2000) != 0 && *(_BYTE *)(v153 + 50) )
        *(_DWORD *)(a2 + 644) = v60 | 0x4000;
      v11 = 0;
      v139[0] &= 0xFCu;
      if ( (v139[0] & 4) == 0 )
      {
        *(_DWORD *)(a2 + 116) |= 0x2000u;
        TcpTcbDelay(a2, *a5);
      }
    }
    goto LABEL_154;
  }
  memset(v150, 0, sizeof(v150));
  v151 = 0LL;
  v152 = 0LL;
  if ( (v7 & 0x10) != 0 )
  {
    if ( !(unsigned __int8)SeqInRange(
                             v16,
                             (unsigned int)(*(_DWORD *)(a2 + 124) + 1),
                             (unsigned int)(*(_DWORD *)(a2 + 132) + 1)) )
    {
      KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)a2);
      if ( (v139[0] & 4) == 0 )
        TcpResetSend(
          a2,
          v156[0],
          v161[0],
          *(_QWORD *)(v6 + 32),
          *(_QWORD *)(v6 + 24),
          *(_DWORD *)(v6 + 20),
          *(_BYTE *)(v6 + 16) & 1,
          5);
      goto LABEL_375;
    }
    v7 = v139[0];
    v15 = v142;
    v14 = v156[0];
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
        v157 = 0LL;
        v158 = 0LL;
        if ( (byte_1C020ACB5 & 0x20) != 0 )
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
          v158 = 0LL;
          v157 = a2;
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
            (unsigned int)&v157,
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
        TcpTcbChangeFastopenState(a2, 18LL, a3);
        ++*(_DWORD *)(((unsigned __int64)*a5 << 7) + *(_QWORD *)(*(_QWORD *)(a2 + 16) + 128LL) + 88);
      }
      v17 = *(_DWORD *)(a2 + 644);
      if ( (v17 & 0x2000) != 0 )
        *(_DWORD *)(a2 + 644) = v17 & 0xFFFF1FFF;
      TcpStartTimerTcbAndTraceInternal(a2, 0, 500, a5[1], *a5, 0);
    }
    *v142 = 10;
LABEL_30:
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)a2);
    return 0;
  }
  if ( (v7 & 2) == 0 )
  {
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)a2);
    *v142 = 9;
    return 0;
  }
  TcpValidateSynOptions(v14, v150);
  v29 = v152;
  v30 = v139[0] & 0x10;
  if ( (v139[0] & 0x10) != 0 && v152 && *(_BYTE *)(v152 + 1) == 2 )
  {
    v31 = *(_WORD *)(a2 + 122) & 0x1F;
    if ( v31 && v31 != 19 )
      TcpTcbChangeFastopenState(a2, 22LL, v28);
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)a2);
    TcpResetSend(
      a2,
      v156[0],
      v161[0],
      *(_QWORD *)(v6 + 32),
      *(_QWORD *)(v6 + 24),
      *(_DWORD *)(v6 + 20),
      *(_BYTE *)(v6 + 16) & 1,
      6);
    *v142 = 29;
    return 0;
  }
  ++v13;
  v32 = v140;
  v33 = *(_BYTE *)(a2 + 122) & 0x1F;
  *(_DWORD *)(a2 + 360) = v13;
  *(_DWORD *)(a2 + 372) = v13;
  if ( v33 != 5 || !v30 )
    goto LABEL_47;
  if ( !(unsigned __int8)SeqEq(v32, (unsigned int)(*(_DWORD *)(a2 + 124) + 1)) )
  {
    v29 = v152;
LABEL_47:
    if ( (*(_BYTE *)(a2 + 122) & 0x1F) == 4 && !v29 )
      TcpTcbChangeFastopenState(a2, 20LL, v28);
    goto LABEL_50;
  }
  if ( !v152 )
  {
    TcpTcbChangeFastopenState(a2, 15LL, v28);
    ++*(_DWORD *)(((unsigned __int64)*a5 << 7) + *(_QWORD *)(*(_QWORD *)(a2 + 16) + 128LL) + 88);
    TcpSetFastopenPathInfoTcb(a2, 0LL, 0LL);
  }
  TcpUpdateTcbSend(a2, *(unsigned int *)(a2 + 124));
LABEL_50:
  TcpApplySynOptionsToTcb(a2, v150, 1, v139[0], 0LL, 0, *a5);
  v34 = v139[0];
  if ( (v139[0] & 0x10) == 0 )
  {
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
      && (!TcpipTraceFiltersExist || (*(_WORD *)(a2 + 642) & 0x200) != 0)
      && (byte_1C020ACB1 & 4) != 0 )
    {
      v135 = *(_DWORD *)(a2 + 128);
      v156[1] = 0LL;
      v156[0] = a2;
      McTemplateK0qqqp(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&TCP_TCB_STATE_CHANGE,
        (unsigned int)v156,
        2,
        3,
        v135,
        a2);
      v34 = v139[0];
    }
    v42 = *(_DWORD *)(a2 + 644);
    v43 = v34 & 0xC0;
    *(_DWORD *)(a2 + 108) = 3;
    if ( (v42 & 0x2000) != 0 && v43 == -64 )
      v10 = 0x2000;
    v44 = v10 | v42 & 0xFFFFDFFF;
    *(_DWORD *)(a2 + 644) = v44;
    if ( (v44 & 0x2000) != 0 )
      *(_DWORD *)(a2 + 644) = v44 & 0xFFFF3FFF | 0x4000;
    TcpUpdateTcbSend(a2, *(unsigned int *)(a2 + 124));
    TcpTcbSend((KSPIN_LOCK *)a2, 2u, *a5, a5[1]);
    *v142 = 12;
    return 0;
  }
  v35 = *(_DWORD *)(a2 + 644);
  if ( (v35 & 0x2000) == 0 || (v36 = 0x2000, (v139[0] & 0xC0) != 0x40) )
    v36 = 0;
  v37 = v36 | v35 & 0xFFFFDFFF;
  *(_DWORD *)(a2 + 644) = v37;
  if ( (v37 & 0x2000) != 0 )
    *(_DWORD *)(a2 + 644) = v37 & 0xFFFF3FFF;
  if ( (*(_BYTE *)(a2 + 122) & 0x1F) == 5 && (unsigned __int8)SeqGt(v32, (unsigned int)(*(_DWORD *)(a2 + 124) + 1)) )
  {
    TcpTcbChangeFastopenState(a2, 7LL, v38);
    ++*(_DWORD *)(((unsigned __int64)*a5 << 7) + *(_QWORD *)(*(_QWORD *)(a2 + 16) + 128LL) + 80);
  }
  TcpDequeueTcbSend((int *)a2, v32, v151, &v149, &v148, *a5, a5[1]);
  LOBYTE(v39) = 1;
  TcpTryToIncreaseSendWindow(a2, v146, v13, v39);
  if ( (*(_DWORD *)(a2 + 644) & 0x1000) != 0 )
    TcpTryToIncreaseBacklogTcbSend(a2, *a5);
  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
    && (!TcpipTraceFiltersExist || (*(_WORD *)(a2 + 642) & 0x200) != 0)
    && (byte_1C020ACB1 & 4) != 0 )
  {
    v134 = *(_DWORD *)(a2 + 128);
    v161[1] = 0LL;
    v161[0] = a2;
    McTemplateK0qqqp(
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
      (unsigned int)&TCP_TCB_STATE_CHANGE,
      (unsigned int)v161,
      2,
      4,
      v134,
      a2);
  }
  *(_DWORD *)(a2 + 108) = 4;
  TcpTcbAcceptDatagram(a2, a5[1], *a5, v11, v13);
  if ( *(_QWORD *)(a2 + 296) )
  {
    *(_WORD *)(a2 + 642) |= 0x1000u;
    v40 = 0x4000;
  }
  else
  {
    v40 = 0x2000;
  }
  *(_DWORD *)(a2 + 116) |= v40;
  TcpTcbDelay(a2, *a5);
  TcpSynchronizeTcbDelivery(a2, a5, 0LL);
  TcpDereferenceDequeuedSendRequests(v157, v149, v148);
  if ( (*(_DWORD *)(a2 + 116) & 4) == 0 )
    goto LABEL_30;
  if ( !--v11 )
    goto LABEL_30;
  v139[0] &= ~2u;
  v41 = *(_DWORD *)(a2 + 360) + TcpExpectedReceiveNext(a2);
LABEL_299:
  v112 = *(_DWORD *)(a2 + 108);
  if ( v112 < 4 )
  {
LABEL_329:
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)a2);
    *v142 = 22;
    return 0;
  }
  v113 = v139[0];
  while ( 1 )
  {
    if ( v112 > 6 )
      goto LABEL_329;
    v114 = v153;
    TcpTcbEcnProcessCeAndCwr(a2, v113, *(unsigned __int8 *)(v153 + 50), v11);
    if ( (*(_BYTE *)(a2 + 632) & 7) == 3 )
    {
      if ( (v115 = *(_DWORD *)(a2 + 644), (v115 & 0x10000) == 0) && *(_BYTE *)(v114 + 50)
        || (*(_DWORD *)(a2 + 644) & 0x10000) != 0 && !*(_BYTE *)(v114 + 50) )
      {
        v143 = 1;
        *(_DWORD *)(a2 + 644) = v115 ^ (v115 ^ ~v115) & 0x10000;
      }
    }
    if ( SeqLt(v13, v41) )
    {
      if ( (unsigned __int8)SeqLte(v13 + v11, v41) )
      {
        v128 = v11 - (v139[0] & 1);
        if ( v128 )
          TcpTcbReassemblySetDsack(a2, v13, v128);
        LOBYTE(v116) = 16;
        TcpTcbHeaderSend((KSPIN_LOCK *)a2, v116, 2u);
        *v142 = 16;
        return 0;
      }
      TcpTcbReassemblySetDsack(a2, v13, v41 - v13);
      v11 += v13 - v41;
      NetioAdvanceNetBuffer(*(_QWORD *)(*(_QWORD *)(v159 + 8) + 8LL), v41 - v13);
      v13 = v41;
    }
    if ( !(unsigned __int8)SeqEq(v13, v41) )
    {
      TcpTcbReassemblyInsertSegment(a2, *(_QWORD *)(v159 + 8), v13, v139[0]);
      LOBYTE(v132) = 16;
      TcpTcbHeaderSend((KSPIN_LOCK *)a2, v132, 2u);
      return 0;
    }
    if ( (*(_DWORD *)(a2 + 644) & 0x40) == 0 && (unsigned __int8)SeqGt(v13 + v11, *(unsigned int *)(a2 + 372)) )
    {
      v117 = *(_QWORD *)(a2 + 720);
      v118 = *(_QWORD *)(a2 + 24);
      *(_DWORD *)(a2 + 372) = *(_DWORD *)(a2 + 360) + *(_DWORD *)(a2 + 376);
      if ( !(unsigned __int8)NlppIsReachabilityInformationCurrent(v118, v117) )
      {
        *(_DWORD *)(a2 + 116) |= 0x20000u;
        TcpTcbDelay(a2, *a5);
      }
      TcpTcbIncrementReceiverDetectionRound(a2);
    }
    v145 = *(_QWORD **)(v159 + 8);
    v144 = v145;
    *(_QWORD *)(v159 + 8) = 0LL;
    if ( *(char *)(a2 + 120) >= 0 )
      break;
    v119 = TcpCanonicalizeUrgentTcbDatagram(
             a2,
             (unsigned int)&v144,
             (unsigned int)&v145,
             v11 - (v139[0] & 1),
             v13,
             (__int64)v139);
    v123 = v119;
    if ( (v139[0] & 1) != 0 )
    {
      TcpTcbReassemblyClearDsack(a2);
      if ( v144 )
      {
        *v145 = 0LL;
        TcpNetBufferListChainDelay(v144, v145, *a5);
      }
      goto LABEL_337;
    }
    if ( !v119 )
    {
      if ( v144 )
      {
        *v145 = 0LL;
        TcpNetBufferListChainDelay(v144, v145, *a5);
      }
      goto LABEL_355;
    }
    if ( (*(_DWORD *)(a2 + 116) & 0x4000000) != 0 )
    {
      v124 = (KSPIN_LOCK *)TcpSelectUrgentTcbDelivery(a2);
      v125 = 1;
    }
    else
    {
      v124 = (KSPIN_LOCK *)(a2 + 392);
      v125 = 0;
    }
    v138 = a5[1];
    v137 = *a5;
    if ( (*(_DWORD *)(a2 + 644) & 0x800) != 0 )
      TcpInspectReceive((PKSPIN_LOCK)a2, v123, v137, v138);
    else
      TcpDeliverReceive((KSPIN_LOCK *)a2, v124, v144, v145, v123, v137, v138);
    v126 = *(_DWORD *)(a2 + 116);
    if ( (v126 & 4) == 0 || ((v126 >> 26) & 1) == v125 )
      goto LABEL_355;
    v127 = TcpExpectedReceiveNext(a2);
    v113 = 0;
    v41 = *(_DWORD *)(a2 + 360) + v127;
    v139[0] = 0;
    v13 = v41;
    v11 = 0;
    v112 = *(_DWORD *)(a2 + 108);
    if ( v112 < 4 )
      goto LABEL_329;
  }
  if ( v144 )
    v130 = *(_DWORD *)(v144[1] + 24LL);
  else
    v130 = 0;
  LODWORD(v123) = TcpTcbReassemblyRetrieveSegments(a2, (__int64)&v144, &v145, v13, v13 + v11, v139) + v130;
  if ( (_DWORD)v123 )
  {
    if ( (*(_DWORD *)(a2 + 644) & 0x800) == 0 )
    {
      if ( (v139[0] & 1) != 0 )
        *(_WORD *)(a2 + 120) |= 8u;
      TcpDeliverReceive((KSPIN_LOCK *)a2, (KSPIN_LOCK *)(a2 + 392), v144, v145, (unsigned int)v123, *a5, a5[1]);
      goto LABEL_355;
    }
    TcpInspectReceive((PKSPIN_LOCK)a2, (unsigned int)v123, *a5, a5[1]);
    if ( (v139[0] & 1) != 0 )
    {
      *(_WORD *)(a2 + 120) |= 8u;
      if ( (*(_DWORD *)(a2 + 116) & 0x400) == 0 )
LABEL_346:
        TcpInspectFin((PKSPIN_LOCK)a2);
LABEL_355:
      if ( (v139[0] & 1) != 0 && (*(_BYTE *)(a2 + 120) & 0x10) != 0 )
      {
        TcpTcbReassemblyEmptyList(a2);
        if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
          && (!TcpipTraceFiltersExist || (*(_WORD *)(a2 + 642) & 0x200) != 0)
          && (byte_1C020ACB2 & 0x40) != 0 )
        {
          v133 = *(_DWORD *)(a2 + 124);
          v161[3] = 0LL;
          v161[2] = a2;
          McTemplateK0pqqzq(
            (PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context,
            &TCP_FLUSH_REASSEMBLY,
            v133,
            0,
            (__int64)L"FIN received",
            0);
        }
      }
    }
  }
  else
  {
    if ( v144 )
    {
      *v145 = 0LL;
      TcpNetBufferListChainDelay(v144, v145, *a5);
    }
    if ( (v139[0] & 1) != 0 )
    {
      *(_WORD *)(a2 + 120) |= 8u;
      if ( (*(_DWORD *)(a2 + 644) & 0x800) != 0 )
        goto LABEL_346;
      TcpAllowFin((PKSPIN_LOCK)a2);
      goto LABEL_355;
    }
  }
  if ( (*(_DWORD *)(a2 + 116) & 4) == 0 || TcpTotalInOrderTcbInput(a2, v120, v121, v122) )
  {
LABEL_337:
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)a2);
    return 1;
  }
  if ( (!v147 || !(_DWORD)v123) && !(unsigned __int8)TcpTcbReassemblyDsackPending(a2) && !v143 )
  {
    TcpDelayOrScheduleAck(a2, *a5, a5[1], *(unsigned __int16 *)(v153 + 52));
    goto LABEL_337;
  }
  LOBYTE(v131) = 16;
  TcpTcbHeaderSend((KSPIN_LOCK *)a2, v131, 2u);
  return 1;
}
