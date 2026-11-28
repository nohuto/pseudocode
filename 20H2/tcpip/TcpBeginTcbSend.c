/*
 * XREFs of TcpBeginTcbSend @ 0x1C0011830
 * Callers:
 *     TcpFastRetransmitTcbSend @ 0x1C000A3F0 (TcpFastRetransmitTcbSend.c)
 *     TcpSackRetransmitTcbSend @ 0x1C000B6B0 (TcpSackRetransmitTcbSend.c)
 *     TcpTcbSend @ 0x1C000FE40 (TcpTcbSend.c)
 *     TcpLimitedTransmitTcbSend @ 0x1C00879F4 (TcpLimitedTransmitTcbSend.c)
 *     TcpTailLossProbeTcbSend @ 0x1C009A8E4 (TcpTailLossProbeTcbSend.c)
 *     TcpContinueSpuriousRtoDetection @ 0x1C009D028 (TcpContinueSpuriousRtoDetection.c)
 * Callees:
 *     TcpLocateTcbSack @ 0x1C00016E4 (TcpLocateTcbSack.c)
 *     TcpQueryTimerTcb @ 0x1C0001EB0 (TcpQueryTimerTcb.c)
 *     TcpPartitionUpdateNextExpirationTick @ 0x1C0009CE0 (TcpPartitionUpdateNextExpirationTick.c)
 *     TcpTimerReschedule @ 0x1C0009F44 (TcpTimerReschedule.c)
 *     TcpComputeRtoTcbSend @ 0x1C000A15C (TcpComputeRtoTcbSend.c)
 *     TcpComputeRtoTcb @ 0x1C000A22C (TcpComputeRtoTcb.c)
 *     TcpStartTimerTcbAndTraceInternal @ 0x1C000B2AC (TcpStartTimerTcbAndTraceInternal.c)
 *     TcpLocateTcbSend @ 0x1C000BD54 (TcpLocateTcbSend.c)
 *     TcpConvertPerformanceCounterToMicroseconds @ 0x1C000C7E0 (TcpConvertPerformanceCounterToMicroseconds.c)
 *     TcpSegmentTcbSend @ 0x1C0013510 (TcpSegmentTcbSend.c)
 *     OlmQuerySegmentationOffloadSupport @ 0x1C0013B90 (OlmQuerySegmentationOffloadSupport.c)
 *     WfpAleInitializeEpochContext @ 0x1C0020AE0 (WfpAleInitializeEpochContext.c)
 *     RtlAcquireReadLockAtDpcLevel @ 0x1C0036708 (RtlAcquireReadLockAtDpcLevel.c)
 *     __security_check_cookie @ 0x1C00A4E90 (__security_check_cookie.c)
 *     MicrosoftTelemetryAssertTriggeredNoArgsKM @ 0x1C00A8038 (MicrosoftTelemetryAssertTriggeredNoArgsKM.c)
 *     WPP_SF_Dd @ 0x1C00F1850 (WPP_SF_Dd.c)
 *     McTemplateK0pqpqqp_EtwWriteTransfer @ 0x1C00FE0EC (McTemplateK0pqpqqp_EtwWriteTransfer.c)
 *     McTemplateK0pqq_EtwWriteTransfer @ 0x1C00FE19C (McTemplateK0pqq_EtwWriteTransfer.c)
 *     McTemplateK0pqqqq_EtwWriteTransfer @ 0x1C00FE37C (McTemplateK0pqqqq_EtwWriteTransfer.c)
 *     McTemplateK0pqqqqqqqq_EtwWriteTransfer @ 0x1C00FE588 (McTemplateK0pqqqqqqqq_EtwWriteTransfer.c)
 *     McTemplateK0pqqqxxii_EtwWriteTransfer @ 0x1C00FE9E8 (McTemplateK0pqqqxxii_EtwWriteTransfer.c)
 *     TcpFindAndTransferActivityIDForSend @ 0x1C00FF3A0 (TcpFindAndTransferActivityIDForSend.c)
 *     TcpipTransferActivityIDToNBL @ 0x1C0100B3C (TcpipTransferActivityIDToNBL.c)
 *     WPP_SF_qd @ 0x1C0100B78 (WPP_SF_qd.c)
 *     CTcpSend @ 0x1C0118C90 (CTcpSend.c)
 *     EQoSReferenceQoSFlow @ 0x1C014A0D4 (EQoSReferenceQoSFlow.c)
 */

__int64 __fastcall TcpBeginTcbSend(
        __int64 a1,
        unsigned __int64 a2,
        unsigned int a3,
        char a4,
        __int16 *a5,
        _BYTE *a6,
        int a7,
        unsigned int a8,
        _BYTE *a9)
{
  unsigned __int64 v9; // rbp
  unsigned __int64 v10; // r14
  __int64 v12; // r12
  __int64 v13; // rax
  char v14; // r10
  char v15; // r9
  char v16; // r8
  char v17; // cl
  char v18; // r10
  char v19; // r8
  char v20; // r9
  char v21; // cl
  char v22; // dl
  char v23; // cl
  char v24; // dl
  char v25; // cl
  unsigned int v26; // eax
  int v27; // r13d
  int v28; // r8d
  __int64 v29; // rax
  __int64 v30; // r9
  unsigned int v31; // eax
  int v32; // edx
  unsigned int v33; // ecx
  __int16 v34; // ax
  int v35; // edx
  int v36; // ecx
  int v37; // r8d
  bool v38; // zf
  unsigned int v39; // ecx
  unsigned int v40; // eax
  __int16 v41; // cx
  unsigned int v42; // r8d
  unsigned int *v43; // rdx
  __int64 v44; // rax
  unsigned int v45; // ecx
  __int64 v46; // rdx
  unsigned int *v47; // rdx
  int v48; // esi
  int v49; // ecx
  int v50; // r8d
  int v51; // edx
  int v52; // r14d
  unsigned __int16 v53; // bx
  char v55; // al
  __int64 v56; // r15
  __int64 v57; // rcx
  int v58; // eax
  __int64 *v59; // rbx
  __int16 v60; // ax
  __int64 v61; // rbx
  int v62; // ecx
  int v63; // eax
  unsigned __int16 v64; // si
  KSPIN_LOCK *v65; // rcx
  signed __int32 v66; // eax
  signed __int32 v67; // ett
  char v68; // al
  int v69; // ecx
  __int64 v70; // rax
  char v71; // r15
  unsigned int v72; // r9d
  unsigned int v73; // r10d
  unsigned int v74; // ecx
  unsigned int v75; // eax
  unsigned int v76; // r8d
  int v77; // ebx
  unsigned int v78; // esi
  unsigned int v79; // eax
  int v80; // edx
  __int64 v81; // rcx
  __int64 v82; // r8
  __int64 v83; // rdx
  bool v84; // cc
  __int64 v85; // rdx
  int v86; // r9d
  int TimerTcb; // eax
  __int64 v88; // rax
  unsigned __int64 v89; // r15
  int v90; // r13d
  int v91; // eax
  int v92; // ecx
  __int16 v93; // si
  char *v94; // r14
  PKSPIN_LOCK v95; // rbx
  __int16 v96; // si
  PKSPIN_LOCK v97; // rbx
  __int64 v98; // r15
  PKSPIN_LOCK v99; // r8
  __int16 v100; // ax
  unsigned __int16 v101; // dx
  __int64 v102; // rax
  __int64 v103; // rdx
  __int64 v104; // r15
  __int64 *v105; // rcx
  __int64 v106; // r14
  __int64 v107; // r13
  __int64 v108; // rbx
  __int64 v109; // rsi
  __int64 v110; // rbx
  unsigned int v111; // ebx
  unsigned int v112; // ebx
  __int64 v113; // rdx
  __int64 v114; // rax
  __int64 v115; // r8
  __int64 v116; // rdx
  __int64 v117; // rax
  __int64 v118; // rcx
  _WORD *v119; // r15
  __int16 v120; // ax
  __int64 v121; // rax
  __int64 v122; // rdx
  __int64 v123; // r15
  _QWORD *v124; // rcx
  __int64 v125; // rcx
  __int64 v126; // r14
  __int64 v127; // rsi
  __int64 NetBufferMdlAndData; // r12
  __int64 v129; // rbx
  __int64 v130; // rbx
  __int64 v131; // rax
  __int64 v132; // r8
  __int64 v133; // rax
  _QWORD *v134; // rbx
  __int64 v135; // r14
  __int64 v136; // rdx
  _QWORD *v137; // rbx
  _DEVICE_OBJECT *v138; // r10
  __int64 v139; // r9
  unsigned int v140; // esi
  __int64 v141; // rax
  __int64 v142; // rcx
  __int64 *TcbSack; // rax
  int v144; // edx
  volatile signed __int32 *v146; // rbx
  __int128 v147; // xmm1
  int v148; // edx
  int v149; // r8d
  PDEVICE_OBJECT v150; // rcx
  __int64 v151; // rdx
  int v152; // ecx
  int v153; // edx
  __int16 v154; // ax
  __int64 v155; // r8
  int v156; // r9d
  int v157; // eax
  __int64 v158; // rax
  unsigned __int64 v159; // r15
  int v160; // r13d
  int v161; // eax
  int v162; // ecx
  __int16 v163; // r14
  char *v164; // rbx
  PKSPIN_LOCK v165; // rsi
  __int16 v166; // r14
  PKSPIN_LOCK v167; // rsi
  __int64 v168; // r15
  int v169; // ecx
  unsigned __int64 v170; // rbx
  KSPIN_LOCK *v171; // rsi
  int v172; // ecx
  char v173; // r12
  unsigned int LockArray_high; // ecx
  unsigned __int64 v175; // rbx
  KSPIN_LOCK v176; // rbx
  KSPIN_LOCK *v177; // r14
  unsigned __int64 v178; // rbx
  __int16 v179; // ax
  int v180; // eax
  PDEVICE_OBJECT v181; // rcx
  __int64 v182; // r9
  __int64 v183; // rdx
  __int64 v184; // r12
  PKSPIN_LOCK v185; // r9
  __int16 v186; // ax
  unsigned __int16 v187; // cx
  _QWORD *v188; // rsi
  __int64 v189; // rdx
  __int64 v190; // rax
  __int64 v191; // rcx
  int *v192; // r14
  __int64 v193; // rdx
  int v194; // r8d
  __int16 v195; // cx
  int v196; // eax
  int v197; // ecx
  unsigned int v198; // r8d
  int v199; // eax
  KSPIN_LOCK v200; // rax
  KSPIN_LOCK v201; // rbx
  KSPIN_LOCK *v202; // rsi
  LARGE_INTEGER PerformanceCounter; // rax
  KSPIN_LOCK v204; // r9
  __int64 v205; // r11
  LARGE_INTEGER v206; // rcx
  unsigned __int64 v207; // r8
  unsigned __int16 v208; // ax
  unsigned __int16 v209; // ax
  __int16 v210; // cx
  int v211; // ecx
  int v212; // ecx
  __int16 v213; // ax
  __int64 result; // rax
  int v215; // ecx
  __int64 (__fastcall *v216)(); // [rsp+20h] [rbp-80h]
  __int64 v217; // [rsp+28h] [rbp-78h]
  __int64 v218; // [rsp+28h] [rbp-78h]
  int v219; // [rsp+30h] [rbp-70h]
  int v220; // [rsp+30h] [rbp-70h]
  char v221; // [rsp+38h] [rbp-68h]
  int v222; // [rsp+38h] [rbp-68h]
  _BYTE v223[4]; // [rsp+A0h] [rbp+0h] BYREF

  v9 = (unsigned __int64)v223 & 0xFFFFFFFFFFFFFFC0uLL;
  v10 = a2;
  *(_DWORD *)(v9 + 32) = a7;
  v12 = a3;
  *(_BYTE *)v9 = a4;
  *(_DWORD *)(v9 + 4) = a3;
  *(_QWORD *)(v9 + 80) = a2;
  *(_QWORD *)(v9 + 248) = a5;
  *(_QWORD *)(v9 + 256) = a9;
  *(_QWORD *)(v9 + 40) = 0LL;
  *(_QWORD *)(v9 + 240) = 0LL;
  *(_OWORD *)(v9 + 208) = 0LL;
  *(_OWORD *)(v9 + 224) = 0LL;
  if ( !a2 )
  {
    v10 = v9 + 208;
    *(_DWORD *)(((unsigned __int64)v223 & 0xFFFFFFFFFFFFFFC0uLL) + 0xD0) = *(_DWORD *)(a1 + 128);
    v13 = *(_QWORD *)(a1 + 360);
    *(_QWORD *)(((unsigned __int64)v223 & 0xFFFFFFFFFFFFFFC0uLL) + 0x50) = ((unsigned __int64)v223 & 0xFFFFFFFFFFFFFFC0uLL)
                                                                         + 208;
    *(_QWORD *)(((unsigned __int64)v223 & 0xFFFFFFFFFFFFFFC0uLL) + 0xD8) = v13;
    if ( v13 )
    {
      *(_QWORD *)(((unsigned __int64)v223 & 0xFFFFFFFFFFFFFFC0uLL) + 0xE0) = *(_QWORD *)(a1 + 368);
      *(_QWORD *)(((unsigned __int64)v223 & 0xFFFFFFFFFFFFFFC0uLL) + 0xE8) = *(_QWORD *)(a1 + 376);
      *(_DWORD *)(((unsigned __int64)v223 & 0xFFFFFFFFFFFFFFC0uLL) + 0xF0) = *(_DWORD *)(a1 + 384);
    }
  }
  v14 = *(_BYTE *)(a1 + 681);
  if ( (a4 & 2) != 0 )
  {
    v15 = *(_BYTE *)(a1 + 681);
    v16 = 4 * ((*(_BYTE *)(a1 + 683) & 1) + 5);
    v17 = v16 + 4;
    if ( (v14 & 8) == 0 )
      v17 = v16;
    v18 = v14 & 1;
    v19 = v17;
    v20 = v15 & 4;
    v21 = v17 + 2;
    if ( v18 == (v20 != 0) )
      v21 = v19;
    v22 = v21;
    v23 = v21 + 2;
    if ( !v18 )
      v23 = v22;
    v24 = v23;
    v25 = v23 + 10;
    if ( !v20 )
      v25 = v24;
    if ( a9 )
      v25 += *a9 + 2;
    v26 = *(_DWORD *)(a1 + 424);
    v27 = (unsigned __int8)((v25 & 1) + v25 + (((v25 & 1) + v25) & 2));
    *(_DWORD *)(((unsigned __int64)v223 & 0xFFFFFFFFFFFFFFC0uLL) + 0xC) = v27;
  }
  else
  {
    v28 = *(_DWORD *)(a1 + 116);
    v27 = 32;
    if ( (v14 & 4) == 0 )
      v27 = 20;
    *(_DWORD *)(((unsigned __int64)v223 & 0xFFFFFFFFFFFFFFC0uLL) + 0xC) = v27;
    if ( (v28 & 0x800) != 0 )
    {
      v29 = *(_QWORD *)(a1 + 544);
      if ( v29 )
        v30 = *(_QWORD *)(v29 + 24);
      else
        LODWORD(v30) = 0;
      v31 = *(_DWORD *)(a1 + 164);
      v32 = *(_DWORD *)(a1 + 648) - *(_DWORD *)(a1 + 464) - v30;
      v33 = *(_DWORD *)(a1 + 648) >> 1;
      if ( v33 >= v31 )
        v33 = v31;
      if ( v32 - *(_DWORD *)(a1 + 424) >= (int)v33 )
        *(_DWORD *)(a1 + 424) = v32;
      *(_DWORD *)(a1 + 116) = v28 & 0xFFFFF7FF;
    }
    v26 = *(_DWORD *)(a1 + 424) >> *(_BYTE *)(a1 + 689);
  }
  *a6 = v27;
  if ( v26 > 0xFFFF )
    v26 = 0xFFFF;
  *(_DWORD *)(((unsigned __int64)v223 & 0xFFFFFFFFFFFFFFC0uLL) + 0x64) = v26;
  v34 = 2;
  if ( (_BYTE)v27 == 20 )
    v34 = 0;
  *a5 = v34;
  if ( (_DWORD)v12 )
  {
    if ( (*(_DWORD *)(a1 + 116) & 0x2000000) != 0 )
    {
      *(_DWORD *)(*(_QWORD *)(a1 + 800) + 44LL) += v12;
      if ( (*(_BYTE *)(a1 + 686) & 0x10) != 0 )
        *(_DWORD *)(*(_QWORD *)(a1 + 800) + 60LL) += v12;
    }
    *(_QWORD *)(a1 + 272) += v12;
    v35 = *(_DWORD *)v10;
    if ( *(_DWORD *)v10 - *(_DWORD *)(a1 + 132) < 0 )
    {
      v36 = *(_DWORD *)(a1 + 132);
      v37 = *(_DWORD *)v10;
      if ( (*(_BYTE *)(a1 + 681) & 4) == 0
        && dword_1C0200D24 == 1
        && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 690) & 0x200) != 0) )
      {
        v38 = (byte_1C0208D82 & 4) == 0;
        v36 = *(_DWORD *)(a1 + 132);
        *(_OWORD *)(((unsigned __int64)v223 & 0xFFFFFFFFFFFFFFC0uLL) + 0x178) = 0LL;
        v37 = v35;
        if ( !v38 )
        {
          *(_QWORD *)(((unsigned __int64)v223 & 0xFFFFFFFFFFFFFFC0uLL) + 0x180) = 0LL;
          *(_QWORD *)(((unsigned __int64)v223 & 0xFFFFFFFFFFFFFFC0uLL) + 0x178) = a1;
          McTemplateK0pqqqq_EtwWriteTransfer(
            (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
            (unsigned int)&TCP_SRTT_MEASUREMENT_CANCELLED,
            v9 + 376,
            a1,
            0,
            0,
            0,
            0);
          v36 = *(_DWORD *)(a1 + 132);
          v37 = *(_DWORD *)v10;
        }
      }
      v39 = v36 - v37;
      v40 = v12;
      if ( (unsigned int)v12 >= v39 )
        v40 = v39;
      *(_DWORD *)(a1 + 1000) += v40;
      v35 = *(_DWORD *)v10;
    }
    v41 = *(_WORD *)(a1 + 664);
    if ( v41 )
    {
      if ( (v41 & 8) != 0 )
      {
        v42 = v35 + v12 - *(_DWORD *)(a1 + 124);
        v43 = *(unsigned int **)(*(_QWORD *)(a1 + 784) + 24LL);
        if ( *v43 < v42 )
        {
          *v43 = v42;
          v41 = *(_WORD *)(a1 + 664);
        }
      }
      if ( (v41 & 0x20) != 0 )
      {
        v44 = *(_QWORD *)(a1 + 784);
        v45 = *(_DWORD *)(a1 + 424);
        v46 = *(_QWORD *)(v44 + 40);
        if ( *(_DWORD *)(v46 + 4) > v45 )
        {
          *(_DWORD *)(v46 + 4) = v45;
          v44 = *(_QWORD *)(a1 + 784);
          v45 = *(_DWORD *)(a1 + 424);
        }
        v47 = *(unsigned int **)(v44 + 40);
        if ( *v47 < v45 )
        {
          *v47 = v45;
          v44 = *(_QWORD *)(a1 + 784);
          v45 = *(_DWORD *)(a1 + 424);
        }
        *(_DWORD *)(*(_QWORD *)(v44 + 40) + 44LL) = v45;
      }
    }
  }
  v48 = *(_DWORD *)v10;
  v49 = *(_DWORD *)(a1 + 132);
  if ( *(_DWORD *)v10 - v49 < 0 )
  {
    v50 = *(_DWORD *)(a1 + 108);
    v51 = v49 - v48;
    if ( (unsigned int)v12 + (v50 < 4) < v49 - v48 )
      v51 = v12 + (v50 < 4);
    if ( v51 )
    {
      v52 = v48 + v51;
      if ( *(_WORD *)(a1 + 844) )
      {
        v53 = *(_WORD *)(a1 + 816);
        do
        {
          if ( v53 )
            --v53;
          else
            v53 = 15;
          if ( v49 - v48 > 0 && v52 - *(_DWORD *)(a1 + 8LL * v53 + 848) > 0 )
            RtlSetBit((PRTL_BITMAP)(a1 + 824), v53);
          v49 = *(_DWORD *)(a1 + 8LL * v53 + 848);
        }
        while ( v53 != *(_WORD *)(a1 + 818) );
        v27 = *(_DWORD *)(((unsigned __int64)v223 & 0xFFFFFFFFFFFFFFC0uLL) + 0xC);
      }
      v10 = *(_QWORD *)(((unsigned __int64)v223 & 0xFFFFFFFFFFFFFFC0uLL) + 0x50);
    }
  }
  if ( (byte_1C0208D82 & 8) != 0
    && dword_1C0200D24 == 1
    && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 690) & 0x200) != 0) )
  {
    *(_QWORD *)(((unsigned __int64)v223 & 0xFFFFFFFFFFFFFFC0uLL) + 0x1B8) = a1;
    *(_QWORD *)(((unsigned __int64)v223 & 0xFFFFFFFFFFFFFFC0uLL) + 0x1C0) = 0LL;
    v55 = TcpComputeRtoTcb(a1);
    McTemplateK0pqqqqqqqq_EtwWriteTransfer(
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
      *(_DWORD *)(a1 + 600) >> 3,
      v9 + 440,
      a1,
      *(_DWORD *)(a1 + 192),
      *(_DWORD *)(a1 + 148),
      v12,
      *(_DWORD *)v10,
      *(_DWORD *)(a1 + 600) >> 3,
      *(_DWORD *)(a1 + 604) >> 2,
      v55,
      *(_DWORD *)(a1 + 424));
  }
  v56 = *(unsigned int *)(((unsigned __int64)v223 & 0xFFFFFFFFFFFFFFC0uLL) + 0x20);
  v57 = *(_QWORD *)(a1 + 16);
  v58 = *(_DWORD *)(a1 + 692);
  *(_QWORD *)(((unsigned __int64)v223 & 0xFFFFFFFFFFFFFFC0uLL) + 0x18) = v56;
  *(_QWORD *)(((unsigned __int64)v223 & 0xFFFFFFFFFFFFFFC0uLL) + 0x10) = 0LL;
  *(_QWORD *)(((unsigned __int64)v223 & 0xFFFFFFFFFFFFFFC0uLL) + 0x80) = *(_QWORD *)(v57 + 128) + 192 * v56;
  v59 = (__int64 *)(v9 + 16);
  *(_QWORD *)(((unsigned __int64)v223 & 0xFFFFFFFFFFFFFFC0uLL) + 0x30) = ((unsigned __int64)v223 & 0xFFFFFFFFFFFFFFC0uLL)
                                                                       + 16;
  if ( (v58 & 2) != 0 )
    goto LABEL_102;
  v60 = *(_WORD *)(v57 + 24);
  v61 = *(_QWORD *)(a1 + 760);
  if ( v60 == 2 )
  {
    v62 = 0;
  }
  else
  {
    if ( v60 != 23 )
      goto LABEL_208;
    v62 = 41;
  }
  if ( !v61 )
    goto LABEL_208;
  if ( *(_DWORD *)(v61 + 24) != 6 )
    goto LABEL_208;
  v63 = *(_DWORD *)(v61 + 32);
  if ( (v63 & 0x10) != 0 )
    goto LABEL_208;
  v64 = 2;
  if ( v62 )
    v64 = 23;
  if ( (v63 & 0x1000) == 0 )
  {
    v65 = *(KSPIN_LOCK **)(a1 + 760);
    *(_OWORD *)(((unsigned __int64)v223 & 0xFFFFFFFFFFFFFFC0uLL) + 0x138) = 0LL;
    *(_QWORD *)(((unsigned __int64)v223 & 0xFFFFFFFFFFFFFFC0uLL) + 0x148) = 0LL;
    KeAcquireInStackQueuedSpinLock(v65, (PKLOCK_QUEUE_HANDLE)(v9 + 312));
    while ( *(_DWORD *)(v61 + 8) )
      ;
    _m_prefetchw((const void *)(v61 + 32));
    v66 = *(_DWORD *)(v61 + 32);
    do
    {
      v67 = v66;
      v66 = _InterlockedCompareExchange((volatile signed __int32 *)(v61 + 32), v66 | 0x1000, v66);
    }
    while ( v67 != v66 );
    if ( (v66 & 0x1000) == 0 )
      WfpAleInitializeEpochContext(v64, 6, 0, 0, 0, 0LL, v61 + 328);
    KeReleaseInStackQueuedSpinLock((PKLOCK_QUEUE_HANDLE)(v9 + 312));
  }
  if ( (*(_DWORD *)(v61 + 168) & 0x800) != 0 )
  {
    v38 = (*(_BYTE *)(v61 + 412) & 8) == 0;
    v59 = (__int64 *)(v9 + 16);
    if ( v38 )
      goto LABEL_210;
    goto LABEL_102;
  }
  if ( !gIPSecNumIPsecLsoOffloadIf )
  {
LABEL_208:
    v59 = (__int64 *)(v9 + 16);
    goto LABEL_210;
  }
  v68 = *(_BYTE *)(v61 + 412);
  v59 = (__int64 *)(v9 + 16);
  if ( (v68 & 6) != 6 )
    goto LABEL_210;
LABEL_102:
  v69 = *(_DWORD *)(a1 + 692);
  if ( (v69 & 4) != 0
    || *(_DWORD *)(a1 + 164) + 1 > (unsigned int)v12
    || v10 != v9 + 208
    || (v70 = *(_QWORD *)(a1 + 800)) != 0 && *(_QWORD *)(v70 + 24) )
  {
LABEL_210:
    v71 = *(_BYTE *)v9;
  }
  else
  {
    v71 = *(_BYTE *)v9;
    if ( (*(_BYTE *)v9 & 0xFE) == 0x10
      && (*(_DWORD *)(a1 + 116) & 0x1000) == 0
      && *(_QWORD *)(a1 + 776)
      && !*(_BYTE *)(*(_QWORD *)(a1 + 16) + 158LL)
      && *(int *)(a1 + 108) >= 4 )
    {
      *(_BYTE *)(((unsigned __int64)v223 & 0xFFFFFFFFFFFFFFC0uLL) + 9) = 0;
      *(_DWORD *)(a1 + 692) = v69 | 2;
      *(_DWORD *)(((unsigned __int64)v223 & 0xFFFFFFFFFFFFFFC0uLL) + 0x60) = 0;
      *(_DWORD *)(((unsigned __int64)v223 & 0xFFFFFFFFFFFFFFC0uLL) + 0x48) = 0;
      *(_BYTE *)(((unsigned __int64)v223 & 0xFFFFFFFFFFFFFFC0uLL) + 8) = 0;
      *(_DWORD *)(((unsigned __int64)v223 & 0xFFFFFFFFFFFFFFC0uLL) + 0x38) = 0;
      if ( (int)OlmQuerySegmentationOffloadSupport(a1, (int)v9 + 56, (int)v9 + 96, (int)v9 + 72, v9 + 8, v9 + 9) < 0 )
      {
        *(_DWORD *)(a1 + 692) &= ~2u;
        goto LABEL_211;
      }
      if ( *(_DWORD *)(((unsigned __int64)v223 & 0xFFFFFFFFFFFFFFC0uLL) + 0x38) <= 1u )
      {
        if ( (*(_BYTE *)(a1 + 681) & 4) != 0 && !*(_BYTE *)(((unsigned __int64)v223 & 0xFFFFFFFFFFFFFFC0uLL) + 8)
          || (*(_DWORD *)(a1 + 692) & 0x40000) != 0 && !*(_BYTE *)(((unsigned __int64)v223 & 0xFFFFFFFFFFFFFFC0uLL) + 9) )
        {
          *(_DWORD *)(a1 + 692) &= ~2u;
          goto LABEL_211;
        }
        if ( *(_WORD *)(a1 + 696) > 0x80u )
        {
          *(_DWORD *)(a1 + 692) &= ~2u;
          goto LABEL_211;
        }
      }
      v72 = *(_DWORD *)(((unsigned __int64)v223 & 0xFFFFFFFFFFFFFFC0uLL) + 0x48);
      v73 = *(_DWORD *)(a1 + 336) + *(_DWORD *)(a1 + 124) - *(_DWORD *)(a1 + 128);
      *(_DWORD *)(((unsigned __int64)v223 & 0xFFFFFFFFFFFFFFC0uLL) + 0x44) = v73;
      v74 = *(_DWORD *)(a1 + 164) * (v72 - 1) + 1;
      *(_DWORD *)(((unsigned __int64)v223 & 0xFFFFFFFFFFFFFFC0uLL) + 0x58) = v74;
      if ( (unsigned int)v12 >= v74 )
      {
        *(_DWORD *)(((unsigned __int64)v223 & 0xFFFFFFFFFFFFFFC0uLL) + 0x3C) = *(_DWORD *)(((unsigned __int64)v223 & 0xFFFFFFFFFFFFFFC0uLL)
                                                                                         + 0x28);
        while ( 1 )
        {
          v75 = *(_DWORD *)(((unsigned __int64)v223 & 0xFFFFFFFFFFFFFFC0uLL) + 0x60);
          v76 = *(_DWORD *)(a1 + 164);
          if ( (unsigned int)v12 > v75 )
            break;
          v79 = ((unsigned int)v12 + v76 - 1) / v76;
          *(_DWORD *)(((unsigned __int64)v223 & 0xFFFFFFFFFFFFFFC0uLL) + 0x40) = v79;
          if ( (unsigned int)v12 >= v73 || (*(_DWORD *)(a1 + 116) & 0x80000) != 0 )
            goto LABEL_128;
          v80 = v12 - v76 * v79;
          v81 = v80 + v76;
          if ( v80 >= 0 )
            v81 = (unsigned int)v80;
          if ( !(_DWORD)v81 )
            goto LABEL_128;
          v82 = *(unsigned int *)(a1 + 152);
          v83 = (unsigned int)(*(int *)(a1 + 152) >> 31);
          if ( (int)v81 >= *(_DWORD *)(a1 + 152) / 2 )
            goto LABEL_128;
          *(_DWORD *)(((unsigned __int64)v223 & 0xFFFFFFFFFFFFFFC0uLL) + 0x40) = v79 - 1;
          if ( v79 - 1 < v72 )
          {
            v59 = *(__int64 **)(((unsigned __int64)v223 & 0xFFFFFFFFFFFFFFC0uLL) + 0x30);
            goto LABEL_210;
          }
          LODWORD(v12) = v12 - v81;
          v84 = *(_DWORD *)(a1 + 108) < 4;
          *(_DWORD *)(((unsigned __int64)v223 & 0xFFFFFFFFFFFFFFC0uLL) + 4) = v12;
          if ( v84 )
            goto LABEL_128;
          *(_DWORD *)(a1 + 692) |= 0x80u;
          if ( dword_1C0200D24 == 1 )
          {
            if ( !TcpipTraceFiltersExist || (v81 = 512LL, (*(_WORD *)(a1 + 690) & 0x200) != 0) )
            {
              v38 = (byte_1C0208D82 & 0x20) == 0;
              *(_OWORD *)(((unsigned __int64)v223 & 0xFFFFFFFFFFFFFFC0uLL) + 0x188) = 0LL;
              if ( !v38 )
              {
                v85 = *(_QWORD *)(a1 + 16);
                v221 = *(_DWORD *)(a1 + 192);
                v219 = *(_DWORD *)(a1 + 336);
                *(_QWORD *)(((unsigned __int64)v223 & 0xFFFFFFFFFFFFFFC0uLL) + 0x190) = 0LL;
                *(_QWORD *)(((unsigned __int64)v223 & 0xFFFFFFFFFFFFFFC0uLL) + 0x188) = a1;
                McTemplateK0pqpqqp_EtwWriteTransfer(
                  (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                  (unsigned int)&TCP_SWS_AVOIDANCE_BEGIN,
                  v9 + 392,
                  a1,
                  *(_DWORD *)(v85 + 176),
                  v12,
                  v219,
                  v221,
                  v82);
              }
            }
          }
          v86 = *(_DWORD *)(a1 + 1056);
          if ( v86
            && (TimerTcb = TcpQueryTimerTcb(a1, 129, a8), v81 = *(_QWORD *)(a1 + 16), TimerTcb <= *(_DWORD *)(v81 + 176)) )
          {
            v78 = a8;
          }
          else
          {
            v88 = *(_QWORD *)(a1 + 16);
            v89 = *(_QWORD *)(a1 + 56);
            *(_OWORD *)(((unsigned __int64)v223 & 0xFFFFFFFFFFFFFFC0uLL) + 0x108) = 0LL;
            v90 = *(_DWORD *)(v88 + 176);
            *(_QWORD *)(((unsigned __int64)v223 & 0xFFFFFFFFFFFFFFC0uLL) + 0x118) = 0LL;
            if ( (*(_DWORD *)(a1 + 116) & 8) == 0 )
            {
              MicrosoftTelemetryAssertTriggeredNoArgsKM(v81, v83, v82);
              v86 = *(_DWORD *)(a1 + 1056);
            }
            v91 = a8 + v90;
            if ( a8 + v90 == v86 )
              goto LABEL_162;
            if ( !v91 )
              v91 = 1;
            *(_DWORD *)(a1 + 1056) = v91;
            v92 = *(_DWORD *)(a1 + 1048);
            if ( v92 && v91 - v92 >= 0 )
            {
LABEL_162:
              v78 = a8;
            }
            else
            {
              v93 = PartitionCount;
              v94 = (char *)PartitionTable + 192 * (v89 % (unsigned __int16)PartitionCount);
              v95 = *(PKSPIN_LOCK *)v94;
              KeAcquireInStackQueuedSpinLockAtDpcLevel(*(PKSPIN_LOCK *)v94, (PKLOCK_QUEUE_HANDLE)(v9 + 264));
              while ( *((_DWORD *)v95 + 2) )
                ;
              if ( v93 != PartitionCount )
              {
                do
                {
                  KeReleaseInStackQueuedSpinLockFromDpcLevel((PKLOCK_QUEUE_HANDLE)(v9 + 264));
                  v96 = PartitionCount;
                  v94 = (char *)PartitionTable + 192 * (v89 % (unsigned __int16)PartitionCount);
                  v97 = *(PKSPIN_LOCK *)v94;
                  KeAcquireInStackQueuedSpinLockAtDpcLevel(*(PKSPIN_LOCK *)v94, (PKLOCK_QUEUE_HANDLE)(v9 + 264));
                  while ( *((_DWORD *)v97 + 2) )
                    ;
                }
                while ( v96 != PartitionCount );
              }
              v78 = a8;
              if ( (unsigned __int8)RtlIsTimerWheelSuspended(*((_QWORD *)v94 + 8)) )
                RtlResumeTimerWheel(*((_QWORD *)v94 + 8), a8);
              if ( (unsigned __int8)RtlIndicateTimerWheelEntryTimerStart(*((_QWORD *)v94 + 8), a1 + 1032) )
                TcpPartitionUpdateNextExpirationTick((__int64)v94, *(_DWORD *)(a1 + 1048));
              KeReleaseInStackQueuedSpinLockFromDpcLevel((PKLOCK_QUEUE_HANDLE)(v9 + 264));
              v10 = *(_QWORD *)(((unsigned __int64)v223 & 0xFFFFFFFFFFFFFFC0uLL) + 0x50);
            }
            if ( byte_1C0208D81 < 0 )
            {
              v98 = *(_QWORD *)(((unsigned __int64)v223 & 0xFFFFFFFFFFFFFFC0uLL) + 0x18);
              v99 = TimerTable;
              v100 = TimerTable[51 * v98 + 4];
              v101 = v100 - 1;
              if ( !v100 )
                v101 = 2;
              if ( dword_1C0200D24 == 1 && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 690) & 0x200) != 0) )
              {
                *(_QWORD *)(((unsigned __int64)v223 & 0xFFFFFFFFFFFFFFC0uLL) + 0x1D0) = 0LL;
                *(_QWORD *)(((unsigned __int64)v223 & 0xFFFFFFFFFFFFFFC0uLL) + 0x1C8) = a1;
                McTemplateK0pqqqxxii_EtwWriteTransfer(
                  (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                  51 * v98 + v101,
                  v9 + 456,
                  a1,
                  7,
                  v90,
                  *(_DWORD *)(((unsigned __int64)v223 & 0xFFFFFFFFFFFFFFC0uLL) + 0x20),
                  v99[51 * v98 + 3],
                  v99[51 * v98 + 2],
                  v99[51 * v98 + 5 + v101],
                  v99[51 * v98 + 8 + v101]);
              }
            }
            v27 = *(_DWORD *)(((unsigned __int64)v223 & 0xFFFFFFFFFFFFFFC0uLL) + 0xC);
          }
LABEL_172:
          v102 = NetioAllocateAndReferenceNetBufferListNetBufferMdlAndData(
                   TcpSendNetBufferListPool,
                   260LL,
                   (unsigned __int8)v27);
          v59 = *(__int64 **)(((unsigned __int64)v223 & 0xFFFFFFFFFFFFFFC0uLL) + 0x30);
          *v59 = v102;
          if ( !v102 )
          {
            LODWORD(v12) = *(_DWORD *)(((unsigned __int64)v223 & 0xFFFFFFFFFFFFFFC0uLL) + 4);
            v71 = *(_BYTE *)v9;
            goto LABEL_212;
          }
          v104 = *(_QWORD *)(v102 + 16) + *(unsigned __int16 *)(*(_QWORD *)(v102 + 16) + 10LL);
          *(_QWORD *)(v104 + 16) = a1;
          v105 = *(__int64 **)(v10 + 8);
          *(_QWORD *)(v104 + 24) = v105;
          *(_DWORD *)(v104 + 32) = 1;
          *((_DWORD *)v105 + 23) = *(_DWORD *)v10;
          _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(v10 + 8) + 60LL));
          v106 = *v59;
          v107 = *(_QWORD *)(*v59 + 8);
          *(_QWORD *)(*v59 + 208) = *(unsigned int *)(a1 + 56);
          v108 = *(_QWORD *)(a1 + 760);
          v109 = 0LL;
          if ( v108 )
          {
            v110 = v108 + 640;
            if ( *(_QWORD *)(v110 + 24) )
            {
              RtlAcquireReadLockAtDpcLevel((PKSPIN_LOCK)v110);
              v105 = *(__int64 **)(v110 + 24);
              if ( v105 && (*(_DWORD *)(v110 + 16) & 0x20) == 0 )
              {
                if ( v105[1] )
                  v105 += 2;
                v109 = *v105;
                if ( (int)EQoSReferenceQoSFlow(*v105) < 0 )
                  v109 = 0LL;
              }
              _InterlockedDecrement((volatile signed __int32 *)(v110 + 8));
            }
          }
          *(_QWORD *)(v106 + 168) = v109;
          if ( *(_QWORD *)(a1 + 992) && (unsigned __int8)NetioNrtIsPktTaggingEnabled(v105, v103) )
            *(_QWORD *)(v106 + 280) = *(_QWORD *)(*(_QWORD *)(a1 + 992) + 88LL);
          if ( (*(_DWORD *)(a1 + 692) & 2) != 0 )
          {
            v111 = *(_DWORD *)(a1 + 164) & 0xFFFFF | *(_DWORD *)(((unsigned __int64)v223 & 0xFFFFFFFFFFFFFFC0uLL) + 0x3C) & 0xBFF00000 | ((*(_DWORD *)(((unsigned __int64)v223 & 0xFFFFFFFFFFFFFFC0uLL) + 0x38) & 1) << 30);
            v84 = *(_DWORD *)(((unsigned __int64)v223 & 0xFFFFFFFFFFFFFFC0uLL) + 0x38) <= 1u;
            *(_DWORD *)(((unsigned __int64)v223 & 0xFFFFFFFFFFFFFFC0uLL) + 0x3C) = v111;
            *(_DWORD *)(((unsigned __int64)v223 & 0xFFFFFFFFFFFFFFC0uLL) + 0x28) = v111;
            if ( v84 )
            {
              v112 = v111 & 0xC00FFFFF;
              *(_DWORD *)(((unsigned __int64)v223 & 0xFFFFFFFFFFFFFFC0uLL) + 0x3C) = v112;
              *(_DWORD *)(((unsigned __int64)v223 & 0xFFFFFFFFFFFFFFC0uLL) + 0x28) = v112;
            }
            v59 = *(__int64 **)(((unsigned __int64)v223 & 0xFFFFFFFFFFFFFFC0uLL) + 0x30);
            *(_QWORD *)(*v59 + 160) = *(_QWORD *)(((unsigned __int64)v223 & 0xFFFFFFFFFFFFFFC0uLL) + 0x28);
          }
          else
          {
            v59 = *(__int64 **)(((unsigned __int64)v223 & 0xFFFFFFFFFFFFFFC0uLL) + 0x30);
          }
          v10 = *(_QWORD *)(((unsigned __int64)v223 & 0xFFFFFFFFFFFFFFC0uLL) + 0x50);
          if ( (int)TcpSegmentTcbSend(
                      a1,
                      (int)v104 + 16,
                      v10,
                      v107,
                      v12,
                      *(_DWORD *)(((unsigned __int64)v223 & 0xFFFFFFFFFFFFFFC0uLL) + 0x64),
                      *(_WORD *)(a1 + 170),
                      *(_DWORD *)(((unsigned __int64)v223 & 0xFFFFFFFFFFFFFFC0uLL) + 0xC),
                      *(_BYTE *)v9,
                      a8,
                      0LL) < 0 )
          {
            LOBYTE(v113) = 1;
            *(_QWORD *)(*v59 + 112) = 305419896LL;
            NetioDereferenceNetBufferList(*v59, v113);
            LODWORD(v12) = *(_DWORD *)(((unsigned __int64)v223 & 0xFFFFFFFFFFFFFFC0uLL) + 4);
            v27 = *(_DWORD *)(((unsigned __int64)v223 & 0xFFFFFFFFFFFFFFC0uLL) + 0xC);
            *v59 = 0LL;
            goto LABEL_210;
          }
          if ( Microsoft_Windows_Networking_CorrelationEnabled )
          {
            v114 = TcpFindAndTransferActivityIDForSend(v104 + 16);
            if ( v114 )
            {
              v115 = 19LL;
              v116 = v114;
            }
            else
            {
              v115 = 20LL;
              v116 = a1;
            }
            TcpipTransferActivityIDToNBL(*v59, v116, v115);
          }
          v117 = *(unsigned int *)(((unsigned __int64)v223 & 0xFFFFFFFFFFFFFFC0uLL) + 0x40);
          v118 = *(_QWORD *)(((unsigned __int64)v223 & 0xFFFFFFFFFFFFFFC0uLL) + 0x80);
          v73 = *(_DWORD *)(((unsigned __int64)v223 & 0xFFFFFFFFFFFFFFC0uLL) + 0x44) - v12;
          v119 = *(_WORD **)(((unsigned __int64)v223 & 0xFFFFFFFFFFFFFFC0uLL) + 0xF8);
          *(_DWORD *)(((unsigned __int64)v223 & 0xFFFFFFFFFFFFFFC0uLL) + 4) -= v12;
          *(_DWORD *)(((unsigned __int64)v223 & 0xFFFFFFFFFFFFFFC0uLL) + 0x44) = v73;
          *(_QWORD *)(v118 + 48) += v117;
          v59 = (__int64 *)*v59;
          *v119 |= 1u;
          v120 = *(_WORD *)(a1 + 664);
          *(_QWORD *)(((unsigned __int64)v223 & 0xFFFFFFFFFFFFFFC0uLL) + 0x30) = v59;
          if ( v120 && (v120 & 1) != 0 )
            ++*(_QWORD *)(**(_QWORD **)(a1 + 784) + 16LL);
          if ( dword_1C0200D24 == 1 && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 690) & 0x200) != 0) )
          {
            v38 = (byte_1C0208D82 & 4) == 0;
            *(_OWORD *)(((unsigned __int64)v223 & 0xFFFFFFFFFFFFFFC0uLL) + 0x198) = 0LL;
            if ( !v38 )
            {
              LODWORD(v217) = v73;
              *(_QWORD *)(((unsigned __int64)v223 & 0xFFFFFFFFFFFFFFC0uLL) + 0x1A0) = 0LL;
              *(_QWORD *)(((unsigned __int64)v223 & 0xFFFFFFFFFFFFFFC0uLL) + 0x198) = a1;
              McTemplateK0pqq_EtwWriteTransfer(
                (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                (unsigned int)&TCP_LSO,
                v9 + 408,
                a1,
                v12,
                v217);
              v73 = *(_DWORD *)(((unsigned __int64)v223 & 0xFFFFFFFFFFFFFFC0uLL) + 0x44);
            }
          }
          LODWORD(v12) = *(_DWORD *)(((unsigned __int64)v223 & 0xFFFFFFFFFFFFFFC0uLL) + 4);
          v27 = *(_DWORD *)(((unsigned __int64)v223 & 0xFFFFFFFFFFFFFFC0uLL) + 0xC);
          if ( (unsigned int)v12 < *(_DWORD *)(((unsigned __int64)v223 & 0xFFFFFFFFFFFFFFC0uLL) + 0x58) )
            goto LABEL_210;
          v72 = *(_DWORD *)(((unsigned __int64)v223 & 0xFFFFFFFFFFFFFFC0uLL) + 0x48);
        }
        v77 = v75 / v76;
        if ( v75 / v76 > 0x4000 )
          v77 = 0x4000;
        *(_DWORD *)(((unsigned __int64)v223 & 0xFFFFFFFFFFFFFFC0uLL) + 0x40) = v77;
        LODWORD(v12) = v76 * v77;
LABEL_128:
        v78 = a8;
        goto LABEL_172;
      }
    }
  }
LABEL_211:
  v78 = a8;
LABEL_212:
  if ( !(_DWORD)v12 && *(_QWORD *)(((unsigned __int64)v223 & 0xFFFFFFFFFFFFFFC0uLL) + 0x10)
    || (v218 = 0LL,
        v216 = TcpTcbSendDatagramsComplete,
        v121 = NetioAllocateAndReferenceNetBufferListNetBufferMdlAndData(
                 TcpSendNetBufferListPool,
                 260LL,
                 (unsigned __int8)v27),
        (*v59 = v121) == 0) )
  {
    v184 = *(_QWORD *)(((unsigned __int64)v223 & 0xFFFFFFFFFFFFFFC0uLL) + 0x18);
    goto LABEL_364;
  }
  v123 = *(unsigned __int16 *)(*(_QWORD *)(v121 + 16) + 10LL) + *(_QWORD *)(v121 + 16) + 16LL;
  *(_QWORD *)(((unsigned __int64)v223 & 0xFFFFFFFFFFFFFFC0uLL) + 0x58) = v123;
  *(_QWORD *)v123 = a1;
  if ( (_DWORD)v12 )
  {
    _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(v10 + 8) + 60LL));
    v125 = *(_QWORD *)(v10 + 8);
    *(_QWORD *)(v123 + 8) = v125;
    *(_DWORD *)(v123 + 16) = 1;
    *(_DWORD *)(v125 + 92) = *(_DWORD *)v10;
    v124 = 0LL;
  }
  else
  {
    v124 = 0LL;
    *(_QWORD *)(v123 + 8) = 0LL;
    *(_DWORD *)(v123 + 16) = 0;
  }
  v126 = *v59;
  v127 = 0LL;
  NetBufferMdlAndData = *(_QWORD *)(*v59 + 8);
  *(_QWORD *)(*v59 + 208) = *(unsigned int *)(a1 + 56);
  v129 = *(_QWORD *)(a1 + 760);
  if ( v129 )
  {
    v130 = v129 + 640;
    if ( *(_QWORD *)(v130 + 24) )
    {
      RtlAcquireReadLockAtDpcLevel((PKSPIN_LOCK)v130);
      v124 = *(_QWORD **)(v130 + 24);
      if ( v124 )
      {
        if ( (*(_DWORD *)(v130 + 16) & 0x20) == 0 )
        {
          if ( v124[1] )
            v124 += 2;
          v127 = *v124;
          if ( (int)EQoSReferenceQoSFlow(*v124) < 0 )
            v127 = 0LL;
        }
        _InterlockedDecrement((volatile signed __int32 *)(v130 + 8));
      }
      else
      {
        _InterlockedDecrement((volatile signed __int32 *)(v130 + 8));
        v127 = 0LL;
      }
    }
  }
  *(_QWORD *)(v126 + 168) = v127;
  if ( *(_QWORD *)(a1 + 992) && (unsigned __int8)NetioNrtIsPktTaggingEnabled(v124, v122) )
    *(_QWORD *)(v126 + 280) = *(_QWORD *)(*(_QWORD *)(a1 + 992) + 88LL);
  v131 = *(_QWORD *)(a1 + 800);
  v132 = 0LL;
  if ( v131 )
    v133 = *(_QWORD *)(v131 + 24);
  else
    v133 = 0LL;
  v134 = *(_QWORD **)(((unsigned __int64)v223 & 0xFFFFFFFFFFFFFFC0uLL) + 0x30);
  v135 = *(_QWORD *)(((unsigned __int64)v223 & 0xFFFFFFFFFFFFFFC0uLL) + 0x50);
  v136 = *(unsigned int *)(((unsigned __int64)v223 & 0xFFFFFFFFFFFFFFC0uLL) + 4);
  *(_QWORD *)(((unsigned __int64)v223 & 0xFFFFFFFFFFFFFFC0uLL) + 0xC0) = v133;
  v137 = (_QWORD *)(*v134 + 8LL);
  *(_QWORD *)(((unsigned __int64)v223 & 0xFFFFFFFFFFFFFFC0uLL) + 0x28) = v137;
  while ( 1 )
  {
    v138 = (_DEVICE_OBJECT *)&WPP_GLOBAL_Control;
    v139 = 1024LL;
    if ( (_DWORD)v136 )
      break;
    v140 = 0;
LABEL_245:
    if ( *(_QWORD *)(((unsigned __int64)v223 & 0xFFFFFFFFFFFFFFC0uLL) + 0xC0)
      && v135 == v9 + 208
      && v140
      && (*(_DWORD *)(a1 + 116) & 0x80000) == 0 )
    {
      TcbSack = TcpLocateTcbSack(a1, *(_DWORD *)v135, (char *)(v9 + 192));
      if ( TcbSack )
      {
        v144 = *(_DWORD *)v135;
        if ( *(_DWORD *)v135 - *((_DWORD *)TcbSack + 2) >= 0 && (int)(v140 + v144 - *((_DWORD *)TcbSack + 3)) <= 0 )
        {
          v146 = *(volatile signed __int32 **)(v135 + 8);
          v147 = *(_OWORD *)(v135 + 16);
          *(_OWORD *)(((unsigned __int64)v223 & 0xFFFFFFFFFFFFFFC0uLL) + 0x150) = *(_OWORD *)v135;
          *(_QWORD *)(((unsigned __int64)v223 & 0xFFFFFFFFFFFFFFC0uLL) + 0x170) = *(_QWORD *)(v135 + 32);
          *(_OWORD *)(((unsigned __int64)v223 & 0xFFFFFFFFFFFFFFC0uLL) + 0x160) = v147;
          *(_DWORD *)v135 = v144 + v140;
          TcpLocateTcbSend(a1, (int *)(v9 + 336), v135);
          v136 = *(_DWORD *)(((unsigned __int64)v223 & 0xFFFFFFFFFFFFFFC0uLL) + 4) - v140;
          *(_DWORD *)(((unsigned __int64)v223 & 0xFFFFFFFFFFFFFFC0uLL) + 4) = v136;
          while ( v146 != *(volatile signed __int32 **)(v135 + 8) )
          {
            v146 = *(volatile signed __int32 **)v146;
            if ( v146 )
            {
              _InterlockedIncrement(v146 + 15);
              ++*(_DWORD *)(v123 + 16);
            }
          }
          v137 = *(_QWORD **)(((unsigned __int64)v223 & 0xFFFFFFFFFFFFFFC0uLL) + 0x28);
          goto LABEL_289;
        }
      }
      v139 = 1024LL;
    }
    if ( *(_DWORD *)v135 - *(_DWORD *)(a1 + 132) < 0 )
    {
      ++*(_DWORD *)(*(_QWORD *)(((unsigned __int64)v223 & 0xFFFFFFFFFFFFFFC0uLL) + 0x80) + 56LL);
      if ( (*(_DWORD *)(a1 + 692) & 0x80000) != 0 )
        goto LABEL_283;
      v148 = *(_DWORD *)(a1 + 116);
      if ( (v148 & 0x20000000) == 0 )
        goto LABEL_283;
      v149 = *(_DWORD *)(a1 + 176);
      if ( v149 - *(_DWORD *)v135 < 0 || (int)(*(_DWORD *)(a1 + 176) - *(_DWORD *)v135 - v140) > 0 )
        goto LABEL_283;
      if ( (v140 >= *(_DWORD *)(a1 + 164) || (*(_WORD *)(a1 + 120) & 0x400) != 0) && (*(_WORD *)(a1 + 120) & 0x400) == 0 )
        goto LABEL_283;
      *(_DWORD *)(a1 + 116) = v148 & 0xDFFFFFFF;
      v150 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == v138
        || *((_BYTE *)WPP_GLOBAL_Control + 41) < 4u
        || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) == 0 )
      {
        goto LABEL_283;
      }
      v151 = 15LL;
      goto LABEL_282;
    }
    ++*(_QWORD *)(*(_QWORD *)(((unsigned __int64)v223 & 0xFFFFFFFFFFFFFFC0uLL) + 0x80) + 48LL);
    if ( *(_BYTE *)(*(_QWORD *)(a1 + 16) + 159LL) == 1
      && (*(_WORD *)(a1 + 120) & 0x400) == 0
      && v140 == *(_DWORD *)(a1 + 164) )
    {
      v152 = *(_DWORD *)(a1 + 116);
      if ( (v152 & 0x20000000) == 0 && (*(_DWORD *)(a1 + 692) & 0x80040) == 0 )
      {
        v149 = *(_DWORD *)v135;
        *(_DWORD *)(a1 + 116) = v152 | 0x20000000;
        *(_DWORD *)(a1 + 176) = v149;
        v150 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != v138
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
        {
          v151 = 16LL;
LABEL_282:
          LODWORD(v216) = v149;
          WPP_SF_qd(*((_QWORD *)v150 + 3), v151, &WPP_48e871ec709633577f1a87fdb900c011_Traceguids, a1, v216, v218);
        }
      }
    }
LABEL_283:
    if ( v137 != (_QWORD *)(**(_QWORD **)(((unsigned __int64)v223 & 0xFFFFFFFFFFFFFFC0uLL) + 0x30) + 8LL) )
    {
      LOBYTE(v139) = 1;
      NetBufferMdlAndData = NetioAllocateNetBufferMdlAndData(
                              TcpSendNetBufferPool,
                              260LL,
                              (unsigned __int8)v27,
                              v139,
                              v216);
      if ( !NetBufferMdlAndData )
        goto LABEL_353;
    }
    if ( (int)TcpSegmentTcbSend(
                a1,
                v123,
                v135,
                NetBufferMdlAndData,
                v140,
                *(_DWORD *)(((unsigned __int64)v223 & 0xFFFFFFFFFFFFFFC0uLL) + 0x64),
                0,
                *(_DWORD *)(((unsigned __int64)v223 & 0xFFFFFFFFFFFFFFC0uLL) + 0xC),
                *(_BYTE *)v9,
                a8,
                *(_QWORD *)(((unsigned __int64)v223 & 0xFFFFFFFFFFFFFFC0uLL) + 0x100)) < 0 )
      goto LABEL_353;
    v153 = *(_DWORD *)(((unsigned __int64)v223 & 0xFFFFFFFFFFFFFFC0uLL) + 4);
    *v137 = NetBufferMdlAndData;
    v136 = v153 - v140;
    v154 = *(_WORD *)(a1 + 664);
    v137 = (_QWORD *)NetBufferMdlAndData;
    *(_DWORD *)(((unsigned __int64)v223 & 0xFFFFFFFFFFFFFFC0uLL) + 4) = v136;
    *(_QWORD *)(((unsigned __int64)v223 & 0xFFFFFFFFFFFFFFC0uLL) + 0x28) = NetBufferMdlAndData;
    if ( v154 && (v154 & 1) != 0 )
      ++*(_QWORD *)(**(_QWORD **)(a1 + 784) + 16LL);
LABEL_289:
    if ( !(_DWORD)v136 )
      goto LABEL_353;
    v132 = 0LL;
  }
  v140 = *(_DWORD *)(a1 + 164);
  if ( (unsigned int)v136 >= v140 )
    goto LABEL_245;
  if ( (*(_DWORD *)(a1 + 116) & 0x80000) != 0 )
    goto LABEL_244;
  LODWORD(v141) = 0;
  if ( *(_QWORD *)(v135 + 8) )
    v141 = *(_QWORD *)(v135 + 16);
  if ( (unsigned int)v136 >= (unsigned int)v141
    || (v142 = *(unsigned int *)(a1 + 152), (unsigned int)v136 >= *(_DWORD *)(a1 + 152) >> 1)
    || v135 != v9 + 208 )
  {
LABEL_244:
    v140 = v136;
    goto LABEL_245;
  }
  if ( *(int *)(a1 + 108) < 4 )
    goto LABEL_353;
  *(_DWORD *)(a1 + 692) |= 0x80u;
  if ( dword_1C0200D24 == 1 && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 690) & 0x200) != 0) )
  {
    v38 = (byte_1C0208D82 & 0x20) == 0;
    *(_OWORD *)(((unsigned __int64)v223 & 0xFFFFFFFFFFFFFFC0uLL) + 0x1A8) = 0LL;
    if ( !v38 )
    {
      *(_QWORD *)(((unsigned __int64)v223 & 0xFFFFFFFFFFFFFFC0uLL) + 0x1B0) = 0LL;
      v155 = *(_QWORD *)(a1 + 16);
      v222 = *(_DWORD *)(a1 + 192);
      v220 = *(_DWORD *)(a1 + 336);
      *(_QWORD *)(((unsigned __int64)v223 & 0xFFFFFFFFFFFFFFC0uLL) + 0x1A8) = a1;
      McTemplateK0pqpqqp_EtwWriteTransfer(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&TCP_SWS_AVOIDANCE_BEGIN,
        v9 + 424,
        a1,
        *(_DWORD *)(v155 + 176),
        v136,
        v220,
        v222,
        v142);
    }
  }
  v156 = *(_DWORD *)(a1 + 1056);
  if ( v156 )
  {
    v157 = TcpQueryTimerTcb(a1, 129, a8);
    v142 = *(_QWORD *)(a1 + 16);
    if ( v157 <= *(_DWORD *)(v142 + 176) )
    {
LABEL_353:
      v184 = *(_QWORD *)(((unsigned __int64)v223 & 0xFFFFFFFFFFFFFFC0uLL) + 0x18);
      goto LABEL_354;
    }
  }
  v158 = *(_QWORD *)(a1 + 16);
  v159 = *(_QWORD *)(a1 + 56);
  *(_OWORD *)(((unsigned __int64)v223 & 0xFFFFFFFFFFFFFFC0uLL) + 0x120) = 0LL;
  v160 = *(_DWORD *)(v158 + 176);
  *(_QWORD *)(((unsigned __int64)v223 & 0xFFFFFFFFFFFFFFC0uLL) + 0x130) = 0LL;
  if ( (*(_DWORD *)(a1 + 116) & 8) == 0 )
  {
    MicrosoftTelemetryAssertTriggeredNoArgsKM(v142, v136, v132);
    v156 = *(_DWORD *)(a1 + 1056);
  }
  v161 = a8 + v160;
  if ( a8 + v160 != v156 )
  {
    if ( !v161 )
      v161 = 1;
    *(_DWORD *)(a1 + 1056) = v161;
    v162 = *(_DWORD *)(a1 + 1048);
    if ( !v162 || v161 - v162 < 0 )
    {
      v163 = PartitionCount;
      v164 = (char *)PartitionTable + 192 * (v159 % (unsigned __int16)PartitionCount);
      v165 = *(PKSPIN_LOCK *)v164;
      KeAcquireInStackQueuedSpinLockAtDpcLevel(*(PKSPIN_LOCK *)v164, (PKLOCK_QUEUE_HANDLE)(v9 + 288));
      while ( *((_DWORD *)v165 + 2) )
        ;
      if ( v163 != PartitionCount )
      {
        do
        {
          KeReleaseInStackQueuedSpinLockFromDpcLevel((PKLOCK_QUEUE_HANDLE)(v9 + 288));
          v166 = PartitionCount;
          v164 = (char *)PartitionTable + 192 * (v159 % (unsigned __int16)PartitionCount);
          v167 = *(PKSPIN_LOCK *)v164;
          KeAcquireInStackQueuedSpinLockAtDpcLevel(*(PKSPIN_LOCK *)v164, (PKLOCK_QUEUE_HANDLE)(v9 + 288));
          while ( *((_DWORD *)v167 + 2) )
            ;
        }
        while ( v166 != PartitionCount );
      }
      if ( (unsigned __int8)RtlIsTimerWheelSuspended(*((_QWORD *)v164 + 8)) )
        RtlResumeTimerWheel(*((_QWORD *)v164 + 8), a8);
      if ( (unsigned __int8)RtlIndicateTimerWheelEntryTimerStart(*((_QWORD *)v164 + 8), a1 + 1032) )
      {
        v168 = *(int *)(a1 + 1048);
        v169 = *((_DWORD *)v164 + 40);
        if ( (_DWORD)v168 )
        {
          if ( !v169 || (int)v168 - v169 < 0 )
          {
            *((_DWORD *)v164 + 40) = v168;
            v170 = (__int64)((unsigned __int128)((v164 - (_BYTE *)PartitionTable) * (__int128)0x2AAAAAAAAAAAAAABLL) >> 64) >> 5;
            v171 = &TimerTable[51 * (((v170 >> 63) + (unsigned int)v170) % KeQueryActiveProcessorCountEx(0xFFFFu))];
            KeAcquireSpinLockAtDpcLevel(v171);
            if ( (v171[1] & 8) == 0 )
              goto LABEL_343;
            v172 = *((_DWORD *)v171 + 86);
            v173 = 0;
            if ( !v172 || (int)v168 - v172 < 0 )
            {
              *((_DWORD *)v171 + 86) = v168;
              v173 = 1;
            }
            LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
            if ( (TcpStartedModules & 0x100) != 0 )
            {
              v176 = MEMORY[0xFFFFF78000000008];
              v177 = &TimerTable[51 * LockArray_high];
              if ( MEMORY[0xFFFFF78000000008] != v177[3] )
              {
                v177[2] = TcpConvertPerformanceCounterToMicroseconds(
                            (__int64)&TimerTable[51 * LockArray_high],
                            MEMORY[0xFFFFF78000000008]);
                v177[3] = v176;
              }
              v175 = v177[2];
            }
            else
            {
              v175 = TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008]);
            }
            v178 = v175 / 0x3E8;
            if ( v173 )
            {
LABEL_330:
              v179 = *((_WORD *)v171 + 4);
              if ( (v179 & 2) != 0 )
                goto LABEL_343;
              if ( (v179 & 4) != 0 )
              {
                v181 = WPP_GLOBAL_Control;
                if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                  || *((_BYTE *)WPP_GLOBAL_Control + 41) < 6u
                  || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) == 0 )
                {
                  goto LABEL_343;
                }
                v182 = (char *)v171
                     - (char *)TimerTable
                     + ((unsigned __int128)(((char *)v171 - (char *)TimerTable)
                                          * (__int128)(__int64)0xA0A0A0A0A0A0A0A1uLL) >> 64);
                v183 = 11LL;
              }
              else
              {
                *((_WORD *)v171 + 4) = v179 | 4;
                v180 = v178 + 10;
                if ( (_DWORD)v178 == -10 )
                  v180 = 1;
                *((_DWORD *)v171 + 86) = v180;
                TcpTimerReschedule((__int64)v171, v178);
                v181 = WPP_GLOBAL_Control;
                if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                  || *((_BYTE *)WPP_GLOBAL_Control + 41) < 6u
                  || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) == 0 )
                {
                  goto LABEL_343;
                }
                v182 = (char *)v171
                     - (char *)TimerTable
                     + ((unsigned __int128)(((char *)v171 - (char *)TimerTable)
                                          * (__int128)(__int64)0xA0A0A0A0A0A0A0A1uLL) >> 64);
                v183 = 10LL;
              }
              WPP_SF_Dd(
                *((_QWORD *)v181 + 3),
                v183,
                &WPP_f2118e79fbe93dbfea7cec28d7e5edf7_Traceguids,
                ((unsigned __int64)v182 >> 63) + (v182 >> 8),
                v178);
              goto LABEL_343;
            }
            if ( 10000 * (v168 - (unsigned int)v178) < (__int64)(v171[19] - v171[20] - KeQueryUnbiasedInterruptTime()) )
            {
              ++*((_DWORD *)v171 + 42);
              goto LABEL_330;
            }
LABEL_343:
            KeReleaseSpinLockFromDpcLevel(v171);
          }
        }
      }
      KeReleaseInStackQueuedSpinLockFromDpcLevel((PKLOCK_QUEUE_HANDLE)(v9 + 288));
      v137 = *(_QWORD **)(((unsigned __int64)v223 & 0xFFFFFFFFFFFFFFC0uLL) + 0x28);
    }
  }
  v184 = *(_QWORD *)(((unsigned __int64)v223 & 0xFFFFFFFFFFFFFFC0uLL) + 0x18);
  if ( byte_1C0208D81 >= 0 )
    goto LABEL_352;
  v185 = TimerTable;
  v186 = TimerTable[51 * v184 + 4];
  v187 = v186 - 1;
  if ( !v186 )
    v187 = 2;
  if ( dword_1C0200D24 == 1 && (!TcpipTraceFiltersExist || (LODWORD(v136) = 512, (*(_WORD *)(a1 + 690) & 0x200) != 0)) )
  {
    *(_QWORD *)(((unsigned __int64)v223 & 0xFFFFFFFFFFFFFFC0uLL) + 0x1E0) = 0LL;
    *(_QWORD *)(((unsigned __int64)v223 & 0xFFFFFFFFFFFFFFC0uLL) + 0x1D8) = a1;
    McTemplateK0pqqqxxii_EtwWriteTransfer(
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
      v136,
      v9 + 472,
      a1,
      7,
      v160,
      *(_DWORD *)(((unsigned __int64)v223 & 0xFFFFFFFFFFFFFFC0uLL) + 0x20),
      v185[51 * v184 + 3],
      v185[51 * v184 + 2],
      v185[51 * v184 + 5 + v187],
      v185[51 * v184 + 8 + v187]);
    v123 = *(_QWORD *)(((unsigned __int64)v223 & 0xFFFFFFFFFFFFFFC0uLL) + 0x58);
  }
  else
  {
LABEL_352:
    v123 = *(_QWORD *)(((unsigned __int64)v223 & 0xFFFFFFFFFFFFFFC0uLL) + 0x58);
  }
LABEL_354:
  v188 = *(_QWORD **)(((unsigned __int64)v223 & 0xFFFFFFFFFFFFFFC0uLL) + 0x30);
  v189 = *v188;
  if ( *v188 && (_QWORD *)(v189 + 8) == v137 )
  {
    *(_QWORD *)(v189 + 112) = 305419896LL;
    LOBYTE(v189) = 1;
    NetioDereferenceNetBufferList(*v188, v189);
    *v188 = 0LL;
  }
  if ( Microsoft_Windows_Networking_CorrelationEnabled && *v188 )
  {
    v190 = TcpFindAndTransferActivityIDForSend(v123);
    v191 = *v188;
    if ( v190 )
    {
      TcpipTransferActivityIDToNBL(v191, v190, 21LL);
      goto LABEL_361;
    }
    TcpipTransferActivityIDToNBL(v191, a1, 22LL);
    v78 = a8;
    v71 = *(_BYTE *)v9;
  }
  else
  {
LABEL_361:
    v78 = a8;
    v71 = *(_BYTE *)v9;
  }
LABEL_364:
  v192 = *(int **)(((unsigned __int64)v223 & 0xFFFFFFFFFFFFFFC0uLL) + 0x50);
  v193 = *(unsigned int *)(a1 + 132);
  v194 = *v192;
  if ( *v192 - (int)v193 > 0 )
  {
    if ( (*(_BYTE *)(a1 + 681) & 4) == 0 )
    {
      v195 = *(_WORD *)(a1 + 120);
      if ( (v195 & 0x1800) == 0x1000 )
      {
        *(_WORD *)(a1 + 120) = v195 | 0x3800;
        if ( *(_DWORD *)(a1 + 1052) )
        {
          v196 = TcpQueryTimerTcb(a1, 0, a8);
          v197 = *(_DWORD *)(a1 + 636);
          v78 = v198;
          if ( v196 >= v197 )
            *(_DWORD *)(a1 + 636) = 0;
          else
            *(_DWORD *)(a1 + 636) = v197 - v196;
        }
        v199 = TcpComputeRtoTcbSend(a1);
        *(_DWORD *)(a1 + 636) += v199;
        TcpStartTimerTcbAndTraceInternal(
          a1,
          0,
          v199,
          v78,
          *(_DWORD *)(((unsigned __int64)v223 & 0xFFFFFFFFFFFFFFC0uLL) + 0x20),
          0);
        v194 = *v192;
        v193 = *(unsigned int *)(a1 + 132);
      }
    }
    if ( (*(_WORD *)(a1 + 690) & 0x800) != 0 && (*(_BYTE *)(a1 + 680) & 7) == 2 )
      CTcpSend(a1 + 208, v193, (unsigned int)(v194 - v193));
    if ( (TcpStartedModules & 0x100) != 0 )
    {
      v201 = MEMORY[0xFFFFF78000000008];
      v202 = &TimerTable[51 * v184];
      if ( MEMORY[0xFFFFF78000000008] != v202[3] )
      {
        *(_QWORD *)(((unsigned __int64)v223 & 0xFFFFFFFFFFFFFFC0uLL) + 0xC8) = 0LL;
        PerformanceCounter = KeQueryPerformanceCounter((PLARGE_INTEGER)(v9 + 200));
        v204 = *(_QWORD *)(((unsigned __int64)v223 & 0xFFFFFFFFFFFFFFC0uLL) + 0xC8);
        v205 = *((unsigned __int16 *)v202 + 16);
        v206 = PerformanceCounter;
        v207 = ((1000000 * HIDWORD(PerformanceCounter.QuadPart) / v204) << 32)
             + (((1000000 * HIDWORD(PerformanceCounter.QuadPart) % v204) << 32) + 1000000LL * PerformanceCounter.LowPart)
             / v204;
        v208 = v205 - 1;
        if ( !(_WORD)v205 )
          v208 = 2;
        if ( (__int64)(v202[v208 + 5] - v206.QuadPart) > 0 )
          v206.QuadPart = v202[v208 + 5];
        v202[v205 + 5] = v206.QuadPart;
        if ( (__int64)(v202[v208 + 11] - v207) <= 0 )
        {
          v202[v205 + 11] = v207;
        }
        else
        {
          v202[v205 + 11] = v202[v208 + 11];
          v207 = v202[v208 + 11];
        }
        v202[v205 + 8] = v204;
        v202[v205 + 14] = v201;
        v209 = *((_WORD *)v202 + 16) + 1;
        v202[2] = v207;
        v202[3] = v201;
        *((_WORD *)v202 + 16) = v209 % 3u;
      }
      v200 = v202[2];
    }
    else
    {
      LODWORD(v200) = TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008]);
    }
    v210 = *(_WORD *)(a1 + 844);
    if ( v210 != 16 )
    {
      if ( !v210
        || ((v211 = *(unsigned __int16 *)(a1 + 816), !(_WORD)v211) ? (v212 = 15) : (v212 = v211 - 1),
            (unsigned int)(v200 - *(_DWORD *)(a1 + 8LL * v212 + 852)) > *(_DWORD *)(a1 + 608) >> 4) )
      {
        *(_DWORD *)(a1 + 8LL * *(unsigned __int16 *)(a1 + 816) + 848) = *(_DWORD *)(a1 + 132);
        *(_DWORD *)(a1 + 8LL * *(unsigned __int16 *)(a1 + 816) + 852) = v200;
        v213 = ((unsigned __int8)*(_WORD *)(a1 + 816) + 1) & 0xF;
        ++*(_WORD *)(a1 + 844);
        *(_WORD *)(a1 + 816) = v213;
      }
    }
    *(_DWORD *)(a1 + 132) = *v192;
  }
  if ( v192 == (int *)(v9 + 208) && *v192 != *(_DWORD *)(a1 + 128) )
  {
    *(_DWORD *)(a1 + 128) = *v192;
    *(_QWORD *)(a1 + 360) = *((_QWORD *)v192 + 1);
    if ( *((_QWORD *)v192 + 1) )
    {
      *(_QWORD *)(a1 + 368) = *((_QWORD *)v192 + 2);
      *(_QWORD *)(a1 + 376) = *((_QWORD *)v192 + 3);
      *(_DWORD *)(a1 + 384) = v192[8];
    }
  }
  result = *(_QWORD *)(((unsigned __int64)v223 & 0xFFFFFFFFFFFFFFC0uLL) + 0x10);
  if ( !result || (v71 & 0x10) == 0 )
    return *(_QWORD *)(((unsigned __int64)v223 & 0xFFFFFFFFFFFFFFC0uLL) + 0x10);
  v215 = *(_DWORD *)(a1 + 408);
  *(_DWORD *)(a1 + 116) &= 0xFFFF5FFF;
  *(_DWORD *)(a1 + 632) = v215;
  *(_BYTE *)(a1 + 168) = 0;
  return result;
}
