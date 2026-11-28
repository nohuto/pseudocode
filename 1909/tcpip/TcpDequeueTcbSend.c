/*
 * XREFs of TcpDequeueTcbSend @ 0x1C0037830
 * Callers:
 *     TcpTcbFastDatagram @ 0x1C0034160 (TcpTcbFastDatagram.c)
 *     TcpTcbCarefulDatagram @ 0x1C0046D30 (TcpTcbCarefulDatagram.c)
 * Callees:
 *     TcpUpdateTemplateAndCacheTemplateOptions @ 0x1C0039B50 (TcpUpdateTemplateAndCacheTemplateOptions.c)
 *     TcpBwUpdateEre @ 0x1C003A138 (TcpBwUpdateEre.c)
 *     TcpBwUpdateCwndEstimate @ 0x1C003AFA8 (TcpBwUpdateCwndEstimate.c)
 *     TcpConvertPerformanceCounterToMicroseconds @ 0x1C003C1A8 (TcpConvertPerformanceCounterToMicroseconds.c)
 *     SeqEq @ 0x1C0048BA0 (SeqEq.c)
 *     TcpQueryMicrosecondCount @ 0x1C0048DF8 (TcpQueryMicrosecondCount.c)
 *     ChangeHystartState @ 0x1C0050748 (ChangeHystartState.c)
 *     TcpComputeRtoTcbSendInternal @ 0x1C0056300 (TcpComputeRtoTcbSendInternal.c)
 *     TcpUpdateBacklogTcbSend @ 0x1C0062730 (TcpUpdateBacklogTcbSend.c)
 *     TcpDequeueTcbSack @ 0x1C00655BC (TcpDequeueTcbSack.c)
 *     OlmQueryBindingHandleByTcb @ 0x1C0066FB8 (OlmQueryBindingHandleByTcb.c)
 *     TcpUpdateRtt @ 0x1C008477C (TcpUpdateRtt.c)
 *     TcpTerminateSpuriousRtoDetection @ 0x1C00BC3D0 (TcpTerminateSpuriousRtoDetection.c)
 *     TcpRtbNotifyBucketChange @ 0x1C00C46C8 (TcpRtbNotifyBucketChange.c)
 *     TcpDeferExecution @ 0x1C00CEEA4 (TcpDeferExecution.c)
 *     TcpExitBHModeDuetoAckRcved @ 0x1C00D27B0 (TcpExitBHModeDuetoAckRcved.c)
 *     __security_check_cookie @ 0x1C00D6130 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D7140 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_Dd @ 0x1C0133778 (WPP_SF_Dd.c)
 *     TcpComputeRtoTcb @ 0x1C0133E58 (TcpComputeRtoTcb.c)
 *     McTemplateK0pqq @ 0x1C01361E8 (McTemplateK0pqq.c)
 *     McTemplateK0pqqq @ 0x1C0136260 (McTemplateK0pqqq.c)
 *     McTemplateK0pqqqq @ 0x1C01363C8 (McTemplateK0pqqqq.c)
 *     McTemplateK0pqqqqqq @ 0x1C0136518 (McTemplateK0pqqqqqq.c)
 *     McTemplateK0pqqqxxii @ 0x1C0136900 (McTemplateK0pqqqxxii.c)
 *     McTemplateK0pqqzq @ 0x1C01369D8 (McTemplateK0pqqzq.c)
 *     McTemplateK0pzqq @ 0x1C0136AB4 (McTemplateK0pzqq.c)
 *     SeqGte @ 0x1C0136C10 (SeqGte.c)
 *     TcpTcbChangeFastopenState @ 0x1C01382B0 (TcpTcbChangeFastopenState.c)
 *     WPP_SF_q @ 0x1C01385BC (WPP_SF_q.c)
 *     WPP_SF_qd @ 0x1C0138600 (WPP_SF_qd.c)
 *     WPP_SF_qDd @ 0x1C0138654 (WPP_SF_qDd.c)
 *     McTemplateK0qqqqqxxiq @ 0x1C0142D1C (McTemplateK0qqqqqxxiq.c)
 *     LedbatRttSample @ 0x1C0149D24 (LedbatRttSample.c)
 */

__int64 __fastcall TcpDequeueTcbSend(
        int *Arg0,
        unsigned int a2,
        __int64 a3,
        _QWORD *a4,
        _QWORD *a5,
        unsigned int a6,
        unsigned int a7)
{
  unsigned int v7; // r13d
  __int16 v9; // dx
  LARGE_INTEGER v10; // r9
  unsigned __int64 v11; // r8
  int v12; // r14d
  int v13; // r12d
  int v14; // eax
  unsigned int v15; // r14d
  unsigned int LockArray_high; // ecx
  __int64 v17; // rdi
  KSPIN_LOCK v18; // rbx
  KSPIN_LOCK v19; // rbx
  KSPIN_LOCK *v20; // r15
  LARGE_INTEGER v21; // rax
  __int64 v22; // r11
  LARGE_INTEGER v23; // rcx
  unsigned __int16 v24; // ax
  unsigned __int16 v25; // ax
  __int64 v26; // rdx
  int v27; // ecx
  int v28; // r15d
  bool v29; // cl
  __int64 v30; // r8
  unsigned int v31; // r13d
  char v32; // dl
  unsigned __int8 v33; // cl
  __int64 v34; // rax
  __int64 v35; // rdx
  unsigned int v36; // eax
  unsigned int *v37; // rcx
  _DWORD *v38; // rcx
  unsigned int v39; // r9d
  unsigned int v40; // r15d
  unsigned int v41; // ecx
  _QWORD *v42; // rax
  unsigned int *v43; // rcx
  unsigned int v44; // eax
  __int64 v45; // rax
  unsigned int v46; // r15d
  char v47; // di
  __int64 v48; // r9
  __int64 v49; // rcx
  unsigned __int64 v50; // r9
  unsigned __int8 v51; // bl
  __int16 v52; // ax
  unsigned __int64 v53; // rdx
  int v54; // r15d
  unsigned int v55; // eax
  char v56; // r12
  unsigned int v57; // ebx
  unsigned int v58; // ebx
  unsigned int v59; // r11d
  KSPIN_LOCK v60; // rbx
  KSPIN_LOCK v61; // rbx
  KSPIN_LOCK *v62; // rdi
  LARGE_INTEGER v63; // rax
  LARGE_INTEGER v64; // r9
  __int64 v65; // r11
  LARGE_INTEGER v66; // rcx
  unsigned __int16 v67; // ax
  unsigned __int16 v68; // ax
  __int16 v69; // di
  __int16 v70; // ax
  int v71; // r11d
  int v72; // edx
  int v73; // ecx
  int v74; // r11d
  int v75; // r11d
  unsigned __int16 v76; // cx
  unsigned int v77; // eax
  unsigned int v78; // ecx
  int v79; // eax
  unsigned int v80; // r9d
  KSPIN_LOCK v81; // rax
  KSPIN_LOCK v82; // rdi
  KSPIN_LOCK *v83; // r15
  __int16 v84; // cx
  unsigned int v85; // eax
  unsigned int v86; // ecx
  __int64 v87; // r9
  __int64 v88; // rcx
  __int16 v89; // ax
  __int64 v90; // rcx
  unsigned int v91; // eax
  __int64 v92; // rcx
  __int64 v93; // rdx
  __int64 v94; // rdx
  __int64 v95; // rax
  char v96; // al
  __int64 BindingHandleByTcb; // rax
  __int64 v98; // rdx
  __int64 v99; // rdx
  unsigned int v100; // r12d
  _QWORD *v101; // rax
  void (__fastcall *v102)(__int64, __int64 *, __int64, _QWORD); // r15
  __int16 v103; // bx
  __int16 v104; // r13
  _DWORD *v105; // rdi
  _DWORD **v106; // rcx
  __int64 v107; // rax
  _DWORD *v108; // r14
  struct _KPROCESS *v109; // rcx
  unsigned int v110; // ebx
  __int64 v111; // rdx
  unsigned int v112; // r13d
  void (__fastcall *v113)(__int64, __int64 *, __int64, _QWORD); // r12
  __int16 v114; // bx
  _QWORD *v115; // rax
  _DWORD *v116; // rdi
  _DWORD **v117; // rcx
  __int64 v118; // rax
  _DWORD *v119; // r15
  struct _KPROCESS *v120; // rcx
  __int64 v121; // r8
  __int64 v122; // rcx
  __int64 *v123; // rdx
  unsigned int v124; // ebx
  __int64 v125; // r9
  _QWORD *v126; // rdx
  unsigned int v127; // ecx
  __int64 v128; // rax
  unsigned int v129; // eax
  unsigned int v130; // eax
  unsigned int v131; // r12d
  unsigned int v132; // ebx
  __int64 v133; // rcx
  unsigned __int16 v134; // cx
  __int16 v135; // cx
  int v136; // r10d
  int v137; // ecx
  int v138; // edx
  __int64 v139; // r10
  char *v140; // rcx
  char *v141; // rdx
  unsigned __int64 v142; // r8
  char *v143; // rcx
  bool v144; // zf
  unsigned __int64 MicrosecondCount; // rax
  __int64 v146; // r9
  int v147; // edx
  __int64 v148; // r8
  unsigned __int64 v149; // rcx
  char *v150; // rcx
  char *v151; // rdx
  char *v152; // rcx
  unsigned __int64 v153; // rax
  __int16 v154; // cx
  unsigned int v155; // eax
  __int64 result; // rax
  int v157; // eax
  char v158; // r13
  __int64 v159; // rdx
  int v160; // ecx
  int v161; // eax
  __int16 v162; // r14
  __int16 v163; // r15
  char *v164; // rbx
  PKSPIN_LOCK v165; // rdi
  __int16 v166; // r14
  PKSPIN_LOCK v167; // rdi
  __int64 v168; // r15
  int v169; // ecx
  unsigned __int64 v170; // rbx
  KSPIN_LOCK *v171; // r14
  __int64 v172; // r8
  int v173; // ecx
  char v174; // r12
  unsigned int v175; // ecx
  unsigned __int64 v176; // rbx
  KSPIN_LOCK *v177; // rdi
  KSPIN_LOCK v178; // rbx
  LARGE_INTEGER v179; // rax
  LARGE_INTEGER v180; // r9
  __int64 v181; // r11
  LARGE_INTEGER v182; // rcx
  unsigned __int64 v183; // r8
  unsigned __int16 v184; // ax
  unsigned __int16 v185; // cx
  unsigned __int64 v186; // rbx
  __int16 v187; // ax
  int v188; // eax
  __int16 v189; // cx
  LARGE_INTEGER v190; // rdi
  KSPIN_LOCK v191; // r12
  int v192; // eax
  __int64 v193; // rdi
  __int64 v194; // rax
  ULONGLONG UnbiasedInterruptTime; // rax
  LONG v196; // r8d
  __int64 v197; // rcx
  __int64 v198; // r9
  __int64 v199; // rdx
  __int16 v200; // ax
  unsigned __int16 v201; // dx
  char Arg1; // [rsp+20h] [rbp-E0h]
  unsigned int Arg2; // [rsp+28h] [rbp-D8h]
  int Arg3; // [rsp+30h] [rbp-D0h]
  unsigned int Arg3a; // [rsp+30h] [rbp-D0h]
  unsigned int v206; // [rsp+38h] [rbp-C8h]
  char v207; // [rsp+60h] [rbp-A0h]
  __int16 v208; // [rsp+60h] [rbp-A0h]
  __int16 v209; // [rsp+60h] [rbp-A0h]
  bool v210; // [rsp+62h] [rbp-9Eh]
  __int16 v211; // [rsp+62h] [rbp-9Eh]
  int v213; // [rsp+70h] [rbp-90h]
  int v214; // [rsp+70h] [rbp-90h]
  LARGE_INTEGER PerformanceFrequency; // [rsp+80h] [rbp-80h] BYREF
  LARGE_INTEGER v216; // [rsp+88h] [rbp-78h] BYREF
  LARGE_INTEGER v217; // [rsp+90h] [rbp-70h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+98h] [rbp-68h] BYREF
  __int64 v219; // [rsp+B0h] [rbp-50h]
  _QWORD *v220; // [rsp+B8h] [rbp-48h]
  _QWORD *v221; // [rsp+C0h] [rbp-40h]
  __int64 v222; // [rsp+C8h] [rbp-38h] BYREF
  __int64 v223; // [rsp+D0h] [rbp-30h]
  __int64 v224; // [rsp+D8h] [rbp-28h]
  _QWORD v225[2]; // [rsp+E0h] [rbp-20h] BYREF
  __int64 v226; // [rsp+F0h] [rbp-10h] BYREF
  __int64 v227; // [rsp+F8h] [rbp-8h]
  __int64 v228; // [rsp+100h] [rbp+0h]
  __int64 v229; // [rsp+108h] [rbp+8h]
  int v230; // [rsp+110h] [rbp+10h]
  __int64 v231; // [rsp+118h] [rbp+18h] BYREF
  __int64 v232; // [rsp+120h] [rbp+20h]
  __int64 v233; // [rsp+128h] [rbp+28h]
  __int64 v234; // [rsp+130h] [rbp+30h]
  __int64 v235; // [rsp+138h] [rbp+38h]
  __int64 v236; // [rsp+140h] [rbp+40h]
  __int64 v237; // [rsp+148h] [rbp+48h]
  int v238; // [rsp+150h] [rbp+50h]
  __int64 v239; // [rsp+158h] [rbp+58h] BYREF
  __int64 v240; // [rsp+160h] [rbp+60h]
  __int64 v241; // [rsp+168h] [rbp+68h]
  __int64 v242; // [rsp+170h] [rbp+70h]
  __int64 v243; // [rsp+178h] [rbp+78h]
  __int64 v244; // [rsp+180h] [rbp+80h]
  __int64 v245; // [rsp+188h] [rbp+88h]
  int v246; // [rsp+190h] [rbp+90h]
  int *v247; // [rsp+198h] [rbp+98h]
  __int64 v248; // [rsp+1A0h] [rbp+A0h]
  int *v249; // [rsp+1A8h] [rbp+A8h] BYREF
  __int64 v250; // [rsp+1B0h] [rbp+B0h]
  GUID Activity; // [rsp+1B8h] [rbp+B8h] BYREF
  int *v252; // [rsp+1C8h] [rbp+C8h] BYREF
  __int64 v253; // [rsp+1D0h] [rbp+D0h]
  int *v254; // [rsp+1D8h] [rbp+D8h]
  __int64 v255; // [rsp+1E0h] [rbp+E0h]
  _QWORD v256[2]; // [rsp+1E8h] [rbp+E8h] BYREF
  _QWORD v257[2]; // [rsp+1F8h] [rbp+F8h] BYREF

  v7 = a2;
  v221 = a5;
  v9 = *((_WORD *)Arg0 + 61);
  v220 = a4;
  v10.QuadPart = a6;
  v219 = a3;
  if ( (v9 & 0x2000) == 0 )
  {
    v9 |= 0x2000u;
    *((_WORD *)Arg0 + 61) = v9;
  }
  v11 = Arg0[27];
  v12 = v7 - (((unsigned __int8)TcpThFlags[v11] >> 1) & 1) - Arg0[31];
  if ( (unsigned __int16)((v9 & 0x1F) - 12) <= 1u && (int)v11 >= 4 )
    --v12;
  v13 = 0;
  if ( (Arg0[30] & 4) == 0 || (v14 = 1, v7 != Arg0[33]) )
    v14 = 0;
  v15 = v12 - v14;
  *(_QWORD *)(*(_QWORD *)(*((_QWORD *)Arg0 + 2) + 128LL) + ((unsigned __int64)a6 << 7) + 64) -= v15;
  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
    && (!TcpipTraceFiltersExist || (*((_WORD *)Arg0 + 321) & 0x200) != 0) )
  {
    v247 = 0LL;
    v248 = 0LL;
    if ( (byte_1C020ACB2 & 4) != 0 )
    {
      Arg3 = Arg0[31];
      v248 = 0LL;
      v247 = Arg0;
      McTemplateK0pzqq(
        (PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context,
        &TCP_SEND_ADVANCE,
        (__int64)&qword_1C01CEE08,
        v15,
        Arg3);
    }
  }
  if ( (Arg0[154] & 0x40) != 0 )
  {
    LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
    v17 = *(_QWORD *)(*((_QWORD *)Arg0 + 91) + 48LL);
    if ( (TcpStartedModules & 0x100) != 0 )
    {
      v19 = MEMORY[0xFFFFF78000000008];
      v20 = &TimerTable[51 * LockArray_high];
      if ( MEMORY[0xFFFFF78000000008] != v20[3] )
      {
        PerformanceFrequency.QuadPart = 0LL;
        v21 = KeQueryPerformanceCounter(&PerformanceFrequency);
        v10 = PerformanceFrequency;
        v22 = *((unsigned __int16 *)v20 + 16);
        v23 = v21;
        v11 = ((1000000 * HIDWORD(v21.QuadPart) / (unsigned __int64)PerformanceFrequency.QuadPart) << 32)
            + (((1000000 * HIDWORD(v21.QuadPart) % (unsigned __int64)PerformanceFrequency.QuadPart) << 32)
             + 1000000LL * v21.LowPart)
            / PerformanceFrequency.QuadPart;
        v24 = v22 - 1;
        if ( !(_WORD)v22 )
          v24 = 2;
        if ( (__int64)(v20[v24 + 5] - v23.QuadPart) > 0 )
          v23.QuadPart = v20[v24 + 5];
        v20[v22 + 5] = v23.QuadPart;
        if ( (__int64)(v20[v24 + 11] - v11) <= 0 )
        {
          v20[v22 + 11] = v11;
        }
        else
        {
          v20[v22 + 11] = v20[v24 + 11];
          v11 = v20[v24 + 11];
        }
        v20[v22 + 8] = v10.QuadPart;
        v20[v22 + 14] = v19;
        v25 = *((_WORD *)v20 + 16) + 1;
        v20[2] = v11;
        v20[3] = v19;
        *((_WORD *)v20 + 16) = v25 % 3u;
      }
      v18 = v20[2];
    }
    else
    {
      LODWORD(v18) = TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008], v11);
    }
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 6u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
    {
      WPP_SF_qd(*((_QWORD *)WPP_GLOBAL_Control + 3), 26LL, &WPP_e5be942a766338fbacd957041a8bf7f3_Traceguids, Arg0, v15);
    }
    v26 = *(unsigned int *)(v17 + 20);
    v27 = *(_DWORD *)(v17 + 24);
    if ( (int)v18 - (int)v26 - v27 < 0 )
      goto LABEL_59;
    if ( v17 == *(_QWORD *)(*((_QWORD *)Arg0 + 91) + 56LL) )
    {
      TcpBwUpdateCwndEstimate(Arg0, v26, v11);
      v27 = *(_DWORD *)(v17 + 24);
      LODWORD(v26) = *(_DWORD *)(v17 + 20);
      v207 = 1;
    }
    else
    {
      v207 = 0;
    }
    v28 = v26 + v27;
    v29 = (Arg0[154] & 0x100) != 0 && v17 == *(_QWORD *)(*((_QWORD *)Arg0 + 91) + 56LL);
    v210 = v29;
    v30 = 0LL;
    while ( 1 )
    {
      v31 = 1000;
      if ( (int)v18 - v28 < 0 )
        break;
      if ( (unsigned __int8)v13 >= 0x10u )
        goto LABEL_48;
      if ( v29 )
      {
        ((void (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD))TcpRtbNotifyBucketChange)(
          Arg0,
          0x8888888888888889uLL,
          0LL,
          (LARGE_INTEGER)v10.QuadPart);
        v30 = 0LL;
      }
      v32 = *(_BYTE *)(v17 + 16);
      v33 = v32 + 1;
      v34 = *(_QWORD *)(v17 + 32);
      if ( v32 == 15 )
        v33 = 0;
      v35 = v33;
      v29 = v210;
      *(_BYTE *)(v17 + 16) = v35;
      *(_DWORD *)(v34 + 4 * v35) = 0;
      *(_DWORD *)(v17 + 20) = v28;
      v28 += *(_DWORD *)(v17 + 24);
      LOBYTE(v13) = v13 + 1;
    }
    if ( (unsigned __int8)v13 < 0x10u )
      goto LABEL_51;
LABEL_48:
    v36 = 1000;
    *(_DWORD *)(v17 + 20) = v18;
    if ( (unsigned int)Arg0[138] >> 3 > 0x3E8 )
      v36 = (unsigned int)Arg0[138] >> 3;
    *(_DWORD *)(v17 + 24) = v36 / 0xF;
LABEL_51:
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
    {
      WPP_SF_qDd(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        20LL,
        &WPP_e5be942a766338fbacd957041a8bf7f3_Traceguids,
        Arg0,
        (unsigned __int8)v13,
        16);
    }
    LOBYTE(v30) = (unsigned __int8)v13 >= 0x10u;
    TcpBwUpdateEre(Arg0, v17, v30, (unsigned int)v18);
    if ( v207 )
    {
      if ( *((char *)Arg0 + 616) >= 0 )
        goto LABEL_57;
    }
    else if ( (Arg0[154] & 0x40) == 0 )
    {
      goto LABEL_57;
    }
    v39 = *(_DWORD *)(v17 + 24);
    if ( (unsigned int)Arg0[138] >> 3 > 0x3E8 )
      v31 = (unsigned int)Arg0[138] >> 3;
    v40 = v31 / 0xF;
    v41 = v31 / 0xF - v39;
    if ( v31 / 0xF <= v39 )
      v41 = v39 - v31 / 0xF;
    if ( v39 >> 2 <= v41 )
    {
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
      {
        WPP_SF_qDd(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          21LL,
          &WPP_e5be942a766338fbacd957041a8bf7f3_Traceguids,
          Arg0,
          v39,
          v31 / 0xF);
      }
      v7 = a2;
      *(_DWORD *)(v17 + 24) = v40;
      if ( (unsigned __int8)v13 < 0x10u )
      {
        v42 = *(_QWORD **)(v17 + 32);
        *v42 = 0LL;
        v42[1] = 0LL;
        v42[2] = 0LL;
        v42[3] = 0LL;
        v42[4] = 0LL;
        v42[5] = 0LL;
        v42[6] = 0LL;
        v42[7] = 0LL;
        *(_DWORD *)(v17 + 20) = v18;
      }
      goto LABEL_58;
    }
LABEL_57:
    v7 = a2;
LABEL_58:
    v13 = 0;
LABEL_59:
    if ( (Arg0[154] & 0x40) != 0 )
      *(_DWORD *)(*(_QWORD *)(v17 + 32) + 4LL * *(unsigned __int8 *)(v17 + 16)) += v15;
  }
  if ( (Arg0[29] & 0x2000000) != 0 )
  {
    *(_DWORD *)(*((_QWORD *)Arg0 + 93) + 44LL) -= v15;
    v37 = (unsigned int *)*((_QWORD *)Arg0 + 93);
    if ( (int)(v7 - *v37) > 0 )
    {
      *v37 = v7;
      v38 = (_DWORD *)*((_QWORD *)Arg0 + 93);
      if ( v38[1] - *v38 < 0 )
        v38[1] = *v38;
    }
  }
  else
  {
    v43 = (unsigned int *)*((_QWORD *)Arg0 + 93);
    if ( v43 && (int)(v7 - *v43) > 0 )
      *v43 = v7;
  }
  v44 = Arg0[163];
  if ( v44 <= v7 - 1 )
    v44 = v7 - 1;
  Arg0[163] = v44;
  if ( (*((_BYTE *)Arg0 + 633) & 1) != 0 )
  {
    v45 = *((_QWORD *)Arg0 + 93);
    if ( v45 )
    {
      if ( *(_QWORD *)(v45 + 24) )
        TcpDequeueTcbSack(Arg0, v7);
      else
        *(_DWORD *)(v45 + 52) = v7;
    }
  }
  v46 = Arg0[33];
  v47 = 0;
  while ( *((_WORD *)Arg0 + 390) )
  {
    v48 = *((unsigned __int16 *)Arg0 + 377);
    v11 = (unsigned __int64)&Arg0[2 * v48 + 196];
    if ( !v11 || (int)(v7 - *(_DWORD *)v11) <= 0 )
      break;
    v13 = *(_DWORD *)(v11 + 4);
    v49 = ((_BYTE)v48 + 1) & 0xF;
    if ( (_DWORD)v49 != *((unsigned __int16 *)Arg0 + 376)
      && (unsigned __int8)SeqGte(v7, (unsigned int)Arg0[2 * v49 + 196])
      || (unsigned __int8)SeqEq(v7, v46) )
    {
      v51 = _bittest64(*((const signed __int64 **)Arg0 + 96), v50);
      RtlClearBit((PRTL_BITMAP)(Arg0 + 190), v50);
      v52 = ((unsigned __int8)*((_WORD *)Arg0 + 377) + 1) & 0xF;
      --*((_WORD *)Arg0 + 390);
      *((_WORD *)Arg0 + 377) = v52;
      v47 |= v51;
    }
    else
    {
      *(_DWORD *)v11 = v7;
      v47 |= _bittest64(*((const signed __int64 **)Arg0 + 96), *((unsigned __int16 *)Arg0 + 377));
    }
  }
  v53 = 0LL;
  v54 = 0;
  if ( !v47 )
    v54 = v13;
  if ( (*((_BYTE *)Arg0 + 633) & 4) == 0 )
  {
    if ( v54 )
    {
      if ( (TcpStartedModules & 0x100) != 0 )
      {
        v61 = MEMORY[0xFFFFF78000000008];
        v62 = &TimerTable[51 * a6];
        if ( MEMORY[0xFFFFF78000000008] != v62[3] )
        {
          v216.QuadPart = 0LL;
          v63 = KeQueryPerformanceCounter(&v216);
          v64 = v216;
          v65 = *((unsigned __int16 *)v62 + 16);
          v66 = v63;
          v11 = ((1000000 * HIDWORD(v63.QuadPart) / (unsigned __int64)v216.QuadPart) << 32)
              + (((1000000 * HIDWORD(v63.QuadPart) % (unsigned __int64)v216.QuadPart) << 32) + 1000000LL * v63.LowPart)
              / v216.QuadPart;
          v67 = v65 - 1;
          if ( !(_WORD)v65 )
            v67 = 2;
          if ( (__int64)(v62[v67 + 5] - v66.QuadPart) > 0 )
            v66.QuadPart = v62[v67 + 5];
          v62[v65 + 5] = v66.QuadPart;
          if ( (__int64)(v62[v67 + 11] - v11) <= 0 )
          {
            v62[v65 + 11] = v11;
          }
          else
          {
            v62[v65 + 11] = v62[v67 + 11];
            v11 = v62[v67 + 11];
          }
          v62[v65 + 8] = v64.QuadPart;
          v62[v65 + 14] = v61;
          v68 = *((_WORD *)v62 + 16) + 1;
          v62[2] = v11;
          v62[3] = v61;
          *((_WORD *)v62 + 16) = v68 % 3u;
        }
        v60 = v62[2];
      }
      else
      {
        LODWORD(v60) = TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008], v11);
      }
      v58 = v60 - v54;
      v56 = 1;
      v69 = *((_WORD *)Arg0 + 60);
      if ( v58 > 0x1D4C000 )
        v58 = 30720000;
      if ( (Arg0[30] & 0x1800) == 0x1800 && (Arg0[29] & 1) != 0 )
      {
        v70 = *((_WORD *)Arg0 + 61) & 0x1F;
        if ( v70 )
        {
          if ( v70 != 19 && v58 >> 10 > (unsigned int)TcpComputeRtoTcb(Arg0) )
          {
            TcpTcbChangeFastopenState(Arg0, 21LL, v11);
            v69 = *((_WORD *)Arg0 + 60);
          }
        }
      }
      v71 = Arg0[161];
      if ( (v71 & 1) != 0 )
      {
        v11 = (unsigned int)Arg0[139];
        v72 = v58 - ((unsigned int)Arg0[138] >> 3);
        v73 = ((unsigned int)Arg0[138] >> 3) - v58;
        Arg0[138] += v72;
        if ( v72 >= 0 )
          v73 = v72;
        Arg0[139] = v11 + v73 - ((unsigned int)v11 >> 2);
      }
      else
      {
        v74 = v71 | 1;
        Arg0[138] = 8 * v58;
        Arg0[161] = v74;
        Arg0[139] = 2 * v58;
        if ( (v74 & 0x3800000u) < 0x3800000 && (v74 & 0x700000u) < 0x700000 )
          Arg0[161] = v74 ^ (v74 ^ (v74 + 0x100000)) & 0x700000;
      }
      if ( Arg0[140] > v58 )
        Arg0[140] = v58;
      if ( Arg0[141] < v58 )
        Arg0[141] = v58;
      if ( (v69 & 0x1800) == 0x1800 && v58 >> 10 > (unsigned int)TcpComputeRtoTcb(Arg0) )
      {
        Arg0[161] = v75 & 0xFFFFFFFE;
        TcpUpdateRtt(Arg0, v58);
        v69 = *((_WORD *)Arg0 + 60);
      }
      v53 = 0LL;
      Arg0[142] = 0;
      *((_WORD *)Arg0 + 60) = v69 & 0xC7FF;
      if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
        && (!TcpipTraceFiltersExist || (*((_WORD *)Arg0 + 321) & 0x200) != 0) )
      {
        v249 = 0LL;
        v250 = 0LL;
        if ( (byte_1C020ACB2 & 8) != 0 )
        {
          v206 = (unsigned int)Arg0[138] >> 13;
          v250 = 0LL;
          v249 = Arg0;
          McTemplateK0pqqqq(
            (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
            (unsigned int)&TCP_SRTT_MEASUREMENT_COMPLETE,
            (unsigned int)&v249,
            (_DWORD)Arg0,
            0,
            a7,
            v58 >> 10,
            v206);
        }
      }
      goto LABEL_145;
    }
LABEL_144:
    v56 = 0;
    v58 = 0;
LABEL_145:
    v59 = a7;
    goto LABEL_146;
  }
  if ( !v219 )
    goto LABEL_144;
  v55 = *(_DWORD *)(v219 + 6);
  if ( !v55 )
    goto LABEL_144;
  v56 = 1;
  v57 = a7 - _byteswap_ulong(v55);
  if ( v57 > 0x7530 )
    v57 = 30000;
  v58 = v57 << 10;
  TcpUpdateRtt(Arg0, v58);
LABEL_146:
  if ( Arg0[27] < 4 )
    TcpUpdateTemplateAndCacheTemplateOptions(Arg0, v59 << 10);
  if ( v56 )
  {
    if ( (*((_WORD *)Arg0 + 321) & 0x800) != 0 )
    {
      if ( (Arg0[158] & 7) == 4 )
      {
        LedbatRttSample(Arg0 + 52, v58);
      }
      else if ( (Arg0[158] & 7) == 5 )
      {
        v11 = (unsigned int)Arg0[41];
        if ( !*((_WORD *)Arg0 + 118) && Arg0[48] < (unsigned int)Arg0[49] )
        {
          v76 = *((_WORD *)Arg0 + 119);
          if ( v76 >= (unsigned __int16)CubicHystartNSampling )
          {
            if ( (unsigned __int16)CubicHystartMinEta <= (unsigned int)Arg0[60] >> 3 )
              v53 = (unsigned int)Arg0[60] >> 3;
            else
              v53 = (unsigned __int16)CubicHystartMinEta;
            if ( (unsigned __int16)CubicHystartMaxEta >= (unsigned int)v53 )
            {
              v53 = (unsigned int)Arg0[60] >> 3;
              if ( (unsigned __int16)CubicHystartMinEta <= (unsigned int)v53 )
                v78 = (unsigned int)Arg0[60] >> 3;
              else
                v78 = (unsigned __int16)CubicHystartMinEta;
            }
            else
            {
              v78 = (unsigned __int16)CubicHystartMaxEta;
            }
            v79 = Arg0[60];
            if ( v79 != -1 )
            {
              v53 = (unsigned int)Arg0[61];
              if ( (_DWORD)v53 != -1 && (unsigned int)v53 >= v78 + v79 )
              {
                v80 = Arg0[48];
                if ( v80 >= (unsigned int)v11 * (unsigned __int16)CubicHystartLowSsthresh )
                {
                  Arg0[49] = v80;
                  ChangeHystartState(Arg0 + 52, 1LL, (unsigned int)Arg0[48]);
                }
              }
            }
          }
          else
          {
            v77 = Arg0[61];
            if ( v77 >= v58 )
              v77 = v58;
            *((_WORD *)Arg0 + 119) = v76 + 1;
            Arg0[61] = v77;
          }
        }
      }
    }
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
      && (!TcpipTraceFiltersExist || (*((_WORD *)Arg0 + 321) & 0x200) != 0) )
    {
      *(_QWORD *)&Activity.Data1 = 0LL;
      *(_QWORD *)Activity.Data4 = 0LL;
      if ( (byte_1C020ACB2 & 4) != 0 )
      {
        Arg3a = (unsigned int)Arg0[138] >> 3;
        Arg2 = (unsigned int)Arg0[139] >> 2;
        *(_QWORD *)Activity.Data4 = 0LL;
        *(_QWORD *)&Activity.Data1 = Arg0;
        McTemplateK0pqqq(
          (PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context,
          &TCP_DATA_TRANSFER_RTT_SAMPLE,
          &Activity,
          Arg0,
          v58,
          Arg2,
          Arg3a);
      }
    }
  }
  if ( *((_BYTE *)Arg0 + 160) )
  {
    if ( (TcpStartedModules & 0x100) != 0 )
    {
      v82 = MEMORY[0xFFFFF78000000008];
      v83 = &TimerTable[51 * a6];
      if ( MEMORY[0xFFFFF78000000008] != v83[3] )
      {
        v83[2] = TcpConvertPerformanceCounterToMicroseconds(&TimerTable[51 * a6], MEMORY[0xFFFFF78000000008], v11);
        v83[3] = v82;
      }
      v81 = v83[2];
    }
    else
    {
      LODWORD(v81) = TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008], v11);
    }
    v53 = *((_QWORD *)Arg0 + 93);
    if ( v53 && *(_DWORD *)(v53 + 36) && (v11 = *(unsigned int *)(v53 + 20), (int)v11 + Arg0[140] - (int)v81 > 0) )
    {
      v84 = *((_WORD *)Arg0 + 308);
      v85 = v81 - v11;
      if ( v84 && (v84 & 2) != 0 )
      {
        v11 = *((_QWORD *)Arg0 + 91);
        v86 = *(_DWORD *)(v53 + 8) - v7;
        v87 = *(_QWORD *)(v11 + 16);
        if ( *(_DWORD *)(v87 + 144) < v86 )
        {
          *(_DWORD *)(v87 + 144) = v86;
          v11 = *((_QWORD *)Arg0 + 91);
        }
        v88 = *(_QWORD *)(v11 + 16);
        if ( *(_DWORD *)(v88 + 148) < v85 )
          *(_DWORD *)(v88 + 148) = v85;
      }
    }
    else if ( *((_BYTE *)Arg0 + 160) >= 3u )
    {
      goto LABEL_194;
    }
    Arg0[239] += v15;
  }
LABEL_194:
  v89 = *((_WORD *)Arg0 + 308);
  if ( v89 )
  {
    if ( (v89 & 1) != 0 )
    {
      *(_QWORD *)(**((_QWORD **)Arg0 + 91) + 40LL) += v15;
      v89 = *((_WORD *)Arg0 + 308);
    }
    if ( (v89 & 2) != 0 && v56 )
    {
      ++*(_DWORD *)(*(_QWORD *)(*((_QWORD *)Arg0 + 91) + 16LL) + 100LL);
      *(_DWORD *)(*(_QWORD *)(*((_QWORD *)Arg0 + 91) + 16LL) + 88LL) = v58 >> 10;
      *(_DWORD *)(*(_QWORD *)(*((_QWORD *)Arg0 + 91) + 16LL) + 96LL) += *(_DWORD *)(*(_QWORD *)(*((_QWORD *)Arg0 + 91)
                                                                                              + 16LL)
                                                                                  + 88LL);
      v90 = *(_QWORD *)(*((_QWORD *)Arg0 + 91) + 16LL);
      if ( *(_BYTE *)(v90 + 44) )
      {
        *(_BYTE *)(v90 + 44) = 0;
        ++*(_DWORD *)(*(_QWORD *)(*((_QWORD *)Arg0 + 91) + 16LL) + 40LL);
        *(_DWORD *)(*(_QWORD *)(*((_QWORD *)Arg0 + 91) + 16LL) + 36LL) += *(_DWORD *)(*(_QWORD *)(*((_QWORD *)Arg0 + 91)
                                                                                                + 16LL)
                                                                                    + 88LL);
      }
      LOBYTE(v53) = 1;
      v91 = TcpComputeRtoTcbSendInternal(Arg0, v53);
      v92 = *((_QWORD *)Arg0 + 91);
      v93 = *(_QWORD *)(v92 + 16);
      if ( *(_DWORD *)(v93 + 108) < v91 )
      {
        *(_DWORD *)(v93 + 108) = v91;
        v92 = *((_QWORD *)Arg0 + 91);
      }
      v94 = *(_QWORD *)(v92 + 16);
      if ( *(_DWORD *)(v94 + 112) > v91 )
        *(_DWORD *)(v94 + 112) = v91;
    }
  }
  *v220 = *((_QWORD *)Arg0 + 37);
  v95 = *((_QWORD *)Arg0 + 36);
  if ( v15 == v95 )
  {
    v96 = *((_BYTE *)Arg0 + 642);
    *((_QWORD *)Arg0 + 36) = 0LL;
    if ( v96 < 0 )
    {
      BindingHandleByTcb = OlmQueryBindingHandleByTcb(Arg0);
      LOBYTE(v98) = 1;
      NetioNcmFastActiveReferenceRequest(11LL, v98, BindingHandleByTcb);
      *((_WORD *)Arg0 + 321) &= ~0x80u;
    }
    v99 = *((_QWORD *)Arg0 + 37);
    if ( v99 )
    {
      v11 = 1562LL;
      do
      {
        *((_QWORD *)Arg0 + 37) = *(_QWORD *)v99;
        v100 = *(_DWORD *)(v99 + 88);
        *(_DWORD *)(v99 + 56) = 0;
        *(_QWORD *)(v99 + 24) = 0LL;
        v101 = (_QWORD *)*((_QWORD *)Arg0 + 3);
        v102 = (void (__fastcall *)(__int64, __int64 *, __int64, _QWORD))qword_1C020AA80;
        v103 = *((_WORD *)Arg0 + 56);
        v104 = *((_WORD *)Arg0 + 57);
        v105 = (_DWORD *)v101[2];
        v208 = v103;
        v106 = *(_DWORD ***)(*v101 + 16LL);
        v107 = *(_QWORD *)(v99 + 64);
        v213 = v107;
        v222 = 0LL;
        v108 = *v106;
        v109 = (struct _KPROCESS *)*((_QWORD *)Arg0 + 84);
        v223 = 0LL;
        v224 = 0LL;
        memset(v225, 0, 12);
        v231 = 0LL;
        v232 = 0LL;
        v233 = 0LL;
        v234 = 0LL;
        v235 = 0LL;
        v236 = 0LL;
        v237 = 0LL;
        v238 = 0;
        if ( qword_1C020AA80 )
        {
          if ( *((_WORD *)Arg0 + 325) == 2 )
          {
            if ( v109 )
            {
              LODWORD(v222) = (unsigned int)PsGetProcessId(v109);
              LODWORD(v107) = v213;
            }
            HIDWORD(v222) = v107;
            HIDWORD(v223) = *v108;
            LODWORD(v223) = *v105;
            WORD1(v224) = v103;
            HIDWORD(v224) = v100 / 0xA;
            LOWORD(v224) = v104;
            LODWORD(v225[0]) = a7 / 0xA;
            *(_QWORD *)((char *)v225 + 4) = 0LL;
            v102(1546LL, &v222, 36LL, 0LL);
            v11 = 1562LL;
          }
          else
          {
            v110 = 2074;
            if ( dword_1C020A730 == 6 )
              v110 = 1562;
            if ( v109 )
            {
              LODWORD(v231) = (unsigned int)PsGetProcessId(v109);
              LODWORD(v107) = v213;
            }
            HIDWORD(v231) = v107;
            LODWORD(v234) = *v108;
            LODWORD(v232) = *v105;
            HIDWORD(v234) = v108[1];
            HIDWORD(v232) = v105[1];
            LODWORD(v235) = v108[2];
            LODWORD(v233) = v105[2];
            HIDWORD(v235) = v108[3];
            HIDWORD(v233) = v105[3];
            WORD1(v236) = v208;
            LOWORD(v236) = v104;
            HIDWORD(v236) = v100 / 0xA;
            v238 = 0;
            v237 = a7 / 0xA;
            v102(v110, &v231, 60LL, 0LL);
            v11 = 1562LL;
          }
        }
        v99 = *((_QWORD *)Arg0 + 37);
      }
      while ( v99 );
      v7 = a2;
    }
    *((_QWORD *)Arg0 + 38) = 0LL;
  }
  else
  {
    v111 = *((_QWORD *)Arg0 + 37);
    *((_QWORD *)Arg0 + 36) = v95 - v15;
    if ( (unsigned __int64)v15 >= *(_QWORD *)(v111 + 24) )
    {
      v11 = 1562LL;
      do
      {
        *((_QWORD *)Arg0 + 37) = *(_QWORD *)v111;
        v15 -= *(_DWORD *)(v111 + 24);
        v112 = *(_DWORD *)(v111 + 88);
        *(_QWORD *)(v111 + 24) = 0LL;
        *(_DWORD *)(v111 + 56) = 0;
        v113 = (void (__fastcall *)(__int64, __int64 *, __int64, _QWORD))qword_1C020AA80;
        v114 = *((_WORD *)Arg0 + 57);
        v209 = *((_WORD *)Arg0 + 56);
        v115 = (_QWORD *)*((_QWORD *)Arg0 + 3);
        v211 = v114;
        v116 = (_DWORD *)v115[2];
        v117 = *(_DWORD ***)(*v115 + 16LL);
        v118 = *(_QWORD *)(v111 + 64);
        v214 = v118;
        v226 = 0LL;
        v119 = *v117;
        v120 = (struct _KPROCESS *)*((_QWORD *)Arg0 + 84);
        v227 = 0LL;
        v228 = 0LL;
        v229 = 0LL;
        v230 = 0;
        v239 = 0LL;
        v240 = 0LL;
        v241 = 0LL;
        v242 = 0LL;
        v243 = 0LL;
        v244 = 0LL;
        v245 = 0LL;
        v246 = 0;
        if ( qword_1C020AA80 )
        {
          if ( *((_WORD *)Arg0 + 325) == 2 )
          {
            if ( v120 )
            {
              LODWORD(v226) = (unsigned int)PsGetProcessId(v120);
              LODWORD(v118) = v214;
            }
            HIDWORD(v226) = v118;
            v121 = 36LL;
            v122 = 1546LL;
            HIDWORD(v227) = *v119;
            LODWORD(v227) = *v116;
            WORD1(v228) = v209;
            LOWORD(v228) = v114;
            HIDWORD(v228) = v112 / 0xA;
            v230 = 0;
            v229 = a7 / 0xA;
            v123 = &v226;
          }
          else
          {
            v124 = 2074;
            if ( dword_1C020A730 == 6 )
              v124 = 1562;
            if ( v120 )
            {
              LODWORD(v239) = (unsigned int)PsGetProcessId(v120);
              LODWORD(v118) = v214;
            }
            HIDWORD(v239) = v118;
            v121 = 60LL;
            v122 = v124;
            LODWORD(v242) = *v119;
            LODWORD(v240) = *v116;
            HIDWORD(v242) = v119[1];
            HIDWORD(v240) = v116[1];
            LODWORD(v243) = v119[2];
            LODWORD(v241) = v116[2];
            HIDWORD(v243) = v119[3];
            HIDWORD(v241) = v116[3];
            WORD1(v244) = v209;
            LOWORD(v244) = v211;
            v246 = 0;
            HIDWORD(v244) = v112 / 0xA;
            v245 = a7 / 0xA;
            v123 = &v239;
          }
          v113(v122, v123, v121, 0LL);
          v11 = 1562LL;
        }
        v111 = *((_QWORD *)Arg0 + 37);
      }
      while ( (unsigned __int64)v15 >= *(_QWORD *)(v111 + 24) );
      v7 = a2;
    }
    if ( v15 )
    {
      *(_QWORD *)(v111 + 24) -= v15;
      v125 = *((_QWORD *)Arg0 + 37);
      v11 = *(_QWORD *)(v125 + 8);
      v126 = (_QWORD *)(v125 + 8);
      v127 = *(_DWORD *)(v11 + 40) - *(_DWORD *)(v125 + 16);
      if ( v15 < v127 )
      {
        *(_DWORD *)(v125 + 16) += v15;
      }
      else
      {
        do
        {
          v15 -= v127;
          *v126 = *(_QWORD *)v11;
          v128 = *((_QWORD *)Arg0 + 37);
          v11 = *(_QWORD *)(v128 + 8);
          v126 = (_QWORD *)(v128 + 8);
          v127 = *(_DWORD *)(v11 + 40);
        }
        while ( v15 >= v127 );
        *(_DWORD *)(v128 + 16) = 0;
        *(_DWORD *)(*((_QWORD *)Arg0 + 37) + 16LL) += v15;
      }
    }
  }
  *v221 = *((_QWORD *)Arg0 + 37);
  v129 = Arg0[32] - v7;
  Arg0[31] = v7;
  v130 = v129 >> 31;
  if ( *((_QWORD *)Arg0 + 36) )
  {
    if ( (_BYTE)v130 )
    {
      v133 = *((_QWORD *)Arg0 + 37);
      Arg0[32] = v7;
      *((_QWORD *)Arg0 + 39) = v133;
      if ( v133 )
      {
        *((_QWORD *)Arg0 + 40) = *(_QWORD *)(v133 + 24);
        *((_QWORD *)Arg0 + 41) = *(_QWORD *)(v133 + 8);
        Arg0[84] = *(_DWORD *)(v133 + 16);
      }
    }
    v131 = a7;
    v132 = a6;
    if ( (int)(Arg0[34] - v7) <= 0 )
      Arg0[29] &= ~0x1000u;
  }
  else
  {
    if ( (_BYTE)v130 )
      Arg0[32] = v7;
    Arg0[29] &= ~0x1000u;
    v131 = a7;
    Arg0[76] = a7;
    *((_QWORD *)Arg0 + 39) = 0LL;
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
      && (!TcpipTraceFiltersExist || (*((_WORD *)Arg0 + 321) & 0x200) != 0) )
    {
      v132 = a6;
      v252 = 0LL;
      v253 = 0LL;
      if ( (byte_1C020ACB2 & 8) != 0 )
      {
        Arg1 = Arg0[48];
        v253 = 0LL;
        v252 = Arg0;
        McTemplateK0pqqqqqq(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          (unsigned int)&TCP_SEND_IDLE_BEGIN,
          (unsigned int)&v252,
          (_DWORD)Arg0,
          Arg1,
          0,
          a6,
          a7,
          a7,
          0);
      }
    }
    else
    {
      v132 = a6;
    }
  }
  if ( (unsigned __int16)((*((_WORD *)Arg0 + 61) & 0x1F) - 12) <= 1u )
    TcpTcbChangeFastopenState(Arg0, 11LL, v11);
  if ( (Arg0[161] & 0x40) == 0 )
  {
    v134 = *((_WORD *)Arg0 + 60);
    if ( (v134 & 0x400) != 0 && *((_BYTE *)Arg0 + 169) > 1u )
    {
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
      {
        WPP_SF_q(*((_QWORD *)WPP_GLOBAL_Control + 3), 11LL, &WPP_afd1fb13a0893854d0f83d4087f394df_Traceguids, Arg0);
        v134 = *((_WORD *)Arg0 + 60);
      }
      *((_BYTE *)Arg0 + 169) = 0;
      if ( (v134 & 0x300) != 0 )
      {
        TcpTerminateSpuriousRtoDetection(Arg0, HIBYTE(v134) & 3);
        v134 = *((_WORD *)Arg0 + 60);
      }
    }
    v135 = v134 & 0x400;
    if ( v135 && *((_BYTE *)Arg0 + 169) != 1
      || (Arg0[161] & 0x80000) != 0
      || (Arg0[29] & 0x20000000) == 0
      || (v136 = Arg0[44], Arg0[31] - v136 <= 0) )
    {
      if ( v135 && *((_BYTE *)Arg0 + 169) == 1 )
        TcpExitBHModeDuetoAckRcved(Arg0);
    }
    else
    {
      v137 = Arg0[161];
      v138 = Arg0[29];
      if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
        && (!TcpipTraceFiltersExist || (*((_WORD *)Arg0 + 321) & 0x200) != 0) )
      {
        v137 = Arg0[161];
        v138 = Arg0[29];
        v254 = 0LL;
        v255 = 0LL;
        if ( (byte_1C020ACB2 & 8) != 0 )
        {
          v255 = 0LL;
          v254 = Arg0;
          McTemplateK0pqqzq(
            (PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context,
            &TCP_BH_DETECT_FULL_SIZE_ACK,
            v136,
            0,
            0LL,
            0);
          v137 = Arg0[161];
          v138 = Arg0[29];
        }
      }
      v139 = v132;
      Arg0[161] = v137 | 0x80000;
      if ( (v138 & 0x800000) != 0 )
        goto LABEL_288;
      _InterlockedIncrement(Arg0 + 26);
      v140 = (char *)qword_1C020B1E0;
      v141 = (char *)(Arg0 + 136);
      Arg0[29] |= 0x800000u;
      v142 = (unsigned __int64)v132 << 6;
      v143 = &v140[v142];
      *((_QWORD *)Arg0 + 68) = 0LL;
      if ( *((_QWORD *)v143 + 1) )
      {
        **((_QWORD **)v143 + 2) = v141;
        v143 = (char *)qword_1C020B1E0 + v142;
      }
      else
      {
        *((_QWORD *)v143 + 1) = v141;
      }
      v144 = *(_DWORD *)v143 == 0;
      *((_QWORD *)v143 + 2) = v141;
      if ( !v144 )
        goto LABEL_288;
      MicrosecondCount = TcpQueryMicrosecondCount(v132, 0LL);
      TcpDeferExecution(MicrosecondCount / 0x3E8, v132);
    }
    v139 = v132;
LABEL_288:
    if ( Arg0[31] - Arg0[36] > 0 )
    {
      v146 = *((_QWORD *)Arg0 + 3);
      v147 = Arg0[31] + Arg0[37];
      if ( v147 - Arg0[33] < 0 )
        v147 = Arg0[33];
      Arg0[36] = v147;
      if ( !v146
        || (v148 = *((_QWORD *)Arg0 + 90)) == 0
        || (v149 = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4, *(_DWORD *)(v146 + 32) != (_DWORD)v149)
        || *(_DWORD *)(v148 + 24) != (_DWORD)v149 )
      {
        Arg0[29] |= 0x20000u;
        if ( (Arg0[29] & 0x800000) == 0 )
        {
          _InterlockedIncrement(Arg0 + 26);
          v150 = (char *)qword_1C020B1E0;
          v151 = (char *)(Arg0 + 136);
          Arg0[29] |= 0x800000u;
          v152 = &v150[64 * v139];
          *((_QWORD *)Arg0 + 68) = 0LL;
          if ( *((_QWORD *)v152 + 1) )
          {
            **((_QWORD **)v152 + 2) = v151;
            v152 = (char *)qword_1C020B1E0 + 64 * v139;
          }
          else
          {
            *((_QWORD *)v152 + 1) = v151;
          }
          v144 = *(_DWORD *)v152 == 0;
          *((_QWORD *)v152 + 2) = v151;
          if ( v144 )
          {
            v153 = TcpQueryMicrosecondCount(v132, 0LL);
            TcpDeferExecution(v153 / 0x3E8, v132);
          }
        }
      }
      if ( (Arg0[161] & 0x1000) != 0 )
        TcpUpdateBacklogTcbSend(Arg0, v132);
    }
  }
  v154 = *((_WORD *)Arg0 + 60);
  if ( (v154 & 0x1800) == 0x800 )
  {
    v155 = Arg0[147];
    *((_WORD *)Arg0 + 60) = v154 & 0xE7FF | 0x1000;
    if ( v155 > 0xEA60 )
      v155 = 60000;
    Arg0[142] = v155;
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
      result = (unsigned __int8)byte_1C020ACB1;
      if ( byte_1C020ACB1 < 0 )
      {
        v256[1] = 0LL;
        v256[0] = Arg0;
        return McTemplateK0pqq(
                 (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                 (unsigned int)&TCP_TCB_STOP_TIMER,
                 (unsigned int)v256,
                 (_DWORD)Arg0,
                 0,
                 0);
      }
    }
    return result;
  }
  v157 = TcpComputeRtoTcbSendInternal(Arg0, 0LL);
  Arg0[147] = v157;
  v158 = v157;
  v159 = *((_QWORD *)Arg0 + 7);
  memset(&LockHandle, 0, sizeof(LockHandle));
  v160 = v131 + v157;
  if ( v131 + v157 != Arg0[245] )
  {
    if ( !v160 )
      v160 = 1;
    Arg0[245] = v160;
    v161 = Arg0[244];
    if ( !v161 || v160 - v161 < 0 )
    {
      v162 = PartitionMask;
      v163 = v159;
      v164 = (char *)PartitionTable + 192 * (unsigned __int16)(PartitionMask & v159);
      v165 = *(PKSPIN_LOCK *)v164;
      KeAcquireInStackQueuedSpinLockAtDpcLevel(*(PKSPIN_LOCK *)v164, &LockHandle);
      while ( *((_DWORD *)v165 + 2) )
        ;
      if ( v162 != PartitionMask )
      {
        do
        {
          KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
          v166 = PartitionMask;
          v164 = (char *)PartitionTable + 192 * (unsigned __int16)(PartitionMask & v163);
          v167 = *(PKSPIN_LOCK *)v164;
          KeAcquireInStackQueuedSpinLockAtDpcLevel(*(PKSPIN_LOCK *)v164, &LockHandle);
          while ( *((_DWORD *)v167 + 2) )
            ;
        }
        while ( v166 != PartitionMask );
      }
      if ( (unsigned __int8)RtlIsTimerWheelSuspended(*((_QWORD *)v164 + 8)) )
        RtlResumeTimerWheel(*((_QWORD *)v164 + 8), v131);
      if ( !(unsigned __int8)RtlIndicateTimerWheelEntryTimerStart(*((_QWORD *)v164 + 8), Arg0 + 240) )
        goto LABEL_377;
      v168 = Arg0[244];
      if ( !(_DWORD)v168 )
        goto LABEL_377;
      v169 = *((_DWORD *)v164 + 40);
      if ( v169 )
      {
        if ( (int)v168 - v169 >= 0 )
          goto LABEL_377;
      }
      *((_DWORD *)v164 + 40) = v168;
      v170 = (__int64)((unsigned __int128)((v164 - (_BYTE *)PartitionTable) * (__int128)0x2AAAAAAAAAAAAAABLL) >> 64) >> 5;
      v171 = &TimerTable[51 * (((v170 >> 63) + (unsigned int)v170) % KeQueryActiveProcessorCountEx(0xFFFFu))];
      KeAcquireSpinLockAtDpcLevel(v171);
      if ( (v171[1] & 8) != 0 )
      {
        v173 = *((_DWORD *)v171 + 87);
        v174 = 0;
        if ( !v173 || (int)v168 - v173 < 0 )
        {
          *((_DWORD *)v171 + 87) = v168;
          v174 = 1;
        }
        v175 = HIDWORD(KeGetPcr()[1].LockArray);
        if ( (TcpStartedModules & 0x100) != 0 )
        {
          v177 = &TimerTable[51 * v175];
          v178 = MEMORY[0xFFFFF78000000008];
          if ( MEMORY[0xFFFFF78000000008] != v177[3] )
          {
            v217.QuadPart = 0LL;
            v179 = KeQueryPerformanceCounter(&v217);
            v180 = v217;
            v181 = *((unsigned __int16 *)v177 + 16);
            v182 = v179;
            v183 = ((1000000 * HIDWORD(v179.QuadPart) / (unsigned __int64)v217.QuadPart) << 32)
                 + (((1000000 * HIDWORD(v179.QuadPart) % (unsigned __int64)v217.QuadPart) << 32)
                  + 1000000LL * v179.LowPart)
                 / v217.QuadPart;
            v184 = v181 - 1;
            if ( !(_WORD)v181 )
              v184 = 2;
            if ( (__int64)(v177[v184 + 5] - v182.QuadPart) > 0 )
              v182.QuadPart = v177[v184 + 5];
            v177[v181 + 5] = v182.QuadPart;
            if ( (__int64)(v177[v184 + 11] - v183) <= 0 )
            {
              v177[v181 + 11] = v183;
            }
            else
            {
              v177[v181 + 11] = v177[v184 + 11];
              v183 = v177[v184 + 11];
            }
            v177[v181 + 8] = v180.QuadPart;
            v177[v181 + 14] = v178;
            v185 = *((_WORD *)v177 + 16) + 1;
            v177[2] = v183;
            v177[3] = v178;
            *((_WORD *)v177 + 16) = v185 % 3u;
          }
          v176 = v177[2];
        }
        else
        {
          v176 = TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008], v172);
        }
        v186 = v176 / 0x3E8;
        if ( !v174 )
        {
          if ( 10000 * (v168 - (unsigned int)v186) >= (__int64)(v171[19] - v171[20] - KeQueryUnbiasedInterruptTime()) )
            goto LABEL_376;
          ++*((_DWORD *)v171 + 42);
        }
        v187 = *((_WORD *)v171 + 4);
        if ( (v187 & 2) == 0 )
        {
          if ( (v187 & 4) != 0 )
          {
            if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
              || *((_BYTE *)WPP_GLOBAL_Control + 41) < 6u
              || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) == 0 )
            {
              goto LABEL_376;
            }
            v197 = *((_QWORD *)WPP_GLOBAL_Control + 3);
            v198 = (char *)v171
                 - (char *)TimerTable
                 + ((unsigned __int128)(((char *)v171 - (char *)TimerTable) * (__int128)(__int64)0xA0A0A0A0A0A0A0A1uLL) >> 64);
            v199 = 11LL;
          }
          else
          {
            *((_WORD *)v171 + 4) = v187 | 4;
            v188 = v186 + 10;
            *((_DWORD *)v171 + 87) = v186 + 10;
            if ( (_DWORD)v186 == -10 )
            {
              *((_DWORD *)v171 + 87) = 1;
              v188 = 1;
            }
            v189 = *((_WORD *)v171 + 4);
            LOBYTE(v190.LowPart) = 0;
            v191 = v171[18];
            if ( v188 )
            {
              if ( (v189 & 1) != 0 )
                *((_WORD *)v171 + 4) = v189 & 0xFFFE;
              v192 = v188 - v186;
              if ( v192 <= 0 )
                v193 = 1LL;
              else
                v193 = 10000LL * v192;
              v194 = v193 + MEMORY[0xFFFFF78000000008];
              v190.QuadPart = -v193;
              v171[20] = v190.QuadPart;
              v171[18] = v194;
              UnbiasedInterruptTime = KeQueryUnbiasedInterruptTime();
              v144 = (v171[1] & 8) == 0;
              v171[19] = UnbiasedInterruptTime;
              v196 = 1;
              if ( v144 )
                v196 = 100;
              KeSetTimerEx((PKTIMER)(v171 + 31), v190, v196, (PKDPC)(v171 + 23));
            }
            else if ( (v189 & 1) == 0 )
            {
              *((_WORD *)v171 + 4) = v189 | 1;
              KeCancelTimer((PKTIMER)(v171 + 31));
            }
            if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C020ACB6 & 8) != 0 )
              McTemplateK0qqqqqxxiq(
                (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                ((char *)v171 - (char *)TimerTable) / 408,
                (*((unsigned __int16 *)v171 + 4) >> 3) & 1,
                1,
                HIDWORD(KeGetPcr()[1].LockArray),
                ((char *)v171 - (char *)TimerTable) / 408,
                v186,
                *((_DWORD *)v171 + 87),
                v191,
                v171[18],
                v190.QuadPart,
                (v171[1] & 8) != 0);
            if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
              || *((_BYTE *)WPP_GLOBAL_Control + 41) < 6u
              || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) == 0 )
            {
              goto LABEL_376;
            }
            v197 = *((_QWORD *)WPP_GLOBAL_Control + 3);
            v198 = (char *)v171
                 - (char *)TimerTable
                 + ((unsigned __int128)(((char *)v171 - (char *)TimerTable) * (__int128)(__int64)0xA0A0A0A0A0A0A0A1uLL) >> 64);
            v199 = 10LL;
          }
          WPP_SF_Dd(
            v197,
            v199,
            &WPP_c91310176d5f3ce1e0b4868d0344baea_Traceguids,
            ((unsigned __int64)v198 >> 63) + (v198 >> 8),
            v186);
        }
      }
LABEL_376:
      KeReleaseSpinLockFromDpcLevel(v171);
LABEL_377:
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
    }
  }
  result = (unsigned __int8)byte_1C020ACB1;
  if ( byte_1C020ACB1 < 0 )
  {
    v200 = TimerTable[51 * a6 + 4];
    v144 = v200 == 0;
    v201 = v200 - 1;
    result = 2LL;
    if ( v144 )
      v201 = 2;
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
      && (!TcpipTraceFiltersExist || (*((_WORD *)Arg0 + 321) & 0x200) != 0) )
    {
      v257[1] = 0LL;
      v257[0] = Arg0;
      return McTemplateK0pqqqxxii(
               (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
               51 * a6 + v201,
               (unsigned int)v257,
               (_DWORD)Arg0,
               0,
               v158,
               a6,
               TimerTable[51 * a6 + 3],
               TimerTable[51 * a6 + 2],
               TimerTable[51 * a6 + 5 + v201],
               TimerTable[51 * a6 + 8 + v201]);
    }
  }
  return result;
}
