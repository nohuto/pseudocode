/*
 * XREFs of TcpBeginTcbSend @ 0x1C005DC10
 * Callers:
 *     TcpLimitedTransmitTcbSend @ 0x1C0001008 (TcpLimitedTransmitTcbSend.c)
 *     TcpFastRetransmitTcbSend @ 0x1C002CA78 (TcpFastRetransmitTcbSend.c)
 *     TcpSackRetransmitTcbSend @ 0x1C002D7E0 (TcpSackRetransmitTcbSend.c)
 *     TcpTailLossProbeTcbSend @ 0x1C0055A74 (TcpTailLossProbeTcbSend.c)
 *     TcpTcbSend @ 0x1C005CD20 (TcpTcbSend.c)
 *     TcpContinueSpuriousRtoDetection @ 0x1C00BA548 (TcpContinueSpuriousRtoDetection.c)
 * Callees:
 *     WfpAleInitializeEpochContext @ 0x1C00159B8 (WfpAleInitializeEpochContext.c)
 *     TcpPartitionUpdateNextExpirationTick @ 0x1C002BCA8 (TcpPartitionUpdateNextExpirationTick.c)
 *     TcpStartTimerTcbAndTraceInternal @ 0x1C002C900 (TcpStartTimerTcbAndTraceInternal.c)
 *     TcpLocateTcbSend @ 0x1C002DC58 (TcpLocateTcbSend.c)
 *     TcpLocateTcbSack @ 0x1C002DF24 (TcpLocateTcbSack.c)
 *     TcpQueryTimerTcb @ 0x1C002DF84 (TcpQueryTimerTcb.c)
 *     TcpComputeRtoTcbSendInternal @ 0x1C0031600 (TcpComputeRtoTcbSendInternal.c)
 *     OlmQuerySegmentationOffloadSupport @ 0x1C0051B80 (OlmQuerySegmentationOffloadSupport.c)
 *     TcpConvertPerformanceCounterToMicroseconds @ 0x1C005597C (TcpConvertPerformanceCounterToMicroseconds.c)
 *     SeqLt @ 0x1C005F7A0 (SeqLt.c)
 *     TcpSegmentTcbSend @ 0x1C005F7B0 (TcpSegmentTcbSend.c)
 *     RtlAcquireReadLockAtDpcLevel @ 0x1C006DCA0 (RtlAcquireReadLockAtDpcLevel.c)
 *     EQoSReferenceQoSFlow @ 0x1C00AE99C (EQoSReferenceQoSFlow.c)
 *     __security_check_cookie @ 0x1C00D3810 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D4740 (_guard_dispatch_icall_nop.c)
 *     McTemplateK0pqpqqp @ 0x1C01367C8 (McTemplateK0pqpqqp.c)
 *     McTemplateK0pqq @ 0x1C0136878 (McTemplateK0pqq.c)
 *     McTemplateK0pqqqq @ 0x1C0136A58 (McTemplateK0pqqqq.c)
 *     McTemplateK0pqqqqqqqq @ 0x1C0136C64 (McTemplateK0pqqqqqqqq.c)
 *     McTemplateK0pqqqxxii @ 0x1C0136F90 (McTemplateK0pqqqxxii.c)
 *     TcpFindAndTransferActivityIDForSend @ 0x1C0137988 (TcpFindAndTransferActivityIDForSend.c)
 *     TcpipTransferActivityIDToNBL @ 0x1C0138BF0 (TcpipTransferActivityIDToNBL.c)
 *     WPP_SF_qd @ 0x1C0138C70 (WPP_SF_qd.c)
 *     CTcpSend @ 0x1C014CA1C (CTcpSend.c)
 */

__int64 __fastcall TcpBeginTcbSend(
        __int64 a1,
        __int64 *a2,
        unsigned int a3,
        char a4,
        __int16 *a5,
        unsigned __int8 *a6,
        unsigned int a7,
        unsigned int a8,
        _BYTE *a9)
{
  __int64 *v9; // r14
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
  unsigned __int8 v26; // r13
  int v27; // r8d
  __int64 v28; // rax
  __int64 v29; // r9
  unsigned int v30; // eax
  int v31; // edx
  unsigned int v32; // ecx
  __int16 v33; // ax
  int v34; // r8d
  int v35; // r9d
  unsigned __int16 v36; // r10
  int v37; // ecx
  int v38; // edx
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
  int v49; // edx
  int v50; // r8d
  int v51; // ecx
  int v52; // r14d
  unsigned __int16 v53; // bx
  __int64 v55; // rcx
  int v56; // eax
  __int64 *v57; // rbx
  __int16 v58; // ax
  __int64 v59; // rbx
  int v60; // ecx
  int v61; // eax
  __int16 v62; // si
  KSPIN_LOCK *v63; // rcx
  signed __int32 v64; // eax
  signed __int32 v65; // ett
  bool v66; // zf
  char v67; // al
  int v68; // ecx
  __int64 v69; // rax
  char v70; // r15
  unsigned int v71; // r9d
  unsigned int v72; // r10d
  unsigned int v73; // r8d
  unsigned int v74; // esi
  int v75; // ebx
  int v76; // r13d
  unsigned int v77; // eax
  int v78; // ecx
  int v79; // r8d
  __int64 v80; // rdx
  int v81; // r9d
  __int64 v82; // r15
  int v83; // r13d
  int v84; // eax
  int v85; // ecx
  __int16 v86; // si
  char *v87; // r14
  PKSPIN_LOCK v88; // rbx
  __int16 v89; // si
  PKSPIN_LOCK v90; // rbx
  __int16 v91; // ax
  unsigned __int16 v92; // dx
  _QWORD *v93; // rax
  _QWORD *v94; // r14
  __int64 v95; // rdx
  _QWORD *v96; // rcx
  __int64 v97; // r12
  __int64 v98; // r15
  __int64 v99; // rbx
  __int64 v100; // r15
  __int64 v101; // rsi
  __int64 v102; // rbx
  unsigned int v103; // ebx
  __int64 *v104; // r14
  __int64 v105; // rcx
  __int64 v106; // rdx
  __int64 v107; // rax
  __int64 v108; // r8
  __int64 v109; // rdx
  __int16 *v110; // r15
  __int16 v111; // ax
  unsigned int v112; // r12d
  _QWORD *v113; // rax
  _QWORD *v114; // r14
  __int64 v115; // rdx
  __int64 NetBufferMdlAndData; // r13
  unsigned __int64 v117; // rcx
  __int64 v118; // r15
  __int64 v119; // rbx
  __int64 v120; // r15
  __int64 v121; // rsi
  __int64 v122; // rbx
  int v123; // eax
  __int64 v124; // rcx
  int v125; // r12d
  void *v126; // r15
  unsigned int v127; // edx
  unsigned int *v128; // r14
  __int64 v129; // rcx
  __int64 v130; // rax
  __int64 v131; // rax
  _QWORD *v132; // rbx
  unsigned int v133; // esi
  __int64 v134; // rax
  unsigned int v135; // ecx
  __int64 *TcbSack; // rax
  int v137; // edx
  volatile signed __int32 *v139; // rbx
  __int128 v140; // xmm1
  unsigned __int16 v141; // r9
  _DEVICE_OBJECT *v142; // r10
  int v143; // edx
  int v144; // r8d
  PDEVICE_OBJECT v145; // rcx
  __int64 v146; // rdx
  int v147; // ecx
  __int16 v148; // ax
  __int64 v149; // r8
  int v150; // r9d
  __int64 v151; // r15
  int v152; // r12d
  int v153; // eax
  int v154; // ecx
  __int16 v155; // r14
  char *v156; // rbx
  PKSPIN_LOCK v157; // rsi
  __int16 v158; // r14
  PKSPIN_LOCK v159; // rsi
  __int64 v160; // r13
  __int16 v161; // ax
  unsigned __int16 v162; // dx
  __int64 *v163; // rsi
  __int64 v164; // rdx
  __int64 v165; // rax
  __int64 v166; // rcx
  __int64 *v167; // r14
  __int64 v168; // rdx
  int v169; // r8d
  __int16 v170; // cx
  int TimerTcb; // eax
  int v172; // ecx
  unsigned int v173; // r8d
  int v174; // eax
  unsigned int v175; // ecx
  KSPIN_LOCK v176; // rax
  KSPIN_LOCK v177; // rbx
  KSPIN_LOCK *v178; // rsi
  LARGE_INTEGER v179; // rax
  LARGE_INTEGER v180; // r9
  __int64 v181; // r11
  LARGE_INTEGER v182; // rcx
  unsigned __int64 v183; // r8
  unsigned __int16 v184; // ax
  unsigned __int16 v185; // ax
  __int16 v186; // cx
  unsigned __int16 v187; // cx
  int v188; // ecx
  __int16 v189; // ax
  char v190; // al
  __int64 result; // rax
  int v192; // ecx
  __int64 (__fastcall *v193)(); // [rsp+20h] [rbp-E0h]
  int v194; // [rsp+20h] [rbp-E0h]
  __int64 v195; // [rsp+28h] [rbp-D8h]
  char v196; // [rsp+28h] [rbp-D8h]
  int v197; // [rsp+30h] [rbp-D0h]
  int v198; // [rsp+30h] [rbp-D0h]
  char v199; // [rsp+30h] [rbp-D0h]
  char v200; // [rsp+38h] [rbp-C8h]
  int v201; // [rsp+38h] [rbp-C8h]
  char v202; // [rsp+38h] [rbp-C8h]
  int v203; // [rsp+40h] [rbp-C0h]
  char v204; // [rsp+48h] [rbp-B8h]
  int v205; // [rsp+58h] [rbp-A8h]
  unsigned int v207; // [rsp+64h] [rbp-9Ch]
  unsigned __int8 v208; // [rsp+68h] [rbp-98h]
  bool v209; // [rsp+6Ch] [rbp-94h] BYREF
  bool v210; // [rsp+6Dh] [rbp-93h] BYREF
  __int64 v211; // [rsp+70h] [rbp-90h] BYREF
  __int64 v212; // [rsp+78h] [rbp-88h]
  unsigned int v213; // [rsp+80h] [rbp-80h]
  __int64 v214; // [rsp+88h] [rbp-78h]
  unsigned int v215; // [rsp+90h] [rbp-70h]
  _QWORD *v216; // [rsp+98h] [rbp-68h]
  __int64 *v217; // [rsp+A0h] [rbp-60h]
  unsigned int v218; // [rsp+A8h] [rbp-58h] BYREF
  unsigned int v219; // [rsp+ACh] [rbp-54h]
  unsigned int v220; // [rsp+B0h] [rbp-50h]
  __int64 *v221; // [rsp+B8h] [rbp-48h]
  unsigned int v222; // [rsp+C0h] [rbp-40h] BYREF
  unsigned int v223; // [rsp+C4h] [rbp-3Ch]
  unsigned int v224; // [rsp+C8h] [rbp-38h] BYREF
  unsigned __int64 v225; // [rsp+D0h] [rbp-30h]
  __int64 v226; // [rsp+D8h] [rbp-28h] BYREF
  __int64 v227; // [rsp+E0h] [rbp-20h] BYREF
  LARGE_INTEGER PerformanceFrequency; // [rsp+E8h] [rbp-18h] BYREF
  __int64 v229; // [rsp+F0h] [rbp-10h] BYREF
  __int64 v230; // [rsp+F8h] [rbp-8h]
  __int64 v231; // [rsp+100h] [rbp+0h]
  __int64 v232; // [rsp+108h] [rbp+8h]
  __int64 v233; // [rsp+110h] [rbp+10h]
  struct _KLOCK_QUEUE_HANDLE v234; // [rsp+118h] [rbp+18h] BYREF
  struct _KLOCK_QUEUE_HANDLE v235; // [rsp+130h] [rbp+30h] BYREF
  __int16 *v236; // [rsp+148h] [rbp+48h]
  _BYTE *v237; // [rsp+150h] [rbp+50h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+158h] [rbp+58h] BYREF
  struct _KLOCK_QUEUE_HANDLE v239; // [rsp+170h] [rbp+70h] BYREF
  struct _KLOCK_QUEUE_HANDLE v240; // [rsp+188h] [rbp+88h] BYREF
  _OWORD v241[2]; // [rsp+1A0h] [rbp+A0h] BYREF
  __int64 v242; // [rsp+1C0h] [rbp+C0h]
  __int64 v243; // [rsp+1C8h] [rbp+C8h] BYREF
  __int64 v244; // [rsp+1D0h] [rbp+D0h]
  __int64 v245; // [rsp+1D8h] [rbp+D8h] BYREF
  __int64 v246; // [rsp+1E0h] [rbp+E0h]
  __int64 v247; // [rsp+1E8h] [rbp+E8h] BYREF
  __int64 v248; // [rsp+1F0h] [rbp+F0h]
  __int64 v249; // [rsp+1F8h] [rbp+F8h] BYREF
  __int64 v250; // [rsp+200h] [rbp+100h]
  _QWORD v251[2]; // [rsp+208h] [rbp+108h] BYREF
  _QWORD v252[2]; // [rsp+218h] [rbp+118h] BYREF
  _QWORD v253[2]; // [rsp+228h] [rbp+128h] BYREF

  v9 = a2;
  v213 = a7;
  v11 = a3;
  v207 = a3;
  v221 = a2;
  v236 = a5;
  v237 = a9;
  v216 = 0LL;
  v229 = 0LL;
  v230 = 0LL;
  v231 = 0LL;
  v232 = 0LL;
  v233 = 0LL;
  if ( !a2 )
  {
    v9 = &v229;
    LODWORD(v229) = *(_DWORD *)(a1 + 128);
    v12 = *(_QWORD *)(a1 + 312);
    v221 = &v229;
    v230 = v12;
    if ( v12 )
    {
      v231 = *(_QWORD *)(a1 + 320);
      v232 = *(_QWORD *)(a1 + 328);
      LODWORD(v233) = *(_DWORD *)(a1 + 336);
    }
  }
  v13 = *(_BYTE *)(a1 + 633);
  if ( (a4 & 2) != 0 )
  {
    v14 = *(_BYTE *)(a1 + 633);
    v15 = 4 * ((*(_BYTE *)(a1 + 635) & 1) + 5);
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
    v25 = *(_DWORD *)(a1 + 376);
    v26 = (v24 & 1) + v24 + (((v24 & 1) + v24) & 2);
    v208 = v26;
  }
  else
  {
    v27 = *(_DWORD *)(a1 + 116);
    v26 = 32;
    if ( (v13 & 4) == 0 )
      v26 = 20;
    v208 = v26;
    if ( (v27 & 0x800) != 0 )
    {
      v28 = *(_QWORD *)(a1 + 496);
      if ( v28 )
        v29 = *(_QWORD *)(v28 + 24);
      else
        LODWORD(v29) = 0;
      v30 = *(_DWORD *)(a1 + 164);
      v31 = *(_DWORD *)(a1 + 600) - *(_DWORD *)(a1 + 416) - v29;
      v32 = *(_DWORD *)(a1 + 600) >> 1;
      if ( v32 >= v30 )
        v32 = v30;
      if ( v31 - *(_DWORD *)(a1 + 376) >= (int)v32 )
        *(_DWORD *)(a1 + 376) = v31;
      *(_DWORD *)(a1 + 116) = v27 & 0xFFFFF7FF;
    }
    v25 = *(_DWORD *)(a1 + 376) >> *(_BYTE *)(a1 + 641);
  }
  *a6 = v26;
  if ( v25 > 0xFFFF )
    v25 = 0xFFFF;
  v223 = v25;
  v33 = 2;
  if ( v26 == 20 )
    v33 = 0;
  *a5 = v33;
  if ( (_DWORD)v11 )
  {
    if ( (*(_DWORD *)(a1 + 116) & 0x2000000) != 0 )
      *(_DWORD *)(*(_QWORD *)(a1 + 744) + 44LL) += v11;
    *(_QWORD *)(a1 + 272) += v11;
    if ( (unsigned __int8)SeqLt(*(unsigned int *)v9, *(unsigned int *)(a1 + 132)) )
    {
      v37 = v35;
      v38 = v34;
      if ( (*(_BYTE *)(a1 + 633) & 4) == 0
        && *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
        && (!TcpipTraceFiltersExist || (v36 & *(_WORD *)(a1 + 642)) != 0) )
      {
        v37 = v35;
        v38 = v34;
        if ( (byte_1C020AC92 & 4) != 0 )
        {
          v251[1] = 0LL;
          v251[0] = a1;
          McTemplateK0pqqqq(
            (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
            (unsigned int)&TCP_SRTT_MEASUREMENT_CANCELLED,
            (unsigned int)v251,
            a1,
            0,
            0,
            0,
            0);
          v37 = *(_DWORD *)(a1 + 132);
          v38 = *(_DWORD *)v9;
        }
      }
      v39 = v37 - v38;
      v40 = v11;
      if ( (unsigned int)v11 >= v39 )
        v40 = v39;
      *(_DWORD *)(a1 + 936) += v40;
      v34 = *(_DWORD *)v9;
    }
    v41 = *(_WORD *)(a1 + 616);
    if ( v41 )
    {
      if ( (v41 & 8) != 0 )
      {
        v42 = v11 + v34 - *(_DWORD *)(a1 + 124);
        v43 = *(unsigned int **)(*(_QWORD *)(a1 + 728) + 24LL);
        if ( *v43 < v42 )
        {
          *v43 = v42;
          v41 = *(_WORD *)(a1 + 616);
        }
      }
      if ( (v41 & 0x20) != 0 )
      {
        v44 = *(_QWORD *)(a1 + 728);
        v45 = *(_DWORD *)(a1 + 376);
        v46 = *(_QWORD *)(v44 + 40);
        if ( *(_DWORD *)(v46 + 4) > v45 )
        {
          *(_DWORD *)(v46 + 4) = v45;
          v44 = *(_QWORD *)(a1 + 728);
          v45 = *(_DWORD *)(a1 + 376);
        }
        v47 = *(unsigned int **)(v44 + 40);
        if ( *v47 < v45 )
        {
          *v47 = v45;
          v44 = *(_QWORD *)(a1 + 728);
          v45 = *(_DWORD *)(a1 + 376);
        }
        *(_DWORD *)(*(_QWORD *)(v44 + 40) + 44LL) = v45;
      }
    }
  }
  v48 = *(_DWORD *)v9;
  if ( (unsigned __int8)SeqLt(*(unsigned int *)v9, *(unsigned int *)(a1 + 132)) )
  {
    v50 = *(_DWORD *)(a1 + 108);
    v51 = v49 - v48;
    if ( (unsigned int)v11 + (v50 < 4) < v49 - v48 )
      v51 = v11 + (v50 < 4);
    if ( v51 )
    {
      v52 = v48 + v51;
      if ( *(_WORD *)(a1 + 780) )
      {
        v53 = *(_WORD *)(a1 + 752);
        do
        {
          if ( v53 )
            --v53;
          else
            v53 = 15;
          if ( v49 - v48 > 0 && v52 - *(_DWORD *)(a1 + 8LL * v53 + 784) > 0 )
            RtlSetBit((PRTL_BITMAP)(a1 + 760), v53);
          v49 = *(_DWORD *)(a1 + 8LL * v53 + 784);
        }
        while ( v53 != *(_WORD *)(a1 + 754) );
        v26 = v208;
      }
      v9 = v221;
    }
  }
  v55 = *(_QWORD *)(a1 + 16);
  v56 = *(_DWORD *)(a1 + 644);
  v212 = v213;
  v225 = *(_QWORD *)(v55 + 128) + ((unsigned __int64)v213 << 7);
  v57 = &v211;
  v217 = &v211;
  v211 = 0LL;
  if ( (v56 & 2) == 0 )
  {
    v58 = *(_WORD *)(v55 + 24);
    v59 = *(_QWORD *)(a1 + 704);
    if ( v58 == 2 )
    {
      v60 = 0;
    }
    else
    {
      if ( v58 != 23 )
        goto LABEL_210;
      v60 = 41;
    }
    if ( v59 )
    {
      if ( *(_DWORD *)(v59 + 24) == 6 )
      {
        v61 = *(_DWORD *)(v59 + 32);
        if ( (v61 & 0x10) == 0 )
        {
          v62 = 2;
          if ( v60 )
            v62 = 23;
          if ( (v61 & 0x1000) == 0 )
          {
            v63 = *(KSPIN_LOCK **)(a1 + 704);
            memset(&LockHandle, 0, sizeof(LockHandle));
            KeAcquireInStackQueuedSpinLock(v63, &LockHandle);
            while ( *(_DWORD *)(v59 + 8) )
              ;
            _m_prefetchw((const void *)(v59 + 32));
            v64 = *(_DWORD *)(v59 + 32);
            do
            {
              v65 = v64;
              v64 = _InterlockedCompareExchange((volatile signed __int32 *)(v59 + 32), v64 | 0x1000, v64);
            }
            while ( v65 != v64 );
            if ( (v64 & 0x1000) == 0 )
              WfpAleInitializeEpochContext(v62, 6, 0, 0, 0, 0LL, v59 + 328);
            KeReleaseInStackQueuedSpinLock(&LockHandle);
          }
          if ( (*(_DWORD *)(v59 + 168) & 0x800) != 0 )
          {
            v66 = (*(_BYTE *)(v59 + 412) & 8) == 0;
            v57 = &v211;
            if ( v66 )
              goto LABEL_199;
            goto LABEL_96;
          }
          if ( gIPSecNumIPsecLsoOffloadIf )
          {
            v67 = *(_BYTE *)(v59 + 412);
            v57 = &v211;
            if ( (v67 & 6) != 6 )
              goto LABEL_199;
            goto LABEL_96;
          }
        }
      }
    }
LABEL_210:
    v57 = &v211;
    goto LABEL_199;
  }
LABEL_96:
  v68 = *(_DWORD *)(a1 + 644);
  if ( (v68 & 4) != 0 )
    goto LABEL_199;
  if ( *(_DWORD *)(a1 + 164) + 1 <= (unsigned int)v11 )
  {
    if ( v9 == &v229 )
    {
      v69 = *(_QWORD *)(a1 + 744);
      if ( !v69 || !*(_QWORD *)(v69 + 24) )
      {
        v70 = a4;
        if ( (a4 & 0xFE) != 0x10
          || (*(_DWORD *)(a1 + 116) & 0x1000) != 0
          || !*(_QWORD *)(a1 + 720)
          || *(_BYTE *)(*(_QWORD *)(a1 + 16) + 158LL)
          || *(int *)(a1 + 108) < 4 )
        {
          goto LABEL_200;
        }
        *(_DWORD *)(a1 + 644) = v68 | 2;
        if ( (int)OlmQuerySegmentationOffloadSupport(a1, &v218, &v224, &v222, &v209, &v210) < 0 )
        {
          *(_DWORD *)(a1 + 644) &= ~2u;
LABEL_200:
          v74 = a8;
          goto LABEL_201;
        }
        if ( v218 <= 1 )
        {
          if ( (*(_BYTE *)(a1 + 633) & 4) != 0 && !v209 || (*(_DWORD *)(a1 + 644) & 0x40000) != 0 && !v210 )
          {
            *(_DWORD *)(a1 + 644) &= ~2u;
            goto LABEL_200;
          }
          if ( *(_WORD *)(a1 + 648) > 0x80u )
          {
            *(_DWORD *)(a1 + 644) &= ~2u;
            goto LABEL_200;
          }
        }
        v71 = v222;
        v72 = *(_DWORD *)(a1 + 288) + *(_DWORD *)(a1 + 124) - *(_DWORD *)(a1 + 128);
        v215 = v72;
        v220 = *(_DWORD *)(a1 + 164) * (v222 - 1) + 1;
        if ( (unsigned int)v11 < v220 )
          goto LABEL_200;
        v219 = (unsigned int)v216;
        while ( 1 )
        {
          v73 = *(_DWORD *)(a1 + 164);
          if ( (unsigned int)v11 <= v224 )
            break;
          v74 = a8;
          v75 = v224 / v73;
          if ( v224 / v73 > 0x4000 )
            v75 = 0x4000;
          LODWORD(v214) = v75;
          v76 = v73 * v75;
LABEL_162:
          v93 = (_QWORD *)NetioAllocateAndReferenceNetBufferListNetBufferMdlAndData(
                            TcpSendNetBufferListPool,
                            260LL,
                            v208);
          v57 = v217;
          v94 = v93;
          *v217 = (__int64)v93;
          if ( !v93 )
          {
            v26 = v208;
            v70 = a4;
            goto LABEL_201;
          }
          v95 = v93[2];
          v96 = (_QWORD *)*(unsigned int *)(a1 + 56);
          v97 = v93[1];
          v98 = *(unsigned __int16 *)(v95 + 10) + 16LL;
          v93[26] = v96;
          v99 = *(_QWORD *)(a1 + 704);
          v100 = v95 + v98;
          if ( v99 )
          {
            v102 = v99 + 640;
            v101 = 0LL;
            if ( *(_QWORD *)(v102 + 24) )
            {
              RtlAcquireReadLockAtDpcLevel((PKSPIN_LOCK)v102);
              v96 = *(_QWORD **)(v102 + 24);
              if ( v96 && (*(_DWORD *)(v102 + 16) & 0x20) == 0 )
              {
                if ( v96[1] )
                  v96 += 2;
                v101 = *v96;
                if ( (int)EQoSReferenceQoSFlow(*v96) < 0 )
                  v101 = 0LL;
              }
              _InterlockedDecrement((volatile signed __int32 *)(v102 + 8));
            }
          }
          else
          {
            v101 = 0LL;
          }
          v94[21] = v101;
          if ( *(_QWORD *)(a1 + 928) && (unsigned __int8)NetioNrtIsPktTaggingEnabled(v96, v95) )
            v94[35] = *(_QWORD *)(*(_QWORD *)(a1 + 928) + 88LL);
          if ( (*(_DWORD *)(a1 + 644) & 2) != 0 )
          {
            v103 = *(_DWORD *)(a1 + 164) & 0xFFFFF | v219 & 0xBFF00000 | ((v218 & 1) << 30);
            v219 = v103;
            LODWORD(v216) = v103;
            if ( v218 <= 1 )
            {
              v219 = v103 & 0xC00FFFFF;
              LODWORD(v216) = v103 & 0xC00FFFFF;
            }
            v57 = v217;
            *(_QWORD *)(*v217 + 160) = v216;
          }
          else
          {
            v57 = v217;
          }
          v104 = v221;
          _InterlockedIncrement((volatile signed __int32 *)(v221[1] + 60));
          v105 = v104[1];
          *(_DWORD *)(v100 + 8) = 1;
          *(_QWORD *)v100 = v105;
          *(_DWORD *)(v105 + 92) = *(_DWORD *)v104;
          if ( (int)TcpSegmentTcbSend(a1, v100, (_DWORD)v104, v97, v76, v223, *(_WORD *)(a1 + 170), v208, a4, a8, 0LL) < 0 )
          {
            LOBYTE(v106) = 1;
            *(_QWORD *)(*v57 + 112) = 305419896LL;
            NetioDereferenceNetBufferList(*v57, v106);
            LODWORD(v11) = v207;
            *v57 = 0LL;
LABEL_198:
            v26 = v208;
            goto LABEL_199;
          }
          if ( Microsoft_Windows_Networking_CorrelationEnabled )
          {
            v107 = TcpFindAndTransferActivityIDForSend(v100);
            if ( v107 )
            {
              v108 = 19LL;
              v109 = v107;
            }
            else
            {
              v108 = 20LL;
              v109 = a1;
            }
            TcpipTransferActivityIDToNBL(*v57, v109, v108);
          }
          LODWORD(v11) = v207 - v76;
          v72 = v215 - v76;
          v110 = v236;
          v207 -= v76;
          v215 -= v76;
          *(_QWORD *)(v225 + 32) += (unsigned int)v214;
          v57 = (__int64 *)*v57;
          *v110 |= 1u;
          v111 = *(_WORD *)(a1 + 616);
          v217 = v57;
          if ( v111 && (v111 & 1) != 0 )
            ++*(_QWORD *)(**(_QWORD **)(a1 + 728) + 16LL);
          if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
            && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 642) & 0x200) != 0) )
          {
            v245 = 0LL;
            v246 = 0LL;
            if ( (byte_1C020AC92 & 4) != 0 )
            {
              LODWORD(v195) = v72;
              v246 = 0LL;
              v245 = a1;
              McTemplateK0pqq(
                (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                (unsigned int)&TCP_LSO,
                (unsigned int)&v245,
                a1,
                v76,
                v195);
              v72 = v215;
            }
          }
          if ( (unsigned int)v11 < v220 )
            goto LABEL_198;
          v71 = v222;
        }
        v77 = ((unsigned int)v11 + v73 - 1) / v73;
        LODWORD(v214) = v77;
        if ( (unsigned int)v11 < v72 && (*(_DWORD *)(a1 + 116) & 0x80000) == 0 )
        {
          v78 = v11 - v73 * v77 + v73;
          if ( (int)(v11 - v73 * v77) >= 0 )
            v78 = v11 - v73 * v77;
          if ( v78 )
          {
            v79 = *(_DWORD *)(a1 + 152);
            if ( v78 < v79 / 2 )
            {
              LODWORD(v214) = v77 - 1;
              if ( v77 - 1 < v71 )
              {
                v57 = v217;
                goto LABEL_198;
              }
              LODWORD(v11) = v11 - v78;
              v207 = v11;
              if ( *(int *)(a1 + 108) >= 4 )
              {
                *(_DWORD *)(a1 + 644) |= 0x80u;
                if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
                  && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 642) & 0x200) != 0) )
                {
                  v243 = 0LL;
                  v244 = 0LL;
                  if ( (byte_1C020AC92 & 0x20) != 0 )
                  {
                    v80 = *(_QWORD *)(a1 + 16);
                    v200 = *(_DWORD *)(a1 + 192);
                    v197 = *(_DWORD *)(a1 + 288);
                    v244 = 0LL;
                    v243 = a1;
                    McTemplateK0pqpqqp(
                      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                      (unsigned int)&TCP_SWS_AVOIDANCE_BEGIN,
                      (unsigned int)&v243,
                      a1,
                      *(_DWORD *)(v80 + 176),
                      v11,
                      v197,
                      v200,
                      v79);
                  }
                }
                v81 = *(_DWORD *)(a1 + 984);
                if ( v81 )
                {
                  v74 = a8;
                  if ( (int)TcpQueryTimerTcb(a1, 129, a8) <= *(_DWORD *)(*(_QWORD *)(a1 + 16) + 176LL) )
                    goto LABEL_161;
                }
                v82 = *(_QWORD *)(a1 + 56);
                v83 = *(_DWORD *)(*(_QWORD *)(a1 + 16) + 176LL);
                memset(&v234, 0, sizeof(v234));
                v84 = v83 + a8;
                if ( v83 + a8 != v81 )
                {
                  if ( !v84 )
                    v84 = 1;
                  *(_DWORD *)(a1 + 984) = v84;
                  v85 = *(_DWORD *)(a1 + 976);
                  if ( !v85 || v84 - v85 < 0 )
                  {
                    v86 = PartitionMask;
                    v87 = (char *)PartitionTable + 192 * (unsigned __int16)(v82 & PartitionMask);
                    v88 = *(PKSPIN_LOCK *)v87;
                    KeAcquireInStackQueuedSpinLockAtDpcLevel(*(PKSPIN_LOCK *)v87, &v234);
                    while ( *((_DWORD *)v88 + 2) )
                      ;
                    if ( v86 != PartitionMask )
                    {
                      do
                      {
                        KeReleaseInStackQueuedSpinLockFromDpcLevel(&v234);
                        v89 = PartitionMask;
                        v87 = (char *)PartitionTable + 192 * (unsigned __int16)(v82 & PartitionMask);
                        v90 = *(PKSPIN_LOCK *)v87;
                        KeAcquireInStackQueuedSpinLockAtDpcLevel(*(PKSPIN_LOCK *)v87, &v234);
                        while ( *((_DWORD *)v90 + 2) )
                          ;
                      }
                      while ( v89 != PartitionMask );
                    }
                    if ( (unsigned __int8)RtlIsTimerWheelSuspended(*((_QWORD *)v87 + 8)) )
                      RtlResumeTimerWheel(*((_QWORD *)v87 + 8), a8);
                    if ( (unsigned __int8)RtlIndicateTimerWheelEntryTimerStart(*((_QWORD *)v87 + 8), a1 + 960) )
                      TcpPartitionUpdateNextExpirationTick((__int64)v87, *(_DWORD *)(a1 + 976));
                    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v234);
                  }
                }
                if ( byte_1C020AC91 < 0 )
                {
                  v91 = TimerTable[51 * v212 + 4];
                  v92 = v91 - 1;
                  if ( !v91 )
                    v92 = 2;
                  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
                    && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 642) & 0x200) != 0) )
                  {
                    v252[1] = 0LL;
                    v252[0] = a1;
                    McTemplateK0pqqqxxii(
                      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                      51 * v212 + v92,
                      (unsigned int)v252,
                      a1,
                      7,
                      v83,
                      v213,
                      TimerTable[51 * v212 + 3],
                      TimerTable[51 * v212 + 2],
                      TimerTable[51 * v212 + 5 + v92],
                      TimerTable[51 * v212 + 8 + v92]);
                  }
                }
              }
            }
          }
        }
        v74 = a8;
LABEL_161:
        v76 = v11;
        goto LABEL_162;
      }
    }
LABEL_199:
    v70 = a4;
    goto LABEL_200;
  }
  v74 = a8;
  v70 = a4;
LABEL_201:
  if ( !(_DWORD)v11 && v211
    || (v112 = v26,
        v220 = v26,
        v193 = TcpTcbSendDatagramsComplete,
        v113 = (_QWORD *)NetioAllocateAndReferenceNetBufferListNetBufferMdlAndData(TcpSendNetBufferListPool, 260LL, v26),
        *v57 = (__int64)v113,
        (v114 = v113) == 0LL) )
  {
    v160 = v212;
    goto LABEL_335;
  }
  v115 = v113[2];
  NetBufferMdlAndData = v113[1];
  v117 = *(unsigned int *)(a1 + 56);
  v118 = *(unsigned __int16 *)(v115 + 10) + 16LL;
  v113[26] = v117;
  v119 = *(_QWORD *)(a1 + 704);
  v120 = v115 + v118;
  v214 = v120;
  v121 = 0LL;
  if ( v119 )
  {
    v122 = v119 + 640;
    if ( *(_QWORD *)(v122 + 24) )
    {
      memset(&v239, 0, sizeof(v239));
      _InterlockedIncrement((volatile signed __int32 *)(v122 + 8));
      if ( !KeTestSpinLock((PKSPIN_LOCK)v122) )
      {
        _InterlockedDecrement((volatile signed __int32 *)(v122 + 8));
        KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v122, &v239);
        _InterlockedIncrement((volatile signed __int32 *)(v122 + 8));
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&v239);
      }
      v117 = *(_QWORD *)(v122 + 24);
      if ( v117 )
      {
        if ( (*(_DWORD *)(v122 + 16) & 0x20) == 0 )
        {
          if ( *(_QWORD *)(v117 + 8) )
            v117 += 16LL;
          v121 = *(_QWORD *)v117;
          v226 = 0LL;
          if ( v121 )
          {
            do
            {
              v123 = dword_1C0207340;
              if ( (dword_1C0207340 & 1) != 0 )
                goto LABEL_225;
              v117 = (unsigned int)(dword_1C0207340 + 2);
            }
            while ( v123 != _InterlockedCompareExchange(&dword_1C0207340, v117, dword_1C0207340) );
            v124 = *(_QWORD *)(qword_1C0207338 + 8);
            v226 = v121;
            v125 = (*(__int64 (__fastcall **)(__int64 *))(v124 + 40))(&v226);
            v117 = (unsigned int)_InterlockedExchangeAdd(&dword_1C0207340, 0xFFFFFFFE);
            if ( (_DWORD)v117 == 3 )
            {
              memset(&v240, 0, sizeof(v240));
              v126 = *(void **)(qword_1C0207338 + 24);
              *(_QWORD *)(qword_1C0207338 + 24) = 0LL;
              KeAcquireInStackQueuedSpinLock(&qword_1C0207348, &v240);
              while ( dword_1C0207350 )
                ;
              qword_1C0207338 = 0LL;
              KeReleaseInStackQueuedSpinLock(&v240);
              NmrClientDetachProviderComplete(v126);
              v120 = v214;
            }
            if ( v125 < 0 )
LABEL_225:
              v121 = 0LL;
          }
        }
        _InterlockedDecrement((volatile signed __int32 *)(v122 + 8));
        v112 = v220;
      }
      else
      {
        _InterlockedDecrement((volatile signed __int32 *)(v122 + 8));
      }
    }
  }
  v114[21] = v121;
  if ( *(_QWORD *)(a1 + 928) && (unsigned __int8)NetioNrtIsPktTaggingEnabled(v117, v115) )
    v114[35] = *(_QWORD *)(*(_QWORD *)(a1 + 928) + 88LL);
  v127 = v207;
  v128 = (unsigned int *)v221;
  if ( v207 )
  {
    _InterlockedIncrement((volatile signed __int32 *)(v221[1] + 60));
    v129 = *((_QWORD *)v128 + 1);
    *(_QWORD *)v120 = v129;
    *(_DWORD *)(v120 + 8) = 1;
    *(_DWORD *)(v129 + 92) = *v128;
  }
  else
  {
    *(_QWORD *)v120 = 0LL;
    *(_DWORD *)(v120 + 8) = 0;
  }
  v130 = *(_QWORD *)(a1 + 744);
  if ( v130 )
    v131 = *(_QWORD *)(v130 + 24);
  else
    v131 = 0LL;
  v227 = v131;
  v132 = (_QWORD *)(*v217 + 8);
  v216 = v132;
  while ( 1 )
  {
    if ( !v127 )
    {
      v133 = 0;
      goto LABEL_247;
    }
    v133 = *(_DWORD *)(a1 + 164);
    if ( v127 < v133 )
      break;
LABEL_247:
    if ( v227 )
    {
      if ( v128 == (unsigned int *)&v229 )
      {
        if ( v133 )
        {
          if ( (*(_DWORD *)(a1 + 116) & 0x80000) == 0 )
          {
            TcbSack = TcpLocateTcbSack(a1, *v128, (char *)&v227);
            if ( TcbSack )
            {
              v137 = *v128;
              if ( (int)(*v128 - *((_DWORD *)TcbSack + 2)) >= 0 && (int)(v133 + v137 - *((_DWORD *)TcbSack + 3)) <= 0 )
              {
                v139 = (volatile signed __int32 *)*((_QWORD *)v128 + 1);
                v140 = *((_OWORD *)v128 + 1);
                v241[0] = *(_OWORD *)v128;
                v242 = *((_QWORD *)v128 + 4);
                v241[1] = v140;
                *v128 = v137 + v133;
                TcpLocateTcbSend(a1, (int *)v241, (__int64)v128);
                v127 = v207 - v133;
                v207 -= v133;
                while ( v139 != *((volatile signed __int32 **)v128 + 1) )
                {
                  v139 = *(volatile signed __int32 **)v139;
                  if ( v139 )
                  {
                    _InterlockedIncrement(v139 + 15);
                    ++*(_DWORD *)(v120 + 8);
                  }
                }
                v132 = v216;
                goto LABEL_290;
              }
            }
          }
        }
      }
    }
    if ( (unsigned __int8)SeqLt(*v128, *(unsigned int *)(a1 + 132)) )
    {
      ++*(_DWORD *)(v225 + 40);
      if ( (*(_DWORD *)(a1 + 644) & 0x80000) != 0 )
        goto LABEL_284;
      v143 = *(_DWORD *)(a1 + 116);
      if ( (v143 & 0x20000000) == 0 )
        goto LABEL_284;
      v144 = *(_DWORD *)(a1 + 176);
      if ( (int)(v144 - *v128) < 0 || (int)(*(_DWORD *)(a1 + 176) - *v128 - v133) > 0 )
        goto LABEL_284;
      if ( (v133 >= *(_DWORD *)(a1 + 164) || (v141 & *(_WORD *)(a1 + 120)) != 0) && (v141 & *(_WORD *)(a1 + 120)) == 0 )
        goto LABEL_284;
      *(_DWORD *)(a1 + 116) = v143 & 0xDFFFFFFF;
      v145 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == v142
        || *((_BYTE *)WPP_GLOBAL_Control + 41) < 4u
        || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) == 0 )
      {
        goto LABEL_284;
      }
      v146 = 15LL;
      goto LABEL_283;
    }
    ++*(_QWORD *)(v225 + 32);
    if ( *(_BYTE *)(*(_QWORD *)(a1 + 16) + 159LL) == 1
      && (v141 & *(_WORD *)(a1 + 120)) == 0
      && v133 == *(_DWORD *)(a1 + 164) )
    {
      v147 = *(_DWORD *)(a1 + 116);
      if ( (v147 & 0x20000000) == 0 && (*(_DWORD *)(a1 + 644) & 0x80040) == 0 )
      {
        v144 = *v128;
        *(_DWORD *)(a1 + 116) = v147 | 0x20000000;
        *(_DWORD *)(a1 + 176) = v144;
        v145 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != v142
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
        {
          v146 = 16LL;
LABEL_283:
          LODWORD(v193) = v144;
          WPP_SF_qd(*((_QWORD *)v145 + 3), v146, &WPP_bbe33e76ae353ca57f9138e1f414467a_Traceguids, a1, v193);
        }
      }
    }
LABEL_284:
    if ( v132 != (_QWORD *)(*v217 + 8) )
    {
      NetBufferMdlAndData = NetioAllocateNetBufferMdlAndData(TcpSendNetBufferPool, 260LL, v112);
      if ( !NetBufferMdlAndData )
        goto LABEL_324;
    }
    if ( (int)TcpSegmentTcbSend(a1, v120, (_DWORD)v128, NetBufferMdlAndData, v133, v223, 0, v208, a4, a8, (__int64)v237) < 0 )
      goto LABEL_324;
    *v132 = NetBufferMdlAndData;
    v127 = v207 - v133;
    v148 = *(_WORD *)(a1 + 616);
    v132 = (_QWORD *)NetBufferMdlAndData;
    v207 -= v133;
    v216 = (_QWORD *)NetBufferMdlAndData;
    if ( v148 && (v148 & 1) != 0 )
      ++*(_QWORD *)(**(_QWORD **)(a1 + 728) + 16LL);
LABEL_290:
    if ( !v127 )
      goto LABEL_324;
  }
  if ( (*(_DWORD *)(a1 + 116) & 0x80000) != 0 )
    goto LABEL_246;
  LODWORD(v134) = 0;
  if ( *((_QWORD *)v128 + 1) )
    v134 = *((_QWORD *)v128 + 2);
  if ( v127 >= (unsigned int)v134 || (v135 = *(_DWORD *)(a1 + 152), v127 >= v135 >> 1) || v128 != (unsigned int *)&v229 )
  {
LABEL_246:
    v133 = v127;
    goto LABEL_247;
  }
  if ( *(int *)(a1 + 108) < 4 )
    goto LABEL_324;
  *(_DWORD *)(a1 + 644) |= 0x80u;
  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
    && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 642) & 0x200) != 0) )
  {
    v247 = 0LL;
    v248 = 0LL;
    if ( (byte_1C020AC92 & 0x20) != 0 )
    {
      v248 = 0LL;
      v149 = *(_QWORD *)(a1 + 16);
      v201 = *(_DWORD *)(a1 + 192);
      v198 = *(_DWORD *)(a1 + 288);
      v247 = a1;
      McTemplateK0pqpqqp(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&TCP_SWS_AVOIDANCE_BEGIN,
        (unsigned int)&v247,
        a1,
        *(_DWORD *)(v149 + 176),
        v127,
        v198,
        v201,
        v135);
    }
  }
  v150 = *(_DWORD *)(a1 + 984);
  if ( v150 )
  {
    if ( (int)TcpQueryTimerTcb(a1, 129, a8) <= *(_DWORD *)(*(_QWORD *)(a1 + 16) + 176LL) )
    {
LABEL_324:
      v160 = v212;
      goto LABEL_325;
    }
  }
  v151 = *(_QWORD *)(a1 + 56);
  v152 = *(_DWORD *)(*(_QWORD *)(a1 + 16) + 176LL);
  memset(&v235, 0, sizeof(v235));
  v153 = v152 + a8;
  if ( v152 + a8 != v150 )
  {
    if ( !v153 )
      v153 = 1;
    *(_DWORD *)(a1 + 984) = v153;
    v154 = *(_DWORD *)(a1 + 976);
    if ( !v154 || v153 - v154 < 0 )
    {
      v155 = PartitionMask;
      v156 = (char *)PartitionTable + 192 * (unsigned __int16)(v151 & PartitionMask);
      v157 = *(PKSPIN_LOCK *)v156;
      KeAcquireInStackQueuedSpinLockAtDpcLevel(*(PKSPIN_LOCK *)v156, &v235);
      while ( *((_DWORD *)v157 + 2) )
        ;
      if ( v155 != PartitionMask )
      {
        do
        {
          KeReleaseInStackQueuedSpinLockFromDpcLevel(&v235);
          v158 = PartitionMask;
          v156 = (char *)PartitionTable + 192 * (unsigned __int16)(v151 & PartitionMask);
          v159 = *(PKSPIN_LOCK *)v156;
          KeAcquireInStackQueuedSpinLockAtDpcLevel(*(PKSPIN_LOCK *)v156, &v235);
          while ( *((_DWORD *)v159 + 2) )
            ;
        }
        while ( v158 != PartitionMask );
      }
      if ( (unsigned __int8)RtlIsTimerWheelSuspended(*((_QWORD *)v156 + 8)) )
        RtlResumeTimerWheel(*((_QWORD *)v156 + 8), a8);
      if ( (unsigned __int8)RtlIndicateTimerWheelEntryTimerStart(*((_QWORD *)v156 + 8), a1 + 960) )
        TcpPartitionUpdateNextExpirationTick((__int64)v156, *(_DWORD *)(a1 + 976));
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v235);
      v132 = v216;
    }
  }
  v160 = v212;
  if ( byte_1C020AC91 >= 0 )
    goto LABEL_323;
  v161 = TimerTable[51 * v212 + 4];
  v162 = v161 - 1;
  if ( !v161 )
    v162 = 2;
  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
    && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 642) & 0x200) != 0) )
  {
    v253[1] = 0LL;
    v253[0] = a1;
    McTemplateK0pqqqxxii(
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
      51 * v212 + v162,
      (unsigned int)v253,
      a1,
      7,
      v152,
      v213,
      TimerTable[51 * v212 + 3],
      TimerTable[51 * v212 + 2],
      TimerTable[51 * v212 + 5 + v162],
      TimerTable[51 * v212 + 8 + v162]);
    v120 = v214;
  }
  else
  {
LABEL_323:
    v120 = v214;
  }
LABEL_325:
  v163 = v217;
  v164 = *v217;
  if ( *v217 && (_QWORD *)(v164 + 8) == v132 )
  {
    *(_QWORD *)(v164 + 112) = 305419896LL;
    LOBYTE(v164) = 1;
    NetioDereferenceNetBufferList(*v163, v164);
    *v163 = 0LL;
  }
  if ( Microsoft_Windows_Networking_CorrelationEnabled && *v163 )
  {
    v165 = TcpFindAndTransferActivityIDForSend(v120);
    v166 = *v163;
    if ( v165 )
    {
      TcpipTransferActivityIDToNBL(v166, v165, 21LL);
      goto LABEL_332;
    }
    TcpipTransferActivityIDToNBL(v166, a1, 22LL);
    v74 = a8;
    v70 = a4;
  }
  else
  {
LABEL_332:
    v74 = a8;
    v70 = a4;
  }
LABEL_335:
  v167 = v221;
  v168 = *(unsigned int *)(a1 + 132);
  v169 = *(_DWORD *)v221;
  if ( *(_DWORD *)v221 - (int)v168 > 0 )
  {
    if ( (*(_BYTE *)(a1 + 633) & 4) == 0 )
    {
      v170 = *(_WORD *)(a1 + 120);
      if ( (v170 & 0x1800) == 0x1000 )
      {
        *(_WORD *)(a1 + 120) = v170 | 0x3800;
        if ( *(_DWORD *)(a1 + 980) )
        {
          TimerTcb = TcpQueryTimerTcb(a1, 0, a8);
          v172 = *(_DWORD *)(a1 + 588);
          v74 = v173;
          if ( TimerTcb >= v172 )
            *(_DWORD *)(a1 + 588) = 0;
          else
            *(_DWORD *)(a1 + 588) = v172 - TimerTcb;
        }
        v174 = TcpComputeRtoTcbSendInternal(a1, 0);
        v175 = v213;
        *(_DWORD *)(a1 + 588) += v174;
        TcpStartTimerTcbAndTraceInternal(a1, 0LL, v174, v74, v175, 0);
        v169 = *(_DWORD *)v167;
        v168 = *(unsigned int *)(a1 + 132);
      }
    }
    if ( (*(_WORD *)(a1 + 642) & 0x800) != 0 && (*(_BYTE *)(a1 + 632) & 7) == 2 )
      CTcpSend(a1 + 208, v168, (unsigned int)(v169 - v168));
    if ( (TcpStartedModules & 0x100) != 0 )
    {
      v177 = MEMORY[0xFFFFF78000000008];
      v178 = &TimerTable[51 * v160];
      if ( MEMORY[0xFFFFF78000000008] != v178[3] )
      {
        PerformanceFrequency.QuadPart = 0LL;
        v179 = KeQueryPerformanceCounter(&PerformanceFrequency);
        v180 = PerformanceFrequency;
        v181 = *((unsigned __int16 *)v178 + 16);
        v182 = v179;
        v183 = ((1000000 * HIDWORD(v179.QuadPart) / (unsigned __int64)PerformanceFrequency.QuadPart) << 32)
             + (((1000000 * HIDWORD(v179.QuadPart) % (unsigned __int64)PerformanceFrequency.QuadPart) << 32)
              + 1000000LL * v179.LowPart)
             / PerformanceFrequency.QuadPart;
        v184 = v181 - 1;
        if ( !(_WORD)v181 )
          v184 = 2;
        if ( (__int64)(v178[v184 + 5] - v182.QuadPart) > 0 )
          v182.QuadPart = v178[v184 + 5];
        v178[v181 + 5] = v182.QuadPart;
        if ( (__int64)(v178[v184 + 11] - v183) <= 0 )
        {
          v178[v181 + 11] = v183;
        }
        else
        {
          v178[v181 + 11] = v178[v184 + 11];
          v183 = v178[v184 + 11];
        }
        v178[v181 + 8] = v180.QuadPart;
        v178[v181 + 14] = v177;
        v185 = *((_WORD *)v178 + 16) + 1;
        v178[2] = v183;
        v178[3] = v177;
        *((_WORD *)v178 + 16) = v185 % 3u;
      }
      v176 = v178[2];
    }
    else
    {
      LODWORD(v176) = TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008]);
    }
    v186 = *(_WORD *)(a1 + 780);
    if ( v186 != 16 )
    {
      if ( !v186
        || ((v187 = *(_WORD *)(a1 + 752)) == 0 ? (v188 = 15) : (v188 = v187 - 1),
            (unsigned int)(v176 - *(_DWORD *)(a1 + 8LL * v188 + 788)) > *(_DWORD *)(a1 + 560) >> 4) )
      {
        *(_DWORD *)(a1 + 8LL * *(unsigned __int16 *)(a1 + 752) + 784) = *(_DWORD *)(a1 + 132);
        *(_DWORD *)(a1 + 8LL * *(unsigned __int16 *)(a1 + 752) + 788) = v176;
        v189 = ((unsigned __int8)*(_WORD *)(a1 + 752) + 1) & 0xF;
        ++*(_WORD *)(a1 + 780);
        *(_WORD *)(a1 + 752) = v189;
      }
    }
    if ( (byte_1C020AC92 & 8) != 0
      && (*(_BYTE *)(a1 + 632) & 7) != 2
      && *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
      && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 642) & 0x200) != 0) )
    {
      v249 = 0LL;
      v250 = 0LL;
      v190 = TcpComputeRtoTcbSendInternal(a1, 1);
      v205 = *(_DWORD *)(a1 + 376);
      v204 = *(_DWORD *)(a1 + 556) >> 2;
      v203 = *(_DWORD *)(a1 + 552) >> 3;
      v202 = *(_DWORD *)(a1 + 128);
      v199 = *(_BYTE *)v167 - *(_BYTE *)(a1 + 132);
      v196 = *(_DWORD *)(a1 + 148);
      v194 = *(_DWORD *)(a1 + 192);
      v250 = 0LL;
      v249 = a1;
      McTemplateK0pqqqqqqqq(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&TCP_DATA_TRANSFER_SEND,
        (unsigned int)&v249,
        a1,
        v194,
        v196,
        v199,
        v202,
        v203,
        v204,
        v190,
        v205);
    }
    *(_DWORD *)(a1 + 132) = *(_DWORD *)v167;
  }
  if ( v167 == &v229 && *(_DWORD *)v167 != *(_DWORD *)(a1 + 128) )
  {
    *(_DWORD *)(a1 + 128) = *(_DWORD *)v167;
    *(_QWORD *)(a1 + 312) = v167[1];
    if ( v167[1] )
    {
      *(_QWORD *)(a1 + 320) = v167[2];
      *(_QWORD *)(a1 + 328) = v167[3];
      *(_DWORD *)(a1 + 336) = *((_DWORD *)v167 + 8);
    }
  }
  result = v211;
  if ( !v211 || (v70 & 0x10) == 0 )
    return v211;
  v192 = *(_DWORD *)(a1 + 360);
  *(_DWORD *)(a1 + 116) &= 0xFFFF5FFF;
  *(_DWORD *)(a1 + 584) = v192;
  *(_BYTE *)(a1 + 168) = 0;
  return result;
}
