/*
 * XREFs of TcpDequeueTcbSend @ 0x1C006AEC0
 * Callers:
 *     TcpTcbFastDatagram @ 0x1C0067EF0 (TcpTcbFastDatagram.c)
 *     TcpTcbCarefulDatagram @ 0x1C006D070 (TcpTcbCarefulDatagram.c)
 * Callees:
 *     OlmQueryBindingHandleByTcb @ 0x1C000199C (OlmQueryBindingHandleByTcb.c)
 *     TcpUpdateBacklogTcbSend @ 0x1C00024A0 (TcpUpdateBacklogTcbSend.c)
 *     TcpBwUpdateEre @ 0x1C00025A4 (TcpBwUpdateEre.c)
 *     TcpQueryMicrosecondCount @ 0x1C0003688 (TcpQueryMicrosecondCount.c)
 *     TcpConvertPerformanceCounterToMicroseconds @ 0x1C0003700 (TcpConvertPerformanceCounterToMicroseconds.c)
 *     TcpDeferExecution @ 0x1C002FD00 (TcpDeferExecution.c)
 *     TcpTotalAvailableTcbInput @ 0x1C005C5C8 (TcpTotalAvailableTcbInput.c)
 *     TcpComputeRtoTcb @ 0x1C005C850 (TcpComputeRtoTcb.c)
 *     ChangeHystartState @ 0x1C005C944 (ChangeHystartState.c)
 *     UpdateWindowMax @ 0x1C005C9A4 (UpdateWindowMax.c)
 *     TcpUpdateTemplateAndCacheTemplateOptions @ 0x1C0074820 (TcpUpdateTemplateAndCacheTemplateOptions.c)
 *     TcpBwUpdateCwndEstimate @ 0x1C007B0D8 (TcpBwUpdateCwndEstimate.c)
 *     TcpDequeueTcbSack @ 0x1C007FF6C (TcpDequeueTcbSack.c)
 *     TcpTerminateSpuriousRtoDetection @ 0x1C0096CB8 (TcpTerminateSpuriousRtoDetection.c)
 *     __security_check_cookie @ 0x1C009DD80 (__security_check_cookie.c)
 *     MicrosoftTelemetryAssertTriggeredNoArgsKM @ 0x1C009FD24 (MicrosoftTelemetryAssertTriggeredNoArgsKM.c)
 *     _guard_dispatch_icall_nop @ 0x1C00A0050 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_Dd @ 0x1C00F1040 (WPP_SF_Dd.c)
 *     WPP_SF_q @ 0x1C00F5738 (WPP_SF_q.c)
 *     McTemplateK0pq_EtwWriteTransfer @ 0x1C00FD6D8 (McTemplateK0pq_EtwWriteTransfer.c)
 *     McTemplateK0pqq_EtwWriteTransfer @ 0x1C00FD938 (McTemplateK0pqq_EtwWriteTransfer.c)
 *     McTemplateK0pqqq_EtwWriteTransfer @ 0x1C00FD9B0 (McTemplateK0pqqq_EtwWriteTransfer.c)
 *     McTemplateK0pqqqq_EtwWriteTransfer @ 0x1C00FDB18 (McTemplateK0pqqqq_EtwWriteTransfer.c)
 *     McTemplateK0pqqqqqq_EtwWriteTransfer @ 0x1C00FDC68 (McTemplateK0pqqqqqq_EtwWriteTransfer.c)
 *     McTemplateK0pqqqxxii_EtwWriteTransfer @ 0x1C00FE184 (McTemplateK0pqqqxxii_EtwWriteTransfer.c)
 *     McTemplateK0pqqzq_EtwWriteTransfer @ 0x1C00FE25C (McTemplateK0pqqzq_EtwWriteTransfer.c)
 *     McTemplateK0pzqq_EtwWriteTransfer @ 0x1C00FE33C (McTemplateK0pzqq_EtwWriteTransfer.c)
 *     TcpTcbChangeFastopenState @ 0x1C00FFE94 (TcpTcbChangeFastopenState.c)
 *     TcpUpdateRtt @ 0x1C0100188 (TcpUpdateRtt.c)
 *     WPP_SF_qd @ 0x1C0100318 (WPP_SF_qd.c)
 *     WPP_SF_qDd @ 0x1C010036C (WPP_SF_qDd.c)
 *     McTemplateK0qqqqqxxiq_EtwWriteTransfer @ 0x1C010C16C (McTemplateK0qqqqqxxiq_EtwWriteTransfer.c)
 *     LedbatRttSample @ 0x1C0115E74 (LedbatRttSample.c)
 *     TcpExitBHModeDuetoAckRcved @ 0x1C011A1C8 (TcpExitBHModeDuetoAckRcved.c)
 */

__int64 __fastcall TcpDequeueTcbSend(
        __int64 a1,
        unsigned int a2,
        __int64 a3,
        _QWORD *a4,
        _QWORD *a5,
        unsigned int a6,
        unsigned int a7)
{
  unsigned int v7; // r13d
  __int16 v9; // dx
  __int64 v10; // r8
  int v11; // r15d
  unsigned int v12; // r12d
  int v13; // eax
  unsigned int v14; // r15d
  __int64 v15; // rbx
  __int64 v16; // r9
  unsigned __int64 v17; // r8
  unsigned int LockArray_high; // ecx
  __int64 v19; // rdi
  __int64 v20; // rbx
  __int64 v21; // rbx
  char *v22; // r14
  int v23; // edx
  int v24; // ecx
  char v25; // r13
  int v26; // r10d
  unsigned __int8 v27; // r14
  unsigned int v28; // r11d
  __int64 v29; // rdx
  unsigned int v30; // r9d
  unsigned int v31; // r8d
  int v32; // ecx
  unsigned int v33; // eax
  char v34; // dl
  unsigned __int8 v35; // cl
  __int64 v36; // rax
  unsigned int v37; // eax
  unsigned int *v38; // rcx
  _DWORD *v39; // rcx
  unsigned int v40; // r9d
  unsigned __int64 v41; // rcx
  unsigned int v42; // edx
  unsigned __int64 v43; // rdx
  unsigned __int64 v44; // kr00_8
  unsigned __int64 v45; // r12
  unsigned int v46; // eax
  unsigned int v47; // ecx
  _OWORD *v48; // rax
  unsigned int *v49; // rcx
  unsigned int v50; // r14d
  __int64 v51; // rax
  __int64 v52; // rdi
  __int64 v53; // rbx
  char *v54; // rdi
  __int64 v55; // r10
  unsigned int v56; // r10d
  int i; // r11d
  unsigned int v58; // eax
  bool v59; // zf
  __int64 v60; // rax
  int v61; // r14d
  char v62; // di
  unsigned __int64 v63; // r9
  unsigned int *v64; // r8
  unsigned __int8 v65; // bl
  __int16 v66; // ax
  unsigned int v67; // r14d
  unsigned int v68; // eax
  char v69; // r12
  unsigned int v70; // ebx
  unsigned int v71; // ebx
  unsigned int v72; // r11d
  __int64 v73; // rbx
  __int64 v74; // rbx
  char *v75; // rdi
  LARGE_INTEGER v76; // rax
  LARGE_INTEGER v77; // r9
  __int64 v78; // r11
  LARGE_INTEGER v79; // rcx
  unsigned __int64 v80; // r8
  unsigned __int16 v81; // ax
  unsigned __int16 v82; // ax
  __int16 v83; // di
  __int16 v84; // ax
  int v85; // r11d
  unsigned int v86; // r8d
  int v87; // edx
  int v88; // ecx
  int v89; // r11d
  int v90; // r11d
  unsigned int v91; // r8d
  unsigned __int16 v92; // cx
  unsigned int v93; // eax
  unsigned int v94; // edx
  int v95; // ecx
  int v96; // eax
  unsigned int v97; // edx
  unsigned int v98; // eax
  __int64 v99; // rax
  __int64 v100; // rdi
  char *v101; // r14
  __int64 v102; // rcx
  int v103; // edx
  __int16 v104; // cx
  unsigned int v105; // eax
  __int64 v106; // rdx
  unsigned int v107; // ecx
  __int64 v108; // r8
  __int64 v109; // rcx
  __int16 v110; // ax
  __int64 v111; // rax
  unsigned int v112; // eax
  __int64 v113; // r11
  __int64 v114; // rcx
  __int64 v115; // rcx
  __int64 v116; // rax
  char v117; // al
  __int64 BindingHandleByTcb; // rax
  __int64 v119; // rdx
  __int64 v120; // rdx
  unsigned int v121; // r12d
  __int64 *v122; // rax
  void (__fastcall *v123)(__int64, __int128 *, __int64, _QWORD); // r15
  __int16 v124; // bx
  __int16 v125; // r13
  _DWORD *v126; // rdi
  __int64 v127; // rax
  _DWORD **v128; // rcx
  __int64 v129; // rax
  _DWORD *v130; // r14
  struct _KPROCESS *v131; // rcx
  unsigned int v132; // ebx
  __int64 v133; // rdx
  unsigned int v134; // r13d
  void (__fastcall *v135)(__int64, __int128 *, __int64, _QWORD); // r12
  __int16 v136; // bx
  __int64 *v137; // rax
  _DWORD *v138; // rdi
  __int64 v139; // rax
  _DWORD **v140; // rcx
  __int64 v141; // rax
  _DWORD *v142; // r14
  struct _KPROCESS *v143; // rcx
  __int64 v144; // r8
  __int64 v145; // rcx
  __int128 *v146; // rdx
  unsigned int v147; // ebx
  __int64 v148; // r9
  __int64 v149; // r8
  _QWORD *v150; // rdx
  unsigned int v151; // ecx
  __int64 v152; // rax
  unsigned int v153; // eax
  unsigned int v154; // eax
  unsigned int v155; // r13d
  unsigned int v156; // ebx
  __int64 v157; // rcx
  int v158; // eax
  unsigned __int16 v159; // cx
  __int16 v160; // cx
  int v161; // r9d
  int v162; // r8d
  int v163; // r10d
  int v164; // ecx
  int v165; // edx
  __int64 v166; // r10
  char *v167; // rcx
  __int64 v168; // rdx
  char *v169; // rcx
  unsigned __int64 MicrosecondCount; // rax
  __int64 v171; // r9
  int v172; // edx
  __int64 v173; // r8
  unsigned __int64 v174; // rcx
  char *v175; // rcx
  __int64 v176; // rdx
  char *v177; // rcx
  unsigned __int64 v178; // rax
  __int16 v179; // cx
  unsigned int v180; // eax
  __int64 result; // rax
  int v182; // r10d
  __int64 v183; // rdx
  __int64 v184; // r8
  unsigned __int64 v185; // rcx
  unsigned int v186; // eax
  unsigned int v187; // eax
  unsigned int v188; // r9d
  unsigned int v189; // r12d
  unsigned int v190; // ecx
  unsigned int v191; // r10d
  unsigned int v192; // r9d
  unsigned __int64 v193; // r15
  int v194; // eax
  int v195; // eax
  int v196; // ecx
  __int16 v197; // r14
  char *v198; // rbx
  PKSPIN_LOCK v199; // rdi
  __int16 v200; // r14
  PKSPIN_LOCK v201; // rdi
  __int64 v202; // r15
  int v203; // ecx
  unsigned __int64 v204; // rbx
  char *v205; // r14
  int v206; // ecx
  char v207; // r13
  unsigned int v208; // ecx
  unsigned __int64 v209; // rbx
  char *v210; // rdi
  __int64 v211; // rbx
  unsigned __int64 v212; // rbx
  __int16 v213; // ax
  int v214; // eax
  __int16 v215; // cx
  LARGE_INTEGER v216; // rdi
  __int64 v217; // r13
  int v218; // eax
  __int64 v219; // rdi
  __int64 v220; // rax
  ULONGLONG UnbiasedInterruptTime; // rax
  LONG v222; // r8d
  __int64 v223; // rcx
  __int64 v224; // r9
  __int64 v225; // rdx
  __int16 v226; // ax
  unsigned __int16 v227; // dx
  char v228; // [rsp+20h] [rbp-E0h]
  __int64 v229; // [rsp+28h] [rbp-D8h]
  char v230; // [rsp+28h] [rbp-D8h]
  int v231; // [rsp+30h] [rbp-D0h]
  int v232; // [rsp+30h] [rbp-D0h]
  int v233; // [rsp+38h] [rbp-C8h]
  __int16 v234; // [rsp+60h] [rbp-A0h]
  __int16 v235; // [rsp+60h] [rbp-A0h]
  int v237; // [rsp+78h] [rbp-88h]
  __int16 v238; // [rsp+78h] [rbp-88h]
  int v240; // [rsp+80h] [rbp-80h]
  LARGE_INTEGER PerformanceFrequency; // [rsp+88h] [rbp-78h] BYREF
  _QWORD *v242; // [rsp+90h] [rbp-70h]
  _QWORD *v243; // [rsp+98h] [rbp-68h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+A0h] [rbp-60h] BYREF
  _BYTE v245[36]; // [rsp+B8h] [rbp-48h] BYREF
  __int128 v246; // [rsp+E0h] [rbp-20h] BYREF
  __int128 v247; // [rsp+F0h] [rbp-10h]
  int v248; // [rsp+100h] [rbp+0h]
  __int128 v249; // [rsp+108h] [rbp+8h] BYREF
  __int128 v250; // [rsp+118h] [rbp+18h]
  __int128 v251; // [rsp+128h] [rbp+28h]
  __int64 v252; // [rsp+138h] [rbp+38h]
  int v253; // [rsp+140h] [rbp+40h]
  __int128 v254; // [rsp+148h] [rbp+48h] BYREF
  __int128 v255; // [rsp+158h] [rbp+58h]
  __int128 v256; // [rsp+168h] [rbp+68h]
  __int64 v257; // [rsp+178h] [rbp+78h]
  int v258; // [rsp+180h] [rbp+80h]
  __int128 v259; // [rsp+188h] [rbp+88h] BYREF
  __int128 v260; // [rsp+198h] [rbp+98h] BYREF
  __int128 v261; // [rsp+1A8h] [rbp+A8h] BYREF
  __int128 v262; // [rsp+1B8h] [rbp+B8h] BYREF
  __int128 v263; // [rsp+1C8h] [rbp+C8h] BYREF
  __int128 v264; // [rsp+1D8h] [rbp+D8h] BYREF
  _QWORD v265[2]; // [rsp+1E8h] [rbp+E8h] BYREF
  _QWORD v266[2]; // [rsp+1F8h] [rbp+F8h] BYREF

  v7 = a2;
  v243 = a5;
  v9 = *(_WORD *)(a1 + 122);
  v242 = a4;
  if ( (v9 & 0x2000) == 0 )
  {
    v9 |= 0x2000u;
    *(_WORD *)(a1 + 122) = v9;
  }
  v10 = *(int *)(a1 + 108);
  v11 = v7 - ((TcpThFlags[v10] >> 1) & 1) - *(_DWORD *)(a1 + 124);
  if ( (unsigned __int16)((v9 & 0x1F) - 12) <= 1u && (int)v10 >= 4 )
    --v11;
  v12 = 0;
  if ( (*(_BYTE *)(a1 + 120) & 4) == 0 || (v13 = 1, v7 != *(_DWORD *)(a1 + 132)) )
    v13 = 0;
  v14 = v11 - v13;
  v15 = a6;
  *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 16) + 128LL) + 192LL * a6 + 80) -= v14;
  if ( dword_1C01FECA4 == 1 && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 690) & 0x200) != 0) )
  {
    v259 = 0LL;
    if ( (byte_1C0206D42 & 4) != 0 )
    {
      v231 = *(_DWORD *)(a1 + 124);
      v259 = (unsigned __int64)a1;
      McTemplateK0pzqq_EtwWriteTransfer(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&TCP_SEND_ADVANCE,
        (unsigned int)&v259,
        a1,
        (__int64)&unk_1C01CAD8C,
        v14,
        v231);
    }
  }
  v16 = 256LL;
  v17 = 0xFFFFF78000000008uLL;
  if ( (*(_BYTE *)(a1 + 664) & 0x40) != 0 )
  {
    LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
    v19 = *(_QWORD *)(*(_QWORD *)(a1 + 784) + 48LL);
    if ( (TcpStartedModules & 0x100) != 0 )
    {
      v21 = MEMORY[0xFFFFF78000000008];
      v22 = (char *)TimerTable + 408 * LockArray_high;
      if ( MEMORY[0xFFFFF78000000008] != *((_QWORD *)v22 + 3) )
      {
        *((_QWORD *)v22 + 2) = TcpConvertPerformanceCounterToMicroseconds(
                                 (__int64)TimerTable + 408 * LockArray_high,
                                 MEMORY[0xFFFFF78000000008]);
        *((_QWORD *)v22 + 3) = v21;
      }
      v20 = *((_QWORD *)v22 + 2);
    }
    else
    {
      LODWORD(v20) = TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008]);
    }
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 6u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
    {
      WPP_SF_qd(*((_QWORD *)WPP_GLOBAL_Control + 3), 26LL, &WPP_cb769c99dfbc39b18c1d99d5507a0f9b_Traceguids, a1, v14);
    }
    v23 = *(_DWORD *)(v19 + 20);
    v24 = *(_DWORD *)(v19 + 24);
    if ( (int)v20 - v23 - v24 < 0 )
      goto LABEL_57;
    if ( v19 == *(_QWORD *)(*(_QWORD *)(a1 + 784) + 56LL) )
    {
      TcpBwUpdateCwndEstimate(a1);
      v24 = *(_DWORD *)(v19 + 24);
      v25 = 1;
      v23 = *(_DWORD *)(v19 + 20);
    }
    else
    {
      v25 = 0;
    }
    v26 = v23 + v24;
    v27 = 0;
    if ( (*(_WORD *)(a1 + 664) & 0x100) != 0 && v19 == *(_QWORD *)(*(_QWORD *)(a1 + 784) + 56LL) )
      LOBYTE(v12) = 1;
    while ( (int)v20 - v26 >= 0 )
    {
      if ( v27 >= 0x10u )
        goto LABEL_47;
      if ( (_BYTE)v12 )
      {
        v28 = TcpTotalAvailableTcbInput(a1);
        v29 = *(_QWORD *)(*(_QWORD *)(a1 + 784) + 64LL);
        v30 = *(_DWORD *)(v29 + 16);
        v31 = *(_DWORD *)(v29 + 8);
        if ( v30 )
          v32 = v30 + v31 - (v30 >> 4);
        else
          v32 = 16 * v31;
        v33 = *(_DWORD *)(v29 + 12);
        *(_DWORD *)(v29 + 16) = v32;
        if ( v33 <= v31 )
          v33 = v31;
        *(_DWORD *)(v29 + 12) = v33;
        *(_DWORD *)(v29 + 8) = 0;
        if ( v28 >= *(_DWORD *)(a1 + 648) >> 3 )
        {
          if ( v28 < *(_DWORD *)(a1 + 648) - (*(_DWORD *)(a1 + 648) >> 4) )
            *(_BYTE *)(v29 + 24) |= 2u;
        }
        else
        {
          *(_BYTE *)(v29 + 24) |= 3u;
        }
      }
      v34 = *(_BYTE *)(v19 + 16);
      v35 = v34 + 1;
      v36 = *(_QWORD *)(v19 + 32);
      if ( v34 == 15 )
        v35 = 0;
      *(_BYTE *)(v19 + 16) = v35;
      *(_DWORD *)(v36 + 4LL * v35) = 0;
      *(_DWORD *)(v19 + 20) = v26;
      v26 += *(_DWORD *)(v19 + 24);
      ++v27;
    }
    if ( v27 < 0x10u )
      goto LABEL_50;
LABEL_47:
    *(_DWORD *)(v19 + 20) = v20;
    v37 = 1000;
    if ( *(_DWORD *)(a1 + 600) >> 3 > 0x3E8u )
      v37 = *(_DWORD *)(a1 + 600) >> 3;
    *(_DWORD *)(v19 + 24) = v37 / 0xF;
LABEL_50:
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
    {
      WPP_SF_qDd(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        20LL,
        &WPP_cb769c99dfbc39b18c1d99d5507a0f9b_Traceguids,
        a1,
        v27,
        16);
    }
    TcpBwUpdateEre(a1, (unsigned int *)v19, v27 >= 0x10u, v20);
    if ( v25 )
    {
      if ( *(char *)(a1 + 664) >= 0 )
        goto LABEL_56;
    }
    else if ( (*(_WORD *)(a1 + 664) & 0x40) == 0 )
    {
      goto LABEL_56;
    }
    v40 = *(_DWORD *)(v19 + 24);
    v41 = 1000LL;
    v42 = *(_DWORD *)(a1 + 600) >> 3;
    if ( v42 > 0x3E8 )
      v41 = v42;
    v44 = v41;
    v43 = (v41 * (unsigned __int128)0x8888888888888889uLL) >> 64;
    v45 = v41 / 0xF;
    v46 = v40 - v41 / 0xF;
    v47 = v41 / 0xF - v40;
    if ( (unsigned int)(v44 / 0xF) <= v40 )
      v47 = v46;
    if ( v40 >> 2 <= v47 )
    {
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
      {
        WPP_SF_qDd(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          21LL,
          &WPP_cb769c99dfbc39b18c1d99d5507a0f9b_Traceguids,
          a1,
          v40,
          v43 >> 3);
      }
      v7 = a2;
      *(_DWORD *)(v19 + 24) = v45;
      v12 = 0;
      if ( v27 < 0x10u )
      {
        v48 = *(_OWORD **)(v19 + 32);
        *v48 = 0LL;
        v48[1] = 0LL;
        v48[2] = 0LL;
        v48[3] = 0LL;
        *(_DWORD *)(v19 + 20) = v20;
      }
      goto LABEL_57;
    }
LABEL_56:
    v7 = a2;
    v12 = 0;
LABEL_57:
    v17 = 0xFFFFF78000000008uLL;
    v15 = a6;
    v16 = 256LL;
    if ( (*(_BYTE *)(a1 + 664) & 0x40) != 0 )
      *(_DWORD *)(*(_QWORD *)(v19 + 32) + 4LL * *(unsigned __int8 *)(v19 + 16)) += v14;
  }
  if ( (*(_DWORD *)(a1 + 116) & 0x2000000) != 0 )
  {
    *(_DWORD *)(*(_QWORD *)(a1 + 800) + 44LL) -= v14;
    v38 = *(unsigned int **)(a1 + 800);
    if ( (int)(v7 - *v38) > 0 )
    {
      *v38 = v7;
      v39 = *(_DWORD **)(a1 + 800);
      if ( v39[1] - *v39 < 0 )
        v39[1] = *v39;
    }
  }
  else
  {
    v49 = *(unsigned int **)(a1 + 800);
    if ( v49 && (int)(v7 - *v49) > 0 )
      *v49 = v7;
  }
  if ( (*(_DWORD *)(a1 + 692) & 0x8000000) != 0 && (int)(v7 - *(_DWORD *)(a1 + 808)) >= 0 )
  {
    v50 = *(_DWORD *)(a1 + 600) >> 3;
    if ( !v50 )
      v50 = 1;
    if ( (TcpStartedModules & 0x100) != 0 )
    {
      v52 = 408 * v15;
      v53 = MEMORY[0xFFFFF78000000008];
      v54 = (char *)TimerTable + v52;
      if ( MEMORY[0xFFFFF78000000008] != *((_QWORD *)v54 + 3) )
      {
        *((_QWORD *)v54 + 2) = TcpConvertPerformanceCounterToMicroseconds((__int64)v54, MEMORY[0xFFFFF78000000008]);
        *((_QWORD *)v54 + 3) = v53;
      }
      v51 = *((_QWORD *)v54 + 2);
    }
    else
    {
      LODWORD(v51) = TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008]);
    }
    v55 = ((int)v51 - *(_DWORD *)(a1 + 1024)) / v50;
    if ( qword_1C0206FA0 )
    {
      if ( TcpLossEpisodeHistogram )
      {
        if ( TcpLossEpisodeHistogram == 1 )
        {
          v17 = (unsigned int)dword_1C0206F98;
          if ( dword_1C0206F9C >= (unsigned int)dword_1C0206F98 )
          {
            if ( (unsigned int)v55 >= dword_1C0206F98 )
            {
              if ( (unsigned int)v55 < dword_1C0206F9C )
              {
                v56 = v55 - dword_1C0206F98;
                LODWORD(v16) = 0;
                for ( i = 60; i >= 0; i -= 5 )
                {
                  v17 = (unsigned int)(2 * v16);
                  v16 = (unsigned int)(v17 + 1);
                  if ( (unsigned int)v16
                     * (unsigned int)v16
                     * (unsigned int)v16
                     * (unsigned __int64)(unsigned int)v16
                     * v16 > (((unsigned __int16)word_1C0206F94 - 2LL)
                            * ((unsigned __int16)word_1C0206F94 - 2LL)
                            * ((unsigned __int16)word_1C0206F94 - 2LL)
                            * ((unsigned __int16)word_1C0206F94 - 2LL)
                            * ((unsigned __int16)word_1C0206F94 - 2LL)
                            * (unsigned __int64)v56
                            / (unsigned int)(dword_1C0206F9C - dword_1C0206F98)) >> i )
                    v16 = (unsigned int)v17;
                }
                if ( (unsigned int)v16 <= v56 )
                  v56 = v16;
                ++*((_DWORD *)qword_1C0206FA0 + v56 + 1);
              }
              else
              {
                ++*((_DWORD *)qword_1C0206FA0 + (unsigned __int16)word_1C0206F94 - 1);
              }
            }
            else
            {
              ++*(_DWORD *)qword_1C0206FA0;
            }
          }
        }
      }
      else if ( (unsigned int)v55 < (unsigned __int16)word_1C0206F94 )
      {
        ++*((_DWORD *)qword_1C0206FA0 + v55);
      }
    }
    *(_DWORD *)(a1 + 692) &= ~0x8000000u;
  }
  v58 = *(_DWORD *)(a1 + 700);
  if ( v58 <= v7 - 1 )
    v58 = v7 - 1;
  v59 = (*(_BYTE *)(a1 + 681) & 1) == 0;
  *(_DWORD *)(a1 + 700) = v58;
  if ( !v59 )
  {
    v60 = *(_QWORD *)(a1 + 800);
    if ( v60 )
    {
      if ( *(_QWORD *)(v60 + 24) )
        TcpDequeueTcbSack(a1, v7, v17, v16);
      else
        *(_DWORD *)(v60 + 52) = v7;
    }
  }
  v61 = *(_DWORD *)(a1 + 132);
  v62 = 0;
  while ( *(_WORD *)(a1 + 844) )
  {
    v63 = *(unsigned __int16 *)(a1 + 818);
    v64 = (unsigned int *)(a1 + 848 + 8 * v63);
    if ( !v64 || (int)(v7 - *v64) <= 0 )
      break;
    v12 = v64[1];
    if ( ((((_BYTE)v63 + 1) & 0xF) == *(_WORD *)(a1 + 816)
       || (int)(v7 - *(_DWORD *)(a1 + 8LL * (((_BYTE)v63 + 1) & 0xF) + 848)) < 0)
      && v7 != v61 )
    {
      *v64 = v7;
      v62 |= _bittest64(*(const signed __int64 **)(a1 + 832), *(unsigned __int16 *)(a1 + 818));
    }
    else
    {
      v65 = _bittest64(*(const signed __int64 **)(a1 + 832), v63);
      RtlClearBit((PRTL_BITMAP)(a1 + 824), v63);
      v66 = ((unsigned __int8)*(_WORD *)(a1 + 818) + 1) & 0xF;
      --*(_WORD *)(a1 + 844);
      *(_WORD *)(a1 + 818) = v66;
      v62 |= v65;
    }
  }
  v67 = 0;
  if ( !v62 )
    v67 = v12;
  if ( (*(_BYTE *)(a1 + 681) & 4) == 0 )
  {
    if ( v67 )
    {
      if ( (TcpStartedModules & 0x100) != 0 )
      {
        v74 = MEMORY[0xFFFFF78000000008];
        v75 = (char *)TimerTable + 408 * a6;
        if ( MEMORY[0xFFFFF78000000008] != *((_QWORD *)v75 + 3) )
        {
          PerformanceFrequency.QuadPart = 0LL;
          v76 = KeQueryPerformanceCounter(&PerformanceFrequency);
          v77 = PerformanceFrequency;
          v78 = *((unsigned __int16 *)v75 + 16);
          v79 = v76;
          v80 = ((1000000 * HIDWORD(v76.QuadPart) / (unsigned __int64)PerformanceFrequency.QuadPart) << 32)
              + (((1000000 * HIDWORD(v76.QuadPart) % (unsigned __int64)PerformanceFrequency.QuadPart) << 32)
               + 1000000LL * v76.LowPart)
              / PerformanceFrequency.QuadPart;
          v81 = v78 - 1;
          if ( !(_WORD)v78 )
            v81 = 2;
          if ( *(_QWORD *)&v75[8 * v81 + 40] - v79.QuadPart > 0 )
            v79 = *(LARGE_INTEGER *)&v75[8 * v81 + 40];
          *(LARGE_INTEGER *)&v75[8 * v78 + 40] = v79;
          if ( (__int64)(*(_QWORD *)&v75[8 * v81 + 88] - v80) <= 0 )
          {
            *(_QWORD *)&v75[8 * v78 + 88] = v80;
          }
          else
          {
            *(_QWORD *)&v75[8 * v78 + 88] = *(_QWORD *)&v75[8 * v81 + 88];
            v80 = *(_QWORD *)&v75[8 * v81 + 88];
          }
          *(LARGE_INTEGER *)&v75[8 * v78 + 64] = v77;
          *(_QWORD *)&v75[8 * v78 + 112] = v74;
          v82 = *((_WORD *)v75 + 16) + 1;
          *((_QWORD *)v75 + 2) = v80;
          *((_QWORD *)v75 + 3) = v74;
          *((_WORD *)v75 + 16) = v82 % 3u;
        }
        v73 = *((_QWORD *)v75 + 2);
      }
      else
      {
        LODWORD(v73) = TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008]);
      }
      v71 = v73 - v67;
      v69 = 1;
      v83 = *(_WORD *)(a1 + 120);
      if ( v71 > 0x1D4C000 )
        v71 = 30720000;
      if ( (*(_WORD *)(a1 + 120) & 0x1800) == 0x1800 && (*(_DWORD *)(a1 + 116) & 1) != 0 )
      {
        v84 = *(_WORD *)(a1 + 122) & 0x1F;
        if ( v84 )
        {
          if ( v84 != 19 && v71 >> 10 > (unsigned int)TcpComputeRtoTcb(a1) )
          {
            TcpTcbChangeFastopenState(a1, 21LL);
            v83 = *(_WORD *)(a1 + 120);
          }
        }
      }
      v85 = *(_DWORD *)(a1 + 692);
      if ( (v85 & 1) != 0 )
      {
        v86 = *(_DWORD *)(a1 + 604);
        v87 = v71 - (*(_DWORD *)(a1 + 600) >> 3);
        v88 = (*(_DWORD *)(a1 + 600) >> 3) - v71;
        *(_DWORD *)(a1 + 600) += v87;
        if ( v87 >= 0 )
          v88 = v87;
        *(_DWORD *)(a1 + 604) = v86 + v88 - (v86 >> 2);
      }
      else
      {
        v89 = v85 | 1;
        *(_DWORD *)(a1 + 600) = 8 * v71;
        *(_DWORD *)(a1 + 692) = v89;
        *(_DWORD *)(a1 + 604) = 2 * v71;
        if ( (v89 & 0x3800000u) < 0x3800000 && (v89 & 0x700000u) < 0x700000 )
          *(_DWORD *)(a1 + 692) = v89 ^ (v89 ^ (v89 + 0x100000)) & 0x700000;
      }
      if ( *(_DWORD *)(a1 + 608) > v71 )
        *(_DWORD *)(a1 + 608) = v71;
      if ( *(_DWORD *)(a1 + 612) < v71 )
        *(_DWORD *)(a1 + 612) = v71;
      if ( (v83 & 0x1800) == 0x1800 && v71 >> 10 > (unsigned int)TcpComputeRtoTcb(a1) )
      {
        *(_DWORD *)(a1 + 692) = v90 & 0xFFFFFFFE;
        TcpUpdateRtt(a1, v71);
        v83 = *(_WORD *)(a1 + 120);
      }
      *(_DWORD *)(a1 + 616) = 0;
      *(_WORD *)(a1 + 120) = v83 & 0xC7FF;
      if ( dword_1C01FECA4 == 1 && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 690) & 0x200) != 0) )
      {
        v260 = 0LL;
        if ( (byte_1C0206D42 & 8) != 0 )
        {
          v233 = *(_DWORD *)(a1 + 600) >> 13;
          v260 = (unsigned __int64)a1;
          McTemplateK0pqqqq_EtwWriteTransfer(
            (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
            (unsigned int)&TCP_SRTT_MEASUREMENT_COMPLETE,
            (unsigned int)&v260,
            a1,
            0,
            a7,
            v71 >> 10,
            v233);
        }
      }
      goto LABEL_170;
    }
LABEL_169:
    v69 = 0;
    v71 = 0;
LABEL_170:
    v72 = a7;
    goto LABEL_171;
  }
  if ( !a3 )
    goto LABEL_169;
  v68 = *(_DWORD *)(a3 + 6);
  if ( !v68 )
    goto LABEL_169;
  v69 = 1;
  v70 = a7 - _byteswap_ulong(v68);
  if ( v70 > 0x7530 )
    v70 = 30000;
  v71 = v70 << 10;
  TcpUpdateRtt(a1, v71);
LABEL_171:
  if ( *(int *)(a1 + 108) < 4 )
    TcpUpdateTemplateAndCacheTemplateOptions(a1, v72 << 10);
  if ( v69 )
  {
    if ( (*(_WORD *)(a1 + 690) & 0x800) != 0 )
    {
      if ( (*(_BYTE *)(a1 + 680) & 7) == 4 )
      {
        LedbatRttSample(a1 + 208, v71);
      }
      else if ( (*(_BYTE *)(a1 + 680) & 7) == 5 )
      {
        v91 = *(_DWORD *)(a1 + 164);
        if ( !*(_WORD *)(a1 + 236) && *(_DWORD *)(a1 + 192) < *(_DWORD *)(a1 + 196) )
        {
          v92 = *(_WORD *)(a1 + 238);
          if ( v92 >= (unsigned __int16)CubicHystartNSampling )
          {
            if ( (unsigned int)(unsigned __int16)CubicHystartMinEta <= *(_DWORD *)(a1 + 240) >> 3 )
              v94 = *(_DWORD *)(a1 + 240) >> 3;
            else
              v94 = (unsigned __int16)CubicHystartMinEta;
            if ( (unsigned __int16)CubicHystartMaxEta >= v94 )
            {
              if ( (unsigned int)(unsigned __int16)CubicHystartMinEta <= *(_DWORD *)(a1 + 240) >> 3 )
                v95 = *(_DWORD *)(a1 + 240) >> 3;
              else
                v95 = (unsigned __int16)CubicHystartMinEta;
            }
            else
            {
              v95 = (unsigned __int16)CubicHystartMaxEta;
            }
            v96 = *(_DWORD *)(a1 + 240);
            if ( v96 != -1 )
            {
              v97 = *(_DWORD *)(a1 + 244);
              if ( v97 != -1 && v97 >= v95 + v96 )
              {
                v98 = *(_DWORD *)(a1 + 192);
                if ( v98 >= v91 * (unsigned __int16)CubicHystartLowSsthresh )
                {
                  *(_DWORD *)(a1 + 196) = v98;
                  UpdateWindowMax(a1 + 208, *(_DWORD *)(a1 + 192), v91, 0);
                  *(_QWORD *)(a1 + 208) = (unsigned __int64)TcpQueryMicrosecondCount(
                                                              HIDWORD(KeGetPcr()[1].LockArray),
                                                              0) >> 10;
                  ChangeHystartState(a1 + 208, 1, *(_DWORD *)(a1 + 192), *(_DWORD *)(a1 + 196));
                }
              }
            }
          }
          else
          {
            v93 = *(_DWORD *)(a1 + 244);
            if ( v93 >= v71 )
              v93 = v71;
            *(_WORD *)(a1 + 238) = v92 + 1;
            *(_DWORD *)(a1 + 244) = v93;
          }
        }
      }
    }
    if ( dword_1C01FECA4 == 1 && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 690) & 0x200) != 0) )
    {
      v261 = 0LL;
      if ( (byte_1C0206D42 & 4) != 0 )
      {
        v232 = *(_DWORD *)(a1 + 600) >> 3;
        v230 = *(_DWORD *)(a1 + 604) >> 2;
        v261 = (unsigned __int64)a1;
        McTemplateK0pqqq_EtwWriteTransfer(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          (unsigned int)&TCP_DATA_TRANSFER_RTT_SAMPLE,
          (unsigned int)&v261,
          a1,
          v71,
          v230,
          v232);
      }
    }
  }
  if ( *(_BYTE *)(a1 + 160) )
  {
    if ( (TcpStartedModules & 0x100) != 0 )
    {
      v100 = MEMORY[0xFFFFF78000000008];
      v101 = (char *)TimerTable + 408 * a6;
      if ( MEMORY[0xFFFFF78000000008] != *((_QWORD *)v101 + 3) )
      {
        *((_QWORD *)v101 + 2) = TcpConvertPerformanceCounterToMicroseconds(
                                  (__int64)TimerTable + 408 * a6,
                                  MEMORY[0xFFFFF78000000008]);
        *((_QWORD *)v101 + 3) = v100;
      }
      v99 = *((_QWORD *)v101 + 2);
    }
    else
    {
      LODWORD(v99) = TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008]);
    }
    v102 = *(_QWORD *)(a1 + 800);
    if ( v102 && *(_DWORD *)(v102 + 36) && (v103 = *(_DWORD *)(v102 + 16), v103 + *(_DWORD *)(a1 + 608) - (int)v99 > 0) )
    {
      v104 = *(_WORD *)(a1 + 664);
      v105 = v99 - v103;
      if ( v104 && (v104 & 2) != 0 )
      {
        v106 = *(_QWORD *)(a1 + 784);
        v107 = *(_DWORD *)(a1 + 808) - v7;
        v108 = *(_QWORD *)(v106 + 16);
        if ( *(_DWORD *)(v108 + 144) < v107 )
        {
          *(_DWORD *)(v108 + 144) = v107;
          v106 = *(_QWORD *)(a1 + 784);
        }
        v109 = *(_QWORD *)(v106 + 16);
        if ( *(_DWORD *)(v109 + 148) < v105 )
          *(_DWORD *)(v109 + 148) = v105;
      }
    }
    else if ( *(_BYTE *)(a1 + 160) < 3u )
    {
      *(_DWORD *)(a1 + 1020) += v14;
    }
  }
  v110 = *(_WORD *)(a1 + 664);
  if ( v110 )
  {
    if ( (v110 & 1) != 0 )
    {
      *(_QWORD *)(**(_QWORD **)(a1 + 784) + 40LL) += v14;
      v110 = *(_WORD *)(a1 + 664);
    }
    if ( (v110 & 2) != 0 && v69 )
    {
      ++*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 784) + 16LL) + 100LL);
      *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 784) + 16LL) + 88LL) = v71 >> 10;
      *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 784) + 16LL) + 96LL) += *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 784)
                                                                                             + 16LL)
                                                                                 + 88LL);
      v111 = *(_QWORD *)(*(_QWORD *)(a1 + 784) + 16LL);
      if ( *(_BYTE *)(v111 + 44) )
      {
        *(_BYTE *)(v111 + 44) = 0;
        ++*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 784) + 16LL) + 40LL);
        *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 784) + 16LL) + 36LL) += *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 784)
                                                                                               + 16LL)
                                                                                   + 88LL);
      }
      v112 = TcpComputeRtoTcb(a1);
      v114 = *(_QWORD *)(v113 + 16);
      if ( *(_DWORD *)(v114 + 108) < v112 )
      {
        *(_DWORD *)(v114 + 108) = v112;
        v113 = *(_QWORD *)(a1 + 784);
      }
      v115 = *(_QWORD *)(v113 + 16);
      if ( *(_DWORD *)(v115 + 112) > v112 )
        *(_DWORD *)(v115 + 112) = v112;
    }
  }
  *v242 = *(_QWORD *)(a1 + 344);
  v116 = *(_QWORD *)(a1 + 336);
  if ( v14 == v116 )
  {
    v117 = *(_BYTE *)(a1 + 690);
    *(_QWORD *)(a1 + 336) = 0LL;
    if ( v117 < 0 )
    {
      BindingHandleByTcb = OlmQueryBindingHandleByTcb(a1);
      LOBYTE(v119) = 1;
      NetioNcmFastActiveReferenceRequest(11LL, v119, BindingHandleByTcb);
      *(_WORD *)(a1 + 690) &= ~0x80u;
    }
    v120 = *(_QWORD *)(a1 + 344);
    if ( v120 )
    {
      do
      {
        *(_QWORD *)(a1 + 344) = *(_QWORD *)v120;
        v121 = *(_DWORD *)(v120 + 88);
        *(_DWORD *)(v120 + 56) = 0;
        *(_QWORD *)(v120 + 24) = 0LL;
        v122 = *(__int64 **)(a1 + 24);
        v123 = (void (__fastcall *)(__int64, __int128 *, __int64, _QWORD))qword_1C0206A20;
        v124 = *(_WORD *)(a1 + 112);
        v125 = *(_WORD *)(a1 + 114);
        v126 = (_DWORD *)v122[2];
        v127 = *v122;
        v234 = v124;
        memset(v245, 0, sizeof(v245));
        v128 = *(_DWORD ***)(v127 + 16);
        v129 = *(_QWORD *)(v120 + 64);
        v237 = v129;
        v130 = *v128;
        v131 = *(struct _KPROCESS **)(a1 + 728);
        v252 = 0LL;
        v253 = 0;
        v249 = 0LL;
        v250 = 0LL;
        v251 = 0LL;
        if ( qword_1C0206A20 )
        {
          if ( *(_WORD *)(a1 + 698) == 2 )
          {
            if ( v131 )
            {
              *(_DWORD *)v245 = (unsigned int)PsGetProcessId(v131);
              LODWORD(v129) = v237;
            }
            *(_DWORD *)&v245[4] = v129;
            *(_DWORD *)&v245[12] = *v130;
            *(_DWORD *)&v245[8] = *v126;
            *(_WORD *)&v245[18] = v124;
            *(_DWORD *)&v245[20] = v121 / 0xA;
            *(_WORD *)&v245[16] = v125;
            *(_DWORD *)&v245[24] = a7 / 0xA;
            *(_QWORD *)&v245[28] = 0LL;
            v123(1546LL, (__int128 *)v245, 36LL, 0LL);
          }
          else
          {
            v132 = 2074;
            if ( dword_1C02066D0 == 6 )
              v132 = 1562;
            if ( v131 )
            {
              LODWORD(v249) = (unsigned int)PsGetProcessId(v131);
              LODWORD(v129) = v237;
            }
            DWORD1(v249) = v129;
            DWORD2(v250) = *v130;
            DWORD2(v249) = *v126;
            HIDWORD(v250) = v130[1];
            HIDWORD(v249) = v126[1];
            LODWORD(v251) = v130[2];
            LODWORD(v250) = v126[2];
            DWORD1(v251) = v130[3];
            DWORD1(v250) = v126[3];
            WORD5(v251) = v234;
            WORD4(v251) = v125;
            HIDWORD(v251) = v121 / 0xA;
            v253 = 0;
            v252 = a7 / 0xA;
            v123(v132, &v249, 60LL, 0LL);
          }
        }
        v120 = *(_QWORD *)(a1 + 344);
      }
      while ( v120 );
      v7 = a2;
    }
    *(_QWORD *)(a1 + 352) = 0LL;
  }
  else
  {
    v133 = *(_QWORD *)(a1 + 344);
    *(_QWORD *)(a1 + 336) = v116 - v14;
    if ( (unsigned __int64)v14 >= *(_QWORD *)(v133 + 24) )
    {
      do
      {
        *(_QWORD *)(a1 + 344) = *(_QWORD *)v133;
        v14 -= *(_DWORD *)(v133 + 24);
        v134 = *(_DWORD *)(v133 + 88);
        *(_QWORD *)(v133 + 24) = 0LL;
        *(_DWORD *)(v133 + 56) = 0;
        v135 = (void (__fastcall *)(__int64, __int128 *, __int64, _QWORD))qword_1C0206A20;
        v136 = *(_WORD *)(a1 + 114);
        v235 = *(_WORD *)(a1 + 112);
        v137 = *(__int64 **)(a1 + 24);
        v238 = v136;
        v246 = 0LL;
        v138 = (_DWORD *)v137[2];
        v139 = *v137;
        v247 = 0LL;
        v254 = 0LL;
        v140 = *(_DWORD ***)(v139 + 16);
        v141 = *(_QWORD *)(v133 + 64);
        v240 = v141;
        v248 = 0;
        v142 = *v140;
        v143 = *(struct _KPROCESS **)(a1 + 728);
        v257 = 0LL;
        v258 = 0;
        v255 = 0LL;
        v256 = 0LL;
        if ( qword_1C0206A20 )
        {
          if ( *(_WORD *)(a1 + 698) == 2 )
          {
            if ( v143 )
            {
              LODWORD(v246) = (unsigned int)PsGetProcessId(v143);
              LODWORD(v141) = v240;
            }
            DWORD1(v246) = v141;
            v144 = 36LL;
            v145 = 1546LL;
            HIDWORD(v246) = *v142;
            DWORD2(v246) = *v138;
            WORD1(v247) = v235;
            LOWORD(v247) = v136;
            DWORD1(v247) = v134 / 0xA;
            v248 = 0;
            *((_QWORD *)&v247 + 1) = a7 / 0xA;
            v146 = &v246;
          }
          else
          {
            v147 = 2074;
            if ( dword_1C02066D0 == 6 )
              v147 = 1562;
            if ( v143 )
            {
              LODWORD(v254) = (unsigned int)PsGetProcessId(v143);
              LODWORD(v141) = v240;
            }
            DWORD1(v254) = v141;
            v144 = 60LL;
            v145 = v147;
            DWORD2(v255) = *v142;
            DWORD2(v254) = *v138;
            HIDWORD(v255) = v142[1];
            HIDWORD(v254) = v138[1];
            LODWORD(v256) = v142[2];
            LODWORD(v255) = v138[2];
            DWORD1(v256) = v142[3];
            DWORD1(v255) = v138[3];
            WORD5(v256) = v235;
            WORD4(v256) = v238;
            v258 = 0;
            HIDWORD(v256) = v134 / 0xA;
            v257 = a7 / 0xA;
            v146 = &v254;
          }
          v135(v145, v146, v144, 0LL);
        }
        v133 = *(_QWORD *)(a1 + 344);
      }
      while ( (unsigned __int64)v14 >= *(_QWORD *)(v133 + 24) );
      v7 = a2;
    }
    if ( v14 )
    {
      *(_QWORD *)(v133 + 24) -= v14;
      v148 = *(_QWORD *)(a1 + 344);
      v149 = *(_QWORD *)(v148 + 8);
      v150 = (_QWORD *)(v148 + 8);
      v151 = *(_DWORD *)(v149 + 40) - *(_DWORD *)(v148 + 16);
      if ( v14 < v151 )
      {
        *(_DWORD *)(v148 + 16) += v14;
      }
      else
      {
        do
        {
          v14 -= v151;
          *v150 = *(_QWORD *)v149;
          v152 = *(_QWORD *)(a1 + 344);
          v149 = *(_QWORD *)(v152 + 8);
          v150 = (_QWORD *)(v152 + 8);
          v151 = *(_DWORD *)(v149 + 40);
        }
        while ( v14 >= v151 );
        *(_DWORD *)(v152 + 16) = 0;
        *(_DWORD *)(*(_QWORD *)(a1 + 344) + 16LL) += v14;
      }
    }
  }
  *v243 = *(_QWORD *)(a1 + 344);
  v153 = *(_DWORD *)(a1 + 128) - v7;
  *(_DWORD *)(a1 + 124) = v7;
  v154 = v153 >> 31;
  if ( *(_QWORD *)(a1 + 336) )
  {
    if ( (_BYTE)v154 )
    {
      v157 = *(_QWORD *)(a1 + 344);
      *(_DWORD *)(a1 + 128) = v7;
      *(_QWORD *)(a1 + 360) = v157;
      if ( v157 )
      {
        *(_QWORD *)(a1 + 368) = *(_QWORD *)(v157 + 24);
        *(_QWORD *)(a1 + 376) = *(_QWORD *)(v157 + 8);
        *(_DWORD *)(a1 + 384) = *(_DWORD *)(v157 + 16);
      }
    }
    v156 = a6;
    v158 = *(_DWORD *)(a1 + 136) - v7;
    v155 = a7;
    if ( v158 <= 0 )
      *(_DWORD *)(a1 + 116) &= ~0x1000u;
  }
  else
  {
    if ( (_BYTE)v154 )
      *(_DWORD *)(a1 + 128) = v7;
    *(_DWORD *)(a1 + 116) &= ~0x1000u;
    v155 = a7;
    *(_DWORD *)(a1 + 352) = a7;
    *(_QWORD *)(a1 + 360) = 0LL;
    if ( dword_1C01FECA4 == 1 && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 690) & 0x200) != 0) )
    {
      v156 = a6;
      v262 = 0LL;
      if ( (byte_1C0206D42 & 8) != 0 )
      {
        v228 = *(_DWORD *)(a1 + 192);
        v262 = (unsigned __int64)a1;
        McTemplateK0pqqqqqq_EtwWriteTransfer(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          (unsigned int)&TCP_SEND_IDLE_BEGIN,
          (unsigned int)&v262,
          a1,
          v228,
          0,
          a6,
          a7,
          a7,
          0);
      }
    }
    else
    {
      v156 = a6;
    }
  }
  if ( (unsigned __int16)((*(_WORD *)(a1 + 122) & 0x1F) - 12) <= 1u )
    TcpTcbChangeFastopenState(a1, 11LL);
  if ( (*(_DWORD *)(a1 + 692) & 0x40) == 0 )
  {
    v159 = *(_WORD *)(a1 + 120);
    if ( (v159 & 0x400) != 0 && *(_BYTE *)(a1 + 169) > 1u )
    {
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
      {
        WPP_SF_q(*((_QWORD *)WPP_GLOBAL_Control + 3), 11LL, &WPP_48e871ec709633577f1a87fdb900c011_Traceguids, a1);
        v159 = *(_WORD *)(a1 + 120);
      }
      *(_BYTE *)(a1 + 169) = 0;
      if ( (v159 & 0x300) != 0 )
      {
        TcpTerminateSpuriousRtoDetection(a1, HIBYTE(v159) & 3);
        v159 = *(_WORD *)(a1 + 120);
      }
    }
    v160 = v159 & 0x400;
    if ( v160 && *(_BYTE *)(a1 + 169) != 1
      || (v161 = *(_DWORD *)(a1 + 692), (v161 & 0x80000) != 0)
      || (v162 = *(_DWORD *)(a1 + 116), (v162 & 0x20000000) == 0)
      || (v163 = *(_DWORD *)(a1 + 176), *(_DWORD *)(a1 + 124) - v163 <= 0) )
    {
      if ( v160 && *(_BYTE *)(a1 + 169) == 1 )
        TcpExitBHModeDuetoAckRcved(a1);
    }
    else
    {
      v164 = *(_DWORD *)(a1 + 692);
      v165 = *(_DWORD *)(a1 + 116);
      if ( dword_1C01FECA4 == 1 && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 690) & 0x200) != 0) )
      {
        v263 = 0LL;
        v164 = v161;
        v165 = v162;
        if ( (byte_1C0206D42 & 8) != 0 )
        {
          v263 = (unsigned __int64)a1;
          McTemplateK0pqqzq_EtwWriteTransfer(
            (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
            (unsigned int)&TCP_BH_DETECT_FULL_SIZE_ACK,
            (unsigned int)&v263,
            a1,
            v163,
            0,
            0LL,
            0);
          v164 = *(_DWORD *)(a1 + 692);
          v165 = *(_DWORD *)(a1 + 116);
        }
      }
      v166 = a6;
      *(_DWORD *)(a1 + 692) = v164 | 0x80000;
      if ( (v165 & 0x800000) != 0 )
        goto LABEL_311;
      _InterlockedIncrement((volatile signed __int32 *)(a1 + 104));
      v167 = (char *)qword_1C0209B48;
      v168 = a1 + 592;
      *(_DWORD *)(a1 + 116) |= 0x800000u;
      v169 = &v167[64 * (unsigned __int64)a6];
      *(_QWORD *)(a1 + 592) = 0LL;
      if ( *((_QWORD *)v169 + 1) )
      {
        **((_QWORD **)v169 + 2) = v168;
        v169 = (char *)qword_1C0209B48 + 64 * (unsigned __int64)a6;
      }
      else
      {
        *((_QWORD *)v169 + 1) = v168;
      }
      v59 = *(_DWORD *)v169 == 0;
      *((_QWORD *)v169 + 2) = v168;
      if ( !v59 )
        goto LABEL_311;
      MicrosecondCount = TcpQueryMicrosecondCount(v156, 0);
      TcpDeferExecution(MicrosecondCount / 0x3E8, v156);
    }
    v166 = a6;
LABEL_311:
    if ( *(_DWORD *)(a1 + 124) - *(_DWORD *)(a1 + 144) > 0 )
    {
      v171 = *(_QWORD *)(a1 + 24);
      v172 = *(_DWORD *)(a1 + 124) + *(_DWORD *)(a1 + 148);
      if ( v172 - *(_DWORD *)(a1 + 132) < 0 )
        v172 = *(_DWORD *)(a1 + 132);
      *(_DWORD *)(a1 + 144) = v172;
      if ( !v171
        || (v173 = *(_QWORD *)(a1 + 776)) == 0
        || (v174 = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4, *(_DWORD *)(v171 + 32) != (_DWORD)v174)
        || *(_DWORD *)(v173 + 24) != (_DWORD)v174 )
      {
        *(_DWORD *)(a1 + 116) |= 0x20000u;
        if ( (*(_DWORD *)(a1 + 116) & 0x800000) == 0 )
        {
          _InterlockedIncrement((volatile signed __int32 *)(a1 + 104));
          v175 = (char *)qword_1C0209B48;
          v176 = a1 + 592;
          *(_DWORD *)(a1 + 116) |= 0x800000u;
          v177 = &v175[64 * v166];
          *(_QWORD *)(a1 + 592) = 0LL;
          if ( *((_QWORD *)v177 + 1) )
          {
            **((_QWORD **)v177 + 2) = v176;
            v177 = (char *)qword_1C0209B48 + 64 * v166;
          }
          else
          {
            *((_QWORD *)v177 + 1) = v176;
          }
          v59 = *(_DWORD *)v177 == 0;
          *((_QWORD *)v177 + 2) = v176;
          if ( v59 )
          {
            v178 = TcpQueryMicrosecondCount(v156, 0);
            TcpDeferExecution(v178 / 0x3E8, v156);
          }
        }
      }
      if ( (*(_DWORD *)(a1 + 692) & 0x1000) != 0 )
        TcpUpdateBacklogTcbSend(a1, v156);
    }
  }
  v179 = *(_WORD *)(a1 + 120);
  if ( (v179 & 0x1800) == 0x800 )
  {
    v180 = *(_DWORD *)(a1 + 636);
    v179 = v179 & 0xE7FF | 0x1000;
    *(_DWORD *)(a1 + 616) = v180;
    *(_WORD *)(a1 + 120) = v179;
    if ( v180 > 0xEA60 )
      *(_DWORD *)(a1 + 616) = 60000;
  }
  result = *(unsigned int *)(a1 + 124);
  v182 = *(_DWORD *)(a1 + 132);
  *(_BYTE *)(a1 + 640) = 0;
  *(_DWORD *)(a1 + 636) = 0;
  if ( (_DWORD)result == v182 )
  {
    *(_DWORD *)(a1 + 1052) = 0;
    if ( dword_1C01FECA4 == 1 && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 690) & 0x200) != 0) )
    {
      result = (unsigned __int8)byte_1C0206D41;
      if ( byte_1C0206D41 < 0 )
      {
        LODWORD(v229) = 0;
        v265[1] = 0LL;
        v265[0] = a1;
        return McTemplateK0pqq_EtwWriteTransfer(
                 (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                 (unsigned int)&TCP_TCB_STOP_TIMER,
                 (unsigned int)v265,
                 a1,
                 0,
                 v229);
      }
    }
    return result;
  }
  v183 = *(unsigned int *)(a1 + 108);
  v184 = (unsigned int)(*(_DWORD *)(a1 + 128) - result);
  if ( (v179 & 0x2000) != 0 )
  {
    v185 = *(unsigned int *)(a1 + 616);
  }
  else if ( (int)v183 >= 4 )
  {
    v185 = *(unsigned __int16 *)(a1 + 666);
    v186 = (unsigned int)(*(_DWORD *)(a1 + 604) + (*(_DWORD *)(a1 + 600) >> 3)) >> 10;
    if ( (unsigned int)v185 <= v186 )
      v185 = v186;
  }
  else
  {
    v185 = *(unsigned __int16 *)(a1 + 668);
  }
  if ( (int)v183 >= 4 )
  {
    v187 = *(unsigned __int16 *)(a1 + 672) + 1;
    if ( (unsigned int)v185 < v187 )
      v185 = v187 + (unsigned int)v185;
  }
  v188 = *(_DWORD *)(a1 + 660);
  if ( v188 - 1 > 0xFFFFFFFD || v188 >= (unsigned int)v185 )
  {
    if ( (int)v183 < 4 && *(_WORD *)(a1 + 668) == 1000 && *(_BYTE *)(a1 + 677) == 4 )
    {
      v189 = 21000;
      if ( (unsigned int)v185 > 0x5208 )
        goto LABEL_353;
    }
  }
  else
  {
    v185 = v188;
  }
  v189 = v185;
  if ( (unsigned int)v185 > 0xEA60 )
    v189 = 60000;
LABEL_353:
  if ( *(char *)(a1 + 685) >= 0 )
    goto LABEL_375;
  v183 = *(unsigned __int16 *)(a1 + 122);
  if ( (v183 & 0x40) != 0
    || *(_DWORD *)(a1 + 128) != v182
    || (*(_DWORD *)(a1 + 116) & 0x2000000) != 0
    || *(int *)(a1 + 108) < 4 )
  {
    goto LABEL_375;
  }
  v190 = *(_DWORD *)(a1 + 148);
  if ( v190 >= *(_DWORD *)(a1 + 192) )
    v190 = *(_DWORD *)(a1 + 192);
  if ( v190 > (unsigned int)v184 && ((v185 = *(_QWORD *)(a1 + 336)) == 0 || v185 > (unsigned int)v184) )
  {
LABEL_375:
    *(_WORD *)(a1 + 122) &= ~0x20u;
  }
  else
  {
    v191 = *(_DWORD *)(a1 + 164);
    v185 = *(_DWORD *)(a1 + 600) >> 13;
    if ( (unsigned int)v184 > v191 )
      v192 = 2 * v185 + 2;
    else
      v192 = (*(_DWORD *)(a1 + 600) >> 14) + (*(_DWORD *)(a1 + 600) >> 13) + 200;
    if ( v189 >= v192 )
    {
      if ( (unsigned int)v184 > v191 )
        v189 = 2 * v185 + 2;
      else
        v189 = (*(_DWORD *)(a1 + 600) >> 14) + (*(_DWORD *)(a1 + 600) >> 13) + 200;
    }
    LOWORD(v183) = v183 | 0x20;
    *(_WORD *)(a1 + 122) = v183;
    if ( dword_1C01FECA4 == 1 )
    {
      if ( !TcpipTraceFiltersExist || (v185 = 512LL, (*(_WORD *)(a1 + 690) & 0x200) != 0) )
      {
        v264 = 0LL;
        if ( (byte_1C0206D42 & 4) != 0 )
        {
          v264 = (unsigned __int64)a1;
          McTemplateK0pq_EtwWriteTransfer(&MICROSOFT_TCPIP_PROVIDER_Context, &TCP_TAIL_LOSS_PROBE_EVENT, &v264, a1, 1);
        }
      }
    }
  }
  *(_DWORD *)(a1 + 636) = v189;
  v193 = *(_QWORD *)(a1 + 56);
  v194 = *(_DWORD *)(a1 + 116);
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( (v194 & 8) == 0 )
    MicrosoftTelemetryAssertTriggeredNoArgsKM(v185, v183, v184);
  v195 = v189 + v155;
  if ( v189 + v155 == *(_DWORD *)(a1 + 1052) )
    goto LABEL_436;
  if ( !v195 )
    v195 = 1;
  *(_DWORD *)(a1 + 1052) = v195;
  v196 = *(_DWORD *)(a1 + 1048);
  if ( v196 )
  {
    if ( v195 - v196 >= 0 )
      goto LABEL_436;
  }
  v197 = PartitionCount;
  v198 = (char *)PartitionTable + 192 * (v193 % (unsigned __int16)PartitionCount);
  v199 = *(PKSPIN_LOCK *)v198;
  KeAcquireInStackQueuedSpinLockAtDpcLevel(*(PKSPIN_LOCK *)v198, &LockHandle);
  while ( *((_DWORD *)v199 + 2) )
    ;
  if ( v197 != PartitionCount )
  {
    do
    {
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
      v200 = PartitionCount;
      v198 = (char *)PartitionTable + 192 * (v193 % (unsigned __int16)PartitionCount);
      v201 = *(PKSPIN_LOCK *)v198;
      KeAcquireInStackQueuedSpinLockAtDpcLevel(*(PKSPIN_LOCK *)v198, &LockHandle);
      while ( *((_DWORD *)v201 + 2) )
        ;
    }
    while ( v200 != PartitionCount );
  }
  if ( (unsigned __int8)RtlIsTimerWheelSuspended(*((_QWORD *)v198 + 8)) )
    RtlResumeTimerWheel(*((_QWORD *)v198 + 8), v155);
  if ( (unsigned __int8)RtlIndicateTimerWheelEntryTimerStart(*((_QWORD *)v198 + 8), a1 + 1032) )
  {
    v202 = *(int *)(a1 + 1048);
    if ( (_DWORD)v202 )
    {
      v203 = *((_DWORD *)v198 + 40);
      if ( !v203 || (int)v202 - v203 < 0 )
      {
        *((_DWORD *)v198 + 40) = v202;
        v204 = (__int64)((unsigned __int128)((v198 - (_BYTE *)PartitionTable) * (__int128)0x2AAAAAAAAAAAAAABLL) >> 64) >> 5;
        v205 = (char *)TimerTable + 408 * (((v204 >> 63) + (unsigned int)v204) % KeQueryActiveProcessorCountEx(0xFFFFu));
        KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)v205);
        if ( (v205[8] & 8) != 0 )
        {
          v206 = *((_DWORD *)v205 + 86);
          v207 = 0;
          if ( !v206 || (int)v202 - v206 < 0 )
          {
            *((_DWORD *)v205 + 86) = v202;
            v207 = 1;
          }
          v208 = HIDWORD(KeGetPcr()[1].LockArray);
          if ( (TcpStartedModules & 0x100) != 0 )
          {
            v210 = (char *)TimerTable + 408 * v208;
            v211 = MEMORY[0xFFFFF78000000008];
            if ( MEMORY[0xFFFFF78000000008] != *((_QWORD *)v210 + 3) )
            {
              *((_QWORD *)v210 + 2) = TcpConvertPerformanceCounterToMicroseconds(
                                        (__int64)TimerTable + 408 * v208,
                                        MEMORY[0xFFFFF78000000008]);
              *((_QWORD *)v210 + 3) = v211;
            }
            v209 = *((_QWORD *)v210 + 2);
          }
          else
          {
            v209 = TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008]);
          }
          v212 = v209 / 0x3E8;
          if ( !v207 )
          {
            if ( 10000 * (v202 - (unsigned int)v212) >= (__int64)(*((_QWORD *)v205 + 19)
                                                                - *((_QWORD *)v205 + 20)
                                                                - KeQueryUnbiasedInterruptTime()) )
              goto LABEL_434;
            ++*((_DWORD *)v205 + 42);
          }
          v213 = *((_WORD *)v205 + 4);
          if ( (v213 & 2) == 0 )
          {
            if ( (v213 & 4) != 0 )
            {
              if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                || *((_BYTE *)WPP_GLOBAL_Control + 41) < 6u
                || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) == 0 )
              {
                goto LABEL_434;
              }
              v223 = *((_QWORD *)WPP_GLOBAL_Control + 3);
              v224 = v205
                   - (_BYTE *)TimerTable
                   + ((unsigned __int128)((v205 - (_BYTE *)TimerTable) * (__int128)(__int64)0xA0A0A0A0A0A0A0A1uLL) >> 64);
              v225 = 11LL;
            }
            else
            {
              *((_WORD *)v205 + 4) = v213 | 4;
              v214 = v212 + 10;
              *((_DWORD *)v205 + 86) = v212 + 10;
              if ( (_DWORD)v212 == -10 )
              {
                *((_DWORD *)v205 + 86) = 1;
                v214 = 1;
              }
              v215 = *((_WORD *)v205 + 4);
              LOBYTE(v216.LowPart) = 0;
              v217 = *((_QWORD *)v205 + 18);
              if ( v214 )
              {
                if ( (v215 & 1) != 0 )
                  *((_WORD *)v205 + 4) = v215 & 0xFFFE;
                v218 = v214 - v212;
                if ( v218 <= 0 )
                  v219 = 1LL;
                else
                  v219 = 10000LL * v218;
                v220 = v219 + MEMORY[0xFFFFF78000000008];
                v216.QuadPart = -v219;
                *((LARGE_INTEGER *)v205 + 20) = v216;
                *((_QWORD *)v205 + 18) = v220;
                UnbiasedInterruptTime = KeQueryUnbiasedInterruptTime();
                v59 = (v205[8] & 8) == 0;
                *((_QWORD *)v205 + 19) = UnbiasedInterruptTime;
                v222 = 1;
                if ( v59 )
                  v222 = 100;
                KeSetTimerEx((PKTIMER)(v205 + 248), v216, v222, (PKDPC)(v205 + 184));
              }
              else if ( (v215 & 1) == 0 )
              {
                *((_WORD *)v205 + 4) = v215 | 1;
                KeCancelTimer((PKTIMER)(v205 + 248));
              }
              if ( dword_1C01FECA4 == 1 && (byte_1C0206D46 & 8) != 0 )
                McTemplateK0qqqqqxxiq_EtwWriteTransfer(
                  (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                  (v205 - (_BYTE *)TimerTable) / 408,
                  (*((unsigned __int16 *)v205 + 4) >> 3) & 1,
                  1,
                  HIDWORD(KeGetPcr()[1].LockArray),
                  (v205 - (_BYTE *)TimerTable) / 408,
                  v212,
                  *((_DWORD *)v205 + 86),
                  v217,
                  *((_QWORD *)v205 + 18),
                  v216.QuadPart,
                  (*((_WORD *)v205 + 4) & 8) != 0);
              if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                || *((_BYTE *)WPP_GLOBAL_Control + 41) < 6u
                || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) == 0 )
              {
                goto LABEL_434;
              }
              v223 = *((_QWORD *)WPP_GLOBAL_Control + 3);
              v224 = v205
                   - (_BYTE *)TimerTable
                   + ((unsigned __int128)((v205 - (_BYTE *)TimerTable) * (__int128)(__int64)0xA0A0A0A0A0A0A0A1uLL) >> 64);
              v225 = 10LL;
            }
            WPP_SF_Dd(
              v223,
              v225,
              &WPP_f2118e79fbe93dbfea7cec28d7e5edf7_Traceguids,
              ((unsigned __int64)v224 >> 63) + (v224 >> 8),
              v212);
          }
        }
LABEL_434:
        KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)v205);
      }
    }
  }
  KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
LABEL_436:
  result = (unsigned __int8)byte_1C0206D41;
  if ( byte_1C0206D41 < 0 )
  {
    v226 = *((_WORD *)TimerTable + 204 * a6 + 16);
    v59 = v226 == 0;
    v227 = v226 - 1;
    result = 2LL;
    if ( v59 )
      v227 = 2;
    if ( dword_1C01FECA4 == 1 && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 690) & 0x200) != 0) )
    {
      v266[1] = 0LL;
      v266[0] = a1;
      return McTemplateK0pqqqxxii_EtwWriteTransfer(
               (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
               51 * a6 + v227,
               (unsigned int)v266,
               a1,
               0,
               v189,
               a6,
               *((_QWORD *)TimerTable + 51 * a6 + 3),
               *((_QWORD *)TimerTable + 51 * a6 + 2),
               *((_QWORD *)TimerTable + 51 * a6 + v227 + 5),
               *((_QWORD *)TimerTable + 51 * a6 + v227 + 8));
    }
  }
  return result;
}
