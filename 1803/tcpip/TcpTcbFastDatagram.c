/*
 * XREFs of TcpTcbFastDatagram @ 0x1C001E600
 * Callers:
 *     TcpTcbReceive @ 0x1C001E0A0 (TcpTcbReceive.c)
 * Callees:
 *     RtlAcquireScalableWriteLockAtDpcLevel @ 0x1C000E044 (RtlAcquireScalableWriteLockAtDpcLevel.c)
 *     TcpBwManageTrackedData @ 0x1C001ADF0 (TcpBwManageTrackedData.c)
 *     TcpDequeueTcbSend @ 0x1C001C690 (TcpDequeueTcbSend.c)
 *     TcpDeliverReceive @ 0x1C0021060 (TcpDeliverReceive.c)
 *     TcpCcmNotifyEvent @ 0x1C00225A0 (TcpCcmNotifyEvent.c)
 *     InitializeEndpointContextFromParentContext @ 0x1C0053A20 (InitializeEndpointContextFromParentContext.c)
 *     TcpCleanupTcbWorkQueueRoutine @ 0x1C005D5B0 (TcpCleanupTcbWorkQueueRoutine.c)
 *     TcpAbortTcbDelivery @ 0x1C0068B18 (TcpAbortTcbDelivery.c)
 *     TcpPartitionUpdateNextExpirationTick @ 0x1C0069BFC (TcpPartitionUpdateNextExpirationTick.c)
 *     TcpConvertPerformanceCounterToMicroseconds @ 0x1C0069EC8 (TcpConvertPerformanceCounterToMicroseconds.c)
 *     TcpTcbDelay @ 0x1C006A0F8 (TcpTcbDelay.c)
 *     TcpDeferExecution @ 0x1C006A190 (TcpDeferExecution.c)
 *     TcpComputeBacklogTcbSend @ 0x1C006A274 (TcpComputeBacklogTcbSend.c)
 *     TcpQueryMicrosecondCount @ 0x1C006A4CC (TcpQueryMicrosecondCount.c)
 *     TcpDereferenceTcb @ 0x1C006B454 (TcpDereferenceTcb.c)
 *     TcpGetAndWriteLockPartitionAtDpcLevel @ 0x1C006B800 (TcpGetAndWriteLockPartitionAtDpcLevel.c)
 *     TcpScheduleFlushDelay @ 0x1C006FB34 (TcpScheduleFlushDelay.c)
 *     TcpStopTimerTcbAndTraceInternal @ 0x1C0079F40 (TcpStopTimerTcbAndTraceInternal.c)
 *     TcpBeginTcbRcvWndTuning @ 0x1C0091E90 (TcpBeginTcbRcvWndTuning.c)
 *     TcpAdvanceTcbRcvWnd @ 0x1C0093618 (TcpAdvanceTcbRcvWnd.c)
 *     __security_check_cookie @ 0x1C0094880 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00950D0 (_guard_dispatch_icall_nop.c)
 *     McTemplateK0ppqqq @ 0x1C00EA5A8 (McTemplateK0ppqqq.c)
 *     WPP_SF_Dd @ 0x1C00EA728 (WPP_SF_Dd.c)
 *     McTemplateK0pqq @ 0x1C00EE7C8 (McTemplateK0pqq.c)
 *     McTemplateK0pqqqq @ 0x1C00EE8D0 (McTemplateK0pqqqq.c)
 *     McTemplateK0pqqqqqqq @ 0x1C00EEB04 (McTemplateK0pqqqqqqq.c)
 *     McTemplateK0pqqqxxii @ 0x1C00EEE28 (McTemplateK0pqqqxxii.c)
 *     TcpDelayOrScheduleAck @ 0x1C00FA8D0 (TcpDelayOrScheduleAck.c)
 *     TcpExpectedReceiveNext @ 0x1C00FAF88 (TcpExpectedReceiveNext.c)
 *     McTemplateK0qqqqqxxiq @ 0x1C00FD4D4 (McTemplateK0qqqqqxxiq.c)
 *     OlmIsFirstRcvRoundComplete @ 0x1C01015EC (OlmIsFirstRcvRoundComplete.c)
 *     OlmSetConnectionOffloadCandidate @ 0x1C0103778 (OlmSetConnectionOffloadCandidate.c)
 *     OlmSetFirstRcvRoundComplete @ 0x1C010379C (OlmSetFirstRcvRoundComplete.c)
 *     WPP_SF_qd @ 0x1C010E47C (WPP_SF_qd.c)
 *     TcpIncreaseRttRestrictedTcbRcvWnd @ 0x1C0110724 (TcpIncreaseRttRestrictedTcbRcvWnd.c)
 *     McTemplateK0qqqqq @ 0x1C01126E4 (McTemplateK0qqqqq.c)
 */

void __fastcall TcpTcbFastDatagram(char *Arg0, __int64 *a2, volatile signed __int32 ***a3, unsigned int *a4)
{
  bool v4; // zf
  unsigned int *v5; // r15
  __int64 *v7; // r12
  _QWORD *v9; // rcx
  __int64 v10; // rdx
  __int64 v11; // rcx
  char *v12; // rdx
  unsigned __int64 v13; // r8
  char v14; // cl
  unsigned __int64 v15; // rax
  __int64 v16; // rcx
  signed __int64 v17; // rcx
  __int64 v18; // rax
  unsigned __int32 v19; // edx
  int v20; // ecx
  int v21; // r14d
  volatile signed __int32 *v22; // rdx
  volatile signed __int32 *v23; // rcx
  unsigned int v24; // r8d
  unsigned int v25; // eax
  int v26; // edx
  unsigned int *v27; // rcx
  int v28; // ebx
  __int64 v29; // rdx
  unsigned __int16 v30; // cx
  unsigned __int16 v31; // r9
  __int64 v32; // r8
  unsigned __int16 v33; // ax
  bool v34; // cf
  _DWORD *v35; // rcx
  int v36; // eax
  unsigned int v37; // edi
  char *v38; // rcx
  char *v39; // rdx
  unsigned __int64 v40; // r8
  char *v41; // rcx
  unsigned __int64 MicrosecondCount; // rax
  unsigned int v43; // edi
  char v44; // r11
  unsigned __int8 v45; // al
  unsigned int v46; // r8d
  unsigned int v47; // ecx
  unsigned int v48; // r9d
  int v49; // edx
  unsigned __int8 v50; // dl
  unsigned int v51; // r10d
  unsigned int v52; // ecx
  unsigned int v53; // r9d
  int v54; // eax
  char v55; // r10
  __int64 v56; // rdi
  unsigned int v57; // r15d
  int v58; // r13d
  int v59; // r12d
  __int64 v60; // rcx
  int v61; // eax
  int v62; // edx
  __int64 v63; // rbx
  __int16 v64; // ax
  unsigned __int16 v65; // dx
  __int64 v66; // r9
  __int64 v67; // r8
  unsigned __int64 v68; // rcx
  _QWORD *v69; // rax
  char *v70; // rcx
  __int64 v71; // rdx
  __int64 v72; // rdi
  unsigned int v73; // ebx
  __int64 v74; // rdx
  unsigned __int64 v75; // r8
  char *v76; // rcx
  unsigned __int64 v77; // rax
  int v78; // r8d
  int v79; // ecx
  unsigned int v80; // edx
  unsigned int v81; // r9d
  unsigned int v82; // ecx
  unsigned int v83; // eax
  unsigned int *v84; // rcx
  int v85; // eax
  unsigned int v86; // ebx
  char *v87; // rcx
  char *v88; // rdx
  unsigned __int64 v89; // r8
  char *v90; // rcx
  unsigned __int64 v91; // rax
  __int64 v92; // r9
  __int64 v93; // r8
  unsigned __int64 v94; // rcx
  int v95; // eax
  unsigned int v96; // ebx
  char *v97; // rcx
  char *v98; // rdx
  unsigned __int64 v99; // r8
  char *v100; // rcx
  unsigned __int64 v101; // rax
  __int64 v102; // rcx
  __int64 v103; // rbx
  __int64 v104; // rcx
  unsigned int v105; // r8d
  unsigned int v106; // r9d
  __int64 *v107; // r13
  __int64 v108; // rax
  __int64 v109; // r15
  __int64 *v110; // rcx
  void (__fastcall *v111)(__int64, _DWORD *, __int64, _QWORD); // r10
  __int16 v112; // r9
  __int16 v113; // r11
  char *v114; // rdi
  __int64 v115; // rcx
  char *v116; // r14
  unsigned int v117; // r12d
  struct _KPROCESS *v118; // rcx
  unsigned int ProcessId; // eax
  _DWORD *v120; // rdx
  __int64 v121; // r8
  __int64 v122; // rcx
  unsigned int v123; // r12d
  unsigned int v124; // eax
  _DWORD *v125; // rdx
  __int64 v126; // r8
  signed __int64 v127; // r14
  signed __int64 v128; // rdi
  int v129; // eax
  unsigned int v130; // eax
  unsigned int LockArray_high; // edi
  unsigned __int64 v132; // rdx
  char *v133; // rcx
  unsigned __int64 v134; // rax
  __int64 v135; // rdi
  __int64 v136; // r15
  int v137; // r14d
  int v138; // ebx
  __int64 v139; // rax
  unsigned int v140; // r8d
  unsigned int v141; // edx
  _QWORD *v142; // rax
  __int64 v143; // rcx
  __int64 v144; // rbx
  __int64 v145; // rcx
  __int16 v146; // ax
  unsigned int v147; // ebx
  unsigned int v148; // r12d
  unsigned int v149; // edi
  char v150; // al
  char v151; // al
  unsigned int v152; // r10d
  __int64 v153; // rdx
  int v154; // eax
  int v155; // ecx
  __int16 v156; // r15
  __int16 v157; // r14
  char *v158; // rdi
  PKSPIN_LOCK v159; // rbx
  int v160; // edx
  _DWORD *v161; // rcx
  __int16 v162; // bx
  __int64 v163; // r15
  int v164; // ecx
  __int64 v165; // rbx
  KSPIN_LOCK *v166; // r14
  int v167; // ecx
  char v168; // r12
  unsigned int v169; // ecx
  unsigned __int64 v170; // rbx
  KSPIN_LOCK *v171; // rdi
  KSPIN_LOCK v172; // rbx
  LARGE_INTEGER v173; // rax
  LARGE_INTEGER v174; // r9
  __int64 v175; // r11
  LARGE_INTEGER v176; // rcx
  unsigned __int64 v177; // r8
  unsigned __int16 v178; // ax
  unsigned __int16 v179; // ax
  unsigned __int64 v180; // rbx
  __int16 v181; // ax
  int v182; // eax
  KSPIN_LOCK v183; // r15
  __int16 v184; // cx
  int v185; // eax
  __int64 v186; // rdi
  __int64 v187; // rax
  LARGE_INTEGER v188; // rdi
  ULONGLONG UnbiasedInterruptTime; // rax
  LONG v190; // r8d
  PDEVICE_OBJECT v191; // rcx
  __int64 v192; // r9
  __int64 v193; // rdx
  KSPIN_LOCK *v194; // r9
  __int16 v195; // ax
  unsigned __int16 v196; // dx
  int v197; // eax
  char *v198; // rcx
  char *v199; // rdx
  unsigned __int64 v200; // r8
  char *v201; // rcx
  unsigned __int64 v202; // rax
  int v203; // ecx
  __int64 *v204; // rbx
  unsigned int *v205; // r12
  int v206; // ecx
  int v207; // r13d
  __int64 v208; // rdi
  unsigned int v209; // r15d
  int v210; // r12d
  __int64 v211; // rcx
  int v212; // eax
  int v213; // edx
  __int64 v214; // rbx
  KSPIN_LOCK *v215; // r9
  __int16 v216; // ax
  unsigned __int16 v217; // dx
  __int64 v218; // r9
  __int64 v219; // r8
  unsigned __int64 v220; // rcx
  char *v221; // rcx
  char *v222; // rdx
  char *v223; // rcx
  unsigned __int64 v224; // rax
  unsigned int v225; // ecx
  int v226; // r15d
  __int64 v227; // r14
  KSPIN_LOCK v228; // rbx
  KSPIN_LOCK *v229; // rdi
  KSPIN_LOCK v230; // rbx
  LARGE_INTEGER v231; // rax
  LARGE_INTEGER v232; // r9
  __int64 v233; // r11
  LARGE_INTEGER v234; // rcx
  unsigned __int64 v235; // r8
  unsigned __int16 v236; // ax
  unsigned __int16 v237; // ax
  KSPIN_LOCK v238; // rax
  KSPIN_LOCK v239; // rbx
  KSPIN_LOCK *v240; // rdi
  LARGE_INTEGER v241; // rax
  LARGE_INTEGER v242; // r9
  __int64 v243; // r11
  LARGE_INTEGER v244; // rcx
  unsigned __int64 v245; // r8
  unsigned __int16 v246; // ax
  unsigned __int16 v247; // cx
  char v248; // r9
  unsigned int v249; // ecx
  int v250; // r8d
  int v251; // r10d
  unsigned int v252; // edx
  int v253[2]; // [rsp+28h] [rbp-D8h]
  __int64 v254; // [rsp+38h] [rbp-C8h]
  __int16 v255; // [rsp+60h] [rbp-A0h]
  unsigned int v256; // [rsp+60h] [rbp-A0h]
  char v257; // [rsp+60h] [rbp-A0h]
  char v258; // [rsp+64h] [rbp-9Ch] BYREF
  char v259[3]; // [rsp+65h] [rbp-9Bh] BYREF
  unsigned int *v260; // [rsp+68h] [rbp-98h]
  __int64 *v261; // [rsp+70h] [rbp-90h]
  unsigned int v262; // [rsp+78h] [rbp-88h]
  unsigned int v263; // [rsp+7Ch] [rbp-84h]
  unsigned int v264; // [rsp+80h] [rbp-80h]
  __int64 v265; // [rsp+88h] [rbp-78h]
  __int64 v266; // [rsp+90h] [rbp-70h] BYREF
  __int64 v267; // [rsp+98h] [rbp-68h]
  __int64 v268; // [rsp+A0h] [rbp-60h] BYREF
  LARGE_INTEGER v269; // [rsp+A8h] [rbp-58h]
  _DWORD v270[4]; // [rsp+B0h] [rbp-50h] BYREF
  __int16 v271; // [rsp+C0h] [rbp-40h]
  __int16 v272; // [rsp+C2h] [rbp-3Eh]
  int v273; // [rsp+C4h] [rbp-3Ch]
  __int64 v274; // [rsp+C8h] [rbp-38h]
  volatile signed __int32 *v275; // [rsp+D0h] [rbp-30h] BYREF
  __int64 v276; // [rsp+D8h] [rbp-28h]
  LARGE_INTEGER PerformanceFrequency; // [rsp+E0h] [rbp-20h] BYREF
  LARGE_INTEGER v278; // [rsp+E8h] [rbp-18h] BYREF
  LARGE_INTEGER v279; // [rsp+F0h] [rbp-10h] BYREF
  struct _KLOCK_QUEUE_HANDLE v280; // [rsp+F8h] [rbp-8h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+110h] [rbp+10h] BYREF
  struct _KLOCK_QUEUE_HANDLE v282; // [rsp+128h] [rbp+28h] BYREF
  _DWORD v283[6]; // [rsp+140h] [rbp+40h] BYREF
  _BYTE v284[16]; // [rsp+158h] [rbp+58h] BYREF
  __int16 v285; // [rsp+168h] [rbp+68h]
  __int16 v286; // [rsp+16Ah] [rbp+6Ah]
  int v287; // [rsp+16Ch] [rbp+6Ch]
  __int64 v288; // [rsp+170h] [rbp+70h]
  _QWORD v289[2]; // [rsp+178h] [rbp+78h] BYREF
  _QWORD v290[2]; // [rsp+188h] [rbp+88h] BYREF
  _QWORD v291[2]; // [rsp+198h] [rbp+98h] BYREF
  _QWORD v292[2]; // [rsp+1A8h] [rbp+A8h] BYREF
  _QWORD v293[2]; // [rsp+1B8h] [rbp+B8h] BYREF
  _QWORD v294[2]; // [rsp+1C8h] [rbp+C8h] BYREF
  _QWORD v295[2]; // [rsp+1D8h] [rbp+D8h] BYREF
  _QWORD v296[2]; // [rsp+1E8h] [rbp+E8h] BYREF
  _QWORD v297[2]; // [rsp+1F8h] [rbp+F8h] BYREF

  v4 = *((_WORD *)Arg0 + 60) == 0;
  v5 = a4;
  v260 = a4;
  v7 = a2;
  v261 = a2;
  if ( !v4 || (a2[6] & 0xF7) != 0x10 || *((_BYTE *)a2 + 50) )
    return;
  v9 = (_QWORD *)*((_QWORD *)Arg0 + 60);
  if ( v9 )
    v10 = v9[4] + v9[9] + v9[10] - v9[11];
  else
    LODWORD(v10) = 0;
  if ( *((_DWORD *)v7 + 8) != (_DWORD)v10
                            + *((_DWORD *)Arg0 + 86)
                            + *((_DWORD *)Arg0 + 102)
                            + *((_DWORD *)Arg0 + 112)
                            + *((_DWORD *)Arg0 + 114)
                            - *((_DWORD *)Arg0 + 116)
    || !*((_DWORD *)v7 + 10)
    || *((_DWORD *)v7 + 11) > *((_DWORD *)Arg0 + 90)
    || (*((_DWORD *)Arg0 + 155) & 0x20000) != 0
    || *((int *)Arg0 + 27) < 4 )
  {
    return;
  }
  v11 = v7[3];
  v12 = (char *)(v11 + 20);
  v13 = v11 + 4 * (*(unsigned __int8 *)(v11 + 12) >> 4);
  v7[1] = 0LL;
  v7[2] = 0LL;
  if ( v11 + 20 < v13 )
  {
    do
    {
      v14 = *v12;
      if ( *v12 == 1 )
      {
        v16 = 1LL;
      }
      else
      {
        if ( !v14 )
          break;
        v15 = v13 - (_QWORD)v12;
        if ( v14 == 5 )
        {
          if ( v15 < 2 )
            break;
          v17 = (unsigned __int8)v12[1];
          if ( (__int64)(v13 - (_QWORD)v12) < v17 || (unsigned __int8)v17 < 2u || (((_BYTE)v17 - 2) & 7) != 0 )
            break;
          v7[2] = (__int64)v12;
          v16 = (unsigned __int8)v12[1];
        }
        else if ( v14 == 8 )
        {
          if ( v15 < 0xA || v12[1] != 10 )
            break;
          v16 = 10LL;
          v7[1] = (__int64)v12;
        }
        else
        {
          if ( v15 < 2 )
            break;
          v16 = (unsigned __int8)v12[1];
          if ( (__int64)(v13 - (_QWORD)v12) < v16 || (unsigned __int8)v16 < 2u )
            break;
        }
      }
      v12 += v16;
    }
    while ( (unsigned __int64)v12 < v13 );
  }
  *((_BYTE *)v7 + 49) = 1;
  if ( v7[2] && (Arg0[609] & 4) != 0 )
    return;
  if ( (Arg0[609] & 0x10) != 0 )
  {
    v18 = v7[1];
    if ( v18 )
    {
      v19 = _byteswap_ulong(*(_DWORD *)(v18 + 2));
      if ( (int)(v19 - *((_DWORD *)v7 + 14) - *((_DWORD *)Arg0 + 136)) < 0 )
        return;
      if ( *((_DWORD *)v7 + 8) - *((_DWORD *)Arg0 + 140) <= 0 )
      {
        *((_DWORD *)Arg0 + 136) = v19;
        *((_DWORD *)Arg0 + 137) = a4[1];
      }
    }
  }
  v20 = *((_DWORD *)v7 + 9);
  v21 = *((_DWORD *)Arg0 + 31);
  if ( v20 - v21 > 0 && v20 - *((_DWORD *)Arg0 + 33) <= 0 )
  {
    TcpDequeueTcbSend((int *)Arg0, v20, v7[1], &v275, &v266, *a4, a4[1]);
    v22 = v275;
    while ( v22 != (volatile signed __int32 *)v266 )
    {
      v23 = v22;
      v22 = *(volatile signed __int32 **)v22;
      if ( _InterlockedExchangeAdd(v23 + 15, 0xFFFFFFFF) == 1 )
      {
        **a3 = v23;
        *a3 = (volatile signed __int32 **)**a3;
      }
    }
    **a3 = 0LL;
    v24 = *((_DWORD *)v7 + 10);
    v25 = v24;
    v26 = *((_DWORD *)v7 + 8);
    if ( v24 <= *((_DWORD *)Arg0 + 38) )
      v25 = *((_DWORD *)Arg0 + 38);
    *((_DWORD *)Arg0 + 37) = v24;
    v4 = (Arg0[592] & 0x10) == 0;
    *((_DWORD *)Arg0 + 38) = v25;
    *((_DWORD *)Arg0 + 35) = v26;
    if ( !v4 )
    {
      v27 = *(unsigned int **)(*((_QWORD *)Arg0 + 87) + 32LL);
      if ( *v27 > v24 )
        *v27 = v24;
    }
    v28 = *((_DWORD *)v7 + 9);
    TcpCcmNotifyEvent((_DWORD)Arg0, 3, v28 - v21, v28);
    if ( (Arg0[613] & 0x40) != 0 )
    {
      v29 = *((_QWORD *)Arg0 + 91);
      v30 = *(_WORD *)(v29 + 14);
      v31 = v30;
      while ( v30 != *(_WORD *)(v29 + 12) )
      {
        v32 = v29 + 4LL * v30;
        if ( v28 - *(_DWORD *)(v32 + 16) < 0 )
          break;
        v33 = v30 + 1;
        *(_DWORD *)(v32 + 16) = v28;
        v34 = (unsigned __int16)(v30 + 1) < 0x10u;
        v31 = v30;
        v30 = 0;
        if ( v34 )
          v30 = v33;
      }
      *(_WORD *)(v29 + 14) = v31;
      if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
        && (!TcpipTraceFiltersExist || (*((_WORD *)Arg0 + 309) & 0x200) != 0)
        && (Microsoft_Windows_TCPIPEnableBits & 0x40000) != 0 )
      {
        v35 = (_DWORD *)*((_QWORD *)Arg0 + 91);
        v289[0] = Arg0;
        v289[1] = 0LL;
        McTemplateK0pqqqqqqq(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          (unsigned int)&TCP_RACK_EVENT,
          (unsigned int)v289,
          (_DWORD)Arg0,
          4,
          *v35,
          v35[1],
          v35[2],
          v28,
          0,
          *((_DWORD *)Arg0 + 132) >> 3);
      }
    }
    *((_WORD *)Arg0 + 61) &= ~0x80u;
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
      && (!TcpipTraceFiltersExist || (*((_WORD *)Arg0 + 309) & 0x200) != 0)
      && (Microsoft_Windows_TCPIPEnableBits & 0x80000) != 0 )
    {
      v290[0] = Arg0;
      v290[1] = 0LL;
      McTemplateK0pqqqq(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&TCP_DATA_TRANSFER_CUM_ACK,
        (unsigned int)v290,
        (_DWORD)Arg0,
        *((_DWORD *)Arg0 + 48),
        *((_DWORD *)Arg0 + 37),
        v28 - v21,
        *((_DWORD *)Arg0 + 31) - (v28 - v21));
    }
    if ( *((_QWORD *)Arg0 + 35) || (TcpThFlags[*((int *)Arg0 + 27)] & 3) != 0 )
    {
      v36 = *((_DWORD *)Arg0 + 29) | 0x10000;
      *((_DWORD *)Arg0 + 29) = v36;
      v37 = *v5;
      if ( (v36 & 0x2000000) == 0 )
      {
        _InterlockedIncrement((volatile signed __int32 *)Arg0 + 26);
        v38 = (char *)qword_1C01ECB90;
        v39 = Arg0 + 520;
        *((_DWORD *)Arg0 + 29) |= 0x2000000u;
        v40 = (unsigned __int64)v37 << 6;
        v41 = &v38[v40];
        *((_QWORD *)Arg0 + 65) = 0LL;
        if ( *((_QWORD *)v41 + 1) )
        {
          **((_QWORD **)v41 + 2) = v39;
          v41 = (char *)qword_1C01ECB90 + v40;
        }
        else
        {
          *((_QWORD *)v41 + 1) = v39;
        }
        *((_QWORD *)v41 + 2) = v39;
        if ( !*(_DWORD *)v41 )
        {
          MicrosecondCount = TcpQueryMicrosecondCount(v37, 0LL);
          TcpDeferExecution(MicrosecondCount / 0x3E8, v37);
        }
      }
    }
    if ( (*((_DWORD *)Arg0 + 155) & 0x2000) != 0 )
    {
      v43 = *v5;
      v44 = 0;
      if ( SystemHasMemoryAvailable )
      {
        v45 = Arg0[606];
        if ( v45 )
        {
          v46 = *((_DWORD *)Arg0 + 39);
          v47 = *((_DWORD *)Arg0 + 37) & ~((v45 << 10) - 1);
          if ( *((_QWORD *)Arg0 + 35) < (unsigned __int64)v46 >> 1 )
            goto LABEL_98;
          v48 = *((_DWORD *)Arg0 + 48);
          v49 = v45 >> 2;
          if ( v48 < v49 + v46 && (v48 >= *((_DWORD *)Arg0 + 49) || v48 < v46 - v49) )
            goto LABEL_98;
          if ( v46 >= v47 )
            goto LABEL_98;
          *((_DWORD *)Arg0 + 39) = v47;
        }
        else
        {
          v50 = Arg0[161];
          if ( v50 >= 0xFu )
            goto LABEL_98;
          v51 = *((_DWORD *)Arg0 + 37);
          do
          {
            v52 = TcpBackLogRange[v50];
            if ( v51 < v52 )
              break;
            if ( *((_QWORD *)Arg0 + 35) < (unsigned __int64)v52 >> 1 )
              break;
            v53 = *((_DWORD *)Arg0 + 48);
            if ( v53 < (v52 >> 2) + v52 && (v53 >= *((_DWORD *)Arg0 + 49) || v53 < v52 - (v52 >> 2)) )
              break;
            ++v50;
            v44 = 1;
            Arg0[161] = v50;
          }
          while ( v50 < 0xFu );
          if ( !v44 )
            goto LABEL_98;
        }
        if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
          && (!TcpipTraceFiltersExist || (*((_WORD *)Arg0 + 309) & 0x200) != 0)
          && (Microsoft_Windows_TCPIPEnableBits & 0x10000) != 0 )
        {
          v291[0] = Arg0;
          v291[1] = 0LL;
          v54 = TcpComputeBacklogTcbSend(Arg0);
          McTemplateK0qqqqq(
            (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
            (unsigned int)&TCP_TCB_CHANGE_ISB,
            (unsigned int)v291,
            v54,
            *((_DWORD *)Arg0 + 48),
            v55,
            *((_DWORD *)Arg0 + 70),
            *((_DWORD *)Arg0 + 49));
        }
        *((_DWORD *)Arg0 + 29) |= 0x40000u;
        TcpTcbDelay(Arg0, v43);
      }
    }
LABEL_98:
    if ( !*((_DWORD *)v7 + 11) )
    {
      v56 = *v5;
      v57 = v5[1];
      v58 = *((_DWORD *)v7 + 8);
      if ( (Arg0[610] & 8) != 0 )
      {
        v59 = *((_DWORD *)Arg0 + 145);
        Arg0[570] = 0;
        v60 = *((_QWORD *)Arg0 + 7);
        v61 = v59 + v57;
        if ( v59 + v57 != *((_DWORD *)Arg0 + 207) )
        {
          if ( !v61 )
            v61 = 1;
          *((_DWORD *)Arg0 + 207) = v61;
          v62 = *((_DWORD *)Arg0 + 202);
          if ( !v62 || v61 - v62 < 0 )
          {
            v63 = TcpGetAndWriteLockPartitionAtDpcLevel(v60, &LockHandle);
            if ( (unsigned __int8)RtlIsTimerWheelSuspended(*(_QWORD *)(v63 + 24)) )
              RtlResumeTimerWheel(*(_QWORD *)(v63 + 24), v57);
            if ( (unsigned __int8)RtlIndicateTimerWheelEntryTimerStart(*(_QWORD *)(v63 + 24), Arg0 + 792) )
              TcpPartitionUpdateNextExpirationTick(v63, *((unsigned int *)Arg0 + 202));
            KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
          }
        }
        if ( (Microsoft_Windows_TCPIPEnableBits & 0x8000) != 0 )
        {
          v64 = TimerTable[51 * v56 + 4];
          v65 = v64 - 1;
          if ( !v64 )
            v65 = 2;
          if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
            && (!TcpipTraceFiltersExist || (*((_WORD *)Arg0 + 309) & 0x200) != 0) )
          {
            v292[1] = 0LL;
            v292[0] = Arg0;
            McTemplateK0pqqqxxii(
              (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
              51 * v56 + v65,
              (unsigned int)v292,
              (_DWORD)Arg0,
              4,
              v59,
              v56,
              TimerTable[51 * v56 + 3],
              TimerTable[51 * v56 + 2],
              TimerTable[51 * v56 + 5 + v65],
              TimerTable[51 * v56 + 8 + v65]);
          }
        }
        if ( (*((_DWORD *)Arg0 + 155) & 0x80u) == 0 )
        {
          v66 = *((_QWORD *)Arg0 + 3);
          if ( !v66
            || (v67 = *((_QWORD *)Arg0 + 86)) == 0
            || (v68 = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4, *(_DWORD *)(v66 + 32) != (_DWORD)v68)
            || *(_DWORD *)(v67 + 24) != (_DWORD)v68 )
          {
            *((_DWORD *)Arg0 + 29) |= 0x80000u;
            if ( (*((_DWORD *)Arg0 + 29) & 0x2000000) == 0 )
            {
              _InterlockedIncrement((volatile signed __int32 *)Arg0 + 26);
              v69 = qword_1C01ECB90;
              v70 = Arg0 + 520;
              *((_DWORD *)Arg0 + 29) |= 0x2000000u;
              v71 = v56 << 6;
              *((_QWORD *)Arg0 + 65) = 0LL;
              if ( v69[8 * v56 + 1] )
              {
                **(_QWORD **)((char *)v69 + v71 + 16) = v70;
                v69 = qword_1C01ECB90;
              }
              else
              {
                *(_QWORD *)((char *)v69 + v71 + 8) = v70;
              }
              *(_QWORD *)((char *)v69 + v71 + 16) = v70;
              TcpScheduleFlushDelay((unsigned int)v56);
            }
          }
        }
        v7 = v261;
      }
      else if ( (*((_DWORD *)Arg0 + 155) & 0x400) != 0 )
      {
        TcpStopTimerTcbAndTraceInternal(Arg0, 4LL, 4LL);
      }
      *((_DWORD *)Arg0 + 155) &= ~0x400u;
      if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
        && (!TcpipTraceFiltersExist || (*((_WORD *)Arg0 + 309) & 0x200) != 0)
        && (Microsoft_Windows_TCPIPEnableBits & 0x100000) != 0 )
      {
        v253[0] = v58;
        v293[1] = 0LL;
        v293[0] = Arg0;
        McTemplateK0pqq(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          (unsigned int)&TCP_DATA_TRANSFER_RECEIVE,
          (unsigned int)v293,
          (_DWORD)Arg0,
          0,
          *(_QWORD *)v253);
      }
      v72 = *v7;
      v73 = *v260;
      v74 = *(_QWORD *)(*v7 + 8);
      v75 = (unsigned __int64)*v260 << 6;
      v76 = (char *)qword_1C01ECB90 + v75;
      if ( *(_QWORD *)((char *)qword_1C01ECB90 + v75 + 40) )
      {
        **((_QWORD **)v76 + 6) = v74;
        v76 = (char *)qword_1C01ECB90 + v75;
      }
      else
      {
        *((_QWORD *)v76 + 5) = v74;
      }
      v4 = *(_DWORD *)v76 == 0;
      *((_QWORD *)v76 + 6) = v74;
      if ( v4 )
      {
        v77 = TcpQueryMicrosecondCount(v73, 0LL);
        TcpDeferExecution(v77 / 0x3E8, v73);
      }
      *(_QWORD *)(v72 + 8) = 0LL;
      *v7 = 0LL;
      return;
    }
    goto LABEL_162;
  }
  if ( v20 != v21 || !*((_DWORD *)v7 + 11) )
    return;
  v78 = *((_DWORD *)v7 + 8);
  v79 = *((_DWORD *)Arg0 + 35);
  v80 = *((_DWORD *)v7 + 10);
  if ( v78 - v79 > 0 )
    goto LABEL_149;
  if ( v78 == v79 )
  {
    v81 = *((_DWORD *)Arg0 + 37);
    if ( v80 == v81 )
    {
      if ( !v80 )
      {
LABEL_149:
        v82 = *((_DWORD *)Arg0 + 38);
        v83 = v80;
        *((_DWORD *)Arg0 + 37) = v80;
        *((_DWORD *)Arg0 + 35) = v78;
        if ( v80 <= v82 )
          v83 = v82;
        v4 = (Arg0[592] & 0x10) == 0;
        *((_DWORD *)Arg0 + 38) = v83;
        if ( !v4 )
        {
          v84 = *(unsigned int **)(*((_QWORD *)Arg0 + 87) + 32LL);
          if ( *v84 > v80 )
            *v84 = v80;
        }
      }
    }
    else
    {
      *((_DWORD *)Arg0 + 35) = v79 - 1;
      if ( v80 > v81 )
        goto LABEL_149;
    }
  }
  if ( *((_QWORD *)Arg0 + 35) || (TcpThFlags[*((int *)Arg0 + 27)] & 3) != 0 )
  {
    v85 = *((_DWORD *)Arg0 + 29) | 0x10000;
    *((_DWORD *)Arg0 + 29) = v85;
    v86 = *v5;
    if ( (v85 & 0x2000000) == 0 )
    {
      _InterlockedIncrement((volatile signed __int32 *)Arg0 + 26);
      v87 = (char *)qword_1C01ECB90;
      v88 = Arg0 + 520;
      *((_DWORD *)Arg0 + 29) |= 0x2000000u;
      v89 = (unsigned __int64)v86 << 6;
      v90 = &v87[v89];
      *((_QWORD *)Arg0 + 65) = 0LL;
      if ( *((_QWORD *)v90 + 1) )
      {
        **((_QWORD **)v90 + 2) = v88;
        v90 = (char *)qword_1C01ECB90 + v89;
      }
      else
      {
        *((_QWORD *)v90 + 1) = v88;
      }
      *((_QWORD *)v90 + 2) = v88;
      if ( !*(_DWORD *)v90 )
      {
        v91 = TcpQueryMicrosecondCount(v86, 0LL);
        TcpDeferExecution(v91 / 0x3E8, v86);
      }
    }
  }
LABEL_162:
  if ( *((_DWORD *)v7 + 11) + *((_DWORD *)v7 + 8) - *((_DWORD *)Arg0 + 89) > 0 && (*((_DWORD *)Arg0 + 155) & 0x80u) == 0 )
  {
    v92 = *((_QWORD *)Arg0 + 3);
    *((_DWORD *)Arg0 + 89) = *((_DWORD *)Arg0 + 90) + *((_DWORD *)Arg0 + 86);
    if ( !v92
      || (v93 = *((_QWORD *)Arg0 + 86)) == 0
      || (v94 = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4, *(_DWORD *)(v92 + 32) != (_DWORD)v94)
      || *(_DWORD *)(v93 + 24) != (_DWORD)v94 )
    {
      v95 = *((_DWORD *)Arg0 + 29) | 0x80000;
      *((_DWORD *)Arg0 + 29) = v95;
      v96 = *v5;
      if ( (v95 & 0x2000000) == 0 )
      {
        _InterlockedIncrement((volatile signed __int32 *)Arg0 + 26);
        v97 = (char *)qword_1C01ECB90;
        v98 = Arg0 + 520;
        *((_DWORD *)Arg0 + 29) |= 0x2000000u;
        v99 = (unsigned __int64)v96 << 6;
        v100 = &v97[v99];
        *((_QWORD *)Arg0 + 65) = 0LL;
        if ( *((_QWORD *)v100 + 1) )
        {
          **((_QWORD **)v100 + 2) = v98;
          v100 = (char *)qword_1C01ECB90 + v99;
        }
        else
        {
          *((_QWORD *)v100 + 1) = v98;
        }
        *((_QWORD *)v100 + 2) = v98;
        if ( !*(_DWORD *)v100 )
        {
          v101 = TcpQueryMicrosecondCount(v96, 0LL);
          TcpDeferExecution(v101 / 0x3E8, v96);
        }
      }
    }
    if ( (*((_DWORD *)Arg0 + 155) & 0x7000000u) < 0x7000000 )
      *((_DWORD *)Arg0 + 155) ^= (*((_DWORD *)Arg0 + 155) ^ (*((_DWORD *)Arg0 + 155) + 0x1000000)) & 0x7000000;
    if ( *(_BYTE *)(*((_QWORD *)Arg0 + 2) + 160LL) == 2 )
    {
      if ( (unsigned __int8)OlmIsFirstRcvRoundComplete(Arg0) )
      {
        if ( ((*((_DWORD *)Arg0 + 133) + (*((_DWORD *)Arg0 + 132) >> 3)) & 0xFFFFFC00) <= 0x5000 )
          OlmSetConnectionOffloadCandidate(v102);
      }
      else
      {
        OlmSetFirstRcvRoundComplete();
      }
    }
  }
  v103 = *(_QWORD *)(*v7 + 8);
  *(_QWORD *)(*v7 + 8) = 0LL;
  v4 = (*((_DWORD *)Arg0 + 155) & 0x1000) == 0;
  v104 = *((unsigned int *)v7 + 11);
  v105 = v5[1];
  v106 = *v5;
  v265 = v104;
  v264 = v105;
  v262 = v106;
  if ( v4 )
  {
    TcpDeliverReceive((PKSPIN_LOCK)Arg0, v104, v106, v105);
  }
  else
  {
    v258 = 0;
    v259[0] = 0;
    v107 = &v268;
    v268 = v103;
    do
    {
      if ( (*(_DWORD *)(v103 + 136) & 0x10000000) != 0 )
      {
        v107 = (__int64 *)v103;
      }
      else
      {
        v108 = NetioAllocateAndReferenceCopyNetBufferListEx(v103, NetioCompleteCopyNetBufferListChain, 0LL, 0LL);
        v109 = v108;
        if ( !v108 )
          goto LABEL_227;
        NetioCopyNetBufferListInformation(v108, v103);
        v110 = (__int64 *)*((_QWORD *)Arg0 + 3);
        v111 = (void (__fastcall *)(__int64, _DWORD *, __int64, _QWORD))qword_1C01E9D00;
        v112 = *((_WORD *)Arg0 + 57);
        v113 = *((_WORD *)Arg0 + 56);
        v114 = (char *)v110[2];
        v115 = *v110;
        LOWORD(v263) = v112;
        v255 = v113;
        v267 = qword_1C01E9D00;
        v116 = **(char ***)(v115 + 16);
        v117 = *(_DWORD *)(*(_QWORD *)(v103 + 8) + 24LL);
        v118 = (struct _KPROCESS *)*((_QWORD *)Arg0 + 80);
        v276 = v117;
        if ( qword_1C01E9D00 )
        {
          if ( *((_WORD *)Arg0 + 313) == 2 )
          {
            if ( v118 )
            {
              ProcessId = (unsigned int)PsGetProcessId(v118);
              v111 = (void (__fastcall *)(__int64, _DWORD *, __int64, _QWORD))v267;
              v112 = v263;
              v113 = v255;
              v270[0] = ProcessId;
            }
            else
            {
              v270[0] = 0;
            }
            v120 = v270;
            v270[3] = *(_DWORD *)v116;
            v121 = 32LL;
            v270[2] = *(_DWORD *)v114;
            v122 = 1554LL;
            v270[1] = v117;
            v272 = v113;
            v271 = v112;
            v274 = 0LL;
            v273 = 0;
          }
          else
          {
            v123 = 1554;
            if ( dword_1C01E99B0 == 6 )
              v123 = 1570;
            if ( v118 )
            {
              v124 = (unsigned int)PsGetProcessId(v118);
              v111 = (void (__fastcall *)(__int64, _DWORD *, __int64, _QWORD))v267;
              v112 = v263;
              v113 = v255;
              v283[0] = v124;
            }
            else
            {
              v283[0] = 0;
            }
            v125 = v284;
            v283[1] = v276;
            v126 = 4LL;
            v127 = v116 - v284;
            v128 = v114 - v284;
            do
            {
              *v125 = *(_DWORD *)((char *)v125 + v127);
              *(v125 - 4) = *(_DWORD *)((char *)v125 + v128);
              ++v125;
              --v126;
            }
            while ( v126 );
            v288 = 0LL;
            v120 = v283;
            v287 = 0;
            v122 = v123;
            v121 = 56LL;
            v286 = v113;
            v285 = v112;
          }
          v111(v122, v120, v121, 0LL);
        }
        v129 = *(_DWORD *)(v109 + 136);
        if ( *(int *)(v103 + 136) >= 0 )
          v130 = v129 & 0x7FFFFFFF;
        else
          v130 = v129 | 0x80000000;
        *(_DWORD *)(v109 + 136) = v130;
        *v107 = v109;
        *(_QWORD *)v109 = *(_QWORD *)v103;
        *(_QWORD *)v103 = 0LL;
        LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
        v132 = (unsigned __int64)LockArray_high << 6;
        v133 = (char *)qword_1C01ECB90 + v132;
        if ( *(_QWORD *)((char *)qword_1C01ECB90 + v132 + 40) )
        {
          **((_QWORD **)v133 + 6) = v103;
          v133 = (char *)qword_1C01ECB90 + v132;
        }
        else
        {
          *((_QWORD *)v133 + 5) = v103;
        }
        v4 = *(_DWORD *)v133 == 0;
        *((_QWORD *)v133 + 6) = v103;
        if ( v4 )
        {
          v134 = TcpQueryMicrosecondCount(LockArray_high, 0LL);
          TcpDeferExecution(v134 / 0x3E8, LockArray_high);
        }
        v107 = (__int64 *)v109;
      }
      v103 = *v107;
    }
    while ( *v107 );
    *((_QWORD *)Arg0 + 57) += v265;
    _InterlockedIncrement((volatile signed __int32 *)Arg0 + 26);
    v135 = *((_QWORD *)Arg0 + 84);
    v136 = v268;
    v137 = 0;
    if ( (*(_DWORD *)(v135 + 32) & 0x200) != 0
      || (v137 = InitializeEndpointContextFromParentContext(*((_QWORD *)Arg0 + 84)), v137 >= 0) )
    {
      v138 = WfpStreamInspectReceive(v135, 0LL, v136, v107, v265, &v258, v259);
    }
    else
    {
      v138 = 0;
    }
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (dword_1C01E9F18 & 0x20000000) != 0 )
    {
      LODWORD(v254) = v137;
      v294[1] = 0LL;
      v294[0] = Arg0;
      McTemplateK0ppqqq(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&INET_INSPECT,
        (unsigned int)v294,
        (_DWORD)Arg0,
        v135,
        3,
        v138,
        v254);
    }
    if ( v258 )
      *((_DWORD *)Arg0 + 155) &= ~0x1000u;
    if ( v138 == 1 )
    {
      v139 = v265;
      v140 = v264;
      v141 = v262;
      *((_QWORD *)Arg0 + 57) -= v265;
      TcpDeliverReceive((PKSPIN_LOCK)Arg0, v139, v141, v140);
      if ( !*((_DWORD *)Arg0 + 26) )
        KeBugCheck(0x1Cu);
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)Arg0 + 26, 0xFFFFFFFF) == 1 )
      {
        if ( (*((_DWORD *)Arg0 + 29) & 1) != 0 && KeGetCurrentIrql() )
        {
          NetioInsertWorkQueue(&TcpCleanupTcbWorkQueue, Arg0 + 512);
        }
        else
        {
          *((_QWORD *)Arg0 + 64) = 0LL;
          TcpCleanupTcbWorkQueueRoutine();
        }
      }
      goto LABEL_227;
    }
    if ( !v138 )
    {
      *((_QWORD *)Arg0 + 57) -= v265;
      *((_DWORD *)Arg0 + 29) |= 0x400u;
      TcpAbortTcbDelivery(Arg0, 3221225506LL);
      TcpDereferenceTcb(Arg0);
LABEL_227:
      v5 = v260;
      goto LABEL_228;
    }
    if ( v259[0] )
    {
      v144 = v265;
      if ( v265 )
      {
        TcpAdvanceTcbRcvWnd(Arg0, (unsigned int)v265);
        *((_DWORD *)Arg0 + 29) |= 0x800u;
        *((_QWORD *)Arg0 + 58) += v144;
        if ( !TcpExpectedReceiveNext(Arg0) )
          TcpDelayOrScheduleAck(v145, v262, v264, 1LL);
      }
      goto LABEL_227;
    }
    v146 = *((_WORD *)Arg0 + 236);
    v5 = v260;
    if ( v146 != -1 )
      *((_WORD *)Arg0 + 236) = v146 + 1;
LABEL_228:
    v7 = v261;
  }
  if ( (*((_DWORD *)Arg0 + 29) & 4) == 0 )
    goto LABEL_419;
  v142 = (_QWORD *)*((_QWORD *)Arg0 + 60);
  if ( v142 )
    v143 = v142[4] + v142[9] + v142[10];
  else
    v143 = 0LL;
  if ( v143 + *((_QWORD *)Arg0 + 51) + *((_QWORD *)Arg0 + 56) + *((_QWORD *)Arg0 + 57) )
    goto LABEL_334;
  v147 = *((unsigned __int16 *)v7 + 26);
  v148 = v5[1];
  v149 = *v5;
  v256 = v148;
  v263 = *v5;
  if ( !v147 )
    goto LABEL_334;
  while ( 1 )
  {
    v150 = Arg0[168];
    --v147;
    v4 = v150 == -1;
    v151 = v150 + 1;
    v262 = v147;
    Arg0[168] = v151;
    if ( v4 )
    {
      Arg0[168] = -1;
      goto LABEL_322;
    }
    if ( v151 == Arg0[603] )
      break;
    if ( v151 == 1 )
    {
      v152 = *((unsigned __int16 *)Arg0 + 300);
      v153 = *((_QWORD *)Arg0 + 7);
      v264 = v152;
      v154 = v152 + v148;
      if ( v152 + v148 != *((_DWORD *)Arg0 + 205) )
      {
        if ( !v154 )
          v154 = 1;
        *((_DWORD *)Arg0 + 205) = v154;
        v155 = *((_DWORD *)Arg0 + 202);
        if ( !v155 || v154 - v155 < 0 )
        {
          v156 = PartitionMask;
          v157 = v153;
          v158 = (char *)PartitionTable + 152 * (unsigned __int16)(v153 & PartitionMask);
          v159 = *(PKSPIN_LOCK *)v158;
          KeAcquireInStackQueuedSpinLockAtDpcLevel(*(PKSPIN_LOCK *)v158, &v280);
          v160 = 0;
          if ( *((int *)v159 + 2) >= 0 )
          {
            v161 = v159 + 8;
            do
            {
              while ( *v161 )
                ;
              ++v160;
              v161 += 16;
            }
            while ( v160 <= *((_DWORD *)v159 + 2) );
          }
          if ( v156 != PartitionMask )
          {
            do
            {
              KeReleaseInStackQueuedSpinLockFromDpcLevel(&v280);
              v162 = PartitionMask;
              v158 = (char *)PartitionTable + 152 * (unsigned __int16)(v157 & PartitionMask);
              RtlAcquireScalableWriteLockAtDpcLevel(*(_QWORD *)v158, &v280);
            }
            while ( v162 != PartitionMask );
          }
          if ( (unsigned __int8)RtlIsTimerWheelSuspended(*((_QWORD *)v158 + 3)) )
            RtlResumeTimerWheel(*((_QWORD *)v158 + 3), v148);
          if ( (unsigned __int8)RtlIndicateTimerWheelEntryTimerStart(*((_QWORD *)v158 + 3), Arg0 + 792) )
          {
            v163 = *((int *)Arg0 + 202);
            if ( (_DWORD)v163 )
            {
              v164 = *((_DWORD *)v158 + 34);
              if ( !v164 || (int)v163 - v164 < 0 )
              {
                *((_DWORD *)v158 + 34) = v163;
                v165 = (v158 - (_BYTE *)PartitionTable) / 152;
                v166 = &TimerTable[51 * ((unsigned int)v165 % KeQueryActiveProcessorCountEx(0xFFFFu))];
                KeAcquireSpinLockAtDpcLevel(v166);
                if ( (v166[1] & 8) != 0 )
                {
                  v167 = *((_DWORD *)v166 + 87);
                  v168 = 0;
                  if ( !v167 || (int)v163 - v167 < 0 )
                  {
                    *((_DWORD *)v166 + 87) = v163;
                    v168 = 1;
                  }
                  v169 = HIDWORD(KeGetPcr()[1].LockArray);
                  if ( (TcpStartedModules & 0x100) != 0 )
                  {
                    v171 = &TimerTable[51 * v169];
                    v172 = MEMORY[0xFFFFF78000000008];
                    if ( MEMORY[0xFFFFF78000000008] != v171[3] )
                    {
                      v173 = KeQueryPerformanceCounter(&PerformanceFrequency);
                      v174 = PerformanceFrequency;
                      v175 = *((unsigned __int16 *)v171 + 16);
                      v176 = v173;
                      v177 = ((1000000 * HIDWORD(v173.QuadPart) / (unsigned __int64)PerformanceFrequency.QuadPart) << 32)
                           + (((1000000 * HIDWORD(v173.QuadPart) % (unsigned __int64)PerformanceFrequency.QuadPart) << 32)
                            + 1000000LL * v173.LowPart)
                           / PerformanceFrequency.QuadPart;
                      v178 = v175 - 1;
                      if ( !(_WORD)v175 )
                        v178 = 2;
                      if ( (__int64)(v171[v178 + 5] - v176.QuadPart) > 0 )
                        v176.QuadPart = v171[v178 + 5];
                      v171[v175 + 5] = v176.QuadPart;
                      if ( (__int64)(v171[v178 + 11] - v177) <= 0 )
                      {
                        v171[v175 + 11] = v177;
                      }
                      else
                      {
                        v171[v175 + 11] = v171[v178 + 11];
                        v177 = v171[v178 + 11];
                      }
                      v171[v175 + 8] = v174.QuadPart;
                      v171[v175 + 14] = v172;
                      v179 = *((_WORD *)v171 + 16) + 1;
                      v171[2] = v177;
                      v171[3] = v172;
                      *((_WORD *)v171 + 16) = v179 % 3u;
                    }
                    v170 = v171[2];
                  }
                  else
                  {
                    v170 = TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008]);
                  }
                  v180 = v170 / 0x3E8;
                  if ( v168 )
                  {
LABEL_285:
                    v181 = *((_WORD *)v166 + 4);
                    if ( (v181 & 2) != 0 )
                      goto LABEL_312;
                    if ( (v181 & 4) != 0 )
                    {
                      v191 = WPP_GLOBAL_Control;
                      if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                        || *((_BYTE *)WPP_GLOBAL_Control + 41) < 6u
                        || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) == 0 )
                      {
                        goto LABEL_312;
                      }
                      v192 = (char *)v166
                           - (char *)TimerTable
                           + ((unsigned __int128)(((char *)v166 - (char *)TimerTable)
                                                * (__int128)(__int64)0xA0A0A0A0A0A0A0A1uLL) >> 64);
                      v193 = 11LL;
                    }
                    else
                    {
                      *((_WORD *)v166 + 4) = v181 | 4;
                      v182 = v180 + 10;
                      *((_DWORD *)v166 + 87) = v180 + 10;
                      if ( (_DWORD)v180 == -10 )
                      {
                        *((_DWORD *)v166 + 87) = 1;
                        v182 = 1;
                      }
                      v183 = v166[18];
                      v269.QuadPart = 0LL;
                      v184 = *((_WORD *)v166 + 4);
                      if ( v182 )
                      {
                        if ( (v184 & 1) != 0 )
                          *((_WORD *)v166 + 4) = v184 & 0xFFFE;
                        v185 = v182 - v180;
                        if ( v185 <= 0 )
                          v186 = 1LL;
                        else
                          v186 = 10000LL * v185;
                        v187 = v186 + MEMORY[0xFFFFF78000000008];
                        v188.QuadPart = -v186;
                        v269 = v188;
                        v166[20] = v188.QuadPart;
                        v166[18] = v187;
                        UnbiasedInterruptTime = KeQueryUnbiasedInterruptTime();
                        v4 = (v166[1] & 8) == 0;
                        v166[19] = UnbiasedInterruptTime;
                        v190 = 1;
                        if ( v4 )
                          v190 = 100;
                        KeSetTimerEx((PKTIMER)(v166 + 31), v188, v190, (PKDPC)(v166 + 23));
                      }
                      else if ( (v184 & 1) == 0 )
                      {
                        *((_WORD *)v166 + 4) = v184 | 1;
                        KeCancelTimer((PKTIMER)(v166 + 31));
                      }
                      if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (dword_1C01E9F14 & 0x80000) != 0 )
                        McTemplateK0qqqqqxxiq(
                          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                          ((char *)v166 - (char *)TimerTable) / 408,
                          (*((unsigned __int16 *)v166 + 4) >> 3) & 1,
                          1,
                          HIDWORD(KeGetPcr()[1].LockArray),
                          ((char *)v166 - (char *)TimerTable) / 408,
                          v180,
                          *((_DWORD *)v166 + 87),
                          v183,
                          v166[18],
                          v269.QuadPart,
                          (v166[1] & 8) != 0);
                      v191 = WPP_GLOBAL_Control;
                      if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                        || *((_BYTE *)WPP_GLOBAL_Control + 41) < 6u
                        || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) == 0 )
                      {
                        goto LABEL_312;
                      }
                      v192 = (char *)v166
                           - (char *)TimerTable
                           + ((unsigned __int128)(((char *)v166 - (char *)TimerTable)
                                                * (__int128)(__int64)0xA0A0A0A0A0A0A0A1uLL) >> 64);
                      v193 = 10LL;
                    }
                    WPP_SF_Dd(
                      *((_QWORD *)v191 + 3),
                      v193,
                      &WPP_d533ccb23836395fea9e50c051de7cb2_Traceguids,
                      ((unsigned __int64)v192 >> 63) + (v192 >> 8),
                      v180);
                    goto LABEL_312;
                  }
                  if ( 10000 * (v163 - (unsigned int)v180) < (__int64)(v166[19]
                                                                     - v166[20]
                                                                     - KeQueryUnbiasedInterruptTime()) )
                  {
                    ++*((_DWORD *)v166 + 42);
                    goto LABEL_285;
                  }
LABEL_312:
                  v148 = v256;
                }
                KeReleaseSpinLockFromDpcLevel(v166);
              }
            }
          }
          KeReleaseInStackQueuedSpinLockFromDpcLevel(&v280);
          LOBYTE(v152) = v264;
          v147 = v262;
          v149 = v263;
        }
      }
      if ( (Microsoft_Windows_TCPIPEnableBits & 0x8000) != 0 )
      {
        v194 = &TimerTable[51 * v149];
        v195 = *((_WORD *)v194 + 16);
        v196 = v195 - 1;
        if ( !v195 )
          v196 = 2;
        if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
          && (!TcpipTraceFiltersExist || (*((_WORD *)Arg0 + 309) & 0x200) != 0) )
        {
          v295[0] = Arg0;
          v295[1] = 0LL;
          McTemplateK0pqqqxxii(
            (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
            51 * v149 + v196,
            (unsigned int)v295,
            (_DWORD)Arg0,
            2,
            v152,
            v149,
            v194[3],
            v194[2],
            TimerTable[51 * v149 + 5 + v196],
            TimerTable[51 * v149 + 8 + v196]);
        }
      }
    }
LABEL_322:
    if ( !v147 )
      goto LABEL_334;
  }
  v197 = *((_DWORD *)Arg0 + 29) | 0x8000;
  *((_DWORD *)Arg0 + 29) = v197;
  if ( (v197 & 0x2000000) == 0 )
  {
    _InterlockedIncrement((volatile signed __int32 *)Arg0 + 26);
    v198 = (char *)qword_1C01ECB90;
    v199 = Arg0 + 520;
    *((_DWORD *)Arg0 + 29) |= 0x2000000u;
    v200 = (unsigned __int64)v149 << 6;
    v201 = &v198[v200];
    *((_QWORD *)Arg0 + 65) = 0LL;
    if ( *((_QWORD *)v201 + 1) )
    {
      **((_QWORD **)v201 + 2) = v199;
      v201 = (char *)qword_1C01ECB90 + v200;
    }
    else
    {
      *((_QWORD *)v201 + 1) = v199;
    }
    v4 = *(_DWORD *)v201 == 0;
    *((_QWORD *)v201 + 2) = v199;
    if ( v4 )
    {
      v202 = TcpQueryMicrosecondCount(v149, 0LL);
      TcpDeferExecution(v202 / 0x3E8, v149);
    }
  }
  if ( v147 )
  {
    v203 = (unsigned __int8)Arg0[168];
    if ( v147 + v203 <= 0xFF )
      Arg0[168] = v203 + v147;
    else
      Arg0[168] = -1;
  }
LABEL_334:
  v204 = v261;
  v205 = v260;
  v206 = *((_DWORD *)v261 + 11);
  v207 = *((_DWORD *)v261 + 8);
  v208 = *v260;
  v209 = v260[1];
  v257 = v206;
  if ( (Arg0[610] & 8) != 0 )
  {
    v210 = *((_DWORD *)Arg0 + 145);
    Arg0[570] = 0;
    v211 = *((_QWORD *)Arg0 + 7);
    v212 = v209 + v210;
    if ( v209 + v210 != *((_DWORD *)Arg0 + 207) )
    {
      if ( !v212 )
        v212 = 1;
      *((_DWORD *)Arg0 + 207) = v212;
      v213 = *((_DWORD *)Arg0 + 202);
      if ( !v213 || v212 - v213 < 0 )
      {
        v214 = TcpGetAndWriteLockPartitionAtDpcLevel(v211, &v282);
        if ( (unsigned __int8)RtlIsTimerWheelSuspended(*(_QWORD *)(v214 + 24)) )
          RtlResumeTimerWheel(*(_QWORD *)(v214 + 24), v209);
        if ( (unsigned __int8)RtlIndicateTimerWheelEntryTimerStart(*(_QWORD *)(v214 + 24), Arg0 + 792) )
          TcpPartitionUpdateNextExpirationTick(v214, *((unsigned int *)Arg0 + 202));
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&v282);
        v204 = v261;
      }
    }
    if ( (Microsoft_Windows_TCPIPEnableBits & 0x8000) != 0 )
    {
      v215 = &TimerTable[51 * v208];
      v216 = *((_WORD *)v215 + 16);
      v217 = v216 - 1;
      if ( !v216 )
        v217 = 2;
      if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
        && (!TcpipTraceFiltersExist || (*((_WORD *)Arg0 + 309) & 0x200) != 0) )
      {
        v296[1] = 0LL;
        v296[0] = Arg0;
        McTemplateK0pqqqxxii(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          51 * v208 + v217,
          (unsigned int)v296,
          (_DWORD)Arg0,
          4,
          v210,
          v208,
          v215[3],
          v215[2],
          TimerTable[51 * v208 + 5 + v217],
          TimerTable[51 * v208 + 8 + v217]);
      }
    }
    if ( (*((_DWORD *)Arg0 + 155) & 0x80u) == 0 )
    {
      v218 = *((_QWORD *)Arg0 + 3);
      if ( !v218
        || (v219 = *((_QWORD *)Arg0 + 86)) == 0
        || (v220 = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4, *(_DWORD *)(v218 + 32) != (_DWORD)v220)
        || *(_DWORD *)(v219 + 24) != (_DWORD)v220 )
      {
        *((_DWORD *)Arg0 + 29) |= 0x80000u;
        if ( (*((_DWORD *)Arg0 + 29) & 0x2000000) == 0 )
        {
          _InterlockedIncrement((volatile signed __int32 *)Arg0 + 26);
          v221 = (char *)qword_1C01ECB90;
          v222 = Arg0 + 520;
          *((_DWORD *)Arg0 + 29) |= 0x2000000u;
          v223 = &v221[64 * v208];
          *((_QWORD *)Arg0 + 65) = 0LL;
          if ( *((_QWORD *)v223 + 1) )
          {
            **((_QWORD **)v223 + 2) = v222;
            v223 = (char *)qword_1C01ECB90 + 64 * v208;
          }
          else
          {
            *((_QWORD *)v223 + 1) = v222;
          }
          v4 = *(_DWORD *)v223 == 0;
          *((_QWORD *)v223 + 2) = v222;
          if ( v4 )
          {
            v224 = TcpQueryMicrosecondCount((unsigned int)v208, 0LL);
            TcpDeferExecution(v224 / 0x3E8, (unsigned int)v208);
          }
        }
      }
    }
    v205 = v260;
LABEL_364:
    LOBYTE(v206) = v257;
  }
  else if ( (*((_DWORD *)Arg0 + 155) & 0x400) != 0 )
  {
    TcpStopTimerTcbAndTraceInternal(Arg0, 4LL, 4LL);
    goto LABEL_364;
  }
  *((_DWORD *)Arg0 + 155) &= ~0x400u;
  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
    && (!TcpipTraceFiltersExist || (*((_WORD *)Arg0 + 309) & 0x200) != 0)
    && (Microsoft_Windows_TCPIPEnableBits & 0x100000) != 0 )
  {
    v253[0] = v207;
    v297[1] = 0LL;
    v297[0] = Arg0;
    McTemplateK0pqq(
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
      (unsigned int)&TCP_DATA_TRANSFER_RECEIVE,
      (unsigned int)v297,
      (_DWORD)Arg0,
      v206,
      *(_QWORD *)v253);
  }
  if ( Arg0[592] < 0 )
  {
    v225 = HIDWORD(KeGetPcr()[1].LockArray);
    v226 = *((_DWORD *)v204 + 11);
    v227 = *(_QWORD *)(*((_QWORD *)Arg0 + 87) + 56LL);
    if ( (TcpStartedModules & 0x100) != 0 )
    {
      v229 = &TimerTable[51 * v225];
      v230 = MEMORY[0xFFFFF78000000008];
      if ( MEMORY[0xFFFFF78000000008] != v229[3] )
      {
        v231 = KeQueryPerformanceCounter(&v278);
        v232 = v278;
        v233 = *((unsigned __int16 *)v229 + 16);
        v234 = v231;
        v235 = ((1000000 * HIDWORD(v231.QuadPart) / (unsigned __int64)v278.QuadPart) << 32)
             + (((1000000 * HIDWORD(v231.QuadPart) % (unsigned __int64)v278.QuadPart) << 32) + 1000000LL * v231.LowPart)
             / v278.QuadPart;
        v236 = v233 - 1;
        if ( !(_WORD)v233 )
          v236 = 2;
        if ( (__int64)(v229[v236 + 5] - v234.QuadPart) > 0 )
          v234.QuadPart = v229[v236 + 5];
        v229[v233 + 5] = v234.QuadPart;
        if ( (__int64)(v229[v236 + 11] - v235) <= 0 )
        {
          v229[v233 + 11] = v235;
        }
        else
        {
          v229[v233 + 11] = v229[v236 + 11];
          v235 = v229[v236 + 11];
        }
        v229[v233 + 8] = v232.QuadPart;
        v229[v233 + 14] = v230;
        v237 = *((_WORD *)v229 + 16) + 1;
        v229[2] = v235;
        v229[3] = v230;
        *((_WORD *)v229 + 16) = v237 % 3u;
      }
      v228 = v229[2];
    }
    else
    {
      LODWORD(v228) = TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008]);
    }
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 6u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
    {
      WPP_SF_qd(*((_QWORD *)WPP_GLOBAL_Control + 3), 29LL, &WPP_a4904c2f323c353de826a3caf0e49b24_Traceguids, Arg0, v226);
    }
    TcpBwManageTrackedData((__int64)Arg0, (unsigned int *)v227, v228);
    if ( Arg0[592] < 0 )
      *(_DWORD *)(*(_QWORD *)(v227 + 32) + 4LL * *(unsigned __int8 *)(v227 + 17)) += v226;
  }
  if ( (TcpStartedModules & 0x100) != 0 )
  {
    v239 = MEMORY[0xFFFFF78000000008];
    v240 = &TimerTable[51 * *v205];
    if ( MEMORY[0xFFFFF78000000008] != v240[3] )
    {
      v241 = KeQueryPerformanceCounter(&v279);
      v242 = v279;
      v243 = *((unsigned __int16 *)v240 + 16);
      v244 = v241;
      v245 = ((1000000 * HIDWORD(v241.QuadPart) / (unsigned __int64)v279.QuadPart) << 32)
           + (((1000000 * HIDWORD(v241.QuadPart) % (unsigned __int64)v279.QuadPart) << 32) + 1000000LL * v241.LowPart)
           / v279.QuadPart;
      v246 = v243 - 1;
      if ( !(_WORD)v243 )
        v246 = 2;
      if ( (__int64)(v240[v246 + 5] - v244.QuadPart) > 0 )
        v244.QuadPart = v240[v246 + 5];
      v240[v243 + 5] = v244.QuadPart;
      if ( (__int64)(v240[v246 + 11] - v245) <= 0 )
      {
        v240[v243 + 11] = v245;
      }
      else
      {
        v240[v243 + 11] = v240[v246 + 11];
        v245 = v240[v246 + 11];
      }
      v240[v243 + 8] = v242.QuadPart;
      v240[v243 + 14] = v239;
      v247 = *((_WORD *)v240 + 16) + 1;
      v240[2] = v245;
      v240[3] = v239;
      *((_WORD *)v240 + 16) = v247 % 3u;
    }
    v238 = v240[2];
  }
  else
  {
    LODWORD(v238) = TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008]);
  }
  if ( (*((_WORD *)Arg0 + 296) & 0x100) == 0 )
  {
    v248 = Arg0[609] & 2;
    if ( !v248 || (Arg0[612] & 0x40) != 0 )
    {
      v249 = *((_DWORD *)Arg0 + 92);
      if ( (unsigned int)v238 >= v249 || v249 - (unsigned int)v238 > 0x7FFFFFFF )
      {
        if ( TcpRcvWndGlobals )
        {
          v250 = *((_DWORD *)Arg0 + 144);
          if ( (0xFFFF << Arg0[617]) - v250 >= *((_DWORD *)Arg0 + 41) )
          {
            v251 = *((_DWORD *)Arg0 + 91);
            v252 = *((_DWORD *)Arg0 + 132) >> 3;
            if ( v251 && *((_DWORD *)Arg0 + 86) - v251 > 0 )
            {
              *(_QWORD *)(Arg0 + 364) = 0LL;
              TcpBeginTcbRcvWndTuning(Arg0, (unsigned int)v238);
            }
            else if ( v252 < 0x3E8 )
            {
              if ( (*((_WORD *)Arg0 + 61) & 0x100) == 0 && !v248 && (*((_DWORD *)Arg0 + 155) & 1) != 0 )
                TcpIncreaseRttRestrictedTcbRcvWnd(Arg0);
            }
            else
            {
              *((_DWORD *)Arg0 + 91) = *((_DWORD *)Arg0 + 86) + ((unsigned int)(3 * v250) >> 2);
              *((_DWORD *)Arg0 + 92) = v238 + v252;
            }
          }
        }
      }
    }
  }
LABEL_419:
  *v261 = 0LL;
}
