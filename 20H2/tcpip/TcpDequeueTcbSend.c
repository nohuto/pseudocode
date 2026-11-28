/*
 * XREFs of TcpDequeueTcbSend @ 0x1C005BED0
 * Callers:
 *     TcpTcbFastDatagram @ 0x1C0058F00 (TcpTcbFastDatagram.c)
 *     TcpTcbCarefulDatagram @ 0x1C005E080 (TcpTcbCarefulDatagram.c)
 * Callees:
 *     OlmQueryBindingHandleByTcb @ 0x1C000199C (OlmQueryBindingHandleByTcb.c)
 *     TcpUpdateBacklogTcbSend @ 0x1C0002520 (TcpUpdateBacklogTcbSend.c)
 *     TcpDeferExecution @ 0x1C0009D70 (TcpDeferExecution.c)
 *     TcpComputeRtoTcb @ 0x1C000A22C (TcpComputeRtoTcb.c)
 *     ChangeHystartState @ 0x1C000A2E0 (ChangeHystartState.c)
 *     UpdateWindowMax @ 0x1C000A340 (UpdateWindowMax.c)
 *     TcpQueryMicrosecondCount @ 0x1C000C76C (TcpQueryMicrosecondCount.c)
 *     TcpConvertPerformanceCounterToMicroseconds @ 0x1C000C7E0 (TcpConvertPerformanceCounterToMicroseconds.c)
 *     TcpUpdateTemplateAndCacheTemplateOptions @ 0x1C007C0D0 (TcpUpdateTemplateAndCacheTemplateOptions.c)
 *     TcpBwUpdateEre @ 0x1C0080264 (TcpBwUpdateEre.c)
 *     TcpTotalAvailableTcbInput @ 0x1C0080988 (TcpTotalAvailableTcbInput.c)
 *     TcpBwUpdateCwndEstimate @ 0x1C00837B8 (TcpBwUpdateCwndEstimate.c)
 *     TcpDequeueTcbSack @ 0x1C00870AC (TcpDequeueTcbSack.c)
 *     TcpTerminateSpuriousRtoDetection @ 0x1C009DA78 (TcpTerminateSpuriousRtoDetection.c)
 *     __security_check_cookie @ 0x1C00A4E90 (__security_check_cookie.c)
 *     MicrosoftTelemetryAssertTriggeredNoArgsKM @ 0x1C00A8038 (MicrosoftTelemetryAssertTriggeredNoArgsKM.c)
 *     _guard_dispatch_icall_nop @ 0x1C00A83F0 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_Dd @ 0x1C00F1850 (WPP_SF_Dd.c)
 *     WPP_SF_q @ 0x1C00F5F68 (WPP_SF_q.c)
 *     McTemplateK0pq_EtwWriteTransfer @ 0x1C00FDF3C (McTemplateK0pq_EtwWriteTransfer.c)
 *     McTemplateK0pqq_EtwWriteTransfer @ 0x1C00FE19C (McTemplateK0pqq_EtwWriteTransfer.c)
 *     McTemplateK0pqqq_EtwWriteTransfer @ 0x1C00FE214 (McTemplateK0pqqq_EtwWriteTransfer.c)
 *     McTemplateK0pqqqq_EtwWriteTransfer @ 0x1C00FE37C (McTemplateK0pqqqq_EtwWriteTransfer.c)
 *     McTemplateK0pqqqqqq_EtwWriteTransfer @ 0x1C00FE4CC (McTemplateK0pqqqqqq_EtwWriteTransfer.c)
 *     McTemplateK0pqqqxxii_EtwWriteTransfer @ 0x1C00FE9E8 (McTemplateK0pqqqxxii_EtwWriteTransfer.c)
 *     McTemplateK0pqqzq_EtwWriteTransfer @ 0x1C00FEAC0 (McTemplateK0pqqzq_EtwWriteTransfer.c)
 *     McTemplateK0pzqq_EtwWriteTransfer @ 0x1C00FEBA0 (McTemplateK0pzqq_EtwWriteTransfer.c)
 *     TcpTcbChangeFastopenState @ 0x1C01006F4 (TcpTcbChangeFastopenState.c)
 *     TcpUpdateRtt @ 0x1C01009E8 (TcpUpdateRtt.c)
 *     WPP_SF_qd @ 0x1C0100B78 (WPP_SF_qd.c)
 *     WPP_SF_qDd @ 0x1C0100BCC (WPP_SF_qDd.c)
 *     McTemplateK0qqqqqxxiq_EtwWriteTransfer @ 0x1C010C9CC (McTemplateK0qqqqqxxiq_EtwWriteTransfer.c)
 *     LedbatRttSample @ 0x1C01166D4 (LedbatRttSample.c)
 *     TcpExitBHModeDuetoAckRcved @ 0x1C011ACD8 (TcpExitBHModeDuetoAckRcved.c)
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
  KSPIN_LOCK v20; // rbx
  KSPIN_LOCK v21; // rbx
  KSPIN_LOCK *v22; // r14
  int v23; // edx
  int v24; // ecx
  char v25; // r13
  int v26; // r10d
  unsigned __int8 v27; // r14
  __int64 v28; // r8
  unsigned int v29; // r11d
  __int64 v30; // rdx
  unsigned int v31; // r9d
  unsigned int v32; // r8d
  int v33; // ecx
  unsigned int v34; // eax
  char v35; // dl
  unsigned __int8 v36; // cl
  __int64 v37; // rax
  unsigned int v38; // eax
  unsigned int *v39; // rcx
  _DWORD *v40; // rcx
  unsigned int v41; // r9d
  unsigned __int64 v42; // rcx
  unsigned int v43; // edx
  unsigned __int64 v44; // rdx
  unsigned __int64 v45; // kr00_8
  unsigned __int64 v46; // r12
  unsigned int v47; // eax
  unsigned int v48; // ecx
  _OWORD *v49; // rax
  unsigned int *v50; // rcx
  unsigned int v51; // r14d
  KSPIN_LOCK v52; // rax
  __int64 v53; // rdi
  KSPIN_LOCK v54; // rbx
  KSPIN_LOCK *v55; // rdi
  __int64 v56; // r10
  unsigned int v57; // r10d
  int i; // r11d
  unsigned int v59; // eax
  bool v60; // zf
  __int64 v61; // rax
  int v62; // r14d
  char v63; // di
  unsigned __int64 v64; // r9
  unsigned int *v65; // r8
  unsigned __int8 v66; // bl
  __int16 v67; // ax
  unsigned int v68; // r14d
  unsigned int v69; // eax
  char v70; // r12
  unsigned int v71; // ebx
  unsigned int v72; // ebx
  unsigned int v73; // r11d
  KSPIN_LOCK v74; // rbx
  KSPIN_LOCK v75; // rbx
  KSPIN_LOCK *v76; // rdi
  LARGE_INTEGER v77; // rax
  LARGE_INTEGER v78; // r9
  __int64 v79; // r11
  LARGE_INTEGER v80; // rcx
  unsigned __int64 v81; // r8
  unsigned __int16 v82; // ax
  unsigned __int16 v83; // ax
  __int16 v84; // di
  __int16 v85; // ax
  int v86; // r11d
  unsigned int v87; // r8d
  int v88; // edx
  int v89; // ecx
  int v90; // r11d
  int v91; // r11d
  unsigned int v92; // r8d
  unsigned __int16 v93; // cx
  unsigned int v94; // eax
  unsigned int v95; // edx
  int v96; // ecx
  int v97; // eax
  unsigned int v98; // edx
  unsigned int v99; // eax
  KSPIN_LOCK v100; // rax
  KSPIN_LOCK v101; // rdi
  KSPIN_LOCK *v102; // r14
  __int64 v103; // rcx
  int v104; // edx
  __int16 v105; // cx
  unsigned int v106; // eax
  __int64 v107; // rdx
  unsigned int v108; // ecx
  __int64 v109; // r8
  __int64 v110; // rcx
  __int16 v111; // ax
  __int64 v112; // rax
  unsigned int v113; // eax
  __int64 v114; // r11
  __int64 v115; // rcx
  __int64 v116; // rcx
  __int64 v117; // rax
  char v118; // al
  __int64 BindingHandleByTcb; // rax
  __int64 v120; // rdx
  __int64 v121; // rdx
  unsigned int v122; // r12d
  __int64 *v123; // rax
  void (__fastcall *v124)(__int64, __int128 *, __int64, _QWORD); // r15
  __int16 v125; // bx
  __int16 v126; // r13
  _DWORD *v127; // rdi
  __int64 v128; // rax
  _DWORD **v129; // rcx
  __int64 v130; // rax
  _DWORD *v131; // r14
  struct _KPROCESS *v132; // rcx
  unsigned int v133; // ebx
  __int64 v134; // rdx
  unsigned int v135; // r13d
  void (__fastcall *v136)(__int64, __int128 *, __int64, _QWORD); // r12
  __int16 v137; // bx
  __int64 *v138; // rax
  _DWORD *v139; // rdi
  __int64 v140; // rax
  _DWORD **v141; // rcx
  __int64 v142; // rax
  _DWORD *v143; // r14
  struct _KPROCESS *v144; // rcx
  __int64 v145; // r8
  __int64 v146; // rcx
  __int128 *v147; // rdx
  unsigned int v148; // ebx
  __int64 v149; // r9
  __int64 v150; // r8
  _QWORD *v151; // rdx
  unsigned int v152; // ecx
  __int64 v153; // rax
  unsigned int v154; // eax
  unsigned int v155; // eax
  unsigned int v156; // r13d
  unsigned int v157; // ebx
  __int64 v158; // rcx
  int v159; // eax
  unsigned __int16 v160; // cx
  __int16 v161; // cx
  int v162; // r9d
  int v163; // r8d
  int v164; // r10d
  int v165; // ecx
  int v166; // edx
  __int64 v167; // r10
  char *v168; // rcx
  __int64 v169; // rdx
  char *v170; // rcx
  unsigned __int64 MicrosecondCount; // rax
  __int64 v172; // r9
  int v173; // edx
  __int64 v174; // r8
  unsigned __int64 v175; // rcx
  char *v176; // rcx
  __int64 v177; // rdx
  char *v178; // rcx
  unsigned __int64 v179; // rax
  __int16 v180; // cx
  unsigned int v181; // eax
  __int64 result; // rax
  int v183; // r10d
  __int64 v184; // rdx
  __int64 v185; // r8
  unsigned __int64 v186; // rcx
  unsigned int v187; // eax
  unsigned int v188; // eax
  unsigned int v189; // r9d
  unsigned int v190; // r12d
  unsigned int v191; // ecx
  unsigned int v192; // r10d
  unsigned int v193; // r9d
  unsigned __int64 v194; // r15
  int v195; // eax
  int v196; // eax
  int v197; // ecx
  __int16 v198; // r14
  char *v199; // rbx
  PKSPIN_LOCK v200; // rdi
  __int16 v201; // r14
  PKSPIN_LOCK v202; // rdi
  __int64 v203; // r15
  int v204; // ecx
  unsigned __int64 v205; // rbx
  KSPIN_LOCK *v206; // r14
  int v207; // ecx
  char v208; // r13
  unsigned int v209; // ecx
  unsigned __int64 v210; // rbx
  KSPIN_LOCK *v211; // rdi
  KSPIN_LOCK v212; // rbx
  unsigned __int64 v213; // rbx
  __int16 v214; // ax
  int v215; // eax
  __int16 v216; // cx
  LARGE_INTEGER v217; // rdi
  KSPIN_LOCK v218; // r13
  int v219; // eax
  __int64 v220; // rdi
  __int64 v221; // rax
  ULONGLONG UnbiasedInterruptTime; // rax
  LONG v223; // r8d
  __int64 v224; // rcx
  __int64 v225; // r9
  __int64 v226; // rdx
  __int16 v227; // ax
  unsigned __int16 v228; // dx
  char v229; // [rsp+20h] [rbp-E0h]
  __int64 v230; // [rsp+28h] [rbp-D8h]
  char v231; // [rsp+28h] [rbp-D8h]
  int v232; // [rsp+30h] [rbp-D0h]
  int v233; // [rsp+30h] [rbp-D0h]
  int v234; // [rsp+38h] [rbp-C8h]
  __int16 v235; // [rsp+60h] [rbp-A0h]
  __int16 v236; // [rsp+60h] [rbp-A0h]
  int v238; // [rsp+78h] [rbp-88h]
  __int16 v239; // [rsp+78h] [rbp-88h]
  int v241; // [rsp+80h] [rbp-80h]
  LARGE_INTEGER PerformanceFrequency; // [rsp+88h] [rbp-78h] BYREF
  _QWORD *v243; // [rsp+90h] [rbp-70h]
  _QWORD *v244; // [rsp+98h] [rbp-68h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+A0h] [rbp-60h] BYREF
  _BYTE v246[36]; // [rsp+B8h] [rbp-48h] BYREF
  __int128 v247; // [rsp+E0h] [rbp-20h] BYREF
  __int128 v248; // [rsp+F0h] [rbp-10h]
  int v249; // [rsp+100h] [rbp+0h]
  __int128 v250; // [rsp+108h] [rbp+8h] BYREF
  __int128 v251; // [rsp+118h] [rbp+18h]
  __int128 v252; // [rsp+128h] [rbp+28h]
  __int64 v253; // [rsp+138h] [rbp+38h]
  int v254; // [rsp+140h] [rbp+40h]
  __int128 v255; // [rsp+148h] [rbp+48h] BYREF
  __int128 v256; // [rsp+158h] [rbp+58h]
  __int128 v257; // [rsp+168h] [rbp+68h]
  __int64 v258; // [rsp+178h] [rbp+78h]
  int v259; // [rsp+180h] [rbp+80h]
  __int128 v260; // [rsp+188h] [rbp+88h] BYREF
  __int128 v261; // [rsp+198h] [rbp+98h] BYREF
  __int128 v262; // [rsp+1A8h] [rbp+A8h] BYREF
  __int128 v263; // [rsp+1B8h] [rbp+B8h] BYREF
  __int128 v264; // [rsp+1C8h] [rbp+C8h] BYREF
  __int128 v265; // [rsp+1D8h] [rbp+D8h] BYREF
  _QWORD v266[2]; // [rsp+1E8h] [rbp+E8h] BYREF
  _QWORD v267[2]; // [rsp+1F8h] [rbp+F8h] BYREF

  v7 = a2;
  v244 = a5;
  v9 = *(_WORD *)(a1 + 122);
  v243 = a4;
  if ( (v9 & 0x2000) == 0 )
  {
    v9 |= 0x2000u;
    *(_WORD *)(a1 + 122) = v9;
  }
  v10 = *(int *)(a1 + 108);
  v11 = v7 - (((unsigned __int8)TcpThFlags[v10] >> 1) & 1) - *(_DWORD *)(a1 + 124);
  if ( (unsigned __int16)((v9 & 0x1F) - 12) <= 1u && (int)v10 >= 4 )
    --v11;
  v12 = 0;
  if ( (*(_BYTE *)(a1 + 120) & 4) == 0 || (v13 = 1, v7 != *(_DWORD *)(a1 + 132)) )
    v13 = 0;
  v14 = v11 - v13;
  v15 = a6;
  *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 16) + 128LL) + 192LL * a6 + 80) -= v14;
  if ( dword_1C0200D24 == 1 && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 690) & 0x200) != 0) )
  {
    v260 = 0LL;
    if ( (byte_1C0208D82 & 4) != 0 )
    {
      v232 = *(_DWORD *)(a1 + 124);
      v260 = (unsigned __int64)a1;
      McTemplateK0pzqq_EtwWriteTransfer(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&TCP_SEND_ADVANCE,
        (unsigned int)&v260,
        a1,
        (__int64)&unk_1C01CBF9C,
        v14,
        v232);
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
      v22 = &TimerTable[51 * LockArray_high];
      if ( MEMORY[0xFFFFF78000000008] != v22[3] )
      {
        v22[2] = TcpConvertPerformanceCounterToMicroseconds(
                   (__int64)&TimerTable[51 * LockArray_high],
                   MEMORY[0xFFFFF78000000008]);
        v22[3] = v21;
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
      WPP_SF_qd(*((_QWORD *)WPP_GLOBAL_Control + 3), 26LL, &WPP_cb769c99dfbc39b18c1d99d5507a0f9b_Traceguids, a1, v14);
    }
    v23 = *(_DWORD *)(v19 + 20);
    v24 = *(_DWORD *)(v19 + 24);
    if ( (int)v20 - v23 - v24 < 0 )
      goto LABEL_58;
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
    v28 = 0LL;
    while ( (int)v20 - v26 >= 0 )
    {
      if ( v27 >= 0x10u )
        goto LABEL_48;
      if ( (_BYTE)v12 )
      {
        v29 = TcpTotalAvailableTcbInput(a1, 0x8888888888888889uLL, 0LL);
        v30 = *(_QWORD *)(*(_QWORD *)(a1 + 784) + 64LL);
        v31 = *(_DWORD *)(v30 + 16);
        v32 = *(_DWORD *)(v30 + 8);
        if ( v31 )
          v33 = v31 + v32 - (v31 >> 4);
        else
          v33 = 16 * v32;
        v34 = *(_DWORD *)(v30 + 12);
        *(_DWORD *)(v30 + 16) = v33;
        if ( v34 <= v32 )
          v34 = v32;
        v28 = 0LL;
        *(_DWORD *)(v30 + 12) = v34;
        *(_DWORD *)(v30 + 8) = 0;
        if ( v29 >= *(_DWORD *)(a1 + 648) >> 3 )
        {
          if ( v29 < *(_DWORD *)(a1 + 648) - (*(_DWORD *)(a1 + 648) >> 4) )
            *(_BYTE *)(v30 + 24) |= 2u;
        }
        else
        {
          *(_BYTE *)(v30 + 24) |= 3u;
        }
      }
      v35 = *(_BYTE *)(v19 + 16);
      v36 = v35 + 1;
      v37 = *(_QWORD *)(v19 + 32);
      if ( v35 == 15 )
        v36 = 0;
      *(_BYTE *)(v19 + 16) = v36;
      *(_DWORD *)(v37 + 4LL * v36) = 0;
      *(_DWORD *)(v19 + 20) = v26;
      v26 += *(_DWORD *)(v19 + 24);
      ++v27;
    }
    if ( v27 < 0x10u )
      goto LABEL_51;
LABEL_48:
    *(_DWORD *)(v19 + 20) = v20;
    v38 = 1000;
    if ( *(_DWORD *)(a1 + 600) >> 3 > 0x3E8u )
      v38 = *(_DWORD *)(a1 + 600) >> 3;
    *(_DWORD *)(v19 + 24) = v38 / 0xF;
LABEL_51:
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
    LOBYTE(v28) = v27 >= 0x10u;
    TcpBwUpdateEre(a1, v19, v28, (unsigned int)v20);
    if ( v25 )
    {
      if ( *(char *)(a1 + 664) >= 0 )
        goto LABEL_57;
    }
    else if ( (*(_WORD *)(a1 + 664) & 0x40) == 0 )
    {
      goto LABEL_57;
    }
    v41 = *(_DWORD *)(v19 + 24);
    v42 = 1000LL;
    v43 = *(_DWORD *)(a1 + 600) >> 3;
    if ( v43 > 0x3E8 )
      v42 = v43;
    v45 = v42;
    v44 = (v42 * (unsigned __int128)0x8888888888888889uLL) >> 64;
    v46 = v42 / 0xF;
    v47 = v41 - v42 / 0xF;
    v48 = v42 / 0xF - v41;
    if ( (unsigned int)(v45 / 0xF) <= v41 )
      v48 = v47;
    if ( v41 >> 2 <= v48 )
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
          v41,
          v44 >> 3);
      }
      v7 = a2;
      *(_DWORD *)(v19 + 24) = v46;
      v12 = 0;
      if ( v27 < 0x10u )
      {
        v49 = *(_OWORD **)(v19 + 32);
        *v49 = 0LL;
        v49[1] = 0LL;
        v49[2] = 0LL;
        v49[3] = 0LL;
        *(_DWORD *)(v19 + 20) = v20;
      }
      goto LABEL_58;
    }
LABEL_57:
    v7 = a2;
    v12 = 0;
LABEL_58:
    v17 = 0xFFFFF78000000008uLL;
    v15 = a6;
    v16 = 256LL;
    if ( (*(_BYTE *)(a1 + 664) & 0x40) != 0 )
      *(_DWORD *)(*(_QWORD *)(v19 + 32) + 4LL * *(unsigned __int8 *)(v19 + 16)) += v14;
  }
  if ( (*(_DWORD *)(a1 + 116) & 0x2000000) != 0 )
  {
    *(_DWORD *)(*(_QWORD *)(a1 + 800) + 44LL) -= v14;
    v39 = *(unsigned int **)(a1 + 800);
    if ( (int)(v7 - *v39) > 0 )
    {
      *v39 = v7;
      v40 = *(_DWORD **)(a1 + 800);
      if ( v40[1] - *v40 < 0 )
        v40[1] = *v40;
    }
  }
  else
  {
    v50 = *(unsigned int **)(a1 + 800);
    if ( v50 && (int)(v7 - *v50) > 0 )
      *v50 = v7;
  }
  if ( (*(_DWORD *)(a1 + 692) & 0x8000000) != 0 && (int)(v7 - *(_DWORD *)(a1 + 808)) >= 0 )
  {
    v51 = *(_DWORD *)(a1 + 600) >> 3;
    if ( !v51 )
      v51 = 1;
    if ( (TcpStartedModules & 0x100) != 0 )
    {
      v53 = 51 * v15;
      v54 = MEMORY[0xFFFFF78000000008];
      v55 = &TimerTable[v53];
      if ( MEMORY[0xFFFFF78000000008] != v55[3] )
      {
        v55[2] = TcpConvertPerformanceCounterToMicroseconds((__int64)v55, MEMORY[0xFFFFF78000000008]);
        v55[3] = v54;
      }
      v52 = v55[2];
    }
    else
    {
      LODWORD(v52) = TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008]);
    }
    v56 = ((int)v52 - *(_DWORD *)(a1 + 1024)) / v51;
    if ( qword_1C0209000 )
    {
      if ( TcpLossEpisodeHistogram )
      {
        if ( TcpLossEpisodeHistogram == 1 )
        {
          v17 = (unsigned int)dword_1C0208FF8;
          if ( dword_1C0208FFC >= (unsigned int)dword_1C0208FF8 )
          {
            if ( (unsigned int)v56 >= dword_1C0208FF8 )
            {
              if ( (unsigned int)v56 < dword_1C0208FFC )
              {
                v57 = v56 - dword_1C0208FF8;
                LODWORD(v16) = 0;
                for ( i = 60; i >= 0; i -= 5 )
                {
                  v17 = (unsigned int)(2 * v16);
                  v16 = (unsigned int)(v17 + 1);
                  if ( (unsigned int)v16
                     * (unsigned int)v16
                     * (unsigned int)v16
                     * (unsigned __int64)(unsigned int)v16
                     * v16 > (((unsigned __int16)word_1C0208FF4 - 2LL)
                            * ((unsigned __int16)word_1C0208FF4 - 2LL)
                            * ((unsigned __int16)word_1C0208FF4 - 2LL)
                            * ((unsigned __int16)word_1C0208FF4 - 2LL)
                            * ((unsigned __int16)word_1C0208FF4 - 2LL)
                            * (unsigned __int64)v57
                            / (unsigned int)(dword_1C0208FFC - dword_1C0208FF8)) >> i )
                    v16 = (unsigned int)v17;
                }
                if ( (unsigned int)v16 <= v57 )
                  v57 = v16;
                ++*((_DWORD *)qword_1C0209000 + v57 + 1);
              }
              else
              {
                ++*((_DWORD *)qword_1C0209000 + (unsigned __int16)word_1C0208FF4 - 1);
              }
            }
            else
            {
              ++*(_DWORD *)qword_1C0209000;
            }
          }
        }
      }
      else if ( (unsigned int)v56 < (unsigned __int16)word_1C0208FF4 )
      {
        ++*((_DWORD *)qword_1C0209000 + v56);
      }
    }
    *(_DWORD *)(a1 + 692) &= ~0x8000000u;
  }
  v59 = *(_DWORD *)(a1 + 700);
  if ( v59 <= v7 - 1 )
    v59 = v7 - 1;
  v60 = (*(_BYTE *)(a1 + 681) & 1) == 0;
  *(_DWORD *)(a1 + 700) = v59;
  if ( !v60 )
  {
    v61 = *(_QWORD *)(a1 + 800);
    if ( v61 )
    {
      if ( *(_QWORD *)(v61 + 24) )
        TcpDequeueTcbSack(a1, v7, v17, v16);
      else
        *(_DWORD *)(v61 + 52) = v7;
    }
  }
  v62 = *(_DWORD *)(a1 + 132);
  v63 = 0;
  while ( *(_WORD *)(a1 + 844) )
  {
    v64 = *(unsigned __int16 *)(a1 + 818);
    v65 = (unsigned int *)(a1 + 848 + 8 * v64);
    if ( !v65 || (int)(v7 - *v65) <= 0 )
      break;
    v12 = v65[1];
    if ( ((((_BYTE)v64 + 1) & 0xF) == *(_WORD *)(a1 + 816)
       || (int)(v7 - *(_DWORD *)(a1 + 8LL * (((_BYTE)v64 + 1) & 0xF) + 848)) < 0)
      && v7 != v62 )
    {
      *v65 = v7;
      v63 |= _bittest64(*(const signed __int64 **)(a1 + 832), *(unsigned __int16 *)(a1 + 818));
    }
    else
    {
      v66 = _bittest64(*(const signed __int64 **)(a1 + 832), v64);
      RtlClearBit((PRTL_BITMAP)(a1 + 824), v64);
      v67 = ((unsigned __int8)*(_WORD *)(a1 + 818) + 1) & 0xF;
      --*(_WORD *)(a1 + 844);
      *(_WORD *)(a1 + 818) = v67;
      v63 |= v66;
    }
  }
  v68 = 0;
  if ( !v63 )
    v68 = v12;
  if ( (*(_BYTE *)(a1 + 681) & 4) == 0 )
  {
    if ( v68 )
    {
      if ( (TcpStartedModules & 0x100) != 0 )
      {
        v75 = MEMORY[0xFFFFF78000000008];
        v76 = &TimerTable[51 * a6];
        if ( MEMORY[0xFFFFF78000000008] != v76[3] )
        {
          PerformanceFrequency.QuadPart = 0LL;
          v77 = KeQueryPerformanceCounter(&PerformanceFrequency);
          v78 = PerformanceFrequency;
          v79 = *((unsigned __int16 *)v76 + 16);
          v80 = v77;
          v81 = ((1000000 * HIDWORD(v77.QuadPart) / (unsigned __int64)PerformanceFrequency.QuadPart) << 32)
              + (((1000000 * HIDWORD(v77.QuadPart) % (unsigned __int64)PerformanceFrequency.QuadPart) << 32)
               + 1000000LL * v77.LowPart)
              / PerformanceFrequency.QuadPart;
          v82 = v79 - 1;
          if ( !(_WORD)v79 )
            v82 = 2;
          if ( (__int64)(v76[v82 + 5] - v80.QuadPart) > 0 )
            v80.QuadPart = v76[v82 + 5];
          v76[v79 + 5] = v80.QuadPart;
          if ( (__int64)(v76[v82 + 11] - v81) <= 0 )
          {
            v76[v79 + 11] = v81;
          }
          else
          {
            v76[v79 + 11] = v76[v82 + 11];
            v81 = v76[v82 + 11];
          }
          v76[v79 + 8] = v78.QuadPart;
          v76[v79 + 14] = v75;
          v83 = *((_WORD *)v76 + 16) + 1;
          v76[2] = v81;
          v76[3] = v75;
          *((_WORD *)v76 + 16) = v83 % 3u;
        }
        v74 = v76[2];
      }
      else
      {
        LODWORD(v74) = TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008]);
      }
      v72 = v74 - v68;
      v70 = 1;
      v84 = *(_WORD *)(a1 + 120);
      if ( v72 > 0x1D4C000 )
        v72 = 30720000;
      if ( (*(_WORD *)(a1 + 120) & 0x1800) == 0x1800 && (*(_DWORD *)(a1 + 116) & 1) != 0 )
      {
        v85 = *(_WORD *)(a1 + 122) & 0x1F;
        if ( v85 )
        {
          if ( v85 != 19 && v72 >> 10 > (unsigned int)TcpComputeRtoTcb(a1) )
          {
            TcpTcbChangeFastopenState(a1, 21LL);
            v84 = *(_WORD *)(a1 + 120);
          }
        }
      }
      v86 = *(_DWORD *)(a1 + 692);
      if ( (v86 & 1) != 0 )
      {
        v87 = *(_DWORD *)(a1 + 604);
        v88 = v72 - (*(_DWORD *)(a1 + 600) >> 3);
        v89 = (*(_DWORD *)(a1 + 600) >> 3) - v72;
        *(_DWORD *)(a1 + 600) += v88;
        if ( v88 >= 0 )
          v89 = v88;
        *(_DWORD *)(a1 + 604) = v87 + v89 - (v87 >> 2);
      }
      else
      {
        v90 = v86 | 1;
        *(_DWORD *)(a1 + 600) = 8 * v72;
        *(_DWORD *)(a1 + 692) = v90;
        *(_DWORD *)(a1 + 604) = 2 * v72;
        if ( (v90 & 0x3800000u) < 0x3800000 && (v90 & 0x700000u) < 0x700000 )
          *(_DWORD *)(a1 + 692) = v90 ^ (v90 ^ (v90 + 0x100000)) & 0x700000;
      }
      if ( *(_DWORD *)(a1 + 608) > v72 )
        *(_DWORD *)(a1 + 608) = v72;
      if ( *(_DWORD *)(a1 + 612) < v72 )
        *(_DWORD *)(a1 + 612) = v72;
      if ( (v84 & 0x1800) == 0x1800 && v72 >> 10 > (unsigned int)TcpComputeRtoTcb(a1) )
      {
        *(_DWORD *)(a1 + 692) = v91 & 0xFFFFFFFE;
        TcpUpdateRtt(a1, v72);
        v84 = *(_WORD *)(a1 + 120);
      }
      *(_DWORD *)(a1 + 616) = 0;
      *(_WORD *)(a1 + 120) = v84 & 0xC7FF;
      if ( dword_1C0200D24 == 1 && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 690) & 0x200) != 0) )
      {
        v261 = 0LL;
        if ( (byte_1C0208D82 & 8) != 0 )
        {
          v234 = *(_DWORD *)(a1 + 600) >> 13;
          v261 = (unsigned __int64)a1;
          McTemplateK0pqqqq_EtwWriteTransfer(
            (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
            (unsigned int)&TCP_SRTT_MEASUREMENT_COMPLETE,
            (unsigned int)&v261,
            a1,
            0,
            a7,
            v72 >> 10,
            v234);
        }
      }
      goto LABEL_171;
    }
LABEL_170:
    v70 = 0;
    v72 = 0;
LABEL_171:
    v73 = a7;
    goto LABEL_172;
  }
  if ( !a3 )
    goto LABEL_170;
  v69 = *(_DWORD *)(a3 + 6);
  if ( !v69 )
    goto LABEL_170;
  v70 = 1;
  v71 = a7 - _byteswap_ulong(v69);
  if ( v71 > 0x7530 )
    v71 = 30000;
  v72 = v71 << 10;
  TcpUpdateRtt(a1, v72);
LABEL_172:
  if ( *(int *)(a1 + 108) < 4 )
    TcpUpdateTemplateAndCacheTemplateOptions(a1, v73 << 10);
  if ( v70 )
  {
    if ( (*(_WORD *)(a1 + 690) & 0x800) != 0 )
    {
      if ( (*(_BYTE *)(a1 + 680) & 7) == 4 )
      {
        LedbatRttSample(a1 + 208, v72);
      }
      else if ( (*(_BYTE *)(a1 + 680) & 7) == 5 )
      {
        v92 = *(_DWORD *)(a1 + 164);
        if ( !*(_WORD *)(a1 + 236) && *(_DWORD *)(a1 + 192) < *(_DWORD *)(a1 + 196) )
        {
          v93 = *(_WORD *)(a1 + 238);
          if ( v93 >= (unsigned __int16)CubicHystartNSampling )
          {
            if ( (unsigned int)(unsigned __int16)CubicHystartMinEta <= *(_DWORD *)(a1 + 240) >> 3 )
              v95 = *(_DWORD *)(a1 + 240) >> 3;
            else
              v95 = (unsigned __int16)CubicHystartMinEta;
            if ( (unsigned __int16)CubicHystartMaxEta >= v95 )
            {
              if ( (unsigned int)(unsigned __int16)CubicHystartMinEta <= *(_DWORD *)(a1 + 240) >> 3 )
                v96 = *(_DWORD *)(a1 + 240) >> 3;
              else
                v96 = (unsigned __int16)CubicHystartMinEta;
            }
            else
            {
              v96 = (unsigned __int16)CubicHystartMaxEta;
            }
            v97 = *(_DWORD *)(a1 + 240);
            if ( v97 != -1 )
            {
              v98 = *(_DWORD *)(a1 + 244);
              if ( v98 != -1 && v98 >= v96 + v97 )
              {
                v99 = *(_DWORD *)(a1 + 192);
                if ( v99 >= v92 * (unsigned __int16)CubicHystartLowSsthresh )
                {
                  *(_DWORD *)(a1 + 196) = v99;
                  UpdateWindowMax(a1 + 208, *(_DWORD *)(a1 + 192), v92, 0);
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
            v94 = *(_DWORD *)(a1 + 244);
            if ( v94 >= v72 )
              v94 = v72;
            *(_WORD *)(a1 + 238) = v93 + 1;
            *(_DWORD *)(a1 + 244) = v94;
          }
        }
      }
    }
    if ( dword_1C0200D24 == 1 && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 690) & 0x200) != 0) )
    {
      v262 = 0LL;
      if ( (byte_1C0208D82 & 4) != 0 )
      {
        v233 = *(_DWORD *)(a1 + 600) >> 3;
        v231 = *(_DWORD *)(a1 + 604) >> 2;
        v262 = (unsigned __int64)a1;
        McTemplateK0pqqq_EtwWriteTransfer(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          (unsigned int)&TCP_DATA_TRANSFER_RTT_SAMPLE,
          (unsigned int)&v262,
          a1,
          v72,
          v231,
          v233);
      }
    }
  }
  if ( *(_BYTE *)(a1 + 160) )
  {
    if ( (TcpStartedModules & 0x100) != 0 )
    {
      v101 = MEMORY[0xFFFFF78000000008];
      v102 = &TimerTable[51 * a6];
      if ( MEMORY[0xFFFFF78000000008] != v102[3] )
      {
        v102[2] = TcpConvertPerformanceCounterToMicroseconds((__int64)&TimerTable[51 * a6], MEMORY[0xFFFFF78000000008]);
        v102[3] = v101;
      }
      v100 = v102[2];
    }
    else
    {
      LODWORD(v100) = TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008]);
    }
    v103 = *(_QWORD *)(a1 + 800);
    if ( v103 && *(_DWORD *)(v103 + 36) && (v104 = *(_DWORD *)(v103 + 16), v104 + *(_DWORD *)(a1 + 608) - (int)v100 > 0) )
    {
      v105 = *(_WORD *)(a1 + 664);
      v106 = v100 - v104;
      if ( v105 && (v105 & 2) != 0 )
      {
        v107 = *(_QWORD *)(a1 + 784);
        v108 = *(_DWORD *)(a1 + 808) - v7;
        v109 = *(_QWORD *)(v107 + 16);
        if ( *(_DWORD *)(v109 + 144) < v108 )
        {
          *(_DWORD *)(v109 + 144) = v108;
          v107 = *(_QWORD *)(a1 + 784);
        }
        v110 = *(_QWORD *)(v107 + 16);
        if ( *(_DWORD *)(v110 + 148) < v106 )
          *(_DWORD *)(v110 + 148) = v106;
      }
    }
    else if ( *(_BYTE *)(a1 + 160) < 3u )
    {
      *(_DWORD *)(a1 + 1020) += v14;
    }
  }
  v111 = *(_WORD *)(a1 + 664);
  if ( v111 )
  {
    if ( (v111 & 1) != 0 )
    {
      *(_QWORD *)(**(_QWORD **)(a1 + 784) + 40LL) += v14;
      v111 = *(_WORD *)(a1 + 664);
    }
    if ( (v111 & 2) != 0 && v70 )
    {
      ++*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 784) + 16LL) + 100LL);
      *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 784) + 16LL) + 88LL) = v72 >> 10;
      *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 784) + 16LL) + 96LL) += *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 784)
                                                                                             + 16LL)
                                                                                 + 88LL);
      v112 = *(_QWORD *)(*(_QWORD *)(a1 + 784) + 16LL);
      if ( *(_BYTE *)(v112 + 44) )
      {
        *(_BYTE *)(v112 + 44) = 0;
        ++*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 784) + 16LL) + 40LL);
        *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 784) + 16LL) + 36LL) += *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 784)
                                                                                               + 16LL)
                                                                                   + 88LL);
      }
      v113 = TcpComputeRtoTcb(a1);
      v115 = *(_QWORD *)(v114 + 16);
      if ( *(_DWORD *)(v115 + 108) < v113 )
      {
        *(_DWORD *)(v115 + 108) = v113;
        v114 = *(_QWORD *)(a1 + 784);
      }
      v116 = *(_QWORD *)(v114 + 16);
      if ( *(_DWORD *)(v116 + 112) > v113 )
        *(_DWORD *)(v116 + 112) = v113;
    }
  }
  *v243 = *(_QWORD *)(a1 + 344);
  v117 = *(_QWORD *)(a1 + 336);
  if ( v14 == v117 )
  {
    v118 = *(_BYTE *)(a1 + 690);
    *(_QWORD *)(a1 + 336) = 0LL;
    if ( v118 < 0 )
    {
      BindingHandleByTcb = OlmQueryBindingHandleByTcb(a1);
      LOBYTE(v120) = 1;
      NetioNcmFastActiveReferenceRequest(11LL, v120, BindingHandleByTcb);
      *(_WORD *)(a1 + 690) &= ~0x80u;
    }
    v121 = *(_QWORD *)(a1 + 344);
    if ( v121 )
    {
      do
      {
        *(_QWORD *)(a1 + 344) = *(_QWORD *)v121;
        v122 = *(_DWORD *)(v121 + 88);
        *(_DWORD *)(v121 + 56) = 0;
        *(_QWORD *)(v121 + 24) = 0LL;
        v123 = *(__int64 **)(a1 + 24);
        v124 = (void (__fastcall *)(__int64, __int128 *, __int64, _QWORD))qword_1C0208A60;
        v125 = *(_WORD *)(a1 + 112);
        v126 = *(_WORD *)(a1 + 114);
        v127 = (_DWORD *)v123[2];
        v128 = *v123;
        v235 = v125;
        memset(v246, 0, sizeof(v246));
        v129 = *(_DWORD ***)(v128 + 16);
        v130 = *(_QWORD *)(v121 + 64);
        v238 = v130;
        v131 = *v129;
        v132 = *(struct _KPROCESS **)(a1 + 728);
        v253 = 0LL;
        v254 = 0;
        v250 = 0LL;
        v251 = 0LL;
        v252 = 0LL;
        if ( qword_1C0208A60 )
        {
          if ( *(_WORD *)(a1 + 698) == 2 )
          {
            if ( v132 )
            {
              *(_DWORD *)v246 = (unsigned int)PsGetProcessId(v132);
              LODWORD(v130) = v238;
            }
            *(_DWORD *)&v246[4] = v130;
            *(_DWORD *)&v246[12] = *v131;
            *(_DWORD *)&v246[8] = *v127;
            *(_WORD *)&v246[18] = v125;
            *(_DWORD *)&v246[20] = v122 / 0xA;
            *(_WORD *)&v246[16] = v126;
            *(_DWORD *)&v246[24] = a7 / 0xA;
            *(_QWORD *)&v246[28] = 0LL;
            v124(1546LL, (__int128 *)v246, 36LL, 0LL);
          }
          else
          {
            v133 = 2074;
            if ( dword_1C0208710 == 6 )
              v133 = 1562;
            if ( v132 )
            {
              LODWORD(v250) = (unsigned int)PsGetProcessId(v132);
              LODWORD(v130) = v238;
            }
            DWORD1(v250) = v130;
            DWORD2(v251) = *v131;
            DWORD2(v250) = *v127;
            HIDWORD(v251) = v131[1];
            HIDWORD(v250) = v127[1];
            LODWORD(v252) = v131[2];
            LODWORD(v251) = v127[2];
            DWORD1(v252) = v131[3];
            DWORD1(v251) = v127[3];
            WORD5(v252) = v235;
            WORD4(v252) = v126;
            HIDWORD(v252) = v122 / 0xA;
            v254 = 0;
            v253 = a7 / 0xA;
            v124(v133, &v250, 60LL, 0LL);
          }
        }
        v121 = *(_QWORD *)(a1 + 344);
      }
      while ( v121 );
      v7 = a2;
    }
    *(_QWORD *)(a1 + 352) = 0LL;
  }
  else
  {
    v134 = *(_QWORD *)(a1 + 344);
    *(_QWORD *)(a1 + 336) = v117 - v14;
    if ( (unsigned __int64)v14 >= *(_QWORD *)(v134 + 24) )
    {
      do
      {
        *(_QWORD *)(a1 + 344) = *(_QWORD *)v134;
        v14 -= *(_DWORD *)(v134 + 24);
        v135 = *(_DWORD *)(v134 + 88);
        *(_QWORD *)(v134 + 24) = 0LL;
        *(_DWORD *)(v134 + 56) = 0;
        v136 = (void (__fastcall *)(__int64, __int128 *, __int64, _QWORD))qword_1C0208A60;
        v137 = *(_WORD *)(a1 + 114);
        v236 = *(_WORD *)(a1 + 112);
        v138 = *(__int64 **)(a1 + 24);
        v239 = v137;
        v247 = 0LL;
        v139 = (_DWORD *)v138[2];
        v140 = *v138;
        v248 = 0LL;
        v255 = 0LL;
        v141 = *(_DWORD ***)(v140 + 16);
        v142 = *(_QWORD *)(v134 + 64);
        v241 = v142;
        v249 = 0;
        v143 = *v141;
        v144 = *(struct _KPROCESS **)(a1 + 728);
        v258 = 0LL;
        v259 = 0;
        v256 = 0LL;
        v257 = 0LL;
        if ( qword_1C0208A60 )
        {
          if ( *(_WORD *)(a1 + 698) == 2 )
          {
            if ( v144 )
            {
              LODWORD(v247) = (unsigned int)PsGetProcessId(v144);
              LODWORD(v142) = v241;
            }
            DWORD1(v247) = v142;
            v145 = 36LL;
            v146 = 1546LL;
            HIDWORD(v247) = *v143;
            DWORD2(v247) = *v139;
            WORD1(v248) = v236;
            LOWORD(v248) = v137;
            DWORD1(v248) = v135 / 0xA;
            v249 = 0;
            *((_QWORD *)&v248 + 1) = a7 / 0xA;
            v147 = &v247;
          }
          else
          {
            v148 = 2074;
            if ( dword_1C0208710 == 6 )
              v148 = 1562;
            if ( v144 )
            {
              LODWORD(v255) = (unsigned int)PsGetProcessId(v144);
              LODWORD(v142) = v241;
            }
            DWORD1(v255) = v142;
            v145 = 60LL;
            v146 = v148;
            DWORD2(v256) = *v143;
            DWORD2(v255) = *v139;
            HIDWORD(v256) = v143[1];
            HIDWORD(v255) = v139[1];
            LODWORD(v257) = v143[2];
            LODWORD(v256) = v139[2];
            DWORD1(v257) = v143[3];
            DWORD1(v256) = v139[3];
            WORD5(v257) = v236;
            WORD4(v257) = v239;
            v259 = 0;
            HIDWORD(v257) = v135 / 0xA;
            v258 = a7 / 0xA;
            v147 = &v255;
          }
          v136(v146, v147, v145, 0LL);
        }
        v134 = *(_QWORD *)(a1 + 344);
      }
      while ( (unsigned __int64)v14 >= *(_QWORD *)(v134 + 24) );
      v7 = a2;
    }
    if ( v14 )
    {
      *(_QWORD *)(v134 + 24) -= v14;
      v149 = *(_QWORD *)(a1 + 344);
      v150 = *(_QWORD *)(v149 + 8);
      v151 = (_QWORD *)(v149 + 8);
      v152 = *(_DWORD *)(v150 + 40) - *(_DWORD *)(v149 + 16);
      if ( v14 < v152 )
      {
        *(_DWORD *)(v149 + 16) += v14;
      }
      else
      {
        do
        {
          v14 -= v152;
          *v151 = *(_QWORD *)v150;
          v153 = *(_QWORD *)(a1 + 344);
          v150 = *(_QWORD *)(v153 + 8);
          v151 = (_QWORD *)(v153 + 8);
          v152 = *(_DWORD *)(v150 + 40);
        }
        while ( v14 >= v152 );
        *(_DWORD *)(v153 + 16) = 0;
        *(_DWORD *)(*(_QWORD *)(a1 + 344) + 16LL) += v14;
      }
    }
  }
  *v244 = *(_QWORD *)(a1 + 344);
  v154 = *(_DWORD *)(a1 + 128) - v7;
  *(_DWORD *)(a1 + 124) = v7;
  v155 = v154 >> 31;
  if ( *(_QWORD *)(a1 + 336) )
  {
    if ( (_BYTE)v155 )
    {
      v158 = *(_QWORD *)(a1 + 344);
      *(_DWORD *)(a1 + 128) = v7;
      *(_QWORD *)(a1 + 360) = v158;
      if ( v158 )
      {
        *(_QWORD *)(a1 + 368) = *(_QWORD *)(v158 + 24);
        *(_QWORD *)(a1 + 376) = *(_QWORD *)(v158 + 8);
        *(_DWORD *)(a1 + 384) = *(_DWORD *)(v158 + 16);
      }
    }
    v157 = a6;
    v159 = *(_DWORD *)(a1 + 136) - v7;
    v156 = a7;
    if ( v159 <= 0 )
      *(_DWORD *)(a1 + 116) &= ~0x1000u;
  }
  else
  {
    if ( (_BYTE)v155 )
      *(_DWORD *)(a1 + 128) = v7;
    *(_DWORD *)(a1 + 116) &= ~0x1000u;
    v156 = a7;
    *(_DWORD *)(a1 + 352) = a7;
    *(_QWORD *)(a1 + 360) = 0LL;
    if ( dword_1C0200D24 == 1 && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 690) & 0x200) != 0) )
    {
      v157 = a6;
      v263 = 0LL;
      if ( (byte_1C0208D82 & 8) != 0 )
      {
        v229 = *(_DWORD *)(a1 + 192);
        v263 = (unsigned __int64)a1;
        McTemplateK0pqqqqqq_EtwWriteTransfer(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          (unsigned int)&TCP_SEND_IDLE_BEGIN,
          (unsigned int)&v263,
          a1,
          v229,
          0,
          a6,
          a7,
          a7,
          0);
      }
    }
    else
    {
      v157 = a6;
    }
  }
  if ( (unsigned __int16)((*(_WORD *)(a1 + 122) & 0x1F) - 12) <= 1u )
    TcpTcbChangeFastopenState(a1, 11LL);
  if ( (*(_DWORD *)(a1 + 692) & 0x40) == 0 )
  {
    v160 = *(_WORD *)(a1 + 120);
    if ( (v160 & 0x400) != 0 && *(_BYTE *)(a1 + 169) > 1u )
    {
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
      {
        WPP_SF_q(*((_QWORD *)WPP_GLOBAL_Control + 3), 11LL, &WPP_48e871ec709633577f1a87fdb900c011_Traceguids, a1);
        v160 = *(_WORD *)(a1 + 120);
      }
      *(_BYTE *)(a1 + 169) = 0;
      if ( (v160 & 0x300) != 0 )
      {
        TcpTerminateSpuriousRtoDetection(a1, HIBYTE(v160) & 3);
        v160 = *(_WORD *)(a1 + 120);
      }
    }
    v161 = v160 & 0x400;
    if ( v161 && *(_BYTE *)(a1 + 169) != 1
      || (v162 = *(_DWORD *)(a1 + 692), (v162 & 0x80000) != 0)
      || (v163 = *(_DWORD *)(a1 + 116), (v163 & 0x20000000) == 0)
      || (v164 = *(_DWORD *)(a1 + 176), *(_DWORD *)(a1 + 124) - v164 <= 0) )
    {
      if ( v161 && *(_BYTE *)(a1 + 169) == 1 )
        TcpExitBHModeDuetoAckRcved(a1);
    }
    else
    {
      v165 = *(_DWORD *)(a1 + 692);
      v166 = *(_DWORD *)(a1 + 116);
      if ( dword_1C0200D24 == 1 && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 690) & 0x200) != 0) )
      {
        v264 = 0LL;
        v165 = v162;
        v166 = v163;
        if ( (byte_1C0208D82 & 8) != 0 )
        {
          v264 = (unsigned __int64)a1;
          McTemplateK0pqqzq_EtwWriteTransfer(
            (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
            (unsigned int)&TCP_BH_DETECT_FULL_SIZE_ACK,
            (unsigned int)&v264,
            a1,
            v164,
            0,
            0LL,
            0);
          v165 = *(_DWORD *)(a1 + 692);
          v166 = *(_DWORD *)(a1 + 116);
        }
      }
      v167 = a6;
      *(_DWORD *)(a1 + 692) = v165 | 0x80000;
      if ( (v166 & 0x800000) != 0 )
        goto LABEL_312;
      _InterlockedIncrement((volatile signed __int32 *)(a1 + 104));
      v168 = (char *)qword_1C020BBE8;
      v169 = a1 + 592;
      *(_DWORD *)(a1 + 116) |= 0x800000u;
      v170 = &v168[64 * (unsigned __int64)a6];
      *(_QWORD *)(a1 + 592) = 0LL;
      if ( *((_QWORD *)v170 + 1) )
      {
        **((_QWORD **)v170 + 2) = v169;
        v170 = (char *)qword_1C020BBE8 + 64 * (unsigned __int64)a6;
      }
      else
      {
        *((_QWORD *)v170 + 1) = v169;
      }
      v60 = *(_DWORD *)v170 == 0;
      *((_QWORD *)v170 + 2) = v169;
      if ( !v60 )
        goto LABEL_312;
      MicrosecondCount = TcpQueryMicrosecondCount(v157, 0);
      TcpDeferExecution(MicrosecondCount / 0x3E8, v157);
    }
    v167 = a6;
LABEL_312:
    if ( *(_DWORD *)(a1 + 124) - *(_DWORD *)(a1 + 144) > 0 )
    {
      v172 = *(_QWORD *)(a1 + 24);
      v173 = *(_DWORD *)(a1 + 124) + *(_DWORD *)(a1 + 148);
      if ( v173 - *(_DWORD *)(a1 + 132) < 0 )
        v173 = *(_DWORD *)(a1 + 132);
      *(_DWORD *)(a1 + 144) = v173;
      if ( !v172
        || (v174 = *(_QWORD *)(a1 + 776)) == 0
        || (v175 = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4, *(_DWORD *)(v172 + 32) != (_DWORD)v175)
        || *(_DWORD *)(v174 + 24) != (_DWORD)v175 )
      {
        *(_DWORD *)(a1 + 116) |= 0x20000u;
        if ( (*(_DWORD *)(a1 + 116) & 0x800000) == 0 )
        {
          _InterlockedIncrement((volatile signed __int32 *)(a1 + 104));
          v176 = (char *)qword_1C020BBE8;
          v177 = a1 + 592;
          *(_DWORD *)(a1 + 116) |= 0x800000u;
          v178 = &v176[64 * v167];
          *(_QWORD *)(a1 + 592) = 0LL;
          if ( *((_QWORD *)v178 + 1) )
          {
            **((_QWORD **)v178 + 2) = v177;
            v178 = (char *)qword_1C020BBE8 + 64 * v167;
          }
          else
          {
            *((_QWORD *)v178 + 1) = v177;
          }
          v60 = *(_DWORD *)v178 == 0;
          *((_QWORD *)v178 + 2) = v177;
          if ( v60 )
          {
            v179 = TcpQueryMicrosecondCount(v157, 0);
            TcpDeferExecution(v179 / 0x3E8, v157);
          }
        }
      }
      if ( (*(_DWORD *)(a1 + 692) & 0x1000) != 0 )
        TcpUpdateBacklogTcbSend(a1, v157);
    }
  }
  v180 = *(_WORD *)(a1 + 120);
  if ( (v180 & 0x1800) == 0x800 )
  {
    v181 = *(_DWORD *)(a1 + 636);
    v180 = v180 & 0xE7FF | 0x1000;
    *(_DWORD *)(a1 + 616) = v181;
    *(_WORD *)(a1 + 120) = v180;
    if ( v181 > 0xEA60 )
      *(_DWORD *)(a1 + 616) = 60000;
  }
  result = *(unsigned int *)(a1 + 124);
  v183 = *(_DWORD *)(a1 + 132);
  *(_BYTE *)(a1 + 640) = 0;
  *(_DWORD *)(a1 + 636) = 0;
  if ( (_DWORD)result == v183 )
  {
    *(_DWORD *)(a1 + 1052) = 0;
    if ( dword_1C0200D24 == 1 && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 690) & 0x200) != 0) )
    {
      result = (unsigned __int8)byte_1C0208D81;
      if ( byte_1C0208D81 < 0 )
      {
        LODWORD(v230) = 0;
        v266[1] = 0LL;
        v266[0] = a1;
        return McTemplateK0pqq_EtwWriteTransfer(
                 (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                 (unsigned int)&TCP_TCB_STOP_TIMER,
                 (unsigned int)v266,
                 a1,
                 0,
                 v230);
      }
    }
    return result;
  }
  v184 = *(unsigned int *)(a1 + 108);
  v185 = (unsigned int)(*(_DWORD *)(a1 + 128) - result);
  if ( (v180 & 0x2000) != 0 )
  {
    v186 = *(unsigned int *)(a1 + 616);
  }
  else if ( (int)v184 >= 4 )
  {
    v186 = *(unsigned __int16 *)(a1 + 666);
    v187 = (unsigned int)(*(_DWORD *)(a1 + 604) + (*(_DWORD *)(a1 + 600) >> 3)) >> 10;
    if ( (unsigned int)v186 <= v187 )
      v186 = v187;
  }
  else
  {
    v186 = *(unsigned __int16 *)(a1 + 668);
  }
  if ( (int)v184 >= 4 )
  {
    v188 = *(unsigned __int16 *)(a1 + 672) + 1;
    if ( (unsigned int)v186 < v188 )
      v186 = v188 + (unsigned int)v186;
  }
  v189 = *(_DWORD *)(a1 + 660);
  if ( v189 - 1 > 0xFFFFFFFD || v189 >= (unsigned int)v186 )
  {
    if ( (int)v184 < 4 && *(_WORD *)(a1 + 668) == 1000 && *(_BYTE *)(a1 + 677) == 4 )
    {
      v190 = 21000;
      if ( (unsigned int)v186 > 0x5208 )
        goto LABEL_354;
    }
  }
  else
  {
    v186 = v189;
  }
  v190 = v186;
  if ( (unsigned int)v186 > 0xEA60 )
    v190 = 60000;
LABEL_354:
  if ( *(char *)(a1 + 685) >= 0 )
    goto LABEL_376;
  v184 = *(unsigned __int16 *)(a1 + 122);
  if ( (v184 & 0x40) != 0
    || *(_DWORD *)(a1 + 128) != v183
    || (*(_DWORD *)(a1 + 116) & 0x2000000) != 0
    || *(int *)(a1 + 108) < 4 )
  {
    goto LABEL_376;
  }
  v191 = *(_DWORD *)(a1 + 148);
  if ( v191 >= *(_DWORD *)(a1 + 192) )
    v191 = *(_DWORD *)(a1 + 192);
  if ( v191 > (unsigned int)v185 && ((v186 = *(_QWORD *)(a1 + 336)) == 0 || v186 > (unsigned int)v185) )
  {
LABEL_376:
    *(_WORD *)(a1 + 122) &= ~0x20u;
  }
  else
  {
    v192 = *(_DWORD *)(a1 + 164);
    v186 = *(_DWORD *)(a1 + 600) >> 13;
    if ( (unsigned int)v185 > v192 )
      v193 = 2 * v186 + 2;
    else
      v193 = (*(_DWORD *)(a1 + 600) >> 14) + (*(_DWORD *)(a1 + 600) >> 13) + 200;
    if ( v190 >= v193 )
    {
      if ( (unsigned int)v185 > v192 )
        v190 = 2 * v186 + 2;
      else
        v190 = (*(_DWORD *)(a1 + 600) >> 14) + (*(_DWORD *)(a1 + 600) >> 13) + 200;
    }
    LOWORD(v184) = v184 | 0x20;
    *(_WORD *)(a1 + 122) = v184;
    if ( dword_1C0200D24 == 1 )
    {
      if ( !TcpipTraceFiltersExist || (v186 = 512LL, (*(_WORD *)(a1 + 690) & 0x200) != 0) )
      {
        v265 = 0LL;
        if ( (byte_1C0208D82 & 4) != 0 )
        {
          v265 = (unsigned __int64)a1;
          McTemplateK0pq_EtwWriteTransfer(&MICROSOFT_TCPIP_PROVIDER_Context, &TCP_TAIL_LOSS_PROBE_EVENT, &v265, a1, 1);
        }
      }
    }
  }
  *(_DWORD *)(a1 + 636) = v190;
  v194 = *(_QWORD *)(a1 + 56);
  v195 = *(_DWORD *)(a1 + 116);
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( (v195 & 8) == 0 )
    MicrosoftTelemetryAssertTriggeredNoArgsKM(v186, v184, v185);
  v196 = v190 + v156;
  if ( v190 + v156 == *(_DWORD *)(a1 + 1052) )
    goto LABEL_437;
  if ( !v196 )
    v196 = 1;
  *(_DWORD *)(a1 + 1052) = v196;
  v197 = *(_DWORD *)(a1 + 1048);
  if ( v197 )
  {
    if ( v196 - v197 >= 0 )
      goto LABEL_437;
  }
  v198 = PartitionCount;
  v199 = (char *)PartitionTable + 192 * (v194 % (unsigned __int16)PartitionCount);
  v200 = *(PKSPIN_LOCK *)v199;
  KeAcquireInStackQueuedSpinLockAtDpcLevel(*(PKSPIN_LOCK *)v199, &LockHandle);
  while ( *((_DWORD *)v200 + 2) )
    ;
  if ( v198 != PartitionCount )
  {
    do
    {
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
      v201 = PartitionCount;
      v199 = (char *)PartitionTable + 192 * (v194 % (unsigned __int16)PartitionCount);
      v202 = *(PKSPIN_LOCK *)v199;
      KeAcquireInStackQueuedSpinLockAtDpcLevel(*(PKSPIN_LOCK *)v199, &LockHandle);
      while ( *((_DWORD *)v202 + 2) )
        ;
    }
    while ( v201 != PartitionCount );
  }
  if ( (unsigned __int8)RtlIsTimerWheelSuspended(*((_QWORD *)v199 + 8)) )
    RtlResumeTimerWheel(*((_QWORD *)v199 + 8), v156);
  if ( (unsigned __int8)RtlIndicateTimerWheelEntryTimerStart(*((_QWORD *)v199 + 8), a1 + 1032) )
  {
    v203 = *(int *)(a1 + 1048);
    if ( (_DWORD)v203 )
    {
      v204 = *((_DWORD *)v199 + 40);
      if ( !v204 || (int)v203 - v204 < 0 )
      {
        *((_DWORD *)v199 + 40) = v203;
        v205 = (__int64)((unsigned __int128)((v199 - (_BYTE *)PartitionTable) * (__int128)0x2AAAAAAAAAAAAAABLL) >> 64) >> 5;
        v206 = &TimerTable[51 * (((v205 >> 63) + (unsigned int)v205) % KeQueryActiveProcessorCountEx(0xFFFFu))];
        KeAcquireSpinLockAtDpcLevel(v206);
        if ( (v206[1] & 8) != 0 )
        {
          v207 = *((_DWORD *)v206 + 86);
          v208 = 0;
          if ( !v207 || (int)v203 - v207 < 0 )
          {
            *((_DWORD *)v206 + 86) = v203;
            v208 = 1;
          }
          v209 = HIDWORD(KeGetPcr()[1].LockArray);
          if ( (TcpStartedModules & 0x100) != 0 )
          {
            v211 = &TimerTable[51 * v209];
            v212 = MEMORY[0xFFFFF78000000008];
            if ( MEMORY[0xFFFFF78000000008] != v211[3] )
            {
              v211[2] = TcpConvertPerformanceCounterToMicroseconds(
                          (__int64)&TimerTable[51 * v209],
                          MEMORY[0xFFFFF78000000008]);
              v211[3] = v212;
            }
            v210 = v211[2];
          }
          else
          {
            v210 = TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008]);
          }
          v213 = v210 / 0x3E8;
          if ( !v208 )
          {
            if ( 10000 * (v203 - (unsigned int)v213) >= (__int64)(v206[19] - v206[20] - KeQueryUnbiasedInterruptTime()) )
              goto LABEL_435;
            ++*((_DWORD *)v206 + 42);
          }
          v214 = *((_WORD *)v206 + 4);
          if ( (v214 & 2) == 0 )
          {
            if ( (v214 & 4) != 0 )
            {
              if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                || *((_BYTE *)WPP_GLOBAL_Control + 41) < 6u
                || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) == 0 )
              {
                goto LABEL_435;
              }
              v224 = *((_QWORD *)WPP_GLOBAL_Control + 3);
              v225 = (char *)v206
                   - (char *)TimerTable
                   + ((unsigned __int128)(((char *)v206 - (char *)TimerTable) * (__int128)(__int64)0xA0A0A0A0A0A0A0A1uLL) >> 64);
              v226 = 11LL;
            }
            else
            {
              *((_WORD *)v206 + 4) = v214 | 4;
              v215 = v213 + 10;
              *((_DWORD *)v206 + 86) = v213 + 10;
              if ( (_DWORD)v213 == -10 )
              {
                *((_DWORD *)v206 + 86) = 1;
                v215 = 1;
              }
              v216 = *((_WORD *)v206 + 4);
              LOBYTE(v217.LowPart) = 0;
              v218 = v206[18];
              if ( v215 )
              {
                if ( (v216 & 1) != 0 )
                  *((_WORD *)v206 + 4) = v216 & 0xFFFE;
                v219 = v215 - v213;
                if ( v219 <= 0 )
                  v220 = 1LL;
                else
                  v220 = 10000LL * v219;
                v221 = v220 + MEMORY[0xFFFFF78000000008];
                v217.QuadPart = -v220;
                v206[20] = v217.QuadPart;
                v206[18] = v221;
                UnbiasedInterruptTime = KeQueryUnbiasedInterruptTime();
                v60 = (v206[1] & 8) == 0;
                v206[19] = UnbiasedInterruptTime;
                v223 = 1;
                if ( v60 )
                  v223 = 100;
                KeSetTimerEx((PKTIMER)(v206 + 31), v217, v223, (PKDPC)(v206 + 23));
              }
              else if ( (v216 & 1) == 0 )
              {
                *((_WORD *)v206 + 4) = v216 | 1;
                KeCancelTimer((PKTIMER)(v206 + 31));
              }
              if ( dword_1C0200D24 == 1 && (byte_1C0208D86 & 8) != 0 )
                McTemplateK0qqqqqxxiq_EtwWriteTransfer(
                  (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                  ((char *)v206 - (char *)TimerTable) / 408,
                  (*((unsigned __int16 *)v206 + 4) >> 3) & 1,
                  1,
                  HIDWORD(KeGetPcr()[1].LockArray),
                  ((char *)v206 - (char *)TimerTable) / 408,
                  v213,
                  *((_DWORD *)v206 + 86),
                  v218,
                  v206[18],
                  v217.QuadPart,
                  (v206[1] & 8) != 0);
              if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                || *((_BYTE *)WPP_GLOBAL_Control + 41) < 6u
                || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) == 0 )
              {
                goto LABEL_435;
              }
              v224 = *((_QWORD *)WPP_GLOBAL_Control + 3);
              v225 = (char *)v206
                   - (char *)TimerTable
                   + ((unsigned __int128)(((char *)v206 - (char *)TimerTable) * (__int128)(__int64)0xA0A0A0A0A0A0A0A1uLL) >> 64);
              v226 = 10LL;
            }
            WPP_SF_Dd(
              v224,
              v226,
              &WPP_f2118e79fbe93dbfea7cec28d7e5edf7_Traceguids,
              ((unsigned __int64)v225 >> 63) + (v225 >> 8),
              v213);
          }
        }
LABEL_435:
        KeReleaseSpinLockFromDpcLevel(v206);
      }
    }
  }
  KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
LABEL_437:
  result = (unsigned __int8)byte_1C0208D81;
  if ( byte_1C0208D81 < 0 )
  {
    v227 = TimerTable[51 * a6 + 4];
    v60 = v227 == 0;
    v228 = v227 - 1;
    result = 2LL;
    if ( v60 )
      v228 = 2;
    if ( dword_1C0200D24 == 1 && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 690) & 0x200) != 0) )
    {
      v267[1] = 0LL;
      v267[0] = a1;
      return McTemplateK0pqqqxxii_EtwWriteTransfer(
               (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
               51 * a6 + v228,
               (unsigned int)v267,
               a1,
               0,
               v190,
               a6,
               TimerTable[51 * a6 + 3],
               TimerTable[51 * a6 + 2],
               TimerTable[51 * a6 + 5 + v228],
               TimerTable[51 * a6 + 8 + v228]);
    }
  }
  return result;
}
