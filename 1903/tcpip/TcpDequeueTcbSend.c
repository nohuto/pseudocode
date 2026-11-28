/*
 * XREFs of TcpDequeueTcbSend @ 0x1C0027820
 * Callers:
 *     TcpTcbFastDatagram @ 0x1C0024150 (TcpTcbFastDatagram.c)
 *     TcpTcbCarefulDatagram @ 0x1C005FE40 (TcpTcbCarefulDatagram.c)
 * Callees:
 *     TcpUpdateTemplateAndCacheTemplateOptions @ 0x1C0029B30 (TcpUpdateTemplateAndCacheTemplateOptions.c)
 *     TcpBwUpdateEre @ 0x1C002A118 (TcpBwUpdateEre.c)
 *     TcpBwUpdateCwndEstimate @ 0x1C002AF88 (TcpBwUpdateCwndEstimate.c)
 *     ChangeHystartState @ 0x1C002DEC8 (ChangeHystartState.c)
 *     TcpComputeRtoTcbSendInternal @ 0x1C0031600 (TcpComputeRtoTcbSendInternal.c)
 *     TcpUpdateBacklogTcbSend @ 0x1C003DA30 (TcpUpdateBacklogTcbSend.c)
 *     TcpDequeueTcbSack @ 0x1C004032C (TcpDequeueTcbSack.c)
 *     OlmQueryBindingHandleByTcb @ 0x1C0041B68 (OlmQueryBindingHandleByTcb.c)
 *     TcpConvertPerformanceCounterToMicroseconds @ 0x1C005597C (TcpConvertPerformanceCounterToMicroseconds.c)
 *     SeqEq @ 0x1C0061CB0 (SeqEq.c)
 *     TcpQueryMicrosecondCount @ 0x1C0061F08 (TcpQueryMicrosecondCount.c)
 *     TcpUpdateRtt @ 0x1C008378C (TcpUpdateRtt.c)
 *     TcpTerminateSpuriousRtoDetection @ 0x1C00BA490 (TcpTerminateSpuriousRtoDetection.c)
 *     TcpRtbNotifyBucketChange @ 0x1C00C2788 (TcpRtbNotifyBucketChange.c)
 *     TcpDeferExecution @ 0x1C00CC554 (TcpDeferExecution.c)
 *     TcpExitBHModeDuetoAckRcved @ 0x1C00CFE60 (TcpExitBHModeDuetoAckRcved.c)
 *     __security_check_cookie @ 0x1C00D3810 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D4740 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_Dd @ 0x1C0133E08 (WPP_SF_Dd.c)
 *     TcpComputeRtoTcb @ 0x1C01344E8 (TcpComputeRtoTcb.c)
 *     McTemplateK0pqq @ 0x1C0136878 (McTemplateK0pqq.c)
 *     McTemplateK0pqqq @ 0x1C01368F0 (McTemplateK0pqqq.c)
 *     McTemplateK0pqqqq @ 0x1C0136A58 (McTemplateK0pqqqq.c)
 *     McTemplateK0pqqqqqq @ 0x1C0136BA8 (McTemplateK0pqqqqqq.c)
 *     McTemplateK0pqqqxxii @ 0x1C0136F90 (McTemplateK0pqqqxxii.c)
 *     McTemplateK0pqqzq @ 0x1C0137068 (McTemplateK0pqqzq.c)
 *     McTemplateK0pzqq @ 0x1C0137144 (McTemplateK0pzqq.c)
 *     SeqGte @ 0x1C01372A0 (SeqGte.c)
 *     TcpTcbChangeFastopenState @ 0x1C0138920 (TcpTcbChangeFastopenState.c)
 *     WPP_SF_q @ 0x1C0138C2C (WPP_SF_q.c)
 *     WPP_SF_qd @ 0x1C0138C70 (WPP_SF_qd.c)
 *     WPP_SF_qDd @ 0x1C0138CC4 (WPP_SF_qDd.c)
 *     McTemplateK0qqqqqxxiq @ 0x1C014338C (McTemplateK0qqqqqxxiq.c)
 *     LedbatRttSample @ 0x1C014A394 (LedbatRttSample.c)
 */

__int64 __fastcall TcpDequeueTcbSend(
        int *Arg0,
        unsigned int a2,
        __int64 a3,
        LARGE_INTEGER a4,
        _QWORD *a5,
        unsigned int a6,
        unsigned int a7)
{
  unsigned int v8; // r13d
  __int64 v10; // rdx
  __int16 v11; // ax
  unsigned __int64 v12; // r8
  int v13; // ecx
  int v14; // r14d
  int v15; // r12d
  int v16; // eax
  unsigned int v17; // r14d
  unsigned int LockArray_high; // ecx
  __int64 v19; // rdi
  KSPIN_LOCK v20; // rbx
  KSPIN_LOCK v21; // rbx
  KSPIN_LOCK *v22; // r15
  LARGE_INTEGER v23; // rax
  __int64 v24; // r11
  LARGE_INTEGER v25; // rcx
  unsigned __int16 v26; // ax
  unsigned __int16 v27; // ax
  __int64 v28; // rdx
  int v29; // ecx
  int v30; // r15d
  bool v31; // cl
  __int64 v32; // r8
  unsigned int v33; // r13d
  char v34; // dl
  unsigned __int8 v35; // cl
  __int64 v36; // rax
  __int64 v37; // rdx
  unsigned int v38; // eax
  unsigned int *v39; // rcx
  _DWORD *v40; // rcx
  unsigned int v41; // r9d
  unsigned int v42; // r15d
  unsigned int v43; // ecx
  _QWORD *v44; // rax
  unsigned int *v45; // rcx
  unsigned int v46; // eax
  __int64 v47; // rax
  unsigned int v48; // r15d
  char v49; // di
  __int64 v50; // r9
  int *v51; // r8
  __int64 v52; // rcx
  unsigned __int64 v53; // r9
  unsigned int *v54; // r8
  unsigned __int8 v55; // bl
  __int16 v56; // ax
  unsigned __int64 v57; // rdx
  int v58; // r15d
  unsigned int v59; // eax
  char v60; // r12
  unsigned int v61; // ebx
  unsigned int v62; // ebx
  unsigned int v63; // r11d
  KSPIN_LOCK v64; // rbx
  KSPIN_LOCK v65; // rbx
  KSPIN_LOCK *v66; // rdi
  LARGE_INTEGER v67; // rax
  LARGE_INTEGER v68; // r9
  __int64 v69; // r11
  LARGE_INTEGER v70; // rcx
  unsigned __int64 v71; // r8
  unsigned __int16 v72; // ax
  unsigned __int16 v73; // ax
  __int16 v74; // di
  __int16 v75; // ax
  int v76; // r11d
  unsigned int v77; // r8d
  int v78; // edx
  int v79; // ecx
  int v80; // r11d
  int v81; // r11d
  unsigned __int16 v82; // cx
  unsigned int v83; // eax
  unsigned int v84; // ecx
  int v85; // eax
  unsigned int v86; // r9d
  KSPIN_LOCK v87; // rax
  KSPIN_LOCK v88; // rdi
  KSPIN_LOCK *v89; // r15
  int v90; // r8d
  __int16 v91; // cx
  unsigned int v92; // eax
  __int64 v93; // r8
  unsigned int v94; // ecx
  __int64 v95; // r9
  __int64 v96; // rcx
  __int16 v97; // ax
  __int64 v98; // rcx
  unsigned int v99; // eax
  __int64 v100; // rcx
  __int64 v101; // rdx
  __int64 v102; // rdx
  __int64 v103; // rax
  char v104; // al
  __int64 BindingHandleByTcb; // rax
  __int64 v106; // rdx
  __int64 v107; // rdx
  unsigned int v108; // r12d
  _QWORD *v109; // rax
  void (__fastcall *v110)(__int64, __int64 *, __int64, _QWORD); // r15
  __int16 v111; // bx
  __int16 v112; // r13
  _DWORD *v113; // rdi
  _DWORD **v114; // rcx
  __int64 v115; // rax
  _DWORD *v116; // r14
  struct _KPROCESS *v117; // rcx
  unsigned int v118; // ebx
  __int64 v119; // rdx
  unsigned int v120; // r13d
  void (__fastcall *v121)(__int64, __int64 *, __int64, _QWORD); // r12
  __int16 v122; // bx
  _QWORD *v123; // rax
  _DWORD *v124; // rdi
  _DWORD **v125; // rcx
  __int64 v126; // rax
  _DWORD *v127; // r15
  struct _KPROCESS *v128; // rcx
  __int64 v129; // r8
  __int64 v130; // rcx
  __int64 *v131; // rdx
  unsigned int v132; // ebx
  __int64 v133; // r9
  __int64 v134; // r8
  _QWORD *v135; // rdx
  unsigned int v136; // ecx
  __int64 v137; // rax
  unsigned int v138; // eax
  unsigned int v139; // eax
  unsigned int v140; // r12d
  unsigned int v141; // ebx
  __int64 v142; // rcx
  unsigned __int16 v143; // cx
  __int16 v144; // cx
  int v145; // r10d
  int v146; // ecx
  int v147; // edx
  __int64 v148; // r10
  char *v149; // rcx
  char *v150; // rdx
  unsigned __int64 v151; // r8
  char *v152; // rcx
  bool v153; // zf
  unsigned __int64 MicrosecondCount; // rax
  __int64 v155; // r9
  int v156; // edx
  __int64 v157; // r8
  unsigned __int64 v158; // rcx
  char *v159; // rcx
  char *v160; // rdx
  char *v161; // rcx
  unsigned __int64 v162; // rax
  __int16 v163; // cx
  unsigned int v164; // eax
  __int64 result; // rax
  int v166; // eax
  char v167; // r13
  __int64 v168; // rdx
  int v169; // ecx
  int v170; // eax
  __int16 v171; // r14
  __int16 v172; // r15
  char *v173; // rbx
  PKSPIN_LOCK v174; // rdi
  __int16 v175; // r14
  PKSPIN_LOCK v176; // rdi
  __int64 v177; // r15
  int v178; // ecx
  unsigned __int64 v179; // rbx
  KSPIN_LOCK *v180; // r14
  int v181; // ecx
  char v182; // r12
  unsigned int v183; // ecx
  unsigned __int64 v184; // rbx
  KSPIN_LOCK *v185; // rdi
  KSPIN_LOCK v186; // rbx
  LARGE_INTEGER v187; // rax
  LARGE_INTEGER v188; // r9
  __int64 v189; // r11
  LARGE_INTEGER v190; // rcx
  unsigned __int64 v191; // r8
  unsigned __int16 v192; // ax
  unsigned __int16 v193; // cx
  unsigned __int64 v194; // rbx
  __int16 v195; // ax
  int v196; // eax
  __int16 v197; // cx
  LARGE_INTEGER v198; // rdi
  KSPIN_LOCK v199; // r12
  int v200; // eax
  __int64 v201; // rdi
  __int64 v202; // rax
  ULONGLONG UnbiasedInterruptTime; // rax
  LONG v204; // r8d
  __int64 v205; // rcx
  __int64 v206; // r9
  __int64 v207; // rdx
  __int16 v208; // ax
  unsigned __int16 v209; // dx
  unsigned int Arg1[2]; // [rsp+20h] [rbp-E0h]
  char Arg1a; // [rsp+20h] [rbp-E0h]
  __int64 Arg2; // [rsp+28h] [rbp-D8h]
  unsigned int Arg2a; // [rsp+28h] [rbp-D8h]
  int Arg3; // [rsp+30h] [rbp-D0h]
  unsigned int Arg3a; // [rsp+30h] [rbp-D0h]
  unsigned int v216; // [rsp+38h] [rbp-C8h]
  char v217; // [rsp+60h] [rbp-A0h]
  __int16 v218; // [rsp+60h] [rbp-A0h]
  __int16 v219; // [rsp+60h] [rbp-A0h]
  bool v220; // [rsp+62h] [rbp-9Eh]
  __int16 v221; // [rsp+62h] [rbp-9Eh]
  int v223; // [rsp+70h] [rbp-90h]
  int v224; // [rsp+70h] [rbp-90h]
  LARGE_INTEGER PerformanceFrequency; // [rsp+80h] [rbp-80h] BYREF
  LARGE_INTEGER v226; // [rsp+88h] [rbp-78h] BYREF
  LARGE_INTEGER v227; // [rsp+90h] [rbp-70h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+98h] [rbp-68h] BYREF
  __int64 v229; // [rsp+B0h] [rbp-50h]
  _QWORD *QuadPart; // [rsp+B8h] [rbp-48h]
  _QWORD *v231; // [rsp+C0h] [rbp-40h]
  __int64 v232; // [rsp+C8h] [rbp-38h] BYREF
  __int64 v233; // [rsp+D0h] [rbp-30h]
  __int64 v234; // [rsp+D8h] [rbp-28h]
  _QWORD v235[2]; // [rsp+E0h] [rbp-20h] BYREF
  __int64 v236; // [rsp+F0h] [rbp-10h] BYREF
  __int64 v237; // [rsp+F8h] [rbp-8h]
  __int64 v238; // [rsp+100h] [rbp+0h]
  __int64 v239; // [rsp+108h] [rbp+8h]
  int v240; // [rsp+110h] [rbp+10h]
  __int64 v241; // [rsp+118h] [rbp+18h] BYREF
  __int64 v242; // [rsp+120h] [rbp+20h]
  __int64 v243; // [rsp+128h] [rbp+28h]
  __int64 v244; // [rsp+130h] [rbp+30h]
  __int64 v245; // [rsp+138h] [rbp+38h]
  __int64 v246; // [rsp+140h] [rbp+40h]
  __int64 v247; // [rsp+148h] [rbp+48h]
  int v248; // [rsp+150h] [rbp+50h]
  __int64 v249; // [rsp+158h] [rbp+58h] BYREF
  __int64 v250; // [rsp+160h] [rbp+60h]
  __int64 v251; // [rsp+168h] [rbp+68h]
  __int64 v252; // [rsp+170h] [rbp+70h]
  __int64 v253; // [rsp+178h] [rbp+78h]
  __int64 v254; // [rsp+180h] [rbp+80h]
  __int64 v255; // [rsp+188h] [rbp+88h]
  int v256; // [rsp+190h] [rbp+90h]
  int *v257; // [rsp+198h] [rbp+98h]
  __int64 v258; // [rsp+1A0h] [rbp+A0h]
  int *v259; // [rsp+1A8h] [rbp+A8h] BYREF
  __int64 v260; // [rsp+1B0h] [rbp+B0h]
  GUID Activity; // [rsp+1B8h] [rbp+B8h] BYREF
  int *v262; // [rsp+1C8h] [rbp+C8h] BYREF
  __int64 v263; // [rsp+1D0h] [rbp+D0h]
  int *v264; // [rsp+1D8h] [rbp+D8h]
  __int64 v265; // [rsp+1E0h] [rbp+E0h]
  _QWORD v266[2]; // [rsp+1E8h] [rbp+E8h] BYREF
  _QWORD v267[2]; // [rsp+1F8h] [rbp+F8h] BYREF

  v231 = a5;
  v8 = a2;
  v10 = Arg0[27];
  v11 = *((_WORD *)Arg0 + 61);
  v229 = a3;
  v12 = a6;
  v13 = ((unsigned __int8)TcpThFlags[v10] >> 1) & 1;
  QuadPart = (_QWORD *)a4.QuadPart;
  v14 = a2 - v13 - Arg0[31];
  if ( (unsigned __int16)((v11 & 0x1F) - 12) <= 1u && (int)v10 >= 4 )
    --v14;
  v15 = 0;
  if ( (Arg0[30] & 4) == 0 || (v16 = 1, v8 != Arg0[33]) )
    v16 = 0;
  v17 = v14 - v16;
  *(_QWORD *)(*(_QWORD *)(*((_QWORD *)Arg0 + 2) + 128LL) + ((unsigned __int64)a6 << 7) + 64) -= v17;
  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
    && (!TcpipTraceFiltersExist || (*((_WORD *)Arg0 + 321) & 0x200) != 0) )
  {
    v257 = 0LL;
    v258 = 0LL;
    if ( (byte_1C020AC92 & 4) != 0 )
    {
      Arg3 = Arg0[31];
      v258 = 0LL;
      v257 = Arg0;
      McTemplateK0pzqq(
        (PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context,
        &TCP_SEND_ADVANCE,
        (__int64)&unk_1C01D4DE4,
        v17,
        Arg3);
    }
  }
  if ( (Arg0[154] & 0x40) != 0 )
  {
    LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
    v19 = *(_QWORD *)(*((_QWORD *)Arg0 + 91) + 48LL);
    if ( (TcpStartedModules & 0x100) != 0 )
    {
      v21 = MEMORY[0xFFFFF78000000008];
      v22 = &TimerTable[51 * LockArray_high];
      if ( MEMORY[0xFFFFF78000000008] != v22[3] )
      {
        PerformanceFrequency.QuadPart = 0LL;
        v23 = KeQueryPerformanceCounter(&PerformanceFrequency);
        a4 = PerformanceFrequency;
        v24 = *((unsigned __int16 *)v22 + 16);
        v25 = v23;
        v12 = ((1000000 * HIDWORD(v23.QuadPart) / (unsigned __int64)PerformanceFrequency.QuadPart) << 32)
            + (((1000000 * HIDWORD(v23.QuadPart) % (unsigned __int64)PerformanceFrequency.QuadPart) << 32)
             + 1000000LL * v23.LowPart)
            / PerformanceFrequency.QuadPart;
        v26 = v24 - 1;
        if ( !(_WORD)v24 )
          v26 = 2;
        if ( (__int64)(v22[v26 + 5] - v25.QuadPart) > 0 )
          v25.QuadPart = v22[v26 + 5];
        v22[v24 + 5] = v25.QuadPart;
        if ( (__int64)(v22[v26 + 11] - v12) <= 0 )
        {
          v22[v24 + 11] = v12;
        }
        else
        {
          v22[v24 + 11] = v22[v26 + 11];
          v12 = v22[v26 + 11];
        }
        v22[v24 + 8] = a4.QuadPart;
        v22[v24 + 14] = v21;
        v27 = *((_WORD *)v22 + 16) + 1;
        v22[2] = v12;
        v22[3] = v21;
        *((_WORD *)v22 + 16) = v27 % 3u;
      }
      v20 = v22[2];
    }
    else
    {
      LODWORD(v20) = TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008]);
    }
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 6u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
    {
      Arg1[0] = v17;
      WPP_SF_qd(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        26LL,
        &WPP_e5be942a766338fbacd957041a8bf7f3_Traceguids,
        Arg0,
        *(_QWORD *)Arg1);
    }
    v28 = *(unsigned int *)(v19 + 20);
    v29 = *(_DWORD *)(v19 + 24);
    if ( (int)v20 - (int)v28 - v29 < 0 )
      goto LABEL_57;
    if ( v19 == *(_QWORD *)(*((_QWORD *)Arg0 + 91) + 56LL) )
    {
      TcpBwUpdateCwndEstimate(Arg0, v28, v12);
      v29 = *(_DWORD *)(v19 + 24);
      LODWORD(v28) = *(_DWORD *)(v19 + 20);
      v217 = 1;
    }
    else
    {
      v217 = 0;
    }
    v30 = v28 + v29;
    v31 = (Arg0[154] & 0x100) != 0 && v19 == *(_QWORD *)(*((_QWORD *)Arg0 + 91) + 56LL);
    v220 = v31;
    v32 = 0LL;
    while ( 1 )
    {
      v33 = 1000;
      if ( (int)v20 - v30 < 0 )
        break;
      if ( (unsigned __int8)v15 >= 0x10u )
        goto LABEL_46;
      if ( v31 )
      {
        ((void (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD))TcpRtbNotifyBucketChange)(
          Arg0,
          0x8888888888888889uLL,
          0LL,
          (LARGE_INTEGER)a4.QuadPart);
        v32 = 0LL;
      }
      v34 = *(_BYTE *)(v19 + 16);
      v35 = v34 + 1;
      v36 = *(_QWORD *)(v19 + 32);
      if ( v34 == 15 )
        v35 = 0;
      v37 = v35;
      v31 = v220;
      *(_BYTE *)(v19 + 16) = v37;
      *(_DWORD *)(v36 + 4 * v37) = 0;
      *(_DWORD *)(v19 + 20) = v30;
      v30 += *(_DWORD *)(v19 + 24);
      LOBYTE(v15) = v15 + 1;
    }
    if ( (unsigned __int8)v15 < 0x10u )
      goto LABEL_49;
LABEL_46:
    v38 = 1000;
    *(_DWORD *)(v19 + 20) = v20;
    if ( (unsigned int)Arg0[138] >> 3 > 0x3E8 )
      v38 = (unsigned int)Arg0[138] >> 3;
    *(_DWORD *)(v19 + 24) = v38 / 0xF;
LABEL_49:
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
    {
      LODWORD(Arg2) = 16;
      Arg1[0] = (unsigned __int8)v15;
      WPP_SF_qDd(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        20LL,
        &WPP_e5be942a766338fbacd957041a8bf7f3_Traceguids,
        Arg0,
        *(_QWORD *)Arg1,
        Arg2);
    }
    LOBYTE(v32) = (unsigned __int8)v15 >= 0x10u;
    TcpBwUpdateEre(Arg0, v19, v32, (unsigned int)v20);
    if ( v217 )
    {
      if ( *((char *)Arg0 + 616) >= 0 )
        goto LABEL_55;
    }
    else if ( (Arg0[154] & 0x40) == 0 )
    {
      goto LABEL_55;
    }
    v41 = *(_DWORD *)(v19 + 24);
    if ( (unsigned int)Arg0[138] >> 3 > 0x3E8 )
      v33 = (unsigned int)Arg0[138] >> 3;
    v42 = v33 / 0xF;
    v43 = v33 / 0xF - v41;
    if ( v33 / 0xF <= v41 )
      v43 = v41 - v33 / 0xF;
    if ( v41 >> 2 <= v43 )
    {
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
      {
        LODWORD(Arg2) = v33 / 0xF;
        Arg1[0] = *(_DWORD *)(v19 + 24);
        WPP_SF_qDd(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          21LL,
          &WPP_e5be942a766338fbacd957041a8bf7f3_Traceguids,
          Arg0,
          *(_QWORD *)Arg1,
          Arg2);
      }
      v8 = a2;
      *(_DWORD *)(v19 + 24) = v42;
      if ( (unsigned __int8)v15 < 0x10u )
      {
        v44 = *(_QWORD **)(v19 + 32);
        *v44 = 0LL;
        v44[1] = 0LL;
        v44[2] = 0LL;
        v44[3] = 0LL;
        v44[4] = 0LL;
        v44[5] = 0LL;
        v44[6] = 0LL;
        v44[7] = 0LL;
        *(_DWORD *)(v19 + 20) = v20;
      }
      goto LABEL_56;
    }
LABEL_55:
    v8 = a2;
LABEL_56:
    v15 = 0;
LABEL_57:
    if ( (Arg0[154] & 0x40) != 0 )
      *(_DWORD *)(*(_QWORD *)(v19 + 32) + 4LL * *(unsigned __int8 *)(v19 + 16)) += v17;
  }
  if ( (Arg0[29] & 0x2000000) != 0 )
  {
    *(_DWORD *)(*((_QWORD *)Arg0 + 93) + 44LL) -= v17;
    v39 = (unsigned int *)*((_QWORD *)Arg0 + 93);
    if ( (int)(v8 - *v39) > 0 )
    {
      *v39 = v8;
      v40 = (_DWORD *)*((_QWORD *)Arg0 + 93);
      if ( v40[1] - *v40 < 0 )
        v40[1] = *v40;
    }
  }
  else
  {
    v45 = (unsigned int *)*((_QWORD *)Arg0 + 93);
    if ( v45 && (int)(v8 - *v45) > 0 )
      *v45 = v8;
  }
  v46 = Arg0[163];
  if ( v46 <= v8 - 1 )
    v46 = v8 - 1;
  Arg0[163] = v46;
  if ( (*((_BYTE *)Arg0 + 633) & 1) != 0 )
  {
    v47 = *((_QWORD *)Arg0 + 93);
    if ( v47 )
    {
      if ( *(_QWORD *)(v47 + 24) )
        TcpDequeueTcbSack(Arg0, v8);
      else
        *(_DWORD *)(v47 + 52) = v8;
    }
  }
  v48 = Arg0[33];
  v49 = 0;
  while ( *((_WORD *)Arg0 + 390) )
  {
    v50 = *((unsigned __int16 *)Arg0 + 377);
    v51 = &Arg0[2 * v50 + 196];
    if ( !v51 || (int)(v8 - *v51) <= 0 )
      break;
    v15 = v51[1];
    v52 = ((_BYTE)v50 + 1) & 0xF;
    if ( (_DWORD)v52 != *((unsigned __int16 *)Arg0 + 376)
      && (unsigned __int8)SeqGte(v8, (unsigned int)Arg0[2 * v52 + 196])
      || (unsigned __int8)SeqEq(v8, v48) )
    {
      v55 = _bittest64(*((const signed __int64 **)Arg0 + 96), v53);
      RtlClearBit((PRTL_BITMAP)(Arg0 + 190), v53);
      v56 = ((unsigned __int8)*((_WORD *)Arg0 + 377) + 1) & 0xF;
      --*((_WORD *)Arg0 + 390);
      *((_WORD *)Arg0 + 377) = v56;
      v49 |= v55;
    }
    else
    {
      *v54 = v8;
      v49 |= _bittest64(*((const signed __int64 **)Arg0 + 96), *((unsigned __int16 *)Arg0 + 377));
    }
  }
  v57 = 0LL;
  v58 = 0;
  if ( !v49 )
    v58 = v15;
  if ( (*((_BYTE *)Arg0 + 633) & 4) == 0 )
  {
    if ( v58 )
    {
      if ( (TcpStartedModules & 0x100) != 0 )
      {
        v65 = MEMORY[0xFFFFF78000000008];
        v66 = &TimerTable[51 * a6];
        if ( MEMORY[0xFFFFF78000000008] != v66[3] )
        {
          v226.QuadPart = 0LL;
          v67 = KeQueryPerformanceCounter(&v226);
          v68 = v226;
          v69 = *((unsigned __int16 *)v66 + 16);
          v70 = v67;
          v71 = ((1000000 * HIDWORD(v67.QuadPart) / (unsigned __int64)v226.QuadPart) << 32)
              + (((1000000 * HIDWORD(v67.QuadPart) % (unsigned __int64)v226.QuadPart) << 32) + 1000000LL * v67.LowPart)
              / v226.QuadPart;
          v72 = v69 - 1;
          if ( !(_WORD)v69 )
            v72 = 2;
          if ( (__int64)(v66[v72 + 5] - v70.QuadPart) > 0 )
            v70.QuadPart = v66[v72 + 5];
          v66[v69 + 5] = v70.QuadPart;
          if ( (__int64)(v66[v72 + 11] - v71) <= 0 )
          {
            v66[v69 + 11] = v71;
          }
          else
          {
            v66[v69 + 11] = v66[v72 + 11];
            v71 = v66[v72 + 11];
          }
          v66[v69 + 8] = v68.QuadPart;
          v66[v69 + 14] = v65;
          v73 = *((_WORD *)v66 + 16) + 1;
          v66[2] = v71;
          v66[3] = v65;
          *((_WORD *)v66 + 16) = v73 % 3u;
        }
        v64 = v66[2];
      }
      else
      {
        LODWORD(v64) = TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008]);
      }
      v62 = v64 - v58;
      v60 = 1;
      v74 = *((_WORD *)Arg0 + 60);
      if ( v62 > 0x1D4C000 )
        v62 = 30720000;
      if ( (Arg0[30] & 0x1800) == 0x1800 && (Arg0[29] & 1) != 0 )
      {
        v75 = *((_WORD *)Arg0 + 61) & 0x1F;
        if ( v75 )
        {
          if ( v75 != 19 && v62 >> 10 > (unsigned int)TcpComputeRtoTcb(Arg0) )
          {
            TcpTcbChangeFastopenState(Arg0, 21LL);
            v74 = *((_WORD *)Arg0 + 60);
          }
        }
      }
      v76 = Arg0[161];
      if ( (v76 & 1) != 0 )
      {
        v77 = Arg0[139];
        v78 = v62 - ((unsigned int)Arg0[138] >> 3);
        v79 = ((unsigned int)Arg0[138] >> 3) - v62;
        Arg0[138] += v78;
        if ( v78 >= 0 )
          v79 = v78;
        Arg0[139] = v77 + v79 - (v77 >> 2);
      }
      else
      {
        v80 = v76 | 1;
        Arg0[138] = 8 * v62;
        Arg0[161] = v80;
        Arg0[139] = 2 * v62;
        if ( (v80 & 0x3800000u) < 0x3800000 && (v80 & 0x700000u) < 0x700000 )
          Arg0[161] = v80 ^ (v80 ^ (v80 + 0x100000)) & 0x700000;
      }
      if ( Arg0[140] > v62 )
        Arg0[140] = v62;
      if ( Arg0[141] < v62 )
        Arg0[141] = v62;
      if ( (v74 & 0x1800) == 0x1800 && v62 >> 10 > (unsigned int)TcpComputeRtoTcb(Arg0) )
      {
        Arg0[161] = v81 & 0xFFFFFFFE;
        TcpUpdateRtt(Arg0, v62);
        v74 = *((_WORD *)Arg0 + 60);
      }
      v57 = 0LL;
      Arg0[142] = 0;
      *((_WORD *)Arg0 + 60) = v74 & 0xC7FF;
      if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
        && (!TcpipTraceFiltersExist || (*((_WORD *)Arg0 + 321) & 0x200) != 0) )
      {
        v259 = 0LL;
        v260 = 0LL;
        if ( (byte_1C020AC92 & 8) != 0 )
        {
          v216 = (unsigned int)Arg0[138] >> 13;
          v260 = 0LL;
          v259 = Arg0;
          McTemplateK0pqqqq(
            (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
            (unsigned int)&TCP_SRTT_MEASUREMENT_COMPLETE,
            (unsigned int)&v259,
            (_DWORD)Arg0,
            0,
            a7,
            v62 >> 10,
            v216);
        }
      }
      goto LABEL_143;
    }
LABEL_142:
    v60 = 0;
    v62 = 0;
LABEL_143:
    v63 = a7;
    goto LABEL_144;
  }
  if ( !v229 )
    goto LABEL_142;
  v59 = *(_DWORD *)(v229 + 6);
  if ( !v59 )
    goto LABEL_142;
  v60 = 1;
  v61 = a7 - _byteswap_ulong(v59);
  if ( v61 > 0x7530 )
    v61 = 30000;
  v62 = v61 << 10;
  TcpUpdateRtt(Arg0, v62);
LABEL_144:
  if ( Arg0[27] < 4 )
    TcpUpdateTemplateAndCacheTemplateOptions(Arg0, v63 << 10);
  if ( v60 )
  {
    if ( (*((_WORD *)Arg0 + 321) & 0x800) != 0 )
    {
      if ( (Arg0[158] & 7) == 4 )
      {
        LedbatRttSample(Arg0 + 52, v62);
      }
      else if ( (Arg0[158] & 7) == 5 && !*((_WORD *)Arg0 + 118) && Arg0[48] < (unsigned int)Arg0[49] )
      {
        v82 = *((_WORD *)Arg0 + 119);
        if ( v82 >= (unsigned __int16)CubicHystartNSampling )
        {
          if ( (unsigned __int16)CubicHystartMinEta <= (unsigned int)Arg0[60] >> 3 )
            v57 = (unsigned int)Arg0[60] >> 3;
          else
            v57 = (unsigned __int16)CubicHystartMinEta;
          if ( (unsigned __int16)CubicHystartMaxEta >= (unsigned int)v57 )
          {
            v57 = (unsigned int)Arg0[60] >> 3;
            if ( (unsigned __int16)CubicHystartMinEta <= (unsigned int)v57 )
              v84 = (unsigned int)Arg0[60] >> 3;
            else
              v84 = (unsigned __int16)CubicHystartMinEta;
          }
          else
          {
            v84 = (unsigned __int16)CubicHystartMaxEta;
          }
          v85 = Arg0[60];
          if ( v85 != -1 )
          {
            v57 = (unsigned int)Arg0[61];
            if ( (_DWORD)v57 != -1 && (unsigned int)v57 >= v84 + v85 )
            {
              v86 = Arg0[48];
              if ( v86 >= Arg0[41] * (unsigned int)(unsigned __int16)CubicHystartLowSsthresh )
              {
                Arg0[49] = v86;
                ChangeHystartState(Arg0 + 52, 1LL, (unsigned int)Arg0[48]);
              }
            }
          }
        }
        else
        {
          v83 = Arg0[61];
          if ( v83 >= v62 )
            v83 = v62;
          *((_WORD *)Arg0 + 119) = v82 + 1;
          Arg0[61] = v83;
        }
      }
    }
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
      && (!TcpipTraceFiltersExist || (*((_WORD *)Arg0 + 321) & 0x200) != 0) )
    {
      *(_QWORD *)&Activity.Data1 = 0LL;
      *(_QWORD *)Activity.Data4 = 0LL;
      if ( (byte_1C020AC92 & 4) != 0 )
      {
        Arg3a = (unsigned int)Arg0[138] >> 3;
        Arg2a = (unsigned int)Arg0[139] >> 2;
        *(_QWORD *)Activity.Data4 = 0LL;
        *(_QWORD *)&Activity.Data1 = Arg0;
        McTemplateK0pqqq(
          (PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context,
          &TCP_DATA_TRANSFER_RTT_SAMPLE,
          &Activity,
          Arg0,
          v62,
          Arg2a,
          Arg3a);
      }
    }
  }
  if ( *((_BYTE *)Arg0 + 160) )
  {
    if ( (TcpStartedModules & 0x100) != 0 )
    {
      v88 = MEMORY[0xFFFFF78000000008];
      v89 = &TimerTable[51 * a6];
      if ( MEMORY[0xFFFFF78000000008] != v89[3] )
      {
        v89[2] = TcpConvertPerformanceCounterToMicroseconds(&TimerTable[51 * a6], MEMORY[0xFFFFF78000000008]);
        v89[3] = v88;
      }
      v87 = v89[2];
    }
    else
    {
      LODWORD(v87) = TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008]);
    }
    v57 = *((_QWORD *)Arg0 + 93);
    if ( v57 && *(_DWORD *)(v57 + 36) && (v90 = *(_DWORD *)(v57 + 20), v90 + Arg0[140] - (int)v87 > 0) )
    {
      v91 = *((_WORD *)Arg0 + 308);
      v92 = v87 - v90;
      if ( v91 && (v91 & 2) != 0 )
      {
        v93 = *((_QWORD *)Arg0 + 91);
        v94 = *(_DWORD *)(v57 + 8) - v8;
        v95 = *(_QWORD *)(v93 + 16);
        if ( *(_DWORD *)(v95 + 144) < v94 )
        {
          *(_DWORD *)(v95 + 144) = v94;
          v93 = *((_QWORD *)Arg0 + 91);
        }
        v96 = *(_QWORD *)(v93 + 16);
        if ( *(_DWORD *)(v96 + 148) < v92 )
          *(_DWORD *)(v96 + 148) = v92;
      }
    }
    else if ( *((_BYTE *)Arg0 + 160) >= 3u )
    {
      goto LABEL_192;
    }
    Arg0[239] += v17;
  }
LABEL_192:
  v97 = *((_WORD *)Arg0 + 308);
  if ( v97 )
  {
    if ( (v97 & 1) != 0 )
    {
      *(_QWORD *)(**((_QWORD **)Arg0 + 91) + 40LL) += v17;
      v97 = *((_WORD *)Arg0 + 308);
    }
    if ( (v97 & 2) != 0 && v60 )
    {
      ++*(_DWORD *)(*(_QWORD *)(*((_QWORD *)Arg0 + 91) + 16LL) + 100LL);
      *(_DWORD *)(*(_QWORD *)(*((_QWORD *)Arg0 + 91) + 16LL) + 88LL) = v62 >> 10;
      *(_DWORD *)(*(_QWORD *)(*((_QWORD *)Arg0 + 91) + 16LL) + 96LL) += *(_DWORD *)(*(_QWORD *)(*((_QWORD *)Arg0 + 91)
                                                                                              + 16LL)
                                                                                  + 88LL);
      v98 = *(_QWORD *)(*((_QWORD *)Arg0 + 91) + 16LL);
      if ( *(_BYTE *)(v98 + 44) )
      {
        *(_BYTE *)(v98 + 44) = 0;
        ++*(_DWORD *)(*(_QWORD *)(*((_QWORD *)Arg0 + 91) + 16LL) + 40LL);
        *(_DWORD *)(*(_QWORD *)(*((_QWORD *)Arg0 + 91) + 16LL) + 36LL) += *(_DWORD *)(*(_QWORD *)(*((_QWORD *)Arg0 + 91)
                                                                                                + 16LL)
                                                                                    + 88LL);
      }
      LOBYTE(v57) = 1;
      v99 = TcpComputeRtoTcbSendInternal(Arg0, v57);
      v100 = *((_QWORD *)Arg0 + 91);
      v101 = *(_QWORD *)(v100 + 16);
      if ( *(_DWORD *)(v101 + 108) < v99 )
      {
        *(_DWORD *)(v101 + 108) = v99;
        v100 = *((_QWORD *)Arg0 + 91);
      }
      v102 = *(_QWORD *)(v100 + 16);
      if ( *(_DWORD *)(v102 + 112) > v99 )
        *(_DWORD *)(v102 + 112) = v99;
    }
  }
  *QuadPart = *((_QWORD *)Arg0 + 37);
  v103 = *((_QWORD *)Arg0 + 36);
  if ( v17 == v103 )
  {
    v104 = *((_BYTE *)Arg0 + 642);
    *((_QWORD *)Arg0 + 36) = 0LL;
    if ( v104 < 0 )
    {
      BindingHandleByTcb = OlmQueryBindingHandleByTcb(Arg0);
      LOBYTE(v106) = 1;
      NetioNcmFastActiveReferenceRequest(11LL, v106, BindingHandleByTcb);
      *((_WORD *)Arg0 + 321) &= ~0x80u;
    }
    v107 = *((_QWORD *)Arg0 + 37);
    if ( v107 )
    {
      do
      {
        *((_QWORD *)Arg0 + 37) = *(_QWORD *)v107;
        v108 = *(_DWORD *)(v107 + 88);
        *(_DWORD *)(v107 + 56) = 0;
        *(_QWORD *)(v107 + 24) = 0LL;
        v109 = (_QWORD *)*((_QWORD *)Arg0 + 3);
        v110 = (void (__fastcall *)(__int64, __int64 *, __int64, _QWORD))qword_1C020AA60;
        v111 = *((_WORD *)Arg0 + 56);
        v112 = *((_WORD *)Arg0 + 57);
        v113 = (_DWORD *)v109[2];
        v218 = v111;
        v114 = *(_DWORD ***)(*v109 + 16LL);
        v115 = *(_QWORD *)(v107 + 64);
        v223 = v115;
        v232 = 0LL;
        v116 = *v114;
        v117 = (struct _KPROCESS *)*((_QWORD *)Arg0 + 84);
        v233 = 0LL;
        v234 = 0LL;
        memset(v235, 0, 12);
        v241 = 0LL;
        v242 = 0LL;
        v243 = 0LL;
        v244 = 0LL;
        v245 = 0LL;
        v246 = 0LL;
        v247 = 0LL;
        v248 = 0;
        if ( qword_1C020AA60 )
        {
          if ( *((_WORD *)Arg0 + 325) == 2 )
          {
            if ( v117 )
            {
              LODWORD(v232) = (unsigned int)PsGetProcessId(v117);
              LODWORD(v115) = v223;
            }
            HIDWORD(v232) = v115;
            HIDWORD(v233) = *v116;
            LODWORD(v233) = *v113;
            WORD1(v234) = v111;
            HIDWORD(v234) = v108 / 0xA;
            LOWORD(v234) = v112;
            LODWORD(v235[0]) = a7 / 0xA;
            *(_QWORD *)((char *)v235 + 4) = 0LL;
            v110(1546LL, &v232, 36LL, 0LL);
          }
          else
          {
            v118 = 2074;
            if ( dword_1C020A710 == 6 )
              v118 = 1562;
            if ( v117 )
            {
              LODWORD(v241) = (unsigned int)PsGetProcessId(v117);
              LODWORD(v115) = v223;
            }
            HIDWORD(v241) = v115;
            LODWORD(v244) = *v116;
            LODWORD(v242) = *v113;
            HIDWORD(v244) = v116[1];
            HIDWORD(v242) = v113[1];
            LODWORD(v245) = v116[2];
            LODWORD(v243) = v113[2];
            HIDWORD(v245) = v116[3];
            HIDWORD(v243) = v113[3];
            WORD1(v246) = v218;
            LOWORD(v246) = v112;
            HIDWORD(v246) = v108 / 0xA;
            v248 = 0;
            v247 = a7 / 0xA;
            v110(v118, &v241, 60LL, 0LL);
          }
        }
        v107 = *((_QWORD *)Arg0 + 37);
      }
      while ( v107 );
      v8 = a2;
    }
    *((_QWORD *)Arg0 + 38) = 0LL;
  }
  else
  {
    v119 = *((_QWORD *)Arg0 + 37);
    *((_QWORD *)Arg0 + 36) = v103 - v17;
    if ( (unsigned __int64)v17 >= *(_QWORD *)(v119 + 24) )
    {
      do
      {
        *((_QWORD *)Arg0 + 37) = *(_QWORD *)v119;
        v17 -= *(_DWORD *)(v119 + 24);
        v120 = *(_DWORD *)(v119 + 88);
        *(_QWORD *)(v119 + 24) = 0LL;
        *(_DWORD *)(v119 + 56) = 0;
        v121 = (void (__fastcall *)(__int64, __int64 *, __int64, _QWORD))qword_1C020AA60;
        v122 = *((_WORD *)Arg0 + 57);
        v219 = *((_WORD *)Arg0 + 56);
        v123 = (_QWORD *)*((_QWORD *)Arg0 + 3);
        v221 = v122;
        v124 = (_DWORD *)v123[2];
        v125 = *(_DWORD ***)(*v123 + 16LL);
        v126 = *(_QWORD *)(v119 + 64);
        v224 = v126;
        v236 = 0LL;
        v127 = *v125;
        v128 = (struct _KPROCESS *)*((_QWORD *)Arg0 + 84);
        v237 = 0LL;
        v238 = 0LL;
        v239 = 0LL;
        v240 = 0;
        v249 = 0LL;
        v250 = 0LL;
        v251 = 0LL;
        v252 = 0LL;
        v253 = 0LL;
        v254 = 0LL;
        v255 = 0LL;
        v256 = 0;
        if ( qword_1C020AA60 )
        {
          if ( *((_WORD *)Arg0 + 325) == 2 )
          {
            if ( v128 )
            {
              LODWORD(v236) = (unsigned int)PsGetProcessId(v128);
              LODWORD(v126) = v224;
            }
            HIDWORD(v236) = v126;
            v129 = 36LL;
            v130 = 1546LL;
            HIDWORD(v237) = *v127;
            LODWORD(v237) = *v124;
            WORD1(v238) = v219;
            LOWORD(v238) = v122;
            HIDWORD(v238) = v120 / 0xA;
            v240 = 0;
            v239 = a7 / 0xA;
            v131 = &v236;
          }
          else
          {
            v132 = 2074;
            if ( dword_1C020A710 == 6 )
              v132 = 1562;
            if ( v128 )
            {
              LODWORD(v249) = (unsigned int)PsGetProcessId(v128);
              LODWORD(v126) = v224;
            }
            HIDWORD(v249) = v126;
            v129 = 60LL;
            v130 = v132;
            LODWORD(v252) = *v127;
            LODWORD(v250) = *v124;
            HIDWORD(v252) = v127[1];
            HIDWORD(v250) = v124[1];
            LODWORD(v253) = v127[2];
            LODWORD(v251) = v124[2];
            HIDWORD(v253) = v127[3];
            HIDWORD(v251) = v124[3];
            WORD1(v254) = v219;
            LOWORD(v254) = v221;
            v256 = 0;
            HIDWORD(v254) = v120 / 0xA;
            v255 = a7 / 0xA;
            v131 = &v249;
          }
          v121(v130, v131, v129, 0LL);
        }
        v119 = *((_QWORD *)Arg0 + 37);
      }
      while ( (unsigned __int64)v17 >= *(_QWORD *)(v119 + 24) );
      v8 = a2;
    }
    if ( v17 )
    {
      *(_QWORD *)(v119 + 24) -= v17;
      v133 = *((_QWORD *)Arg0 + 37);
      v134 = *(_QWORD *)(v133 + 8);
      v135 = (_QWORD *)(v133 + 8);
      v136 = *(_DWORD *)(v134 + 40) - *(_DWORD *)(v133 + 16);
      if ( v17 < v136 )
      {
        *(_DWORD *)(v133 + 16) += v17;
      }
      else
      {
        do
        {
          v17 -= v136;
          *v135 = *(_QWORD *)v134;
          v137 = *((_QWORD *)Arg0 + 37);
          v134 = *(_QWORD *)(v137 + 8);
          v135 = (_QWORD *)(v137 + 8);
          v136 = *(_DWORD *)(v134 + 40);
        }
        while ( v17 >= v136 );
        *(_DWORD *)(v137 + 16) = 0;
        *(_DWORD *)(*((_QWORD *)Arg0 + 37) + 16LL) += v17;
      }
    }
  }
  *v231 = *((_QWORD *)Arg0 + 37);
  v138 = Arg0[32] - v8;
  Arg0[31] = v8;
  v139 = v138 >> 31;
  if ( *((_QWORD *)Arg0 + 36) )
  {
    if ( (_BYTE)v139 )
    {
      v142 = *((_QWORD *)Arg0 + 37);
      Arg0[32] = v8;
      *((_QWORD *)Arg0 + 39) = v142;
      if ( v142 )
      {
        *((_QWORD *)Arg0 + 40) = *(_QWORD *)(v142 + 24);
        *((_QWORD *)Arg0 + 41) = *(_QWORD *)(v142 + 8);
        Arg0[84] = *(_DWORD *)(v142 + 16);
      }
    }
    v140 = a7;
    v141 = a6;
    if ( (int)(Arg0[34] - v8) <= 0 )
      Arg0[29] &= ~0x1000u;
  }
  else
  {
    if ( (_BYTE)v139 )
      Arg0[32] = v8;
    Arg0[29] &= ~0x1000u;
    v140 = a7;
    Arg0[76] = a7;
    *((_QWORD *)Arg0 + 39) = 0LL;
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
      && (!TcpipTraceFiltersExist || (*((_WORD *)Arg0 + 321) & 0x200) != 0) )
    {
      v141 = a6;
      v262 = 0LL;
      v263 = 0LL;
      if ( (byte_1C020AC92 & 8) != 0 )
      {
        Arg1a = Arg0[48];
        v263 = 0LL;
        v262 = Arg0;
        McTemplateK0pqqqqqq(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          (unsigned int)&TCP_SEND_IDLE_BEGIN,
          (unsigned int)&v262,
          (_DWORD)Arg0,
          Arg1a,
          0,
          a6,
          a7,
          a7,
          0);
      }
    }
    else
    {
      v141 = a6;
    }
  }
  if ( (unsigned __int16)((*((_WORD *)Arg0 + 61) & 0x1F) - 12) <= 1u )
    TcpTcbChangeFastopenState(Arg0, 11LL);
  if ( (Arg0[161] & 0x40) == 0 )
  {
    v143 = *((_WORD *)Arg0 + 60);
    if ( (v143 & 0x400) != 0 && *((_BYTE *)Arg0 + 169) > 1u )
    {
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
      {
        WPP_SF_q(*((_QWORD *)WPP_GLOBAL_Control + 3), 11LL, &WPP_bbe33e76ae353ca57f9138e1f414467a_Traceguids, Arg0);
        v143 = *((_WORD *)Arg0 + 60);
      }
      *((_BYTE *)Arg0 + 169) = 0;
      if ( (v143 & 0x300) != 0 )
      {
        TcpTerminateSpuriousRtoDetection(Arg0, HIBYTE(v143) & 3);
        v143 = *((_WORD *)Arg0 + 60);
      }
    }
    v144 = v143 & 0x400;
    if ( v144 && *((_BYTE *)Arg0 + 169) != 1
      || (Arg0[161] & 0x80000) != 0
      || (Arg0[29] & 0x20000000) == 0
      || (v145 = Arg0[44], Arg0[31] - v145 <= 0) )
    {
      if ( v144 && *((_BYTE *)Arg0 + 169) == 1 )
        TcpExitBHModeDuetoAckRcved(Arg0);
    }
    else
    {
      v146 = Arg0[161];
      v147 = Arg0[29];
      if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
        && (!TcpipTraceFiltersExist || (*((_WORD *)Arg0 + 321) & 0x200) != 0) )
      {
        v146 = Arg0[161];
        v147 = Arg0[29];
        v264 = 0LL;
        v265 = 0LL;
        if ( (byte_1C020AC92 & 8) != 0 )
        {
          v265 = 0LL;
          v264 = Arg0;
          McTemplateK0pqqzq(
            (PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context,
            &TCP_BH_DETECT_FULL_SIZE_ACK,
            v145,
            0,
            0LL,
            0);
          v146 = Arg0[161];
          v147 = Arg0[29];
        }
      }
      v148 = v141;
      Arg0[161] = v146 | 0x80000;
      if ( (v147 & 0x800000) != 0 )
        goto LABEL_284;
      _InterlockedIncrement(Arg0 + 26);
      v149 = (char *)qword_1C020B1A0;
      v150 = (char *)(Arg0 + 136);
      Arg0[29] |= 0x800000u;
      v151 = (unsigned __int64)v141 << 6;
      v152 = &v149[v151];
      *((_QWORD *)Arg0 + 68) = 0LL;
      if ( *((_QWORD *)v152 + 1) )
      {
        **((_QWORD **)v152 + 2) = v150;
        v152 = (char *)qword_1C020B1A0 + v151;
      }
      else
      {
        *((_QWORD *)v152 + 1) = v150;
      }
      v153 = *(_DWORD *)v152 == 0;
      *((_QWORD *)v152 + 2) = v150;
      if ( !v153 )
        goto LABEL_284;
      MicrosecondCount = TcpQueryMicrosecondCount(v141, 0LL);
      TcpDeferExecution(MicrosecondCount / 0x3E8, v141);
    }
    v148 = v141;
LABEL_284:
    if ( Arg0[31] - Arg0[36] > 0 )
    {
      v155 = *((_QWORD *)Arg0 + 3);
      v156 = Arg0[31] + Arg0[37];
      if ( v156 - Arg0[33] < 0 )
        v156 = Arg0[33];
      Arg0[36] = v156;
      if ( !v155
        || (v157 = *((_QWORD *)Arg0 + 90)) == 0
        || (v158 = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4, *(_DWORD *)(v155 + 32) != (_DWORD)v158)
        || *(_DWORD *)(v157 + 24) != (_DWORD)v158 )
      {
        Arg0[29] |= 0x20000u;
        if ( (Arg0[29] & 0x800000) == 0 )
        {
          _InterlockedIncrement(Arg0 + 26);
          v159 = (char *)qword_1C020B1A0;
          v160 = (char *)(Arg0 + 136);
          Arg0[29] |= 0x800000u;
          v161 = &v159[64 * v148];
          *((_QWORD *)Arg0 + 68) = 0LL;
          if ( *((_QWORD *)v161 + 1) )
          {
            **((_QWORD **)v161 + 2) = v160;
            v161 = (char *)qword_1C020B1A0 + 64 * v148;
          }
          else
          {
            *((_QWORD *)v161 + 1) = v160;
          }
          v153 = *(_DWORD *)v161 == 0;
          *((_QWORD *)v161 + 2) = v160;
          if ( v153 )
          {
            v162 = TcpQueryMicrosecondCount(v141, 0LL);
            TcpDeferExecution(v162 / 0x3E8, v141);
          }
        }
      }
      if ( (Arg0[161] & 0x1000) != 0 )
        TcpUpdateBacklogTcbSend(Arg0, v141);
    }
  }
  v163 = *((_WORD *)Arg0 + 60);
  if ( (v163 & 0x1800) == 0x800 )
  {
    v164 = Arg0[147];
    *((_WORD *)Arg0 + 60) = v163 & 0xE7FF | 0x1000;
    if ( v164 > 0xEA60 )
      v164 = 60000;
    Arg0[142] = v164;
  }
  result = (unsigned int)Arg0[33];
  *((_BYTE *)Arg0 + 592) = 0;
  Arg0[147] = 0;
  if ( Arg0[31] == (_DWORD)result )
  {
    Arg0[245] = 0;
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
      && (!TcpipTraceFiltersExist || (*((_WORD *)Arg0 + 321) & 0x200) != 0) )
    {
      result = (unsigned __int8)byte_1C020AC91;
      if ( byte_1C020AC91 < 0 )
      {
        v266[1] = 0LL;
        v266[0] = Arg0;
        return McTemplateK0pqq(
                 (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                 (unsigned int)&TCP_TCB_STOP_TIMER,
                 (unsigned int)v266,
                 (_DWORD)Arg0,
                 0,
                 0);
      }
    }
    return result;
  }
  v166 = TcpComputeRtoTcbSendInternal(Arg0, 0LL);
  Arg0[147] = v166;
  v167 = v166;
  v168 = *((_QWORD *)Arg0 + 7);
  memset(&LockHandle, 0, sizeof(LockHandle));
  v169 = v140 + v166;
  if ( v140 + v166 != Arg0[245] )
  {
    if ( !v169 )
      v169 = 1;
    Arg0[245] = v169;
    v170 = Arg0[244];
    if ( !v170 || v169 - v170 < 0 )
    {
      v171 = PartitionMask;
      v172 = v168;
      v173 = (char *)PartitionTable + 192 * (unsigned __int16)(v168 & PartitionMask);
      v174 = *(PKSPIN_LOCK *)v173;
      KeAcquireInStackQueuedSpinLockAtDpcLevel(*(PKSPIN_LOCK *)v173, &LockHandle);
      while ( *((_DWORD *)v174 + 2) )
        ;
      if ( v171 != PartitionMask )
      {
        do
        {
          KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
          v175 = PartitionMask;
          v173 = (char *)PartitionTable + 192 * (unsigned __int16)(v172 & PartitionMask);
          v176 = *(PKSPIN_LOCK *)v173;
          KeAcquireInStackQueuedSpinLockAtDpcLevel(*(PKSPIN_LOCK *)v173, &LockHandle);
          while ( *((_DWORD *)v176 + 2) )
            ;
        }
        while ( v175 != PartitionMask );
      }
      if ( (unsigned __int8)RtlIsTimerWheelSuspended(*((_QWORD *)v173 + 8)) )
        RtlResumeTimerWheel(*((_QWORD *)v173 + 8), v140);
      if ( !(unsigned __int8)RtlIndicateTimerWheelEntryTimerStart(*((_QWORD *)v173 + 8), Arg0 + 240) )
        goto LABEL_373;
      v177 = Arg0[244];
      if ( !(_DWORD)v177 )
        goto LABEL_373;
      v178 = *((_DWORD *)v173 + 40);
      if ( v178 )
      {
        if ( (int)v177 - v178 >= 0 )
          goto LABEL_373;
      }
      *((_DWORD *)v173 + 40) = v177;
      v179 = (__int64)((unsigned __int128)((v173 - (_BYTE *)PartitionTable) * (__int128)0x2AAAAAAAAAAAAAABLL) >> 64) >> 5;
      v180 = &TimerTable[51 * (((v179 >> 63) + (unsigned int)v179) % KeQueryActiveProcessorCountEx(0xFFFFu))];
      KeAcquireSpinLockAtDpcLevel(v180);
      if ( (v180[1] & 8) != 0 )
      {
        v181 = *((_DWORD *)v180 + 87);
        v182 = 0;
        if ( !v181 || (int)v177 - v181 < 0 )
        {
          *((_DWORD *)v180 + 87) = v177;
          v182 = 1;
        }
        v183 = HIDWORD(KeGetPcr()[1].LockArray);
        if ( (TcpStartedModules & 0x100) != 0 )
        {
          v185 = &TimerTable[51 * v183];
          v186 = MEMORY[0xFFFFF78000000008];
          if ( MEMORY[0xFFFFF78000000008] != v185[3] )
          {
            v227.QuadPart = 0LL;
            v187 = KeQueryPerformanceCounter(&v227);
            v188 = v227;
            v189 = *((unsigned __int16 *)v185 + 16);
            v190 = v187;
            v191 = ((1000000 * HIDWORD(v187.QuadPart) / (unsigned __int64)v227.QuadPart) << 32)
                 + (((1000000 * HIDWORD(v187.QuadPart) % (unsigned __int64)v227.QuadPart) << 32)
                  + 1000000LL * v187.LowPart)
                 / v227.QuadPart;
            v192 = v189 - 1;
            if ( !(_WORD)v189 )
              v192 = 2;
            if ( (__int64)(v185[v192 + 5] - v190.QuadPart) > 0 )
              v190.QuadPart = v185[v192 + 5];
            v185[v189 + 5] = v190.QuadPart;
            if ( (__int64)(v185[v192 + 11] - v191) <= 0 )
            {
              v185[v189 + 11] = v191;
            }
            else
            {
              v185[v189 + 11] = v185[v192 + 11];
              v191 = v185[v192 + 11];
            }
            v185[v189 + 8] = v188.QuadPart;
            v185[v189 + 14] = v186;
            v193 = *((_WORD *)v185 + 16) + 1;
            v185[2] = v191;
            v185[3] = v186;
            *((_WORD *)v185 + 16) = v193 % 3u;
          }
          v184 = v185[2];
        }
        else
        {
          v184 = TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008]);
        }
        v194 = v184 / 0x3E8;
        if ( !v182 )
        {
          if ( 10000 * (v177 - (unsigned int)v194) >= (__int64)(v180[19] - v180[20] - KeQueryUnbiasedInterruptTime()) )
            goto LABEL_372;
          ++*((_DWORD *)v180 + 42);
        }
        v195 = *((_WORD *)v180 + 4);
        if ( (v195 & 2) == 0 )
        {
          if ( (v195 & 4) != 0 )
          {
            if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
              || *((_BYTE *)WPP_GLOBAL_Control + 41) < 6u
              || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) == 0 )
            {
              goto LABEL_372;
            }
            v205 = *((_QWORD *)WPP_GLOBAL_Control + 3);
            v206 = (char *)v180
                 - (char *)TimerTable
                 + ((unsigned __int128)(((char *)v180 - (char *)TimerTable) * (__int128)(__int64)0xA0A0A0A0A0A0A0A1uLL) >> 64);
            v207 = 11LL;
          }
          else
          {
            *((_WORD *)v180 + 4) = v195 | 4;
            v196 = v194 + 10;
            *((_DWORD *)v180 + 87) = v194 + 10;
            if ( (_DWORD)v194 == -10 )
            {
              *((_DWORD *)v180 + 87) = 1;
              v196 = 1;
            }
            v197 = *((_WORD *)v180 + 4);
            LOBYTE(v198.LowPart) = 0;
            v199 = v180[18];
            if ( v196 )
            {
              if ( (v197 & 1) != 0 )
                *((_WORD *)v180 + 4) = v197 & 0xFFFE;
              v200 = v196 - v194;
              if ( v200 <= 0 )
                v201 = 1LL;
              else
                v201 = 10000LL * v200;
              v202 = v201 + MEMORY[0xFFFFF78000000008];
              v198.QuadPart = -v201;
              v180[20] = v198.QuadPart;
              v180[18] = v202;
              UnbiasedInterruptTime = KeQueryUnbiasedInterruptTime();
              v153 = (v180[1] & 8) == 0;
              v180[19] = UnbiasedInterruptTime;
              v204 = 1;
              if ( v153 )
                v204 = 100;
              KeSetTimerEx((PKTIMER)(v180 + 31), v198, v204, (PKDPC)(v180 + 23));
            }
            else if ( (v197 & 1) == 0 )
            {
              *((_WORD *)v180 + 4) = v197 | 1;
              KeCancelTimer((PKTIMER)(v180 + 31));
            }
            if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C020AC96 & 8) != 0 )
              McTemplateK0qqqqqxxiq(
                (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                ((char *)v180 - (char *)TimerTable) / 408,
                (*((unsigned __int16 *)v180 + 4) >> 3) & 1,
                1,
                HIDWORD(KeGetPcr()[1].LockArray),
                ((char *)v180 - (char *)TimerTable) / 408,
                v194,
                *((_DWORD *)v180 + 87),
                v199,
                v180[18],
                v198.QuadPart,
                (v180[1] & 8) != 0);
            if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
              || *((_BYTE *)WPP_GLOBAL_Control + 41) < 6u
              || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) == 0 )
            {
              goto LABEL_372;
            }
            v205 = *((_QWORD *)WPP_GLOBAL_Control + 3);
            v206 = (char *)v180
                 - (char *)TimerTable
                 + ((unsigned __int128)(((char *)v180 - (char *)TimerTable) * (__int128)(__int64)0xA0A0A0A0A0A0A0A1uLL) >> 64);
            v207 = 10LL;
          }
          WPP_SF_Dd(
            v205,
            v207,
            &WPP_c91310176d5f3ce1e0b4868d0344baea_Traceguids,
            ((unsigned __int64)v206 >> 63) + (v206 >> 8),
            v194);
        }
      }
LABEL_372:
      KeReleaseSpinLockFromDpcLevel(v180);
LABEL_373:
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
    }
  }
  result = (unsigned __int8)byte_1C020AC91;
  if ( byte_1C020AC91 < 0 )
  {
    v208 = TimerTable[51 * a6 + 4];
    v153 = v208 == 0;
    v209 = v208 - 1;
    result = 2LL;
    if ( v153 )
      v209 = 2;
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
      && (!TcpipTraceFiltersExist || (*((_WORD *)Arg0 + 321) & 0x200) != 0) )
    {
      v267[1] = 0LL;
      v267[0] = Arg0;
      return McTemplateK0pqqqxxii(
               (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
               51 * a6 + v209,
               (unsigned int)v267,
               (_DWORD)Arg0,
               0,
               v167,
               a6,
               TimerTable[51 * a6 + 3],
               TimerTable[51 * a6 + 2],
               TimerTable[51 * a6 + 5 + v209],
               TimerTable[51 * a6 + 8 + v209]);
    }
  }
  return result;
}
