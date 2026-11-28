/*
 * XREFs of TcpBeginTcbSend @ 0x1C0008750
 * Callers:
 *     TcpTcbSend @ 0x1C0006D60 (TcpTcbSend.c)
 *     TcpLimitedTransmitTcbSend @ 0x1C005C0A8 (TcpLimitedTransmitTcbSend.c)
 *     TcpFastRetransmitTcbSend @ 0x1C005CC50 (TcpFastRetransmitTcbSend.c)
 *     TcpSackRetransmitTcbSend @ 0x1C005DEDC (TcpSackRetransmitTcbSend.c)
 *     TcpTailLossProbeTcbSend @ 0x1C0093904 (TcpTailLossProbeTcbSend.c)
 *     TcpContinueSpuriousRtoDetection @ 0x1C0096268 (TcpContinueSpuriousRtoDetection.c)
 * Callees:
 *     TcpLocateTcbSack @ 0x1C00016E4 (TcpLocateTcbSack.c)
 *     TcpQueryTimerTcb @ 0x1C0001EB0 (TcpQueryTimerTcb.c)
 *     TcpConvertPerformanceCounterToMicroseconds @ 0x1C0003700 (TcpConvertPerformanceCounterToMicroseconds.c)
 *     TcpSegmentTcbSend @ 0x1C000A3C0 (TcpSegmentTcbSend.c)
 *     OlmQuerySegmentationOffloadSupport @ 0x1C000AA40 (OlmQuerySegmentationOffloadSupport.c)
 *     WfpAleInitializeEpochContext @ 0x1C00165C0 (WfpAleInitializeEpochContext.c)
 *     RtlAcquireReadLockAtDpcLevel @ 0x1C0029B88 (RtlAcquireReadLockAtDpcLevel.c)
 *     TcpPartitionUpdateNextExpirationTick @ 0x1C002FA30 (TcpPartitionUpdateNextExpirationTick.c)
 *     TcpTimerReschedule @ 0x1C003224C (TcpTimerReschedule.c)
 *     TcpComputeRtoTcbSend @ 0x1C005C780 (TcpComputeRtoTcbSend.c)
 *     TcpComputeRtoTcb @ 0x1C005C850 (TcpComputeRtoTcb.c)
 *     TcpLocateTcbSend @ 0x1C005CAF4 (TcpLocateTcbSend.c)
 *     TcpStartTimerTcbAndTraceInternal @ 0x1C005DAD8 (TcpStartTimerTcbAndTraceInternal.c)
 *     __security_check_cookie @ 0x1C009DD80 (__security_check_cookie.c)
 *     MicrosoftTelemetryAssertTriggeredNoArgsKM @ 0x1C009FD24 (MicrosoftTelemetryAssertTriggeredNoArgsKM.c)
 *     WPP_SF_Dd @ 0x1C00F1040 (WPP_SF_Dd.c)
 *     McTemplateK0pqpqqp_EtwWriteTransfer @ 0x1C00FD888 (McTemplateK0pqpqqp_EtwWriteTransfer.c)
 *     McTemplateK0pqq_EtwWriteTransfer @ 0x1C00FD938 (McTemplateK0pqq_EtwWriteTransfer.c)
 *     McTemplateK0pqqqq_EtwWriteTransfer @ 0x1C00FDB18 (McTemplateK0pqqqq_EtwWriteTransfer.c)
 *     McTemplateK0pqqqqqqqq_EtwWriteTransfer @ 0x1C00FDD24 (McTemplateK0pqqqqqqqq_EtwWriteTransfer.c)
 *     McTemplateK0pqqqxxii_EtwWriteTransfer @ 0x1C00FE184 (McTemplateK0pqqqxxii_EtwWriteTransfer.c)
 *     TcpFindAndTransferActivityIDForSend @ 0x1C00FEB3C (TcpFindAndTransferActivityIDForSend.c)
 *     TcpipTransferActivityIDToNBL @ 0x1C01002DC (TcpipTransferActivityIDToNBL.c)
 *     WPP_SF_qd @ 0x1C0100318 (WPP_SF_qd.c)
 *     CTcpSend @ 0x1C0118180 (CTcpSend.c)
 *     EQoSReferenceQoSFlow @ 0x1C0149494 (EQoSReferenceQoSFlow.c)
 */

__int64 __fastcall TcpBeginTcbSend(
        unsigned __int64 a1,
        __int128 *a2,
        unsigned int a3,
        char a4,
        __int16 *a5,
        _BYTE *a6,
        unsigned int a7,
        unsigned int a8,
        _BYTE *a9)
{
  __int128 *v9; // r14
  __int128 v10; // rdi
  __int64 v11; // r12
  __int64 v12; // rax
  char v13; // r10
  char v14; // r9
  char v15; // r8
  char v16; // cl
  char v17; // r10
  char v18; // r8
  char v19; // r9
  char v20; // cl
  char v21; // dl
  char v22; // cl
  char v23; // dl
  char v24; // cl
  unsigned int v25; // eax
  int v26; // r13d
  int v27; // r8d
  __int64 v28; // rax
  __int64 v29; // r9
  unsigned int v30; // eax
  int v31; // edx
  unsigned int v32; // ecx
  __int16 v33; // ax
  int v34; // edx
  int v35; // ecx
  int v36; // r8d
  unsigned int v37; // ecx
  unsigned int v38; // eax
  __int16 v39; // cx
  unsigned int v40; // r8d
  unsigned int *v41; // rdx
  __int64 v42; // rax
  unsigned int v43; // ecx
  __int64 v44; // rdx
  unsigned int *v45; // rdx
  int v46; // ecx
  int v47; // r8d
  int v48; // edx
  int v49; // r14d
  unsigned __int16 v50; // bx
  char v52; // al
  __int64 v53; // rcx
  int v54; // eax
  __int64 *v55; // rbx
  __int16 v56; // ax
  __int64 v57; // rbx
  int v58; // ecx
  int v59; // eax
  unsigned __int16 v60; // si
  KSPIN_LOCK *v61; // rcx
  bool v62; // zf
  char v63; // al
  int v64; // ecx
  __int64 v65; // rax
  char v66; // r15
  unsigned int v67; // r9d
  unsigned int v68; // r10d
  unsigned int v69; // r8d
  int v70; // ebx
  unsigned int v71; // eax
  int v72; // edx
  __int64 v73; // rcx
  __int64 v74; // r8
  __int64 v75; // rdx
  __int64 v76; // rdx
  int v77; // r9d
  int TimerTcb; // eax
  __int64 v79; // rax
  unsigned __int64 v80; // r15
  int v81; // r13d
  int v82; // eax
  int v83; // ecx
  __int16 v84; // si
  char *v85; // r14
  PKSPIN_LOCK v86; // rbx
  __int16 v87; // si
  PKSPIN_LOCK v88; // rbx
  __int16 v89; // ax
  unsigned __int16 v90; // dx
  __int64 v91; // rax
  __int64 v92; // r15
  __int64 v93; // rcx
  __int64 v94; // r14
  __int64 v95; // r13
  __int64 v96; // rbx
  __int64 v97; // rbx
  _QWORD *v98; // rcx
  unsigned int v99; // ebx
  __int64 v100; // rdx
  __int64 v101; // rax
  __int64 v102; // r8
  __int64 v103; // rdx
  __int16 *v104; // r15
  __int16 v105; // ax
  __int64 v106; // rax
  __int64 v107; // r15
  __int64 v108; // rcx
  __int64 v109; // r14
  __int64 NetBufferMdlAndData; // r12
  __int64 v111; // rbx
  __int64 v112; // rbx
  _QWORD *v113; // rcx
  __int64 v114; // rax
  __int64 v115; // r8
  __int64 v116; // rax
  int *v117; // r14
  __int64 v118; // rdx
  _QWORD *v119; // rbx
  _DEVICE_OBJECT *v120; // r10
  __int64 v121; // r9
  __int64 v122; // rax
  __int64 v123; // rcx
  __int64 *TcbSack; // rax
  int v125; // edx
  volatile signed __int32 *v127; // rbx
  __int128 v128; // xmm1
  int v129; // edx
  int v130; // r8d
  PDEVICE_OBJECT v131; // rcx
  __int64 v132; // rdx
  int v133; // ecx
  __int16 v134; // ax
  __int64 v135; // r8
  int v136; // r9d
  int v137; // eax
  __int64 v138; // rax
  unsigned __int64 v139; // r15
  int v140; // r13d
  int v141; // eax
  int v142; // ecx
  __int16 v143; // r14
  char *v144; // rbx
  PKSPIN_LOCK v145; // rsi
  __int16 v146; // r14
  PKSPIN_LOCK v147; // rsi
  __int64 v148; // r15
  int v149; // ecx
  unsigned __int64 v150; // rbx
  KSPIN_LOCK *v151; // rsi
  int v152; // ecx
  char v153; // r12
  unsigned int LockArray_high; // ecx
  unsigned __int64 v155; // rbx
  __int64 v156; // rbx
  char *v157; // r14
  unsigned __int64 v158; // rbx
  __int16 v159; // ax
  int v160; // eax
  PDEVICE_OBJECT v161; // rcx
  __int64 v162; // r9
  __int64 v163; // rdx
  __int64 v164; // r12
  __int16 v165; // ax
  unsigned __int16 v166; // cx
  __int64 *v167; // rsi
  __int64 v168; // rdx
  __int64 v169; // rax
  __int64 v170; // rcx
  __int128 *v171; // r14
  __int64 v172; // rdx
  int v173; // r8d
  __int16 v174; // cx
  int v175; // eax
  int v176; // ecx
  int v177; // r8d
  int v178; // eax
  __int64 v179; // rax
  __int64 v180; // rbx
  char *v181; // rsi
  LARGE_INTEGER v182; // rax
  LARGE_INTEGER v183; // r9
  __int64 v184; // r11
  LARGE_INTEGER v185; // rcx
  unsigned __int64 v186; // r8
  unsigned __int16 v187; // ax
  unsigned __int16 v188; // ax
  __int16 v189; // cx
  int v190; // ecx
  int v191; // ecx
  __int16 v192; // ax
  __int64 result; // rax
  int v194; // ecx
  __int64 v195; // [rsp+28h] [rbp-D8h]
  int v196; // [rsp+30h] [rbp-D0h]
  int v197; // [rsp+30h] [rbp-D0h]
  char v198; // [rsp+38h] [rbp-C8h]
  int v199; // [rsp+38h] [rbp-C8h]
  unsigned int v201; // [rsp+64h] [rbp-9Ch]
  char v202; // [rsp+68h] [rbp-98h] BYREF
  char v203[3]; // [rsp+69h] [rbp-97h] BYREF
  int v204; // [rsp+6Ch] [rbp-94h]
  __int64 v205; // [rsp+70h] [rbp-90h] BYREF
  __int64 v206; // [rsp+78h] [rbp-88h]
  unsigned int v207; // [rsp+80h] [rbp-80h]
  _QWORD *v208; // [rsp+88h] [rbp-78h]
  __int64 *v209; // [rsp+90h] [rbp-70h]
  unsigned int v210; // [rsp+98h] [rbp-68h] BYREF
  unsigned int v211; // [rsp+9Ch] [rbp-64h]
  unsigned int v212; // [rsp+A0h] [rbp-60h]
  unsigned int v213; // [rsp+A4h] [rbp-5Ch]
  unsigned int v214; // [rsp+A8h] [rbp-58h] BYREF
  __int128 *v215; // [rsp+B0h] [rbp-50h]
  __int64 v216; // [rsp+B8h] [rbp-48h]
  unsigned int v217; // [rsp+C0h] [rbp-40h] BYREF
  unsigned int v218; // [rsp+C4h] [rbp-3Ch]
  __int64 v219; // [rsp+C8h] [rbp-38h]
  __int64 v220; // [rsp+D0h] [rbp-30h] BYREF
  LARGE_INTEGER PerformanceFrequency; // [rsp+D8h] [rbp-28h] BYREF
  __int128 v222; // [rsp+E0h] [rbp-20h] BYREF
  __int128 v223; // [rsp+F0h] [rbp-10h]
  __int64 v224; // [rsp+100h] [rbp+0h]
  __int16 *v225; // [rsp+108h] [rbp+8h]
  _BYTE *v226; // [rsp+110h] [rbp+10h]
  struct _KLOCK_QUEUE_HANDLE v227; // [rsp+118h] [rbp+18h] BYREF
  struct _KLOCK_QUEUE_HANDLE v228; // [rsp+130h] [rbp+30h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+148h] [rbp+48h] BYREF
  _OWORD v230[2]; // [rsp+160h] [rbp+60h] BYREF
  __int64 v231; // [rsp+180h] [rbp+80h]
  __int128 v232; // [rsp+188h] [rbp+88h] BYREF
  __int128 v233; // [rsp+198h] [rbp+98h] BYREF
  __int128 v234; // [rsp+1A8h] [rbp+A8h] BYREF
  __int128 v235; // [rsp+1B8h] [rbp+B8h] BYREF
  _QWORD v236[2]; // [rsp+1C8h] [rbp+C8h] BYREF
  _QWORD v237[2]; // [rsp+1D8h] [rbp+D8h] BYREF
  _QWORD v238[2]; // [rsp+1E8h] [rbp+E8h] BYREF

  v9 = a2;
  v10 = a1;
  v207 = a7;
  v11 = a3;
  v201 = a3;
  v215 = a2;
  v225 = a5;
  v226 = a9;
  v208 = 0LL;
  v224 = 0LL;
  v222 = 0LL;
  v223 = 0LL;
  if ( !a2 )
  {
    v9 = &v222;
    LODWORD(v222) = *(_DWORD *)(a1 + 128);
    v12 = *(_QWORD *)(a1 + 360);
    v215 = &v222;
    *((_QWORD *)&v222 + 1) = v12;
    if ( v12 )
    {
      v223 = *(_OWORD *)(a1 + 368);
      LODWORD(v224) = *(_DWORD *)(a1 + 384);
    }
  }
  v13 = *(_BYTE *)(a1 + 681);
  if ( (a4 & 2) != 0 )
  {
    v14 = *(_BYTE *)(a1 + 681);
    v15 = 4 * ((*(_BYTE *)(a1 + 683) & 1) + 5);
    v16 = v15 + 4;
    if ( (v13 & 8) == 0 )
      v16 = v15;
    v17 = v13 & 1;
    v18 = v16;
    v19 = v14 & 4;
    v20 = v16 + 2;
    if ( v17 == (v19 != 0) )
      v20 = v18;
    v21 = v20;
    v22 = v20 + 2;
    if ( !v17 )
      v22 = v21;
    v23 = v22;
    v24 = v22 + 10;
    if ( !v19 )
      v24 = v23;
    if ( a9 )
      v24 += *a9 + 2;
    v25 = *(_DWORD *)(v10 + 424);
    LOBYTE(v26) = (v24 & 1) + v24 + (((v24 & 1) + v24) & 2);
    v204 = (unsigned __int8)v26;
  }
  else
  {
    v27 = *(_DWORD *)(a1 + 116);
    v26 = 32;
    if ( (v13 & 4) == 0 )
      v26 = 20;
    v204 = v26;
    if ( (v27 & 0x800) != 0 )
    {
      v28 = *(_QWORD *)(a1 + 544);
      if ( v28 )
        v29 = *(_QWORD *)(v28 + 24);
      else
        LODWORD(v29) = 0;
      v30 = *(_DWORD *)(a1 + 164);
      v31 = *(_DWORD *)(a1 + 648) - *(_DWORD *)(a1 + 464) - v29;
      v32 = *(_DWORD *)(a1 + 648) >> 1;
      if ( v32 >= v30 )
        v32 = v30;
      if ( v31 - *(_DWORD *)(v10 + 424) >= (int)v32 )
        *(_DWORD *)(v10 + 424) = v31;
      *(_DWORD *)(v10 + 116) = v27 & 0xFFFFF7FF;
    }
    v25 = *(_DWORD *)(v10 + 424) >> *(_BYTE *)(v10 + 689);
  }
  *a6 = v26;
  if ( v25 > 0xFFFF )
    v25 = 0xFFFF;
  v218 = v25;
  v33 = 2;
  if ( (_BYTE)v26 == 20 )
    v33 = 0;
  *a5 = v33;
  if ( (_DWORD)v11 )
  {
    if ( (*(_DWORD *)(v10 + 116) & 0x2000000) != 0 )
    {
      *(_DWORD *)(*(_QWORD *)(v10 + 800) + 44LL) += v11;
      if ( (*(_BYTE *)(v10 + 686) & 0x10) != 0 )
        *(_DWORD *)(*(_QWORD *)(v10 + 800) + 60LL) += v11;
    }
    *(_QWORD *)(v10 + 272) += v11;
    v34 = *(_DWORD *)v9;
    if ( *(_DWORD *)v9 - *(_DWORD *)(v10 + 132) < 0 )
    {
      v35 = *(_DWORD *)(v10 + 132);
      v36 = *(_DWORD *)v9;
      if ( (*(_BYTE *)(v10 + 681) & 4) == 0
        && dword_1C01FECA4 == 1
        && (!TcpipTraceFiltersExist || (*(_WORD *)(v10 + 690) & 0x200) != 0) )
      {
        v35 = *(_DWORD *)(v10 + 132);
        v232 = 0LL;
        v36 = v34;
        if ( (byte_1C0206D42 & 4) != 0 )
        {
          v232 = v10;
          McTemplateK0pqqqq_EtwWriteTransfer(
            (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
            (unsigned int)&TCP_SRTT_MEASUREMENT_CANCELLED,
            (unsigned int)&v232,
            v10,
            0,
            0,
            0,
            0);
          v35 = *(_DWORD *)(v10 + 132);
          v36 = *(_DWORD *)v9;
        }
      }
      v37 = v35 - v36;
      v38 = v11;
      if ( (unsigned int)v11 >= v37 )
        v38 = v37;
      *(_DWORD *)(v10 + 1000) += v38;
      v34 = *(_DWORD *)v9;
    }
    v39 = *(_WORD *)(v10 + 664);
    if ( v39 )
    {
      if ( (v39 & 8) != 0 )
      {
        v40 = v34 + v11 - *(_DWORD *)(v10 + 124);
        v41 = *(unsigned int **)(*(_QWORD *)(v10 + 784) + 24LL);
        if ( *v41 < v40 )
        {
          *v41 = v40;
          v39 = *(_WORD *)(v10 + 664);
        }
      }
      if ( (v39 & 0x20) != 0 )
      {
        v42 = *(_QWORD *)(v10 + 784);
        v43 = *(_DWORD *)(v10 + 424);
        v44 = *(_QWORD *)(v42 + 40);
        if ( *(_DWORD *)(v44 + 4) > v43 )
        {
          *(_DWORD *)(v44 + 4) = v43;
          v42 = *(_QWORD *)(v10 + 784);
          v43 = *(_DWORD *)(v10 + 424);
        }
        v45 = *(unsigned int **)(v42 + 40);
        if ( *v45 < v43 )
        {
          *v45 = v43;
          v42 = *(_QWORD *)(v10 + 784);
          v43 = *(_DWORD *)(v10 + 424);
        }
        *(_DWORD *)(*(_QWORD *)(v42 + 40) + 44LL) = v43;
      }
    }
  }
  DWORD2(v10) = *(_DWORD *)v9;
  v46 = *(_DWORD *)(v10 + 132);
  if ( *(_DWORD *)v9 - v46 < 0 )
  {
    v47 = *(_DWORD *)(v10 + 108);
    v48 = v46 - DWORD2(v10);
    if ( (unsigned int)v11 + (v47 < 4) < v46 - DWORD2(v10) )
      v48 = v11 + (v47 < 4);
    if ( v48 )
    {
      v49 = DWORD2(v10) + v48;
      if ( *(_WORD *)(v10 + 844) )
      {
        v50 = *(_WORD *)(v10 + 816);
        do
        {
          if ( v50 )
            --v50;
          else
            v50 = 15;
          if ( v46 - DWORD2(v10) > 0 && v49 - *(_DWORD *)(v10 + 8LL * v50 + 848) > 0 )
            RtlSetBit((PRTL_BITMAP)(v10 + 824), v50);
          v46 = *(_DWORD *)(v10 + 8LL * v50 + 848);
        }
        while ( v50 != *(_WORD *)(v10 + 818) );
        LOBYTE(v26) = v204;
      }
      v9 = v215;
    }
  }
  if ( (byte_1C0206D42 & 8) != 0
    && dword_1C01FECA4 == 1
    && (!TcpipTraceFiltersExist || (*(_WORD *)(v10 + 690) & 0x200) != 0) )
  {
    v236[0] = v10;
    v236[1] = 0LL;
    v52 = TcpComputeRtoTcb(v10);
    McTemplateK0pqqqqqqqq_EtwWriteTransfer(
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
      *(_DWORD *)(v10 + 600) >> 3,
      (unsigned int)v236,
      v10,
      *(_DWORD *)(v10 + 192),
      *(_DWORD *)(v10 + 148),
      v11,
      *(_DWORD *)v9,
      *(_DWORD *)(v10 + 600) >> 3,
      *(_DWORD *)(v10 + 604) >> 2,
      v52,
      *(_DWORD *)(v10 + 424));
  }
  v53 = *(_QWORD *)(v10 + 16);
  v54 = *(_DWORD *)(v10 + 692);
  v206 = v207;
  v205 = 0LL;
  v219 = *(_QWORD *)(v53 + 128) + 192LL * v207;
  v55 = &v205;
  v209 = &v205;
  if ( (v54 & 2) != 0 )
    goto LABEL_100;
  v56 = *(_WORD *)(v53 + 24);
  v57 = *(_QWORD *)(v10 + 760);
  if ( v56 == 2 )
  {
    v58 = 0;
  }
  else
  {
    if ( v56 != 23 )
      goto LABEL_206;
    v58 = 41;
  }
  if ( !v57 )
    goto LABEL_206;
  if ( *(_DWORD *)(v57 + 24) != 6 )
    goto LABEL_206;
  v59 = *(_DWORD *)(v57 + 32);
  if ( (v59 & 0x10) != 0 )
    goto LABEL_206;
  v60 = 2;
  if ( v58 )
    v60 = 23;
  if ( (v59 & 0x1000) == 0 )
  {
    v61 = *(KSPIN_LOCK **)(v10 + 760);
    memset(&LockHandle, 0, sizeof(LockHandle));
    KeAcquireInStackQueuedSpinLock(v61, &LockHandle);
    while ( *(_DWORD *)(v57 + 8) )
      ;
    _m_prefetchw((const void *)(v57 + 32));
    if ( (_InterlockedOr((volatile signed __int32 *)(v57 + 32), 0x1000u) & 0x1000) == 0 )
      WfpAleInitializeEpochContext(v60, 6, 0, 0, 0, 0LL, v57 + 328);
    KeReleaseInStackQueuedSpinLock(&LockHandle);
  }
  if ( (*(_DWORD *)(v57 + 168) & 0x800) != 0 )
  {
    v62 = (*(_BYTE *)(v57 + 412) & 8) == 0;
    v55 = &v205;
    if ( v62 )
      goto LABEL_208;
    goto LABEL_100;
  }
  if ( !gIPSecNumIPsecLsoOffloadIf )
  {
LABEL_206:
    v55 = &v205;
    goto LABEL_208;
  }
  v63 = *(_BYTE *)(v57 + 412);
  v55 = &v205;
  if ( (v63 & 6) != 6 )
    goto LABEL_208;
LABEL_100:
  v64 = *(_DWORD *)(v10 + 692);
  if ( (v64 & 4) != 0
    || *(_DWORD *)(v10 + 164) + 1 > (unsigned int)v11
    || v9 != &v222
    || (v65 = *(_QWORD *)(v10 + 800)) != 0 && *(_QWORD *)(v65 + 24) )
  {
LABEL_208:
    v66 = a4;
  }
  else
  {
    v66 = a4;
    if ( (a4 & 0xFE) == 0x10
      && (*(_DWORD *)(v10 + 116) & 0x1000) == 0
      && *(_QWORD *)(v10 + 776)
      && !*(_BYTE *)(*(_QWORD *)(v10 + 16) + 158LL)
      && *(int *)(v10 + 108) >= 4 )
    {
      v203[0] = 0;
      *(_DWORD *)(v10 + 692) = v64 | 2;
      v217 = 0;
      v214 = 0;
      v202 = 0;
      v210 = 0;
      if ( (int)OlmQuerySegmentationOffloadSupport(
                  v10,
                  (unsigned int)&v210,
                  (unsigned int)&v217,
                  (unsigned int)&v214,
                  (__int64)&v202,
                  (__int64)v203) < 0 )
      {
        *(_DWORD *)(v10 + 692) &= ~2u;
        goto LABEL_209;
      }
      if ( v210 <= 1 )
      {
        if ( (*(_BYTE *)(v10 + 681) & 4) != 0 && !v202 || (*(_DWORD *)(v10 + 692) & 0x40000) != 0 && !v203[0] )
        {
          *(_DWORD *)(v10 + 692) &= ~2u;
          goto LABEL_209;
        }
        if ( *(_WORD *)(v10 + 696) > 0x80u )
        {
          *(_DWORD *)(v10 + 692) &= ~2u;
          goto LABEL_209;
        }
      }
      v67 = v214;
      v68 = *(_DWORD *)(v10 + 336) + *(_DWORD *)(v10 + 124) - *(_DWORD *)(v10 + 128);
      v213 = v68;
      LODWORD(v216) = *(_DWORD *)(v10 + 164) * (v214 - 1) + 1;
      if ( (unsigned int)v11 >= (unsigned int)v216 )
      {
        v211 = (unsigned int)v208;
        while ( 1 )
        {
          v69 = *(_DWORD *)(v10 + 164);
          if ( (unsigned int)v11 > v217 )
            break;
          v71 = ((unsigned int)v11 + v69 - 1) / v69;
          v212 = v71;
          if ( (unsigned int)v11 >= v68 || (*(_DWORD *)(v10 + 116) & 0x80000) != 0 )
            goto LABEL_126;
          v72 = v11 - v69 * v71;
          v73 = v72 + v69;
          if ( v72 >= 0 )
            v73 = (unsigned int)v72;
          if ( !(_DWORD)v73 )
            goto LABEL_126;
          v74 = *(unsigned int *)(v10 + 152);
          v75 = (unsigned int)(*(int *)(v10 + 152) >> 31);
          if ( (int)v73 >= *(_DWORD *)(v10 + 152) / 2 )
            goto LABEL_126;
          v212 = v71 - 1;
          if ( v71 - 1 < v67 )
          {
            v55 = v209;
            goto LABEL_208;
          }
          LODWORD(v11) = v11 - v73;
          v201 = v11;
          if ( *(int *)(v10 + 108) < 4 )
            goto LABEL_126;
          *(_DWORD *)(v10 + 692) |= 0x80u;
          if ( dword_1C01FECA4 == 1 )
          {
            if ( !TcpipTraceFiltersExist || (v73 = 512LL, (*(_WORD *)(v10 + 690) & 0x200) != 0) )
            {
              v233 = 0LL;
              if ( (byte_1C0206D42 & 0x20) != 0 )
              {
                v76 = *(_QWORD *)(v10 + 16);
                v198 = *(_DWORD *)(v10 + 192);
                v196 = *(_DWORD *)(v10 + 336);
                v233 = (unsigned __int64)v10;
                McTemplateK0pqpqqp_EtwWriteTransfer(
                  (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                  (unsigned int)&TCP_SWS_AVOIDANCE_BEGIN,
                  (unsigned int)&v233,
                  v10,
                  *(_DWORD *)(v76 + 176),
                  v11,
                  v196,
                  v198,
                  v74);
              }
            }
          }
          v77 = *(_DWORD *)(v10 + 1056);
          if ( v77
            && (TimerTcb = TcpQueryTimerTcb(v10, 129, a8),
                v73 = *(_QWORD *)(v10 + 16),
                TimerTcb <= *(_DWORD *)(v73 + 176)) )
          {
            DWORD2(v10) = a8;
          }
          else
          {
            v79 = *(_QWORD *)(v10 + 16);
            v80 = *(_QWORD *)(v10 + 56);
            memset(&v227, 0, sizeof(v227));
            v81 = *(_DWORD *)(v79 + 176);
            if ( (*(_DWORD *)(v10 + 116) & 8) == 0 )
            {
              MicrosoftTelemetryAssertTriggeredNoArgsKM(v73, v75, v74);
              v77 = *(_DWORD *)(v10 + 1056);
            }
            v82 = a8 + v81;
            if ( a8 + v81 == v77 )
              goto LABEL_160;
            if ( !v82 )
              v82 = 1;
            *(_DWORD *)(v10 + 1056) = v82;
            v83 = *(_DWORD *)(v10 + 1048);
            if ( v83 && v82 - v83 >= 0 )
            {
LABEL_160:
              DWORD2(v10) = a8;
            }
            else
            {
              v84 = PartitionCount;
              v85 = (char *)PartitionTable + 192 * (v80 % (unsigned __int16)PartitionCount);
              v86 = *(PKSPIN_LOCK *)v85;
              KeAcquireInStackQueuedSpinLockAtDpcLevel(*(PKSPIN_LOCK *)v85, &v227);
              while ( *((_DWORD *)v86 + 2) )
                ;
              if ( v84 != PartitionCount )
              {
                do
                {
                  KeReleaseInStackQueuedSpinLockFromDpcLevel(&v227);
                  v87 = PartitionCount;
                  v85 = (char *)PartitionTable + 192 * (v80 % (unsigned __int16)PartitionCount);
                  v88 = *(PKSPIN_LOCK *)v85;
                  KeAcquireInStackQueuedSpinLockAtDpcLevel(*(PKSPIN_LOCK *)v85, &v227);
                  while ( *((_DWORD *)v88 + 2) )
                    ;
                }
                while ( v87 != PartitionCount );
              }
              DWORD2(v10) = a8;
              if ( (unsigned __int8)RtlIsTimerWheelSuspended(*((_QWORD *)v85 + 8)) )
                RtlResumeTimerWheel(*((_QWORD *)v85 + 8), a8);
              if ( (unsigned __int8)RtlIndicateTimerWheelEntryTimerStart(*((_QWORD *)v85 + 8), v10 + 1032) )
                TcpPartitionUpdateNextExpirationTick(v85, *(unsigned int *)(v10 + 1048));
              KeReleaseInStackQueuedSpinLockFromDpcLevel(&v227);
              v9 = v215;
            }
            if ( byte_1C0206D41 < 0 )
            {
              v89 = *((_WORD *)TimerTable + 204 * v206 + 16);
              v90 = v89 - 1;
              if ( !v89 )
                v90 = 2;
              if ( dword_1C01FECA4 == 1 && (!TcpipTraceFiltersExist || (*(_WORD *)(v10 + 690) & 0x200) != 0) )
              {
                v237[1] = 0LL;
                v237[0] = v10;
                McTemplateK0pqqqxxii_EtwWriteTransfer(
                  (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                  51 * v206 + v90,
                  (unsigned int)v237,
                  v10,
                  7,
                  v81,
                  v207,
                  *((_QWORD *)TimerTable + 51 * v206 + 3),
                  *((_QWORD *)TimerTable + 51 * v206 + 2),
                  *((_QWORD *)TimerTable + 51 * v206 + v90 + 5),
                  *((_QWORD *)TimerTable + 51 * v206 + v90 + 8));
              }
            }
            LOBYTE(v26) = v204;
          }
LABEL_170:
          v91 = NetioAllocateAndReferenceNetBufferListNetBufferMdlAndData(
                  TcpSendNetBufferListPool,
                  260LL,
                  (unsigned __int8)v26,
                  24LL,
                  TcpTcbSendDatagramsComplete,
                  0LL);
          v55 = v209;
          *v209 = v91;
          if ( !v91 )
          {
            LODWORD(v11) = v201;
            v66 = a4;
            goto LABEL_210;
          }
          v92 = *(_QWORD *)(v91 + 16) + *(unsigned __int16 *)(*(_QWORD *)(v91 + 16) + 10LL);
          *(_QWORD *)(v92 + 16) = v10;
          v93 = *((_QWORD *)v9 + 1);
          *(_QWORD *)(v92 + 24) = v93;
          *(_DWORD *)(v92 + 32) = 1;
          *(_DWORD *)(v93 + 92) = *(_DWORD *)v9;
          _InterlockedIncrement((volatile signed __int32 *)(*((_QWORD *)v9 + 1) + 60LL));
          v94 = *v55;
          v95 = *(_QWORD *)(*v55 + 8);
          *(_QWORD *)(*v55 + 208) = *(unsigned int *)(v10 + 56);
          v96 = *(_QWORD *)(v10 + 760);
          *((_QWORD *)&v10 + 1) = 0LL;
          if ( v96 )
          {
            v97 = v96 + 640;
            if ( *(_QWORD *)(v97 + 24) )
            {
              RtlAcquireReadLockAtDpcLevel((PKSPIN_LOCK)v97);
              v98 = *(_QWORD **)(v97 + 24);
              if ( v98 && (*(_DWORD *)(v97 + 16) & 0x20) == 0 )
              {
                if ( v98[1] )
                  v98 += 2;
                *((_QWORD *)&v10 + 1) = *v98;
                if ( (int)EQoSReferenceQoSFlow(*v98) < 0 )
                  *((_QWORD *)&v10 + 1) = 0LL;
              }
              _InterlockedDecrement((volatile signed __int32 *)(v97 + 8));
            }
          }
          *(_QWORD *)(v94 + 168) = *((_QWORD *)&v10 + 1);
          if ( *(_QWORD *)(v10 + 992) && (unsigned __int8)NetioNrtIsPktTaggingEnabled() )
            *(_QWORD *)(v94 + 280) = *(_QWORD *)(*(_QWORD *)(v10 + 992) + 88LL);
          if ( (*(_DWORD *)(v10 + 692) & 2) != 0 )
          {
            v99 = *(_DWORD *)(v10 + 164) & 0xFFFFF | v211 & 0xBFF00000 | ((v210 & 1) << 30);
            v211 = v99;
            LODWORD(v208) = v99;
            if ( v210 <= 1 )
            {
              v211 = v99 & 0xC00FFFFF;
              LODWORD(v208) = v99 & 0xC00FFFFF;
            }
            v55 = v209;
            *(_QWORD *)(*v209 + 160) = v208;
          }
          else
          {
            v55 = v209;
          }
          v9 = v215;
          *((_QWORD *)&v10 + 1) = 0LL;
          if ( (int)TcpSegmentTcbSend(
                      v10,
                      (int)v92 + 16,
                      (_DWORD)v215,
                      v95,
                      v11,
                      v218,
                      *(_WORD *)(v10 + 170),
                      v204,
                      a4,
                      a8,
                      0LL) < 0 )
          {
            LOBYTE(v100) = 1;
            *(_QWORD *)(*v55 + 112) = 305419896LL;
            NetioDereferenceNetBufferList(*v55, v100);
            LODWORD(v11) = v201;
            LOBYTE(v26) = v204;
            *v55 = 0LL;
            goto LABEL_208;
          }
          if ( Microsoft_Windows_Networking_CorrelationEnabled )
          {
            v101 = TcpFindAndTransferActivityIDForSend(v92 + 16);
            if ( v101 )
            {
              v102 = 19LL;
              v103 = v101;
            }
            else
            {
              v102 = 20LL;
              v103 = v10;
            }
            TcpipTransferActivityIDToNBL(*v55, v103, v102);
          }
          v68 = v213 - v11;
          v104 = v225;
          v201 -= v11;
          v213 -= v11;
          *(_QWORD *)(v219 + 32) += v212;
          v55 = (__int64 *)*v55;
          *v104 |= 1u;
          v105 = *(_WORD *)(v10 + 664);
          v209 = v55;
          if ( v105 && (v105 & 1) != 0 )
            ++*(_QWORD *)(**(_QWORD **)(v10 + 784) + 16LL);
          if ( dword_1C01FECA4 == 1 && (!TcpipTraceFiltersExist || (*(_WORD *)(v10 + 690) & 0x200) != 0) )
          {
            v234 = 0LL;
            if ( (byte_1C0206D42 & 4) != 0 )
            {
              LODWORD(v195) = v68;
              v234 = v10;
              McTemplateK0pqq_EtwWriteTransfer(
                (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                (unsigned int)&TCP_LSO,
                (unsigned int)&v234,
                v10,
                v11,
                v195);
              v68 = v213;
            }
          }
          LODWORD(v11) = v201;
          LOBYTE(v26) = v204;
          if ( v201 < (unsigned int)v216 )
            goto LABEL_208;
          v67 = v214;
        }
        v70 = v217 / v69;
        if ( v217 / v69 > 0x4000 )
          v70 = 0x4000;
        v212 = v70;
        LODWORD(v11) = v69 * v70;
LABEL_126:
        DWORD2(v10) = a8;
        goto LABEL_170;
      }
    }
  }
LABEL_209:
  DWORD2(v10) = a8;
LABEL_210:
  if ( !(_DWORD)v11 && v205
    || (v106 = NetioAllocateAndReferenceNetBufferListNetBufferMdlAndData(
                 TcpSendNetBufferListPool,
                 260LL,
                 (unsigned __int8)v26,
                 24LL,
                 TcpTcbSendDatagramsComplete,
                 0LL),
        (*v55 = v106) == 0) )
  {
    v164 = v206;
    goto LABEL_362;
  }
  v107 = *(unsigned __int16 *)(*(_QWORD *)(v106 + 16) + 10LL) + *(_QWORD *)(v106 + 16) + 16LL;
  v216 = v107;
  *(_QWORD *)v107 = v10;
  if ( (_DWORD)v11 )
  {
    _InterlockedIncrement((volatile signed __int32 *)(*((_QWORD *)v9 + 1) + 60LL));
    v108 = *((_QWORD *)v9 + 1);
    *(_QWORD *)(v107 + 8) = v108;
    *(_DWORD *)(v107 + 16) = 1;
    *(_DWORD *)(v108 + 92) = *(_DWORD *)v9;
  }
  else
  {
    *(_QWORD *)(v107 + 8) = 0LL;
    *(_DWORD *)(v107 + 16) = 0;
  }
  v109 = *v55;
  *((_QWORD *)&v10 + 1) = 0LL;
  NetBufferMdlAndData = *(_QWORD *)(*v55 + 8);
  *(_QWORD *)(*v55 + 208) = *(unsigned int *)(v10 + 56);
  v111 = *(_QWORD *)(v10 + 760);
  if ( v111 )
  {
    v112 = v111 + 640;
    if ( *(_QWORD *)(v112 + 24) )
    {
      RtlAcquireReadLockAtDpcLevel((PKSPIN_LOCK)v112);
      v113 = *(_QWORD **)(v112 + 24);
      if ( v113 )
      {
        if ( (*(_DWORD *)(v112 + 16) & 0x20) == 0 )
        {
          if ( v113[1] )
            v113 += 2;
          *((_QWORD *)&v10 + 1) = *v113;
          if ( (int)EQoSReferenceQoSFlow(*v113) < 0 )
            *((_QWORD *)&v10 + 1) = 0LL;
        }
        _InterlockedDecrement((volatile signed __int32 *)(v112 + 8));
      }
      else
      {
        _InterlockedDecrement((volatile signed __int32 *)(v112 + 8));
        *((_QWORD *)&v10 + 1) = 0LL;
      }
    }
  }
  *(_QWORD *)(v109 + 168) = *((_QWORD *)&v10 + 1);
  if ( *(_QWORD *)(v10 + 992) && (unsigned __int8)NetioNrtIsPktTaggingEnabled() )
    *(_QWORD *)(v109 + 280) = *(_QWORD *)(*(_QWORD *)(v10 + 992) + 88LL);
  v114 = *(_QWORD *)(v10 + 800);
  v115 = 0LL;
  if ( v114 )
    v116 = *(_QWORD *)(v114 + 24);
  else
    v116 = 0LL;
  v117 = (int *)v215;
  v118 = v201;
  v220 = v116;
  v119 = (_QWORD *)(*v209 + 8);
  v208 = v119;
  while ( 1 )
  {
    v120 = (_DEVICE_OBJECT *)&WPP_GLOBAL_Control;
    v121 = 1024LL;
    if ( (_DWORD)v118 )
      break;
    DWORD2(v10) = 0;
LABEL_243:
    if ( v220 && v117 == (int *)&v222 && DWORD2(v10) && (*(_DWORD *)(v10 + 116) & 0x80000) == 0 )
    {
      TcbSack = TcpLocateTcbSack(v10, *v117, (char *)&v220);
      if ( TcbSack )
      {
        v125 = *v117;
        if ( *v117 - *((_DWORD *)TcbSack + 2) >= 0 && DWORD2(v10) + v125 - *((_DWORD *)TcbSack + 3) <= 0 )
        {
          v127 = (volatile signed __int32 *)*((_QWORD *)v117 + 1);
          v128 = *((_OWORD *)v117 + 1);
          v230[0] = *(_OWORD *)v117;
          v231 = *((_QWORD *)v117 + 4);
          v230[1] = v128;
          *v117 = v125 + DWORD2(v10);
          TcpLocateTcbSend(v10, v230, v117);
          v118 = v201 - DWORD2(v10);
          v201 -= DWORD2(v10);
          while ( v127 != *((volatile signed __int32 **)v117 + 1) )
          {
            v127 = *(volatile signed __int32 **)v127;
            if ( v127 )
            {
              _InterlockedIncrement(v127 + 15);
              ++*(_DWORD *)(v107 + 16);
            }
          }
          v119 = v208;
          goto LABEL_287;
        }
      }
      v121 = 1024LL;
    }
    if ( *v117 - *(_DWORD *)(v10 + 132) < 0 )
    {
      ++*(_DWORD *)(v219 + 40);
      if ( (*(_DWORD *)(v10 + 692) & 0x80000) != 0 )
        goto LABEL_281;
      v129 = *(_DWORD *)(v10 + 116);
      if ( (v129 & 0x20000000) == 0 )
        goto LABEL_281;
      v130 = *(_DWORD *)(v10 + 176);
      if ( v130 - *v117 < 0 || *(_DWORD *)(v10 + 176) - *v117 - DWORD2(v10) > 0 )
        goto LABEL_281;
      if ( (DWORD2(v10) >= *(_DWORD *)(v10 + 164) || (*(_WORD *)(v10 + 120) & 0x400) != 0)
        && (*(_WORD *)(v10 + 120) & 0x400) == 0 )
      {
        goto LABEL_281;
      }
      *(_DWORD *)(v10 + 116) = v129 & 0xDFFFFFFF;
      v131 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == v120
        || *((_BYTE *)WPP_GLOBAL_Control + 41) < 4u
        || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) == 0 )
      {
        goto LABEL_281;
      }
      v132 = 15LL;
      goto LABEL_280;
    }
    ++*(_QWORD *)(v219 + 32);
    if ( *(_BYTE *)(*(_QWORD *)(v10 + 16) + 159LL) == 1
      && (*(_WORD *)(v10 + 120) & 0x400) == 0
      && DWORD2(v10) == *(_DWORD *)(v10 + 164) )
    {
      v133 = *(_DWORD *)(v10 + 116);
      if ( (v133 & 0x20000000) == 0 && (*(_DWORD *)(v10 + 692) & 0x80040) == 0 )
      {
        v130 = *v117;
        *(_DWORD *)(v10 + 116) = v133 | 0x20000000;
        *(_DWORD *)(v10 + 176) = v130;
        v131 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != v120
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
        {
          v132 = 16LL;
LABEL_280:
          WPP_SF_qd(*((_QWORD *)v131 + 3), v132, &WPP_48e871ec709633577f1a87fdb900c011_Traceguids, v10, v130);
        }
      }
    }
LABEL_281:
    if ( v119 != (_QWORD *)(*v209 + 8) )
    {
      LOBYTE(v121) = 1;
      NetBufferMdlAndData = NetioAllocateNetBufferMdlAndData(TcpSendNetBufferPool, 260LL, (unsigned __int8)v26, v121);
      if ( !NetBufferMdlAndData )
        goto LABEL_351;
    }
    if ( (int)TcpSegmentTcbSend(
                v10,
                v107,
                (_DWORD)v117,
                NetBufferMdlAndData,
                DWORD2(v10),
                v218,
                0,
                v204,
                a4,
                a8,
                (__int64)v226) < 0 )
      goto LABEL_351;
    *v119 = NetBufferMdlAndData;
    v118 = v201 - DWORD2(v10);
    v134 = *(_WORD *)(v10 + 664);
    v119 = (_QWORD *)NetBufferMdlAndData;
    v201 -= DWORD2(v10);
    v208 = (_QWORD *)NetBufferMdlAndData;
    if ( v134 && (v134 & 1) != 0 )
      ++*(_QWORD *)(**(_QWORD **)(v10 + 784) + 16LL);
LABEL_287:
    if ( !(_DWORD)v118 )
      goto LABEL_351;
    v115 = 0LL;
  }
  DWORD2(v10) = *(_DWORD *)(v10 + 164);
  if ( (unsigned int)v118 >= DWORD2(v10) )
    goto LABEL_243;
  if ( (*(_DWORD *)(v10 + 116) & 0x80000) != 0 )
    goto LABEL_242;
  LODWORD(v122) = 0;
  if ( *((_QWORD *)v117 + 1) )
    v122 = *((_QWORD *)v117 + 2);
  if ( (unsigned int)v118 >= (unsigned int)v122
    || (v123 = *(unsigned int *)(v10 + 152), (unsigned int)v118 >= *(_DWORD *)(v10 + 152) >> 1)
    || v117 != (int *)&v222 )
  {
LABEL_242:
    DWORD2(v10) = v118;
    goto LABEL_243;
  }
  if ( *(int *)(v10 + 108) < 4 )
    goto LABEL_351;
  *(_DWORD *)(v10 + 692) |= 0x80u;
  if ( dword_1C01FECA4 == 1 && (!TcpipTraceFiltersExist || (*(_WORD *)(v10 + 690) & 0x200) != 0) )
  {
    v235 = 0LL;
    if ( (byte_1C0206D42 & 0x20) != 0 )
    {
      v135 = *(_QWORD *)(v10 + 16);
      v199 = *(_DWORD *)(v10 + 192);
      v197 = *(_DWORD *)(v10 + 336);
      v235 = (unsigned __int64)v10;
      McTemplateK0pqpqqp_EtwWriteTransfer(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&TCP_SWS_AVOIDANCE_BEGIN,
        (unsigned int)&v235,
        v10,
        *(_DWORD *)(v135 + 176),
        v118,
        v197,
        v199,
        v123);
    }
  }
  v136 = *(_DWORD *)(v10 + 1056);
  if ( v136 )
  {
    v137 = TcpQueryTimerTcb(v10, 129, a8);
    v123 = *(_QWORD *)(v10 + 16);
    if ( v137 <= *(_DWORD *)(v123 + 176) )
    {
LABEL_351:
      v164 = v206;
      goto LABEL_352;
    }
  }
  v138 = *(_QWORD *)(v10 + 16);
  v139 = *(_QWORD *)(v10 + 56);
  memset(&v228, 0, sizeof(v228));
  v140 = *(_DWORD *)(v138 + 176);
  if ( (*(_DWORD *)(v10 + 116) & 8) == 0 )
  {
    MicrosoftTelemetryAssertTriggeredNoArgsKM(v123, v118, v115);
    v136 = *(_DWORD *)(v10 + 1056);
  }
  v141 = a8 + v140;
  if ( a8 + v140 != v136 )
  {
    if ( !v141 )
      v141 = 1;
    *(_DWORD *)(v10 + 1056) = v141;
    v142 = *(_DWORD *)(v10 + 1048);
    if ( !v142 || v141 - v142 < 0 )
    {
      v143 = PartitionCount;
      v144 = (char *)PartitionTable + 192 * (v139 % (unsigned __int16)PartitionCount);
      v145 = *(PKSPIN_LOCK *)v144;
      KeAcquireInStackQueuedSpinLockAtDpcLevel(*(PKSPIN_LOCK *)v144, &v228);
      while ( *((_DWORD *)v145 + 2) )
        ;
      if ( v143 != PartitionCount )
      {
        do
        {
          KeReleaseInStackQueuedSpinLockFromDpcLevel(&v228);
          v146 = PartitionCount;
          v144 = (char *)PartitionTable + 192 * (v139 % (unsigned __int16)PartitionCount);
          v147 = *(PKSPIN_LOCK *)v144;
          KeAcquireInStackQueuedSpinLockAtDpcLevel(*(PKSPIN_LOCK *)v144, &v228);
          while ( *((_DWORD *)v147 + 2) )
            ;
        }
        while ( v146 != PartitionCount );
      }
      if ( (unsigned __int8)RtlIsTimerWheelSuspended(*((_QWORD *)v144 + 8)) )
        RtlResumeTimerWheel(*((_QWORD *)v144 + 8), a8);
      if ( (unsigned __int8)RtlIndicateTimerWheelEntryTimerStart(*((_QWORD *)v144 + 8), v10 + 1032) )
      {
        v148 = *(int *)(v10 + 1048);
        v149 = *((_DWORD *)v144 + 40);
        if ( (_DWORD)v148 )
        {
          if ( !v149 || (int)v148 - v149 < 0 )
          {
            *((_DWORD *)v144 + 40) = v148;
            v150 = (__int64)((unsigned __int128)((v144 - (_BYTE *)PartitionTable) * (__int128)0x2AAAAAAAAAAAAAABLL) >> 64) >> 5;
            v151 = (KSPIN_LOCK *)((char *)TimerTable
                                + 408 * (((v150 >> 63) + (unsigned int)v150) % KeQueryActiveProcessorCountEx(0xFFFFu)));
            KeAcquireSpinLockAtDpcLevel(v151);
            if ( (v151[1] & 8) == 0 )
              goto LABEL_341;
            v152 = *((_DWORD *)v151 + 86);
            v153 = 0;
            if ( !v152 || (int)v148 - v152 < 0 )
            {
              *((_DWORD *)v151 + 86) = v148;
              v153 = 1;
            }
            LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
            if ( (TcpStartedModules & 0x100) != 0 )
            {
              v156 = MEMORY[0xFFFFF78000000008];
              v157 = (char *)TimerTable + 408 * LockArray_high;
              if ( MEMORY[0xFFFFF78000000008] != *((_QWORD *)v157 + 3) )
              {
                *((_QWORD *)v157 + 2) = TcpConvertPerformanceCounterToMicroseconds(
                                          (__int64)TimerTable + 408 * LockArray_high,
                                          MEMORY[0xFFFFF78000000008]);
                *((_QWORD *)v157 + 3) = v156;
              }
              v155 = *((_QWORD *)v157 + 2);
            }
            else
            {
              v155 = TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008]);
            }
            v158 = v155 / 0x3E8;
            if ( v153 )
            {
LABEL_328:
              v159 = *((_WORD *)v151 + 4);
              if ( (v159 & 2) != 0 )
                goto LABEL_341;
              if ( (v159 & 4) != 0 )
              {
                v161 = WPP_GLOBAL_Control;
                if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                  || *((_BYTE *)WPP_GLOBAL_Control + 41) < 6u
                  || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) == 0 )
                {
                  goto LABEL_341;
                }
                v162 = (char *)v151
                     - (_BYTE *)TimerTable
                     + ((unsigned __int128)(((char *)v151 - (_BYTE *)TimerTable)
                                          * (__int128)(__int64)0xA0A0A0A0A0A0A0A1uLL) >> 64);
                v163 = 11LL;
              }
              else
              {
                *((_WORD *)v151 + 4) = v159 | 4;
                v160 = v158 + 10;
                if ( (_DWORD)v158 == -10 )
                  v160 = 1;
                *((_DWORD *)v151 + 86) = v160;
                TcpTimerReschedule(v151, (unsigned int)v158);
                v161 = WPP_GLOBAL_Control;
                if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                  || *((_BYTE *)WPP_GLOBAL_Control + 41) < 6u
                  || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) == 0 )
                {
                  goto LABEL_341;
                }
                v162 = (char *)v151
                     - (_BYTE *)TimerTable
                     + ((unsigned __int128)(((char *)v151 - (_BYTE *)TimerTable)
                                          * (__int128)(__int64)0xA0A0A0A0A0A0A0A1uLL) >> 64);
                v163 = 10LL;
              }
              WPP_SF_Dd(
                *((_QWORD *)v161 + 3),
                v163,
                &WPP_f2118e79fbe93dbfea7cec28d7e5edf7_Traceguids,
                ((unsigned __int64)v162 >> 63) + (v162 >> 8),
                v158);
              goto LABEL_341;
            }
            if ( 10000 * (v148 - (unsigned int)v158) < (__int64)(v151[19] - v151[20] - KeQueryUnbiasedInterruptTime()) )
            {
              ++*((_DWORD *)v151 + 42);
              goto LABEL_328;
            }
LABEL_341:
            KeReleaseSpinLockFromDpcLevel(v151);
          }
        }
      }
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v228);
      v119 = v208;
    }
  }
  v164 = v206;
  if ( byte_1C0206D41 >= 0 )
    goto LABEL_350;
  v165 = *((_WORD *)TimerTable + 204 * v206 + 16);
  v166 = v165 - 1;
  if ( !v165 )
    v166 = 2;
  if ( dword_1C01FECA4 == 1 && (!TcpipTraceFiltersExist || (LODWORD(v118) = 512, (*(_WORD *)(v10 + 690) & 0x200) != 0)) )
  {
    v238[1] = 0LL;
    v238[0] = v10;
    McTemplateK0pqqqxxii_EtwWriteTransfer(
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
      v118,
      (unsigned int)v238,
      v10,
      7,
      v140,
      v207,
      *((_QWORD *)TimerTable + 51 * v206 + 3),
      *((_QWORD *)TimerTable + 51 * v206 + 2),
      *((_QWORD *)TimerTable + 51 * v206 + v166 + 5),
      *((_QWORD *)TimerTable + 51 * v206 + v166 + 8));
    v107 = v216;
  }
  else
  {
LABEL_350:
    v107 = v216;
  }
LABEL_352:
  v167 = v209;
  v168 = *v209;
  if ( *v209 && (_QWORD *)(v168 + 8) == v119 )
  {
    *(_QWORD *)(v168 + 112) = 305419896LL;
    LOBYTE(v168) = 1;
    NetioDereferenceNetBufferList(*v167, v168);
    *v167 = 0LL;
  }
  if ( Microsoft_Windows_Networking_CorrelationEnabled && *v167 )
  {
    v169 = TcpFindAndTransferActivityIDForSend(v107);
    v170 = *v167;
    if ( v169 )
    {
      TcpipTransferActivityIDToNBL(v170, v169, 21LL);
      goto LABEL_359;
    }
    TcpipTransferActivityIDToNBL(v170, v10, 22LL);
    DWORD2(v10) = a8;
    v66 = a4;
  }
  else
  {
LABEL_359:
    DWORD2(v10) = a8;
    v66 = a4;
  }
LABEL_362:
  v171 = v215;
  v172 = *(unsigned int *)(v10 + 132);
  v173 = *(_DWORD *)v215;
  if ( *(_DWORD *)v215 - (int)v172 > 0 )
  {
    if ( (*(_BYTE *)(v10 + 681) & 4) == 0 )
    {
      v174 = *(_WORD *)(v10 + 120);
      if ( (v174 & 0x1800) == 0x1000 )
      {
        *(_WORD *)(v10 + 120) = v174 | 0x3800;
        if ( *(_DWORD *)(v10 + 1052) )
        {
          v175 = TcpQueryTimerTcb(v10, 0, a8);
          v176 = *(_DWORD *)(v10 + 636);
          DWORD2(v10) = v177;
          if ( v175 >= v176 )
            *(_DWORD *)(v10 + 636) = 0;
          else
            *(_DWORD *)(v10 + 636) = v176 - v175;
        }
        v178 = TcpComputeRtoTcbSend(v10);
        *(_DWORD *)(v10 + 636) += v178;
        TcpStartTimerTcbAndTraceInternal(v10, 0, v178, DWORD2(v10), v207, 0);
        v173 = *(_DWORD *)v171;
        v172 = *(unsigned int *)(v10 + 132);
      }
    }
    if ( (*(_WORD *)(v10 + 690) & 0x800) != 0 && (*(_BYTE *)(v10 + 680) & 7) == 2 )
      CTcpSend(v10 + 208, v172, (unsigned int)(v173 - v172));
    if ( (TcpStartedModules & 0x100) != 0 )
    {
      v180 = MEMORY[0xFFFFF78000000008];
      v181 = (char *)TimerTable + 408 * v164;
      if ( MEMORY[0xFFFFF78000000008] != *((_QWORD *)v181 + 3) )
      {
        PerformanceFrequency.QuadPart = 0LL;
        v182 = KeQueryPerformanceCounter(&PerformanceFrequency);
        v183 = PerformanceFrequency;
        v184 = *((unsigned __int16 *)v181 + 16);
        v185 = v182;
        v186 = ((1000000 * HIDWORD(v182.QuadPart) / (unsigned __int64)PerformanceFrequency.QuadPart) << 32)
             + (((1000000 * HIDWORD(v182.QuadPart) % (unsigned __int64)PerformanceFrequency.QuadPart) << 32)
              + 1000000LL * v182.LowPart)
             / PerformanceFrequency.QuadPart;
        v187 = v184 - 1;
        if ( !(_WORD)v184 )
          v187 = 2;
        if ( *(_QWORD *)&v181[8 * v187 + 40] - v185.QuadPart > 0 )
          v185 = *(LARGE_INTEGER *)&v181[8 * v187 + 40];
        *(LARGE_INTEGER *)&v181[8 * v184 + 40] = v185;
        if ( (__int64)(*(_QWORD *)&v181[8 * v187 + 88] - v186) <= 0 )
        {
          *(_QWORD *)&v181[8 * v184 + 88] = v186;
        }
        else
        {
          *(_QWORD *)&v181[8 * v184 + 88] = *(_QWORD *)&v181[8 * v187 + 88];
          v186 = *(_QWORD *)&v181[8 * v187 + 88];
        }
        *(LARGE_INTEGER *)&v181[8 * v184 + 64] = v183;
        *(_QWORD *)&v181[8 * v184 + 112] = v180;
        v188 = *((_WORD *)v181 + 16) + 1;
        *((_QWORD *)v181 + 2) = v186;
        *((_QWORD *)v181 + 3) = v180;
        *((_WORD *)v181 + 16) = v188 % 3u;
      }
      v179 = *((_QWORD *)v181 + 2);
    }
    else
    {
      LODWORD(v179) = TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008]);
    }
    v189 = *(_WORD *)(v10 + 844);
    if ( v189 != 16 )
    {
      if ( !v189
        || ((v190 = *(unsigned __int16 *)(v10 + 816), !(_WORD)v190) ? (v191 = 15) : (v191 = v190 - 1),
            (unsigned int)(v179 - *(_DWORD *)(v10 + 8LL * v191 + 852)) > *(_DWORD *)(v10 + 608) >> 4) )
      {
        *(_DWORD *)(v10 + 8LL * *(unsigned __int16 *)(v10 + 816) + 848) = *(_DWORD *)(v10 + 132);
        *(_DWORD *)(v10 + 8LL * *(unsigned __int16 *)(v10 + 816) + 852) = v179;
        v192 = ((unsigned __int8)*(_WORD *)(v10 + 816) + 1) & 0xF;
        ++*(_WORD *)(v10 + 844);
        *(_WORD *)(v10 + 816) = v192;
      }
    }
    *(_DWORD *)(v10 + 132) = *(_DWORD *)v171;
  }
  if ( v171 == &v222 && *(_DWORD *)v171 != *(_DWORD *)(v10 + 128) )
  {
    *(_DWORD *)(v10 + 128) = *(_DWORD *)v171;
    *(_QWORD *)(v10 + 360) = *((_QWORD *)v171 + 1);
    if ( *((_QWORD *)v171 + 1) )
    {
      *(_QWORD *)(v10 + 368) = *((_QWORD *)v171 + 2);
      *(_QWORD *)(v10 + 376) = *((_QWORD *)v171 + 3);
      *(_DWORD *)(v10 + 384) = *((_DWORD *)v171 + 8);
    }
  }
  result = v205;
  if ( !v205 || (v66 & 0x10) == 0 )
    return v205;
  v194 = *(_DWORD *)(v10 + 408);
  *(_DWORD *)(v10 + 116) &= 0xFFFF5FFF;
  *(_DWORD *)(v10 + 632) = v194;
  *(_BYTE *)(v10 + 168) = 0;
  return result;
}
