/*
 * XREFs of TcpTcbCarefulDatagram @ 0x1C0026150
 * Callers:
 *     TcpTcbReceive @ 0x1C0029630 (TcpTcbReceive.c)
 * Callees:
 *     TcpEndProbeTcbSend @ 0x1C00021E0 (TcpEndProbeTcbSend.c)
 *     NetioAdvanceNetBuffer @ 0x1C00025B4 (NetioAdvanceNetBuffer.c)
 *     TcpSynchronizeTcbDelivery @ 0x1C000A708 (TcpSynchronizeTcbDelivery.c)
 *     TcpApplySynOptionsToTcb @ 0x1C001FD5C (TcpApplySynOptionsToTcb.c)
 *     TcpTcbSend @ 0x1C0022A90 (TcpTcbSend.c)
 *     SeqLt @ 0x1C0025A60 (SeqLt.c)
 *     SeqGt @ 0x1C0027150 (SeqGt.c)
 *     TcpExpectedReceiveNext @ 0x1C0027160 (TcpExpectedReceiveNext.c)
 *     SeqEq @ 0x1C0027198 (SeqEq.c)
 *     TcpDeliverReceive @ 0x1C002C320 (TcpDeliverReceive.c)
 *     TcpDequeueTcbSend @ 0x1C002CF30 (TcpDequeueTcbSend.c)
 *     TcpBwNotifyReceive @ 0x1C0030D40 (TcpBwNotifyReceive.c)
 *     TcpDelayOrScheduleAck @ 0x1C00315FC (TcpDelayOrScheduleAck.c)
 *     TcpTcbDelay @ 0x1C0031D00 (TcpTcbDelay.c)
 *     TcpEnqueueTcbSack @ 0x1C0031D98 (TcpEnqueueTcbSack.c)
 *     TcpInspectFin @ 0x1C0033E74 (TcpInspectFin.c)
 *     TcpAllowFin @ 0x1C00340C4 (TcpAllowFin.c)
 *     TcpTcbHeaderSend @ 0x1C00380E0 (TcpTcbHeaderSend.c)
 *     TcpTcbReassemblyInsertSegment @ 0x1C0038A3C (TcpTcbReassemblyInsertSegment.c)
 *     TcpTcbReassemblyRetrieveSegments @ 0x1C00393FC (TcpTcbReassemblyRetrieveSegments.c)
 *     TcpTcbReassemblySetDsack @ 0x1C0039C2C (TcpTcbReassemblySetDsack.c)
 *     TcpAbortTcbDelivery @ 0x1C003B134 (TcpAbortTcbDelivery.c)
 *     TcpFinAcknowledged @ 0x1C003FE14 (TcpFinAcknowledged.c)
 *     TcpStartTimerTcbAndTraceInternal @ 0x1C005E624 (TcpStartTimerTcbAndTraceInternal.c)
 *     TcpIsAcknowledgmentAcceptable @ 0x1C005EC38 (TcpIsAcknowledgmentAcceptable.c)
 *     TcpUpdateTcbSend @ 0x1C005ECBC (TcpUpdateTcbSend.c)
 *     TcpCanTcbSend @ 0x1C005EF84 (TcpCanTcbSend.c)
 *     TcpTcbProcessCarefulCumulativeAcknowledgement @ 0x1C005F0B4 (TcpTcbProcessCarefulCumulativeAcknowledgement.c)
 *     TcpTcbProcessDuplicateAcknowledgement @ 0x1C005F758 (TcpTcbProcessDuplicateAcknowledgement.c)
 *     TcpTcbAcceptDatagram @ 0x1C008D320 (TcpTcbAcceptDatagram.c)
 *     TcpTryToIncreaseSendWindow @ 0x1C008EFC8 (TcpTryToIncreaseSendWindow.c)
 *     TcpCanBeginTcbRcvWndTuning @ 0x1C0090034 (TcpCanBeginTcbRcvWndTuning.c)
 *     TcpQueryMicrosecondCount @ 0x1C0091E04 (TcpQueryMicrosecondCount.c)
 *     TcpValidateEstabOptions @ 0x1C00932C0 (TcpValidateEstabOptions.c)
 *     TcpTcbReassemblyCheckConflicts @ 0x1C0093CA8 (TcpTcbReassemblyCheckConflicts.c)
 *     TcpTryToBeginTcbRcvWndTuning @ 0x1C0093D18 (TcpTryToBeginTcbRcvWndTuning.c)
 *     TcpDereferenceDequeuedSendRequests @ 0x1C0093E44 (TcpDereferenceDequeuedSendRequests.c)
 *     TcpTcbEcnProcessEce @ 0x1C0093E78 (TcpTcbEcnProcessEce.c)
 *     TcpBwInInboundEstimation @ 0x1C00940C4 (TcpBwInInboundEstimation.c)
 *     TcpTcbEcnProcessCeAndCwr @ 0x1C009436C (TcpTcbEcnProcessCeAndCwr.c)
 *     TcpTcbReassemblyDsackPending @ 0x1C009443C (TcpTcbReassemblyDsackPending.c)
 *     SeqLte @ 0x1C0094460 (SeqLte.c)
 *     TcpTotalInOrderTcbInput @ 0x1C0096520 (TcpTotalInOrderTcbInput.c)
 *     TcpInspectReceive @ 0x1C00965A4 (TcpInspectReceive.c)
 *     NlppIsReachabilityInformationCurrent @ 0x1C00981D8 (NlppIsReachabilityInformationCurrent.c)
 *     TcpNetBufferListChainDelay @ 0x1C00982A8 (TcpNetBufferListChainDelay.c)
 *     TcpTryToIncreaseBacklogTcbSend @ 0x1C0098550 (TcpTryToIncreaseBacklogTcbSend.c)
 *     TcpTcbIncrementReceiverDetectionRound @ 0x1C0099088 (TcpTcbIncrementReceiverDetectionRound.c)
 *     TcpValidateSynOptions @ 0x1C0099310 (TcpValidateSynOptions.c)
 *     SeqInRange @ 0x1C0099968 (SeqInRange.c)
 *     TcpBeginProbeTcbSend @ 0x1C009A8CC (TcpBeginProbeTcbSend.c)
 *     TcpTerminateSpuriousRtoDetection @ 0x1C009AD9C (TcpTerminateSpuriousRtoDetection.c)
 *     SOCKADDR_SIZE @ 0x1C009B200 (SOCKADDR_SIZE.c)
 *     TcpResetSend @ 0x1C00C77F4 (TcpResetSend.c)
 *     TcpTryToStartSynOrRstValidation @ 0x1C00D8028 (TcpTryToStartSynOrRstValidation.c)
 *     TcpTcbReassemblyEmptyList @ 0x1C00DEDDC (TcpTcbReassemblyEmptyList.c)
 *     __security_check_cookie @ 0x1C00E2880 (__security_check_cookie.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C0133CC8 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     InetFormatSockAddrAtDispatchLevel @ 0x1C0133D50 (InetFormatSockAddrAtDispatchLevel.c)
 *     McTemplateK0pqbr1qbr3qq @ 0x1C0133DB4 (McTemplateK0pqbr1qbr3qq.c)
 *     McTemplateK0pqqzq @ 0x1C01346BC (McTemplateK0pqqzq.c)
 *     TcpContinueProbeTcbSend @ 0x1C0134AD4 (TcpContinueProbeTcbSend.c)
 *     TcpTcbChangeFastopenState @ 0x1C0135D74 (TcpTcbChangeFastopenState.c)
 *     McTemplateK0qqqp @ 0x1C0137354 (McTemplateK0qqqp.c)
 *     McTemplateK0qqqqqq @ 0x1C01373EC (McTemplateK0qqqqqq.c)
 *     TcpSetFastopenPathInfoTcb @ 0x1C013B974 (TcpSetFastopenPathInfoTcb.c)
 *     TcpAllocateUrgentTcbDelivery @ 0x1C013EFE8 (TcpAllocateUrgentTcbDelivery.c)
 *     TcpSelectUrgentTcbDelivery @ 0x1C01403B8 (TcpSelectUrgentTcbDelivery.c)
 *     TcpSignalUrgentTcbDelivery @ 0x1C0140414 (TcpSignalUrgentTcbDelivery.c)
 *     TcpTcbReassemblyClearDsack @ 0x1C01491E0 (TcpTcbReassemblyClearDsack.c)
 *     TcpCanonicalizeUrgentTcbDatagram @ 0x1C01495CC (TcpCanonicalizeUrgentTcbDatagram.c)
 *     TcpSwitchTcbInput @ 0x1C014A284 (TcpSwitchTcbInput.c)
 */

char __fastcall TcpTcbCarefulDatagram(__int64 a1, __int64 a2, __int64 a3, __int64 a4, int *a5, _DWORD *a6)
{
  _DWORD *v7; // r8
  bool v9; // zf
  unsigned __int8 v10; // bl
  unsigned int v11; // ecx
  unsigned int v12; // r12d
  unsigned int v13; // r13d
  unsigned int v14; // esi
  __int64 v15; // rax
  unsigned int v16; // ebx
  unsigned int v17; // ebx
  __int64 v18; // rbx
  __int64 v19; // r8
  __int64 v20; // r9
  unsigned int MicrosecondCount; // ebx
  int v22; // ebx
  char v23; // al
  int *v24; // rbx
  char v25; // al
  int v26; // ecx
  char v27; // al
  char v28; // cl
  unsigned __int16 v29; // cx
  char v30; // dl
  __int64 v31; // r9
  __int64 v32; // rdx
  __int64 v33; // rbx
  unsigned int v34; // r12d
  int v35; // eax
  unsigned __int8 v36; // cl
  int v37; // ebx
  __int64 v38; // rbx
  __int16 v40; // ax
  bool v41; // al
  __int64 v42; // r9
  int v43; // eax
  unsigned __int8 v44; // cl
  ULONG v45; // eax
  __int64 v46; // r8
  __int64 v47; // rdx
  __int64 v48; // rcx
  __int64 v49; // rdx
  __int64 v50; // rcx
  __int64 v51; // r8
  __int64 v52; // r9
  __int64 v53; // rdx
  char v54; // cl
  char v55; // al
  int v56; // ebx
  unsigned __int8 v57; // cl
  int v58; // eax
  int v59; // ecx
  unsigned int v60; // eax
  __int64 v61; // r9
  int v62; // ecx
  unsigned __int8 v63; // al
  int v64; // eax
  ADDRESS_FAMILY v65; // r15
  __int64 v66; // r10
  ADDRESS_FAMILY v67; // di
  int v68; // ecx
  bool v69; // bl
  __int64 v70; // rsi
  int v71; // edi
  __int64 v72; // rbx
  UCHAR v73; // al
  __int16 v74; // ax
  __int64 v75; // r9
  __int64 v76; // r8
  __int64 v77; // r9
  int v78; // eax
  int v79; // eax
  char v80; // cl
  unsigned int v81; // eax
  __int64 v82; // rdx
  char v83; // al
  unsigned __int8 v84; // dl
  unsigned int v85; // ecx
  unsigned int v86; // ecx
  __int64 v87; // r8
  __int64 v88; // rax
  int v89; // eax
  ADDRESS_FAMILY v90; // r15
  __int64 v91; // r10
  ADDRESS_FAMILY v92; // di
  int v93; // ecx
  bool v94; // bl
  __int64 v95; // rsi
  int v96; // edi
  __int64 v97; // rbx
  UCHAR v98; // al
  ADDRESS_FAMILY v99; // r15
  __int64 v100; // r10
  ADDRESS_FAMILY v101; // di
  int v102; // ecx
  bool v103; // bl
  __int64 v104; // rsi
  int v105; // edi
  __int64 v106; // rbx
  UCHAR v107; // al
  unsigned __int8 v108; // dl
  __int16 v109; // r8
  unsigned int v110; // ebx
  unsigned int v111; // r12d
  __int64 v112; // rdx
  int v113; // ecx
  unsigned int v114; // eax
  int v115; // esi
  unsigned int v116; // eax
  int v117; // eax
  unsigned int v118; // r13d
  int v119; // [rsp+28h] [rbp-D8h]
  int v120; // [rsp+28h] [rbp-D8h]
  int v121; // [rsp+28h] [rbp-D8h]
  int v122; // [rsp+28h] [rbp-D8h]
  int v123; // [rsp+30h] [rbp-D0h]
  unsigned __int8 v124; // [rsp+50h] [rbp-B0h] BYREF
  char v125; // [rsp+51h] [rbp-AFh]
  _DWORD *v126; // [rsp+58h] [rbp-A8h]
  char v127; // [rsp+60h] [rbp-A0h]
  ULONG v128; // [rsp+64h] [rbp-9Ch]
  _QWORD *v129; // [rsp+68h] [rbp-98h] BYREF
  _QWORD *v130; // [rsp+70h] [rbp-90h] BYREF
  unsigned int v131; // [rsp+78h] [rbp-88h]
  int v132; // [rsp+7Ch] [rbp-84h]
  __int64 v133; // [rsp+80h] [rbp-80h] BYREF
  __int64 v134; // [rsp+88h] [rbp-78h]
  _QWORD v135[3]; // [rsp+90h] [rbp-70h] BYREF
  __int64 v136; // [rsp+B0h] [rbp-50h]
  _QWORD v137[2]; // [rsp+B8h] [rbp-48h] BYREF
  _QWORD v138[2]; // [rsp+C8h] [rbp-38h] BYREF
  _QWORD v139[2]; // [rsp+D8h] [rbp-28h] BYREF
  _QWORD v140[2]; // [rsp+E8h] [rbp-18h] BYREF
  _QWORD v141[2]; // [rsp+F8h] [rbp-8h] BYREF
  _QWORD v142[4]; // [rsp+108h] [rbp+8h] BYREF

  v7 = a6;
  v139[0] = a1;
  v140[0] = a4;
  v9 = *(_DWORD *)(a2 + 108) == 2;
  v10 = *(_BYTE *)(a3 + 48);
  v11 = *(_DWORD *)(a3 + 40);
  v12 = *(_DWORD *)(a3 + 36);
  v13 = *(_DWORD *)(a3 + 44);
  v14 = *(_DWORD *)(a3 + 32);
  v137[0] = *(_QWORD *)a3;
  v15 = *(_QWORD *)(a3 + 24);
  v138[0] = v15;
  v126 = a6;
  v127 = 0;
  v132 = 0;
  v124 = v10;
  v131 = v11;
  if ( !v9 )
  {
    if ( !*(_BYTE *)(a3 + 49) )
    {
      TcpValidateEstabOptions(v15, a3 + 8);
      v10 = v124;
    }
    if ( (*(_BYTE *)(a2 + 681) & 4) != 0 && (v10 & 4) == 0 )
    {
      v82 = *(_QWORD *)(a3 + 8);
      if ( v82 )
      {
        if ( (unsigned int)(a5[1] - *(_DWORD *)(a2 + 620)) <= 0x7B98A000 )
        {
          if ( SeqLt(_byteswap_ulong(*(_DWORD *)(v82 + 2)) - *(_DWORD *)(a3 + 56), *(_DWORD *)(a2 + 616)) )
          {
            TcpTcbHeaderSend((PKSPIN_LOCK)a2);
            *v126 = 13;
            return 0;
          }
          v10 = v124;
        }
      }
    }
    if ( (v10 & 0x12) == 0 || *(_DWORD *)(a2 + 108) != 3 )
    {
LABEL_7:
      if ( *(_DWORD *)(a2 + 424) )
      {
        v16 = *(_DWORD *)(a2 + 408) + TcpExpectedReceiveNext(a2);
        if ( !SeqLt(v14, v16) )
          goto LABEL_9;
        if ( (unsigned __int8)SeqLte(v14 + v13, v16) )
        {
          v44 = v124;
          v45 = v13 - (v124 & 1);
          v13 = 0;
          v128 = v45;
          if ( (v124 & 0x30) != 0 )
          {
            if ( (unsigned __int8)SeqGt(v12, *(unsigned int *)(a2 + 124))
              && (unsigned __int8)SeqLte(v12, *(unsigned int *)(a2 + 132)) )
            {
              if ( v128 )
                TcpTcbReassemblySetDsack(a2, v14, v128);
              v124 &= 0x30u;
LABEL_142:
              v14 = v16;
LABEL_9:
              v17 = *(_DWORD *)(a2 + 424) + *(_DWORD *)(a2 + 408);
              if ( (unsigned __int8)SeqGt(v14 + v13, v17) )
              {
                if ( !(unsigned __int8)SeqGt(v14, v17) )
                {
                  v84 = v124;
                  if ( (v124 & 1) != 0 )
                  {
                    --v13;
                    v84 = v124 & 0xFE;
                    v124 &= ~1u;
                  }
                  v85 = v14 - v17;
                  v18 = v137[0];
                  v86 = v13 + v85;
                  v13 -= v86;
                  v87 = *(_QWORD *)(v137[0] + 8LL);
                  if ( v86 > *(_DWORD *)(*(_QWORD *)(v87 + 8) + 24LL) )
                  {
                    v124 = v84 & 0xFD;
                    v87 = *(_QWORD *)(v137[0] + 8LL);
                    v86 = *(_DWORD *)(*(_QWORD *)(v87 + 8) + 24LL);
                  }
                  v88 = *(_QWORD *)(v87 + 8);
                  *(_DWORD *)(v88 + 24) -= v86;
                  *(_DWORD *)(v88 + 88) += v86;
LABEL_11:
                  if ( (*(_BYTE *)(a2 + 681) & 4) != 0
                    && *(_QWORD *)(a3 + 8)
                    && (unsigned __int8)SeqLte(v14, *(unsigned int *)(a2 + 632)) )
                  {
                    *(_DWORD *)(a2 + 616) = _byteswap_ulong(*(_DWORD *)(*(_QWORD *)(a3 + 8) + 2LL));
                    *(_DWORD *)(a2 + 620) = a5[1];
                  }
                  if ( (v124 & 4) != 0 )
                  {
                    if ( (unsigned __int8)SeqEq(v14, *(unsigned int *)(a2 + 408)) )
                    {
                      if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
                        && (!TcpipTraceFiltersExist || (*(_WORD *)(a2 + 690) & 0x200) != 0)
                        && (byte_1C0206F35 & 0x20) != 0 )
                      {
                        v90 = 23;
                        v91 = *(_QWORD *)(a2 + 16);
                        v92 = 23;
                        v93 = *(_DWORD *)(a2 + 116) & 0x10;
                        if ( !v93 )
                        {
                          v92 = *(_WORD *)(v91 + 24);
                          v90 = v92;
                        }
                        v94 = v93 != 0;
                        v95 = InetFormatSockAddrAtDispatchLevel(
                                *(unsigned __int16 *)(v91 + 24),
                                v93 != 0,
                                1,
                                *(_QWORD *)(*(_QWORD *)(a2 + 24) + 16LL),
                                *(_DWORD *)(*(_QWORD *)(a2 + 24) + 8LL),
                                *(_WORD *)(a2 + 114));
                        v137[0] = a2;
                        v137[1] = 0LL;
                        v96 = SOCKADDR_SIZE(v92);
                        v97 = InetFormatLocalSockAddrAtDispatchLevel(
                                *(_QWORD *)(a2 + 16),
                                v94,
                                **(_QWORD **)(a2 + 24),
                                *(unsigned __int16 *)(a2 + 112));
                        v98 = SOCKADDR_SIZE(v90);
                        McTemplateK0pqbr1qbr3qq(
                          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                          (unsigned int)&TCP_CONNECTION_TERMINATED_RCVD_RST,
                          (unsigned int)v137,
                          a2,
                          v98,
                          v97,
                          v96,
                          v95,
                          0,
                          0);
                      }
                      *(_DWORD *)(a2 + 116) |= 0x200u;
                      TcpAbortTcbDelivery((PKSPIN_LOCK)a2);
                    }
                    else if ( (*(_BYTE *)(a2 + 120) & 1) == 0 && (*(_DWORD *)(a2 + 692) & 0x200) == 0 )
                    {
                      TcpTryToStartSynOrRstValidation(a2, (unsigned int)*a5, (unsigned int)a5[1]);
                    }
                    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)a2);
                    *v126 = 10;
                    return 0;
                  }
                  if ( (v124 & 2) != 0 )
                  {
                    if ( (unsigned __int8)SeqEq(v14, *(unsigned int *)(a2 + 408)) )
                    {
                      if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
                        && (!TcpipTraceFiltersExist || (*(_WORD *)(a2 + 690) & 0x200) != 0)
                        && (byte_1C0206F35 & 0x20) != 0 )
                      {
                        v99 = 23;
                        v100 = *(_QWORD *)(a2 + 16);
                        v101 = 23;
                        v102 = *(_DWORD *)(a2 + 116) & 0x10;
                        if ( !v102 )
                        {
                          v101 = *(_WORD *)(v100 + 24);
                          v99 = v101;
                        }
                        v103 = v102 != 0;
                        v104 = InetFormatSockAddrAtDispatchLevel(
                                 *(unsigned __int16 *)(v100 + 24),
                                 v102 != 0,
                                 1,
                                 *(_QWORD *)(*(_QWORD *)(a2 + 24) + 16LL),
                                 *(_DWORD *)(*(_QWORD *)(a2 + 24) + 8LL),
                                 *(_WORD *)(a2 + 114));
                        v141[0] = a2;
                        v141[1] = 0LL;
                        v105 = SOCKADDR_SIZE(v101);
                        v106 = InetFormatLocalSockAddrAtDispatchLevel(
                                 *(_QWORD *)(a2 + 16),
                                 v103,
                                 **(_QWORD **)(a2 + 24),
                                 *(unsigned __int16 *)(a2 + 112));
                        v107 = SOCKADDR_SIZE(v99);
                        McTemplateK0pqbr1qbr3qq(
                          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                          (unsigned int)&TCP_CONNECTION_TERMINATED_RCVD_SYN,
                          (unsigned int)v141,
                          a2,
                          v107,
                          v106,
                          v105,
                          v104,
                          *(_DWORD *)(a2 + 108),
                          0);
                        v18 = v137[0];
                      }
                      *(_DWORD *)(a2 + 116) |= 0x200u;
                      TcpAbortTcbDelivery((PKSPIN_LOCK)a2);
                      KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)a2);
                      TcpResetSend(
                        v138[0],
                        v139[0],
                        *(_QWORD *)(v18 + 32),
                        *(_QWORD *)(v18 + 24),
                        *(_DWORD *)(v18 + 20),
                        *(_BYTE *)(v18 + 16) & 1);
                    }
                    else
                    {
                      if ( (*(_BYTE *)(a2 + 120) & 1) == 0 )
                        TcpTryToStartSynOrRstValidation(a2, (unsigned int)*a5, (unsigned int)a5[1]);
                      KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)a2);
                    }
                    *v126 = 11;
                    return 0;
                  }
                  if ( (v124 & 0x10) != 0
                    && (unsigned __int8)TcpIsAcknowledgmentAcceptable(a2, v12, (unsigned int)a5[1]) )
                  {
                    TcpTcbAcceptDatagram(a2, a5[1], *a5, v13, v14);
                    if ( (unsigned __int8)TcpBwInInboundEstimation(a2) )
                      TcpBwNotifyReceive(a2, v13);
                    MicrosecondCount = TcpQueryMicrosecondCount((unsigned int)*a5, 0LL, v19, v20);
                    if ( (unsigned __int8)TcpCanBeginTcbRcvWndTuning(a2, MicrosecondCount)
                      && (unsigned int)(*(_DWORD *)(a2 + 108) - 4) <= 2 )
                    {
                      TcpTryToBeginTcbRcvWndTuning(a2, MicrosecondCount);
                    }
                    v22 = *(_DWORD *)(a2 + 108);
                    v23 = SeqGt(v12, *(unsigned int *)(a2 + 124));
                    if ( v22 == 3 )
                    {
                      if ( v23 && (unsigned __int8)SeqLte(v12, *(unsigned int *)(a2 + 132)) )
                      {
                        TcpDequeueTcbSend((void *)a2, (__int64)&v133, *a5, a5[1]);
                        LOBYTE(v42) = 1;
                        if ( (unsigned __int8)TcpTryToIncreaseSendWindow(a2, v131, v14, v42) && *(_QWORD *)(a2 + 336) )
                        {
                          *(_DWORD *)(a2 + 116) |= 0x4000u;
                          TcpTcbDelay(a2, (unsigned int)*a5);
                        }
                        if ( (*(_DWORD *)(a2 + 692) & 0x1000) != 0 )
                          TcpTryToIncreaseBacklogTcbSend(a2, (unsigned int)*a5);
                        if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
                          && (!TcpipTraceFiltersExist || (*(_WORD *)(a2 + 690) & 0x200) != 0)
                          && (byte_1C0206F31 & 4) != 0 )
                        {
                          v142[1] = 0LL;
                          v121 = *(_DWORD *)(a2 + 128);
                          v142[0] = a2;
                          McTemplateK0qqqp(
                            (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                            (unsigned int)&TCP_TCB_STATE_CHANGE,
                            (unsigned int)v142,
                            3,
                            4,
                            v121,
                            a2);
                        }
                        v43 = *(_DWORD *)(a2 + 692);
                        *(_DWORD *)(a2 + 108) = 4;
                        if ( (v43 & 0x2000) != 0 )
                          *(_DWORD *)(a2 + 692) = v43 & 0xFFFF3FFF;
                        if ( (*(_BYTE *)(a2 + 120) & 1) != 0 )
                          TcpSynchronizeTcbDelivery(a2, (unsigned int *)a5);
                        TcpDereferenceDequeuedSendRequests(v140[0], v134, v133);
                        if ( (*(_DWORD *)(a2 + 116) & 4) == 0 )
                        {
                          KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)a2);
                          *v126 = 19;
                          return 0;
                        }
                        goto LABEL_44;
                      }
                      KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)a2);
                      TcpResetSend(
                        v138[0],
                        v139[0],
                        *(_QWORD *)(v137[0] + 32LL),
                        *(_QWORD *)(v137[0] + 24LL),
                        *(_DWORD *)(v137[0] + 20LL),
                        *(_BYTE *)(v137[0] + 16LL) & 1);
                    }
                    else
                    {
                      v24 = (int *)(a2 + 132);
                      if ( v23 && (unsigned __int8)SeqLte(v12, (unsigned int)*v24) )
                      {
                        v128 = *(_DWORD *)(a2 + 124);
                        TcpTcbEcnProcessEce(a2, v12, v124);
                        TcpDequeueTcbSend((void *)a2, (__int64)&v133, *a5, a5[1]);
                        TcpDereferenceDequeuedSendRequests(v140[0], v134, v133);
                        LOBYTE(v31) = 1;
                        TcpTryToIncreaseSendWindow(a2, v131, v14, v31);
                        if ( (*(_DWORD *)(a2 + 692) & 0x1000) != 0 )
                          TcpTryToIncreaseBacklogTcbSend(a2, (unsigned int)*a5);
                        if ( (*(_BYTE *)(a2 + 681) & 1) != 0 && *(_QWORD *)(a3 + 16) )
                          TcpEnqueueTcbSack((void *)a2);
                        if ( !(unsigned __int8)TcpTcbProcessCarefulCumulativeAcknowledgement((PKSPIN_LOCK)a2) )
                          return 0;
LABEL_42:
                        if ( (unsigned __int8)TcpCanTcbSend(a2) )
                        {
                          v40 = *(_WORD *)(a2 + 120) & 0x20;
                          if ( *(_DWORD *)(a2 + 148) )
                          {
                            if ( v40 )
                              TcpEndProbeTcbSend(a2);
                            *(_DWORD *)(a2 + 116) |= 0x4000u;
                            TcpTcbDelay(a2, (unsigned int)*a5);
                          }
                          else if ( v40 )
                          {
                            TcpContinueProbeTcbSend(a2);
                          }
                          else
                          {
                            TcpBeginProbeTcbSend(a2, v32);
                          }
                        }
                        goto LABEL_43;
                      }
                      v25 = SeqGt(v12, (unsigned int)*v24);
                      v26 = *(_DWORD *)(a2 + 108);
                      if ( !v25 )
                      {
                        if ( v26 == 6 )
                        {
                          if ( (*(_WORD *)(a2 + 122) & 0x800) == 0 )
                            TcpStartTimerTcbAndTraceInternal(
                              a2,
                              0,
                              1000 * *(_DWORD *)(*(_QWORD *)(a2 + 16) + 180LL),
                              a5[1],
                              *a5,
                              0);
                        }
                        else
                        {
                          v27 = SeqEq(v12, *(unsigned int *)(a2 + 124));
                          v28 = *(_BYTE *)(a2 + 681) & 1;
                          if ( v27 )
                          {
                            if ( v28 && *(_QWORD *)(a3 + 16) )
                              v125 = TcpEnqueueTcbSack((void *)a2);
                            else
                              v125 = 0;
                            if ( !v13 && v131 && v131 == *(_DWORD *)(a2 + 148) && SeqLt(*(_DWORD *)(a2 + 124), *v24) )
                            {
                              v9 = (*(_BYTE *)(a2 + 160))++ == 0xFF;
                              if ( v9 )
                                *(_BYTE *)(a2 + 160) = 4;
                              v46 = v124;
                              *(_WORD *)(a2 + 120) |= 0x40u;
                              ++*(_DWORD *)(a2 + 984);
                              TcpTcbEcnProcessEce(a2, v12, v46);
                              TcpTcbProcessDuplicateAcknowledgement((PKSPIN_LOCK)a2);
                              return 0;
                            }
                            v29 = *(_WORD *)(a2 + 120);
                            if ( (*(_DWORD *)(a2 + 116) & 0x2000000) == 0 )
                            {
                              *(_BYTE *)(a2 + 160) = 0;
                              v29 &= ~0x40u;
                              *(_WORD *)(a2 + 120) = v29;
                            }
                            if ( (v29 & 0x300) != 0 )
                              TcpTerminateSpuriousRtoDetection(a2, HIBYTE(v29) & 3);
                            TcpTcbEcnProcessEce(a2, v12, v124);
                            v30 = TcpTryToIncreaseSendWindow(a2, v131, v14, 0LL);
                            v125 = v30;
                            if ( (*(_DWORD *)(a2 + 692) & 0x1000) != 0 )
                            {
                              if ( !v30 )
                                goto LABEL_43;
                              TcpTryToIncreaseBacklogTcbSend(a2, (unsigned int)*a5);
                              v30 = v125;
                            }
                            if ( v30 )
                              goto LABEL_42;
                          }
                          else
                          {
                            if ( v28 && *(_QWORD *)(a3 + 16) )
                              TcpEnqueueTcbSack((void *)a2);
                            if ( (*(_DWORD *)(a2 + 116) & 0x2000000) == 0 )
                            {
                              *(_BYTE *)(a2 + 160) = 0;
                              *(_WORD *)(a2 + 120) &= ~0x40u;
                            }
                          }
                        }
LABEL_43:
                        if ( (*(_BYTE *)(a2 + 120) & 4) != 0 && (unsigned __int8)SeqEq(v12, (unsigned int)*v24) )
                        {
                          if ( (*(_DWORD *)(a2 + 692) & 0x40) == 0 )
                          {
                            v49 = *(_QWORD *)(a2 + 760);
                            v50 = *(_QWORD *)(a2 + 24);
                            *(_DWORD *)(a2 + 144) = *v24;
                            if ( !(unsigned __int8)NlppIsReachabilityInformationCurrent(v50, v49) )
                            {
                              *(_DWORD *)(a2 + 116) |= 0x20000u;
                              TcpTcbDelay(a2, (unsigned int)*a5);
                            }
                          }
                          if ( !(unsigned __int8)TcpFinAcknowledged((PKSPIN_LOCK)a2) )
                          {
                            KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)a2);
                            *v126 = 20;
                            return 0;
                          }
                        }
LABEL_44:
                        if ( (v124 & 0x20) != 0 )
                        {
                          v108 = *(_BYTE *)(a2 + 681);
                          v109 = *(_WORD *)(a2 + 120);
                          if ( (((v109 & 1) == 0) & (unsigned __int8)~(v108 >> 5)) != 0
                            && (unsigned int)(*(_DWORD *)(a2 + 108) - 4) <= 2 )
                          {
                            v110 = *(_DWORD *)(a3 + 32)
                                 - ((v108 >> 6) & 1)
                                 + (unsigned __int16)__ROR2__(*(_WORD *)(v138[0] + 18LL), 8);
                            if ( (v109 & 0x80u) == 0 )
                            {
                              v111 = TcpExpectedReceiveNext(a2) + *(_DWORD *)(a2 + 408);
                              if ( !(unsigned __int8)SeqLte(v110, v111) )
                              {
                                if ( !TcpSelectUrgentTcbDelivery(a2) && !TcpAllocateUrgentTcbDelivery(a2) )
                                {
                                  KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)a2);
                                  *v126 = 24;
                                  return 0;
                                }
                                *(_DWORD *)(a2 + 416) = v110;
                                *(_WORD *)(a2 + 120) |= 0x80u;
                                v112 = v111;
                                if ( *(char *)(a2 + 681) >= 0 )
                                  v112 = v110 - 1;
                                *(_DWORD *)(a2 + 412) = v112;
                                if ( (unsigned __int8)SeqEq(v111, v112) )
                                {
                                  *(_DWORD *)(a2 + 116) |= 0x4000000u;
                                  TcpSwitchTcbInput(a2);
                                }
                                TcpSignalUrgentTcbDelivery((PKSPIN_LOCK)a2);
                                if ( (*(_DWORD *)(a2 + 116) & 4) == 0 )
                                {
                                  KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)a2);
                                  *v126 = 25;
                                  return 0;
                                }
                              }
                            }
                            else if ( (unsigned __int8)SeqGt(v110, *(unsigned int *)(a2 + 416)) )
                            {
                              if ( *(char *)(a2 + 681) >= 0 )
                              {
                                if ( (*(_DWORD *)(a2 + 116) & 0x4000000) == 0 )
                                {
                                  *(_DWORD *)(a2 + 416) = v110;
                                  *(_DWORD *)(a2 + 412) = v110 - 1;
                                }
                              }
                              else
                              {
                                *(_DWORD *)(a2 + 416) = v110;
                              }
                            }
                          }
                        }
                        if ( v13 )
                        {
                          v33 = v137[0];
                          if ( (*(_BYTE *)(a2 + 120) & 0x10) != 0 )
                          {
                            if ( (int)TcpTcbReassemblyCheckConflicts(a2, *(_QWORD *)(v137[0] + 8LL), v14, v124) < 0 )
                            {
                              TcpTcbReassemblyClearDsack(a2);
                              TcpTcbHeaderSend((PKSPIN_LOCK)a2);
                              *v126 = 21;
                              return 0;
                            }
                            v132 = *(_DWORD *)(*(_QWORD *)(a2 + 776) + 24LL);
                          }
                          v34 = *(_DWORD *)(a2 + 408) + TcpExpectedReceiveNext(a2);
                          goto LABEL_50;
                        }
                        if ( (unsigned __int8)TcpTcbReassemblyDsackPending(a2) )
                        {
                          TcpTcbHeaderSend((PKSPIN_LOCK)a2);
                          return 0;
                        }
LABEL_73:
                        KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)a2);
                        return 0;
                      }
                      if ( v26 == 6 && (*(_WORD *)(a2 + 122) & 0x800) == 0 )
                        TcpStartTimerTcbAndTraceInternal(
                          a2,
                          0,
                          1000 * *(_DWORD *)(*(_QWORD *)(a2 + 16) + 180LL),
                          a5[1],
                          *a5,
                          0);
                      TcpTcbHeaderSend((PKSPIN_LOCK)a2);
                    }
                  }
                  else
                  {
                    TcpTcbReassemblyClearDsack(a2);
                    if ( *(_DWORD *)(a2 + 108) == 3 && (v124 & 0x10) != 0 )
                    {
                      KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)a2);
                      TcpResetSend(
                        v138[0],
                        v139[0],
                        *(_QWORD *)(v18 + 32),
                        *(_QWORD *)(v18 + 24),
                        *(_DWORD *)(v18 + 20),
                        *(_BYTE *)(v18 + 16) & 1);
                    }
                    else
                    {
                      KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)a2);
                    }
                  }
LABEL_382:
                  *v126 = 8;
                  return 0;
                }
                if ( !(unsigned __int8)SeqEq(v14, v17 + 1) || v13 )
                {
                  if ( (v124 & 4) != 0 )
                    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)a2);
                  else
                    TcpTcbHeaderSend((PKSPIN_LOCK)a2);
                  *v126 = 16;
                  return 0;
                }
              }
LABEL_10:
              v18 = v137[0];
              goto LABEL_11;
            }
            v44 = v124;
            v45 = v128;
          }
          if ( (v44 & 4) != 0 )
          {
            KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)a2);
          }
          else
          {
            if ( v45 )
              TcpTcbReassemblySetDsack(a2, v14, v45);
            TcpTcbHeaderSend((PKSPIN_LOCK)a2);
          }
          *v126 = 17;
          return 0;
        }
        v128 = v16 - v14;
        TcpTcbReassemblySetDsack(a2, v14, v16 - v14);
        v63 = v124;
        if ( (v124 & 2) != 0 )
        {
          --v13;
          v63 = v124 & 0xFD;
          v124 &= ~2u;
        }
        v13 += v14 - v16;
        if ( v13 )
          NetioAdvanceNetBuffer(*(struct _NET_BUFFER **)(*(_QWORD *)(v137[0] + 8LL) + 8LL), v128);
        else
          v124 = v63 & 0xFE;
        goto LABEL_142;
      }
      if ( !(unsigned __int8)SeqEq(v14, *(unsigned int *)(a2 + 408)) )
      {
        if ( (v124 & 4) == 0 )
          goto LABEL_295;
        if ( (unsigned __int8)SeqEq(v14 - 1, *(unsigned int *)(a2 + 408)) )
        {
          v14 = *(_DWORD *)(a2 + 408);
          goto LABEL_287;
        }
        if ( (v124 & 4) != 0 )
          KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)a2);
        else
LABEL_295:
          TcpTcbHeaderSend((PKSPIN_LOCK)a2);
        *v126 = 18;
        return 0;
      }
LABEL_287:
      if ( v13 )
      {
        v89 = *(_DWORD *)(a2 + 692);
        if ( (v89 & 0x2000) != 0 && *(_BYTE *)(a3 + 50) )
          *(_DWORD *)(a2 + 692) = v89 | 0x4000;
        v13 = 0;
        v124 &= 0xFCu;
        if ( (v124 & 4) == 0 )
        {
          *(_DWORD *)(a2 + 116) |= 0x2000u;
          TcpTcbDelay(a2, (unsigned int)*a5);
        }
      }
      goto LABEL_10;
    }
    v41 = SeqLt(v14, *(_DWORD *)(a2 + 408) - 1);
    if ( (v10 & 0x17) == 2 )
    {
      if ( v41 || (unsigned __int8)SeqGt(v14, (unsigned int)(*(_DWORD *)(a2 + 408) + *(_DWORD *)(a2 + 424))) )
      {
        TcpUpdateTcbSend(a2, *(unsigned int *)(a2 + 124));
        TcpTcbSend((KSPIN_LOCK *)a2, 2u, *a5, a5[1]);
        *v126 = 15;
        return 0;
      }
      if ( !(unsigned __int8)SeqEq(v14, (unsigned int)(*(_DWORD *)(a2 + 408) - 1)) )
        goto LABEL_7;
    }
    else if ( !v41 && !(unsigned __int8)SeqGt(v14, (unsigned int)(*(_DWORD *)(a2 + 408) + *(_DWORD *)(a2 + 424))) )
    {
      if ( (v124 & 0x12) == 0x12 )
      {
        v83 = SeqLte(v12, *(unsigned int *)(a2 + 124));
        if ( v83 || (unsigned __int8)SeqGt(v12, *(unsigned int *)(a2 + 132)) || (*(_DWORD *)(a2 + 116) & 1) == 0 )
        {
          KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)a2);
          _InterlockedIncrement((volatile signed __int32 *)&xmmword_1C0206D50);
          if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C0206F31 & 0x20) != 0 )
            McTemplateK0qqqqqq(
              (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
              (unsigned int)&TCP_LAND_ATTACK_SEGMENT_DROP,
              (unsigned int)&MICROSOFT_TCPIP_PROVIDER,
              0,
              0,
              0,
              0,
              xmmword_1C0206D50,
              0);
          *v126 = 14;
          return 0;
        }
      }
      goto LABEL_7;
    }
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)a2);
    _InterlockedIncrement((volatile signed __int32 *)&xmmword_1C0206D50);
    *v126 = 14;
    return 0;
  }
  if ( (v10 & 0x10) != 0 )
  {
    if ( !(unsigned __int8)SeqInRange(
                             v12,
                             (unsigned int)(*(_DWORD *)(a2 + 124) + 1),
                             (unsigned int)(*(_DWORD *)(a2 + 132) + 1)) )
    {
      KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)a2);
      if ( (v124 & 4) == 0 )
        TcpResetSend(
          v138[0],
          v139[0],
          *(_QWORD *)(v137[0] + 32LL),
          *(_QWORD *)(v137[0] + 24LL),
          *(_DWORD *)(v137[0] + 20LL),
          *(_BYTE *)(v137[0] + 16LL) & 1);
      goto LABEL_382;
    }
    v10 = v124;
    v15 = v138[0];
    v7 = v126;
  }
  if ( (v10 & 4) != 0 )
  {
    if ( (v10 & 0x10) != 0 )
    {
      if ( (*(_BYTE *)(a2 + 683) & 4) != 0 || *(_BYTE *)(a2 + 640) == *(_BYTE *)(a2 + 677) )
      {
        if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
          && (!TcpipTraceFiltersExist || (*(_WORD *)(a2 + 690) & 0x200) != 0)
          && (byte_1C0206F35 & 0x20) != 0 )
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
          v140[0] = a2;
          v140[1] = 0LL;
          v71 = SOCKADDR_SIZE(v67);
          v72 = InetFormatLocalSockAddrAtDispatchLevel(
                  *(_QWORD *)(a2 + 16),
                  v69,
                  **(_QWORD **)(a2 + 24),
                  *(unsigned __int16 *)(a2 + 112));
          v73 = SOCKADDR_SIZE(v65);
          McTemplateK0pqbr1qbr3qq(
            (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
            (unsigned int)&TCP_CONNECT_TCB_FAILED_RCVD_RST,
            (unsigned int)v140,
            a2,
            v73,
            v72,
            v71,
            v70,
            0,
            0);
        }
        *(_DWORD *)(a2 + 116) |= 0x200u;
        TcpAbortTcbDelivery((PKSPIN_LOCK)a2);
      }
      else
      {
        if ( (unsigned __int16)((*(_WORD *)(a2 + 122) & 0x1F) - 4) <= 1u )
        {
          TcpTcbChangeFastopenState(a2, 18LL, v7, a4);
          ++*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 16) + 128LL) + ((unsigned __int64)(unsigned int)*a5 << 7) + 88);
        }
        v64 = *(_DWORD *)(a2 + 692);
        if ( (v64 & 0x2000) != 0 )
          *(_DWORD *)(a2 + 692) = v64 & 0xFFFF1FFF;
        TcpStartTimerTcbAndTraceInternal(a2, 0, 500, a5[1], *a5, 0);
      }
      *v126 = 10;
    }
    else
    {
      *v7 = 8;
    }
    goto LABEL_73;
  }
  if ( (v10 & 2) == 0 )
  {
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)a2);
    *v126 = 9;
    return 0;
  }
  TcpValidateSynOptions(v15, v135);
  v53 = v136;
  v54 = v124 & 0x10;
  if ( (v124 & 0x10) != 0 && v136 && *(_BYTE *)(v136 + 1) == 2 )
  {
    v74 = *(_WORD *)(a2 + 122) & 0x1F;
    if ( v74 && v74 != 19 )
      TcpTcbChangeFastopenState(a2, 22LL, v51, v52);
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)a2);
    TcpResetSend(
      v138[0],
      v139[0],
      *(_QWORD *)(v137[0] + 32LL),
      *(_QWORD *)(v137[0] + 24LL),
      *(_DWORD *)(v137[0] + 20LL),
      *(_BYTE *)(v137[0] + 16LL) & 1);
    *v126 = 29;
    return 0;
  }
  ++v14;
  v55 = *(_BYTE *)(a2 + 122) & 0x1F;
  *(_DWORD *)(a2 + 408) = v14;
  *(_DWORD *)(a2 + 420) = v14;
  if ( v55 == 5 && v54 )
  {
    if ( (unsigned __int8)SeqEq(v12, (unsigned int)(*(_DWORD *)(a2 + 124) + 1)) )
    {
      if ( !v136 )
      {
        TcpTcbChangeFastopenState(a2, 15LL, v51, v52);
        ++*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 16) + 128LL) + ((unsigned __int64)(unsigned int)*a5 << 7) + 88);
        TcpSetFastopenPathInfoTcb(a2, 0LL, 0LL, v75);
      }
      TcpUpdateTcbSend(a2, *(unsigned int *)(a2 + 124));
      goto LABEL_163;
    }
    v53 = v136;
  }
  if ( (*(_BYTE *)(a2 + 122) & 0x1F) == 4 && !v53 )
    TcpTcbChangeFastopenState(a2, 20LL, v51, v52);
LABEL_163:
  v56 = 0;
  TcpApplySynOptionsToTcb(a2, v135, 1, v124, 0LL, 0, *a5);
  v57 = v124;
  if ( (v124 & 0x10) == 0 )
  {
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
      && (!TcpipTraceFiltersExist || (*(_WORD *)(a2 + 690) & 0x200) != 0)
      && (byte_1C0206F31 & 4) != 0 )
    {
      v138[1] = 0LL;
      v120 = *(_DWORD *)(a2 + 128);
      v138[0] = a2;
      McTemplateK0qqqp(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&TCP_TCB_STATE_CHANGE,
        (unsigned int)v138,
        2,
        3,
        v120,
        a2);
      v57 = v124;
    }
    v79 = *(_DWORD *)(a2 + 692);
    v80 = v57 & 0xC0;
    *(_DWORD *)(a2 + 108) = 3;
    if ( (v79 & 0x2000) != 0 && v80 == -64 )
      v56 = 0x2000;
    v81 = v56 | v79 & 0xFFFFDFFF;
    *(_DWORD *)(a2 + 692) = v81;
    if ( (v81 & 0x2000) != 0 )
      *(_DWORD *)(a2 + 692) = v81 & 0xFFFF3FFF | 0x4000;
    TcpUpdateTcbSend(a2, *(unsigned int *)(a2 + 124));
    TcpTcbSend((KSPIN_LOCK *)a2, 2u, *a5, a5[1]);
    *v126 = 12;
    return 0;
  }
  v58 = *(_DWORD *)(a2 + 692);
  if ( (v58 & 0x2000) != 0 && (v124 & 0xC0) == 0x40 )
    v59 = 0x2000;
  else
    v59 = 0;
  v60 = v59 | v58 & 0xFFFFDFFF;
  *(_DWORD *)(a2 + 692) = v60;
  if ( (v60 & 0x2000) != 0 )
    *(_DWORD *)(a2 + 692) = v60 & 0xFFFF3FFF;
  if ( (*(_BYTE *)(a2 + 122) & 0x1F) == 5 && (unsigned __int8)SeqGt(v12, (unsigned int)(*(_DWORD *)(a2 + 124) + 1)) )
  {
    TcpTcbChangeFastopenState(a2, 7LL, v76, v77);
    ++*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 16) + 128LL) + ((unsigned __int64)(unsigned int)*a5 << 7) + 80);
  }
  TcpDequeueTcbSend((void *)a2, (__int64)&v133, *a5, a5[1]);
  LOBYTE(v61) = 1;
  TcpTryToIncreaseSendWindow(a2, v131, v14, v61);
  if ( (*(_DWORD *)(a2 + 692) & 0x1000) != 0 )
    TcpTryToIncreaseBacklogTcbSend(a2, (unsigned int)*a5);
  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
    && (!TcpipTraceFiltersExist || (*(_WORD *)(a2 + 690) & 0x200) != 0)
    && (byte_1C0206F31 & 4) != 0 )
  {
    v139[1] = 0LL;
    v119 = *(_DWORD *)(a2 + 128);
    v139[0] = a2;
    McTemplateK0qqqp(
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
      (unsigned int)&TCP_TCB_STATE_CHANGE,
      (unsigned int)v139,
      2,
      4,
      v119,
      a2);
  }
  *(_DWORD *)(a2 + 108) = 4;
  TcpTcbAcceptDatagram(a2, a5[1], *a5, v13, v14);
  if ( *(_QWORD *)(a2 + 344) )
  {
    *(_WORD *)(a2 + 690) |= 0x1000u;
    v62 = 0x4000;
  }
  else
  {
    v62 = 0x2000;
  }
  *(_DWORD *)(a2 + 116) |= v62;
  TcpTcbDelay(a2, (unsigned int)*a5);
  TcpSynchronizeTcbDelivery(a2, (unsigned int *)a5);
  TcpDereferenceDequeuedSendRequests(v140[0], v134, v133);
  if ( (*(_DWORD *)(a2 + 116) & 4) == 0 )
    goto LABEL_73;
  if ( !--v13 )
    goto LABEL_73;
  v124 &= ~2u;
  v78 = TcpExpectedReceiveNext(a2);
  v33 = v137[0];
  v34 = *(_DWORD *)(a2 + 408) + v78;
LABEL_50:
  v35 = *(_DWORD *)(a2 + 108);
  if ( v35 >= 4 )
  {
    v36 = v124;
    while ( v35 <= 6 )
    {
      TcpTcbEcnProcessCeAndCwr(a2, v36, *(unsigned __int8 *)(a3 + 50), v13);
      if ( (*(_BYTE *)(a2 + 680) & 7) == 3 )
      {
        if ( (v113 = *(_DWORD *)(a2 + 692), (v113 & 0x10000) == 0) && *(_BYTE *)(a3 + 50)
          || (*(_DWORD *)(a2 + 692) & 0x10000) != 0 && !*(_BYTE *)(a3 + 50) )
        {
          v127 = 1;
          *(_DWORD *)(a2 + 692) = v113 ^ (v113 ^ ~v113) & 0x10000;
        }
      }
      if ( SeqLt(v14, v34) )
      {
        if ( (unsigned __int8)SeqLte(v14 + v13, v34) )
        {
          v118 = v13 - (v124 & 1);
          if ( v118 )
            TcpTcbReassemblySetDsack(a2, v14, v118);
          TcpTcbHeaderSend((PKSPIN_LOCK)a2);
          *v126 = 16;
          return 0;
        }
        TcpTcbReassemblySetDsack(a2, v14, v34 - v14);
        v13 += v14 - v34;
        NetioAdvanceNetBuffer(*(struct _NET_BUFFER **)(*(_QWORD *)(v137[0] + 8LL) + 8LL), v34 - v14);
        v33 = v137[0];
        v14 = v34;
      }
      if ( !(unsigned __int8)SeqEq(v14, v34) )
      {
        TcpTcbReassemblyInsertSegment(a2, *(_QWORD *)(v33 + 8), v14, v124);
        TcpTcbHeaderSend((PKSPIN_LOCK)a2);
        return 0;
      }
      if ( (*(_DWORD *)(a2 + 692) & 0x40) == 0 && (unsigned __int8)SeqGt(v14 + v13, *(unsigned int *)(a2 + 420)) )
      {
        v47 = *(_QWORD *)(a2 + 760);
        v48 = *(_QWORD *)(a2 + 24);
        *(_DWORD *)(a2 + 420) = *(_DWORD *)(a2 + 408) + *(_DWORD *)(a2 + 424);
        if ( !(unsigned __int8)NlppIsReachabilityInformationCurrent(v48, v47) )
        {
          *(_DWORD *)(a2 + 116) |= 0x20000u;
          TcpTcbDelay(a2, (unsigned int)*a5);
        }
        TcpTcbIncrementReceiverDetectionRound(a2);
      }
      v130 = *(_QWORD **)(v33 + 8);
      v129 = v130;
      *(_QWORD *)(v33 + 8) = 0LL;
      if ( *(char *)(a2 + 120) >= 0 )
      {
        if ( v129 )
          v37 = *(_DWORD *)(v129[1] + 24LL);
        else
          v37 = 0;
        LODWORD(v38) = TcpTcbReassemblyRetrieveSegments(
                         a2,
                         (unsigned int)&v129,
                         (unsigned int)&v130,
                         v14,
                         v14 + v13,
                         (__int64)&v124)
                     + v37;
        if ( (_DWORD)v38 )
        {
          if ( (*(_DWORD *)(a2 + 692) & 0x800) == 0 )
          {
            if ( (v124 & 1) != 0 )
              *(_WORD *)(a2 + 120) |= 8u;
            TcpDeliverReceive((PKSPIN_LOCK)a2, (unsigned int)v38, *a5, a5[1]);
            goto LABEL_66;
          }
          TcpInspectReceive((PKSPIN_LOCK)a2, (unsigned int)v38, *a5, a5[1]);
          if ( (v124 & 1) != 0 )
          {
            *(_WORD *)(a2 + 120) |= 8u;
            if ( (*(_DWORD *)(a2 + 116) & 0x400) == 0 )
LABEL_145:
              TcpInspectFin((PKSPIN_LOCK)a2);
          }
        }
        else
        {
          if ( v129 )
          {
            *v130 = 0LL;
            TcpNetBufferListChainDelay(v129, v130, (unsigned int)*a5);
          }
          if ( (v124 & 1) == 0 )
            goto LABEL_66;
          *(_WORD *)(a2 + 120) |= 8u;
          if ( (*(_DWORD *)(a2 + 692) & 0x800) != 0 )
            goto LABEL_145;
          TcpAllowFin((PKSPIN_LOCK)a2);
        }
LABEL_66:
        if ( (v124 & ((*(_WORD *)(a2 + 120) & 0x10) != 0)) != 0 )
        {
          TcpTcbReassemblyEmptyList(a2);
          if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
            && (!TcpipTraceFiltersExist || (*(_WORD *)(a2 + 690) & 0x200) != 0)
            && (byte_1C0206F32 & 0x40) != 0 )
          {
            v142[3] = 0LL;
            v142[2] = a2;
            McTemplateK0pqqzq(
              (PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context,
              &TCP_FLUSH_REASSEMBLY,
              *(_DWORD *)(a2 + 124),
              0,
              (__int64)L"FIN received",
              0);
          }
        }
        if ( (*(_DWORD *)(a2 + 116) & 4) != 0 && !TcpTotalInOrderTcbInput(a2) )
        {
          if ( v132 && (_DWORD)v38 || (unsigned __int8)TcpTcbReassemblyDsackPending(a2) || v127 )
          {
            TcpTcbHeaderSend((PKSPIN_LOCK)a2);
            return 1;
          }
          TcpDelayOrScheduleAck(a2, (unsigned int)*a5, (unsigned int)a5[1], *(unsigned __int16 *)(a3 + 52));
        }
LABEL_113:
        KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)a2);
        return 1;
      }
      v114 = TcpCanonicalizeUrgentTcbDatagram(
               a2,
               (unsigned int)&v129,
               (unsigned int)&v130,
               v13 - (v124 & 1),
               v14,
               (__int64)&v124);
      v38 = v114;
      if ( (v124 & 1) != 0 )
      {
        TcpTcbReassemblyClearDsack(a2);
        if ( v129 )
        {
          *v130 = 0LL;
          TcpNetBufferListChainDelay(v129, v130, (unsigned int)*a5);
        }
        goto LABEL_113;
      }
      if ( !v114 )
      {
        if ( v129 )
        {
          *v130 = 0LL;
          TcpNetBufferListChainDelay(v129, v130, (unsigned int)*a5);
        }
        goto LABEL_66;
      }
      if ( (*(_DWORD *)(a2 + 116) & 0x4000000) != 0 )
      {
        TcpSelectUrgentTcbDelivery(a2);
        v115 = 1;
      }
      else
      {
        v115 = 0;
      }
      v123 = a5[1];
      v122 = *a5;
      if ( (*(_DWORD *)(a2 + 692) & 0x800) != 0 )
        TcpInspectReceive((PKSPIN_LOCK)a2, v38, v122, v123);
      else
        TcpDeliverReceive((PKSPIN_LOCK)a2, v38, v122, v123);
      v116 = *(_DWORD *)(a2 + 116);
      if ( (v116 & 4) == 0 || ((v116 >> 26) & 1) == v115 )
        goto LABEL_66;
      v117 = TcpExpectedReceiveNext(a2);
      v36 = 0;
      v34 = *(_DWORD *)(a2 + 408) + v117;
      v124 = 0;
      v14 = v34;
      v13 = 0;
      v35 = *(_DWORD *)(a2 + 108);
      if ( v35 < 4 )
        break;
      v33 = v137[0];
    }
  }
  KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)a2);
  *v126 = 22;
  return 0;
}
