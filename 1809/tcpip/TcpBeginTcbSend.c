/*
 * XREFs of TcpBeginTcbSend @ 0x1C0023FA0
 * Callers:
 *     TcpTcbSend @ 0x1C0022A90 (TcpTcbSend.c)
 *     TcpLimitedTransmitTcbSend @ 0x1C005E9EC (TcpLimitedTransmitTcbSend.c)
 *     TcpFastRetransmitTcbSend @ 0x1C005ED4C (TcpFastRetransmitTcbSend.c)
 *     TcpContinueSpuriousRtoDetection @ 0x1C005F20C (TcpContinueSpuriousRtoDetection.c)
 *     TcpSackRetransmitTcbSend @ 0x1C005FB44 (TcpSackRetransmitTcbSend.c)
 *     TcpTailLossProbeTcbSend @ 0x1C00C86A8 (TcpTailLossProbeTcbSend.c)
 * Callees:
 *     WfpAleInitializeEpochContext @ 0x1C0018C78 (WfpAleInitializeEpochContext.c)
 *     OlmQuerySegmentationOffloadSupport @ 0x1C00217D0 (OlmQuerySegmentationOffloadSupport.c)
 *     SeqLt @ 0x1C0025A60 (SeqLt.c)
 *     TcpSegmentTcbSend @ 0x1C0025A70 (TcpSegmentTcbSend.c)
 *     TcpCcmNotifyEvent @ 0x1C0029240 (TcpCcmNotifyEvent.c)
 *     TcpTimerUpdateNextExpirationTick @ 0x1C00311F0 (TcpTimerUpdateNextExpirationTick.c)
 *     TcpConvertPerformanceCounterToMicroseconds @ 0x1C003147C (TcpConvertPerformanceCounterToMicroseconds.c)
 *     TcpPartitionUpdateNextExpirationTick @ 0x1C0031570 (TcpPartitionUpdateNextExpirationTick.c)
 *     TcpLocateTcbSend @ 0x1C006002C (TcpLocateTcbSend.c)
 *     RtlAcquireReadLockAtDpcLevel @ 0x1C0065B60 (RtlAcquireReadLockAtDpcLevel.c)
 *     RtlAcquireScalableWriteLockAtDpcLevel @ 0x1C0065BB8 (RtlAcquireScalableWriteLockAtDpcLevel.c)
 *     TcpComputeRtoTcbSendInternal @ 0x1C0086B50 (TcpComputeRtoTcbSendInternal.c)
 *     TcpStartTimerTcb @ 0x1C00D02D0 (TcpStartTimerTcb.c)
 *     TcpQueryTimerTcb @ 0x1C00DCD80 (TcpQueryTimerTcb.c)
 *     __security_check_cookie @ 0x1C00E2880 (__security_check_cookie.c)
 *     McTemplateK0pqpqqp @ 0x1C0133EF4 (McTemplateK0pqpqqp.c)
 *     McTemplateK0pqq @ 0x1C0133FA4 (McTemplateK0pqq.c)
 *     McTemplateK0pqqqq @ 0x1C01340AC (McTemplateK0pqqqq.c)
 *     McTemplateK0pqqqqqqqq @ 0x1C01342B8 (McTemplateK0pqqqqqqqq.c)
 *     McTemplateK0pqqqxxii @ 0x1C01345E4 (McTemplateK0pqqqxxii.c)
 *     TcpFindAndTransferActivityIDForSend @ 0x1C0134DD4 (TcpFindAndTransferActivityIDForSend.c)
 *     TcpipTransferActivityIDToNBL @ 0x1C0136048 (TcpipTransferActivityIDToNBL.c)
 *     WPP_SF_qD @ 0x1C01360C8 (WPP_SF_qD.c)
 *     EQoSReferenceQoSFlow @ 0x1C0172A78 (EQoSReferenceQoSFlow.c)
 */

__int64 __fastcall TcpBeginTcbSend(
        __int64 a1,
        unsigned int *a2,
        unsigned int a3,
        char a4,
        __int16 *a5,
        unsigned __int8 *a6,
        unsigned int a7,
        unsigned int a8,
        _BYTE *a9)
{
  unsigned int *v9; // r13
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
  unsigned __int8 v26; // r15
  int v27; // r8d
  __int64 v28; // rax
  __int64 v29; // r9
  unsigned int v30; // ecx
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
  __int64 *v55; // rbx
  __int64 v56; // rcx
  int v57; // eax
  __int64 v58; // rsi
  __int16 v59; // ax
  __int64 v60; // rbx
  int v61; // ecx
  int v62; // eax
  __int16 v63; // si
  signed __int32 v64; // eax
  signed __int32 v65; // ett
  bool v66; // zf
  char v67; // al
  int v68; // ecx
  __int64 v69; // rax
  unsigned int v70; // r8d
  unsigned int v71; // r9d
  unsigned int v72; // r15d
  int v73; // ebx
  int v74; // r15d
  unsigned int v75; // ebx
  int v76; // ecx
  int v77; // r9d
  __int64 v78; // rdx
  int v79; // r9d
  unsigned int v80; // r8d
  __int64 v81; // r14
  int v82; // r13d
  int v83; // eax
  int v84; // ecx
  __int16 v85; // r15
  PKSPIN_LOCK *v86; // rsi
  PKSPIN_LOCK v87; // rbx
  int v88; // edx
  _DWORD *v89; // rcx
  __int16 v90; // bx
  int v91; // r14d
  int v92; // ecx
  __int64 v93; // rbx
  ULONG ActiveProcessorCount; // eax
  __int16 v95; // ax
  unsigned __int16 v96; // dx
  _QWORD *v97; // rax
  _QWORD *v98; // r14
  __int64 v99; // rdx
  __int64 v100; // r13
  __int64 v101; // r12
  __int64 v102; // r12
  __int64 v103; // rbx
  __int64 v104; // rbx
  _QWORD *v105; // rcx
  int v106; // ebx
  unsigned int *v107; // rdx
  __int64 v108; // rcx
  int v109; // r9d
  __int64 v110; // rdx
  __int64 v111; // rax
  __int64 v112; // r8
  __int64 v113; // rdx
  __int16 *v114; // r14
  __int16 v115; // ax
  _QWORD *v116; // rax
  _QWORD *v117; // r14
  __int64 v118; // rdx
  __int64 NetBufferMdlAndData; // r12
  __int64 v120; // r15
  __int64 v121; // rbx
  __int64 v122; // r15
  __int64 v123; // rbx
  _QWORD *v124; // rcx
  unsigned int v125; // edx
  __int64 v126; // rcx
  __int64 v127; // rax
  __int64 *v128; // r14
  _QWORD *v129; // rbx
  unsigned int v130; // esi
  __int64 v131; // rax
  unsigned int v132; // ecx
  int v133; // edx
  __int64 *v134; // rcx
  int v135; // r9d
  int v136; // r8d
  __int64 v137; // r9
  _DEVICE_OBJECT *v138; // r10
  int v139; // edx
  int v140; // r8d
  PDEVICE_OBJECT v141; // rcx
  __int64 v142; // rdx
  volatile signed __int32 *v144; // rbx
  __int128 v145; // xmm1
  int v146; // ecx
  __int16 v147; // ax
  __int64 v148; // r8
  int v149; // r9d
  __int64 v150; // r15
  int v151; // r12d
  int v152; // eax
  int v153; // ecx
  __int16 v154; // r14
  PKSPIN_LOCK *v155; // rsi
  PKSPIN_LOCK v156; // rbx
  int v157; // edx
  _DWORD *v158; // rcx
  __int16 v159; // bx
  __int64 v160; // r14
  __int16 v161; // ax
  unsigned __int16 v162; // dx
  __int64 *v163; // rsi
  __int64 v164; // rdx
  __int64 v165; // rax
  __int64 v166; // rcx
  __int16 v167; // cx
  int TimerTcb; // eax
  int v169; // ecx
  unsigned int v170; // eax
  char v171; // bl
  __int16 v172; // ax
  unsigned __int16 v173; // dx
  __int64 v174; // rdx
  KSPIN_LOCK v175; // rax
  KSPIN_LOCK v176; // rbx
  KSPIN_LOCK *v177; // rsi
  LARGE_INTEGER v178; // rax
  LARGE_INTEGER v179; // r9
  __int64 v180; // r11
  LARGE_INTEGER v181; // rcx
  unsigned __int64 v182; // r8
  unsigned __int16 v183; // ax
  unsigned __int16 v184; // ax
  __int16 v185; // cx
  unsigned __int16 v186; // cx
  int v187; // ecx
  __int16 v188; // ax
  char v189; // al
  int v190; // eax
  __int64 result; // rax
  int v192; // ecx
  __int64 v193; // [rsp+28h] [rbp-D8h]
  char v194; // [rsp+28h] [rbp-D8h]
  int v195; // [rsp+30h] [rbp-D0h]
  char v196; // [rsp+30h] [rbp-D0h]
  int v197; // [rsp+38h] [rbp-C8h]
  char v198; // [rsp+38h] [rbp-C8h]
  int v199; // [rsp+40h] [rbp-C0h]
  char v200; // [rsp+48h] [rbp-B8h]
  char v201; // [rsp+50h] [rbp-B0h]
  int v202; // [rsp+58h] [rbp-A8h]
  unsigned int v204; // [rsp+64h] [rbp-9Ch]
  unsigned __int8 v205; // [rsp+68h] [rbp-98h]
  bool v206; // [rsp+6Ch] [rbp-94h] BYREF
  bool v207; // [rsp+6Dh] [rbp-93h] BYREF
  __int64 v208; // [rsp+70h] [rbp-90h] BYREF
  __int64 v209; // [rsp+78h] [rbp-88h]
  unsigned int v210; // [rsp+80h] [rbp-80h]
  __int64 v211; // [rsp+88h] [rbp-78h]
  unsigned int *v212; // [rsp+90h] [rbp-70h]
  __int64 *v213; // [rsp+98h] [rbp-68h]
  unsigned int v214; // [rsp+A0h] [rbp-60h] BYREF
  unsigned int v215; // [rsp+A4h] [rbp-5Ch]
  unsigned int v216; // [rsp+A8h] [rbp-58h]
  __int64 v217; // [rsp+B0h] [rbp-50h]
  unsigned int v218; // [rsp+B8h] [rbp-48h] BYREF
  unsigned int v219; // [rsp+BCh] [rbp-44h]
  unsigned int v220; // [rsp+C0h] [rbp-40h] BYREF
  unsigned __int64 v221; // [rsp+C8h] [rbp-38h]
  __int16 *v222; // [rsp+D0h] [rbp-30h]
  __int64 *v223; // [rsp+D8h] [rbp-28h]
  _BYTE *v224; // [rsp+E0h] [rbp-20h]
  LARGE_INTEGER PerformanceFrequency; // [rsp+E8h] [rbp-18h] BYREF
  int v226; // [rsp+F0h] [rbp-10h] BYREF
  __int64 v227; // [rsp+F8h] [rbp-8h]
  __int64 v228; // [rsp+100h] [rbp+0h]
  __int64 v229; // [rsp+108h] [rbp+8h]
  int v230; // [rsp+110h] [rbp+10h]
  struct _KLOCK_QUEUE_HANDLE v231; // [rsp+118h] [rbp+18h] BYREF
  struct _KLOCK_QUEUE_HANDLE v232; // [rsp+130h] [rbp+30h] BYREF
  _OWORD v233[2]; // [rsp+148h] [rbp+48h] BYREF
  __int64 v234; // [rsp+168h] [rbp+68h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+170h] [rbp+70h] BYREF
  _QWORD v236[2]; // [rsp+188h] [rbp+88h] BYREF
  _QWORD v237[2]; // [rsp+198h] [rbp+98h] BYREF
  _QWORD v238[2]; // [rsp+1A8h] [rbp+A8h] BYREF
  _QWORD v239[2]; // [rsp+1B8h] [rbp+B8h] BYREF
  _QWORD v240[2]; // [rsp+1C8h] [rbp+C8h] BYREF
  _QWORD v241[2]; // [rsp+1D8h] [rbp+D8h] BYREF
  _QWORD v242[2]; // [rsp+1E8h] [rbp+E8h] BYREF
  _QWORD v243[2]; // [rsp+1F8h] [rbp+F8h] BYREF

  v9 = a2;
  v11 = a3;
  v204 = a3;
  v222 = a5;
  v224 = a9;
  v212 = a2;
  v210 = a7;
  if ( !a2 )
  {
    v9 = (unsigned int *)&v226;
    v226 = *(_DWORD *)(a1 + 128);
    v12 = *(_QWORD *)(a1 + 360);
    v212 = (unsigned int *)&v226;
    v227 = v12;
    if ( v12 )
    {
      v228 = *(_QWORD *)(a1 + 368);
      v229 = *(_QWORD *)(a1 + 376);
      v230 = *(_DWORD *)(a1 + 384);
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
    v25 = *(_DWORD *)(a1 + 424);
    v26 = (v24 & 1) + v24 + (((v24 & 1) + v24) & 2);
    v205 = v26;
  }
  else
  {
    v27 = *(_DWORD *)(a1 + 116);
    v26 = 32;
    if ( (v13 & 4) == 0 )
      v26 = 20;
    v205 = v26;
    if ( (v27 & 0x800) != 0 )
    {
      v28 = *(_QWORD *)(a1 + 544);
      if ( v28 )
        v29 = *(_QWORD *)(v28 + 24);
      else
        LODWORD(v29) = 0;
      v30 = *(_DWORD *)(a1 + 648);
      v31 = v30 - *(_DWORD *)(a1 + 464) - v29;
      v32 = v30 >> 1;
      if ( v32 >= *(_DWORD *)(a1 + 164) )
        v32 = *(_DWORD *)(a1 + 164);
      if ( v31 - *(_DWORD *)(a1 + 424) >= (int)v32 )
        *(_DWORD *)(a1 + 424) = v31;
      *(_DWORD *)(a1 + 116) = v27 & 0xFFFFF7FF;
    }
    v25 = *(_DWORD *)(a1 + 424) >> *(_BYTE *)(a1 + 689);
  }
  *a6 = v26;
  if ( v25 > 0xFFFF )
    v25 = 0xFFFF;
  v219 = v25;
  v33 = 2;
  if ( v26 == 20 )
    v33 = 0;
  *a5 = v33;
  if ( (_DWORD)v11 )
  {
    if ( (*(_DWORD *)(a1 + 116) & 0x2000000) != 0 )
      *(_DWORD *)(*(_QWORD *)(a1 + 784) + 44LL) += v11;
    *(_QWORD *)(a1 + 272) += v11;
    if ( (unsigned __int8)SeqLt(*v9, *(unsigned int *)(a1 + 132)) )
    {
      v37 = v35;
      v38 = v34;
      if ( (*(_BYTE *)(a1 + 681) & 4) == 0
        && *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
        && (!TcpipTraceFiltersExist || (v36 & *(_WORD *)(a1 + 690)) != 0) )
      {
        v37 = v35;
        v38 = v34;
        if ( (byte_1C0206F32 & 4) != 0 )
        {
          v236[1] = 0LL;
          v236[0] = a1;
          McTemplateK0pqqqq(
            (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
            (unsigned int)&TCP_SRTT_MEASUREMENT_CANCELLED,
            (unsigned int)v236,
            a1,
            0,
            0,
            0,
            0);
          v37 = *(_DWORD *)(a1 + 132);
          v38 = *v9;
        }
      }
      v39 = v37 - v38;
      v40 = v11;
      if ( (unsigned int)v11 >= v39 )
        v40 = v39;
      *(_DWORD *)(a1 + 976) += v40;
      v34 = *v9;
    }
    v41 = *(_WORD *)(a1 + 664);
    if ( v41 )
    {
      if ( (v41 & 8) != 0 )
      {
        v42 = v11 + v34 - *(_DWORD *)(a1 + 124);
        v43 = *(unsigned int **)(*(_QWORD *)(a1 + 768) + 24LL);
        if ( *v43 < v42 )
        {
          *v43 = v42;
          v41 = *(_WORD *)(a1 + 664);
        }
      }
      if ( (v41 & 0x20) != 0 )
      {
        v44 = *(_QWORD *)(a1 + 768);
        v45 = *(_DWORD *)(a1 + 424);
        v46 = *(_QWORD *)(v44 + 40);
        if ( *(_DWORD *)(v46 + 4) > v45 )
        {
          *(_DWORD *)(v46 + 4) = v45;
          v44 = *(_QWORD *)(a1 + 768);
          v45 = *(_DWORD *)(a1 + 424);
        }
        v47 = *(unsigned int **)(v44 + 40);
        if ( *v47 < v45 )
        {
          *v47 = v45;
          v44 = *(_QWORD *)(a1 + 768);
          v45 = *(_DWORD *)(a1 + 424);
        }
        *(_DWORD *)(*(_QWORD *)(v44 + 40) + 44LL) = v45;
      }
    }
  }
  v48 = *v9;
  if ( (unsigned __int8)SeqLt(*v9, *(unsigned int *)(a1 + 132)) )
  {
    v50 = *(_DWORD *)(a1 + 108);
    v51 = v49 - v48;
    if ( (unsigned int)v11 + (v50 < 4) < v49 - v48 )
      v51 = v11 + (v50 < 4);
    if ( v51 )
    {
      v52 = v48 + v51;
      if ( *(_WORD *)(a1 + 820) )
      {
        v53 = *(_WORD *)(a1 + 792);
        do
        {
          if ( v53 )
            --v53;
          else
            v53 = 15;
          if ( v49 - v48 > 0 && v52 - *(_DWORD *)(a1 + 8LL * v53 + 824) > 0 )
            RtlSetBit((PRTL_BITMAP)(a1 + 800), v53);
          v49 = *(_DWORD *)(a1 + 8LL * v53 + 824);
        }
        while ( v53 != *(_WORD *)(a1 + 794) );
        v26 = v205;
      }
    }
  }
  v55 = &v208;
  v56 = *(_QWORD *)(a1 + 16);
  v57 = *(_DWORD *)(a1 + 692);
  v209 = v210;
  v221 = *(_QWORD *)(v56 + 128) + ((unsigned __int64)v210 << 7);
  v58 = 0LL;
  v208 = 0LL;
  v213 = &v208;
  if ( (v57 & 2) != 0 )
    goto LABEL_95;
  v59 = *(_WORD *)(v56 + 24);
  v60 = *(_QWORD *)(a1 + 744);
  if ( v59 == 2 )
  {
    v61 = 0;
  }
  else
  {
    if ( v59 != 23 )
      goto LABEL_207;
    v61 = 41;
  }
  if ( !v60 )
    goto LABEL_207;
  if ( *(_DWORD *)(v60 + 24) != 6 )
    goto LABEL_207;
  v62 = *(_DWORD *)(v60 + 32);
  if ( (v62 & 0x10) != 0 )
    goto LABEL_207;
  v63 = 2;
  if ( v61 )
    v63 = 23;
  if ( (v62 & 0x1000) == 0 )
  {
    KeAcquireInStackQueuedSpinLock(*(PKSPIN_LOCK *)(a1 + 744), &LockHandle);
    while ( *(_DWORD *)(v60 + 8) )
      ;
    _m_prefetchw((const void *)(v60 + 32));
    v64 = *(_DWORD *)(v60 + 32);
    do
    {
      v65 = v64;
      v64 = _InterlockedCompareExchange((volatile signed __int32 *)(v60 + 32), v64 | 0x1000, v64);
    }
    while ( v65 != v64 );
    if ( (v64 & 0x1000) == 0 )
      WfpAleInitializeEpochContext(v63, 6, 0, 0, 0, 0LL, v60 + 328);
    KeReleaseInStackQueuedSpinLock(&LockHandle);
  }
  if ( (*(_DWORD *)(v60 + 168) & 0x800) != 0 )
  {
    v58 = 0LL;
    v66 = (*(_BYTE *)(v60 + 412) & 8) == 0;
    v55 = &v208;
    if ( v66 )
      goto LABEL_201;
    goto LABEL_95;
  }
  v58 = 0LL;
  if ( !gIPSecNumIPsecLsoOffloadIf )
  {
LABEL_207:
    v55 = &v208;
    goto LABEL_201;
  }
  v67 = *(_BYTE *)(v60 + 412);
  v55 = &v208;
  if ( (v67 & 6) != 6 )
    goto LABEL_201;
LABEL_95:
  v68 = *(_DWORD *)(a1 + 692);
  if ( (v68 & 4) == 0 && *(_DWORD *)(a1 + 164) + 1 <= (unsigned int)v11 && v9 == (unsigned int *)&v226 )
  {
    v69 = *(_QWORD *)(a1 + 784);
    if ( (!v69 || !*(_QWORD *)(v69 + 24))
      && (a4 & 0xFE) == 0x10
      && (*(_DWORD *)(a1 + 116) & 0x1000) == 0
      && *(_QWORD *)(a1 + 760)
      && !*(_BYTE *)(*(_QWORD *)(a1 + 16) + 158LL)
      && *(int *)(a1 + 108) >= 4 )
    {
      *(_DWORD *)(a1 + 692) = v68 | 2;
      if ( (int)OlmQuerySegmentationOffloadSupport(a1, &v214, &v220, &v218, &v206, &v207) < 0 )
      {
        *(_DWORD *)(a1 + 692) &= ~2u;
        goto LABEL_201;
      }
      if ( v214 <= 1 )
      {
        if ( (*(_BYTE *)(a1 + 681) & 4) != 0 && !v206 || (*(_DWORD *)(a1 + 692) & 0x40000) != 0 && !v207 )
        {
          *(_DWORD *)(a1 + 692) &= ~2u;
          goto LABEL_201;
        }
        if ( *(_WORD *)(a1 + 696) > 0x80u )
        {
          *(_DWORD *)(a1 + 692) &= ~2u;
          goto LABEL_201;
        }
      }
      v70 = v218;
      v71 = *(_DWORD *)(a1 + 336) + *(_DWORD *)(a1 + 124) - *(_DWORD *)(a1 + 128);
      v216 = v71;
      LODWORD(v217) = *(_DWORD *)(a1 + 164) * (v218 - 1) + 1;
      if ( (unsigned int)v11 >= (unsigned int)v217 )
      {
        while ( 1 )
        {
          v72 = *(_DWORD *)(a1 + 164);
          if ( (unsigned int)v11 <= v220 )
          {
            v215 = ((unsigned int)v11 + v72 - 1) / v72;
            v75 = v215;
            if ( (unsigned int)v11 < v71 && (*(_DWORD *)(a1 + 116) & 0x80000) == 0 )
            {
              v76 = v72 + v11 - v215 * v72;
              if ( (int)(v11 - v215 * v72) >= 0 )
                v76 = v11 - v215 * v72;
              if ( v76 )
              {
                v77 = *(_DWORD *)(a1 + 152);
                if ( v76 < v77 / 2 )
                {
                  --v215;
                  if ( v75 - 1 < v70 )
                  {
                    v55 = v213;
LABEL_200:
                    v26 = v205;
                    break;
                  }
                  LODWORD(v11) = v11 - v76;
                  v204 = v11;
                  if ( *(int *)(a1 + 108) >= 4 )
                  {
                    *(_DWORD *)(a1 + 692) |= 0x80u;
                    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
                      && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 690) & 0x200) != 0)
                      && (byte_1C0206F32 & 0x20) != 0 )
                    {
                      v78 = *(_QWORD *)(a1 + 16);
                      v237[1] = 0LL;
                      v197 = *(_DWORD *)(a1 + 192);
                      v195 = *(_DWORD *)(a1 + 336);
                      v237[0] = a1;
                      McTemplateK0pqpqqp(
                        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                        (unsigned int)&TCP_SWS_AVOIDANCE_BEGIN,
                        (unsigned int)v237,
                        a1,
                        *(_DWORD *)(v78 + 176),
                        v11,
                        v195,
                        v197,
                        v77);
                    }
                    v79 = *(_DWORD *)(a1 + 1024);
                    v80 = a8;
                    if ( !v79 || (int)TcpQueryTimerTcb(a1, 129LL, a8) > *(_DWORD *)(*(_QWORD *)(a1 + 16) + 176LL) )
                    {
                      v81 = *(_QWORD *)(a1 + 56);
                      v82 = *(_DWORD *)(*(_QWORD *)(a1 + 16) + 176LL);
                      v83 = v80 + v82;
                      if ( v80 + v82 != v79 )
                      {
                        if ( !v83 )
                          v83 = 1;
                        *(_DWORD *)(a1 + 1024) = v83;
                        v84 = *(_DWORD *)(a1 + 1016);
                        if ( !v84 || v83 - v84 < 0 )
                        {
                          v85 = PartitionMask;
                          v86 = (PKSPIN_LOCK *)((char *)PartitionTable + 152 * (unsigned __int16)(v81 & PartitionMask));
                          v87 = *v86;
                          KeAcquireInStackQueuedSpinLockAtDpcLevel(*v86, &v231);
                          v88 = 0;
                          if ( *((int *)v87 + 2) >= 0 )
                          {
                            v89 = v87 + 8;
                            do
                            {
                              while ( *v89 )
                                ;
                              ++v88;
                              v89 += 16;
                            }
                            while ( v88 <= *((_DWORD *)v87 + 2) );
                          }
                          if ( v85 != PartitionMask )
                          {
                            do
                            {
                              KeReleaseInStackQueuedSpinLockFromDpcLevel(&v231);
                              v90 = PartitionMask;
                              v86 = (PKSPIN_LOCK *)((char *)PartitionTable
                                                  + 152 * (unsigned __int16)(v81 & PartitionMask));
                              RtlAcquireScalableWriteLockAtDpcLevel(*v86, &v231);
                            }
                            while ( v90 != PartitionMask );
                          }
                          if ( (unsigned __int8)RtlIsTimerWheelSuspended(v86[3]) )
                            RtlResumeTimerWheel(v86[3], a8);
                          if ( (unsigned __int8)RtlIndicateTimerWheelEntryTimerStart(v86[3], a1 + 1000) )
                          {
                            v91 = *(_DWORD *)(a1 + 1016);
                            v92 = *((_DWORD *)v86 + 34);
                            if ( v91 )
                            {
                              if ( !v92 || v91 - v92 < 0 )
                              {
                                *((_DWORD *)v86 + 34) = v91;
                                v93 = ((char *)v86 - (_BYTE *)PartitionTable) / 152;
                                ActiveProcessorCount = KeQueryActiveProcessorCountEx(0xFFFFu);
                                TcpTimerUpdateNextExpirationTick(&TimerTable[51
                                                                           * ((unsigned int)v93 % ActiveProcessorCount)]);
                              }
                            }
                          }
                          KeReleaseInStackQueuedSpinLockFromDpcLevel(&v231);
                        }
                      }
                      if ( byte_1C0206F31 < 0 )
                      {
                        v95 = TimerTable[51 * v209 + 4];
                        v96 = v95 - 1;
                        if ( !v95 )
                          v96 = 2;
                        if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
                          && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 690) & 0x200) != 0) )
                        {
                          v238[1] = 0LL;
                          v238[0] = a1;
                          McTemplateK0pqqqxxii(
                            (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                            51 * v209 + v96,
                            (unsigned int)v238,
                            a1,
                            7,
                            v82,
                            v210,
                            TimerTable[51 * v209 + 3],
                            TimerTable[51 * v209 + 2],
                            TimerTable[51 * v209 + 5 + v96],
                            TimerTable[51 * v209 + 8 + v96]);
                        }
                      }
                      v9 = v212;
                    }
                  }
                }
              }
            }
            v74 = v11;
            v58 = 0LL;
          }
          else
          {
            v73 = v220 / v72;
            if ( v220 / v72 > 0x4000 )
              v73 = 0x4000;
            v215 = v73;
            v74 = v73 * v72;
          }
          v97 = (_QWORD *)NetioAllocateAndReferenceNetBufferListNetBufferMdlAndData(
                            TcpSendNetBufferListPool,
                            260LL,
                            v205,
                            16LL,
                            TcpTcbSendDatagramsComplete,
                            0LL);
          v55 = v213;
          v98 = v97;
          *v213 = (__int64)v97;
          if ( !v97 )
            goto LABEL_200;
          v99 = v97[2];
          v100 = v97[1];
          v101 = *(unsigned __int16 *)(v99 + 10);
          v97[26] = *(unsigned int *)(a1 + 56);
          v102 = v99 + v101;
          v103 = *(_QWORD *)(a1 + 744);
          if ( v103 )
          {
            v104 = v103 + 640;
            if ( *(_QWORD *)(v104 + 24) )
            {
              RtlAcquireReadLockAtDpcLevel((PKSPIN_LOCK)v104);
              v105 = *(_QWORD **)(v104 + 24);
              if ( v105 )
              {
                if ( (*(_DWORD *)(v104 + 16) & 0x20) == 0 )
                {
                  if ( v105[1] )
                    v105 += 2;
                  v58 = *v105;
                  if ( (int)EQoSReferenceQoSFlow(*v105) < 0 )
                    v58 = 0LL;
                }
                _InterlockedDecrement((volatile signed __int32 *)(v104 + 8));
              }
              else
              {
                _InterlockedDecrement((volatile signed __int32 *)(v104 + 8));
                v58 = 0LL;
              }
            }
            else
            {
              v58 = 0LL;
            }
          }
          v98[21] = v58;
          if ( *(_QWORD *)(a1 + 968) && (unsigned __int8)NetioNrtIsPktTaggingEnabled() )
            v98[35] = *(_QWORD *)(*(_QWORD *)(a1 + 968) + 88LL);
          if ( (*(_DWORD *)(a1 + 692) & 2) != 0 )
          {
            v106 = *(_DWORD *)(a1 + 164) & 0xFFFFF | v211 & 0xBFF00000 | ((v214 & 1) << 30);
            LODWORD(v211) = v106;
            if ( v214 <= 1 )
              LODWORD(v211) = v106 & 0xC00FFFFF;
            v55 = v213;
            *(_QWORD *)(*v213 + 160) = v211;
          }
          else
          {
            v55 = v213;
          }
          v107 = v212;
          _InterlockedIncrement((volatile signed __int32 *)(*((_QWORD *)v212 + 1) + 60LL));
          v108 = *((_QWORD *)v107 + 1);
          *(_DWORD *)(v102 + 24) = 1;
          v109 = v100;
          *(_QWORD *)(v102 + 16) = v108;
          v9 = v107;
          *(_DWORD *)(v108 + 92) = *v107;
          v58 = 0LL;
          if ( (int)TcpSegmentTcbSend(
                      a1,
                      (int)v102 + 16,
                      (_DWORD)v107,
                      v109,
                      v74,
                      v219,
                      *(_WORD *)(a1 + 170),
                      v205,
                      a4,
                      a8,
                      0LL) < 0 )
          {
            LOBYTE(v110) = 1;
            *(_QWORD *)(*v55 + 112) = 305419896LL;
            NetioDereferenceNetBufferList(*v55, v110);
            LODWORD(v11) = v204;
            *v55 = 0LL;
            goto LABEL_200;
          }
          if ( Microsoft_Windows_Networking_CorrelationEnabled )
          {
            v111 = TcpFindAndTransferActivityIDForSend(v102 + 16);
            if ( v111 )
            {
              v112 = 19LL;
              v113 = v111;
            }
            else
            {
              v112 = 20LL;
              v113 = a1;
            }
            TcpipTransferActivityIDToNBL(*v55, v113, v112);
          }
          LODWORD(v11) = v204 - v74;
          v71 = v216 - v74;
          v114 = v222;
          v204 -= v74;
          v216 -= v74;
          *(_QWORD *)(v221 + 32) += v215;
          v55 = (__int64 *)*v55;
          *v114 |= 1u;
          v115 = *(_WORD *)(a1 + 664);
          v213 = v55;
          if ( v115 && (v115 & 1) != 0 )
            ++*(_QWORD *)(**(_QWORD **)(a1 + 768) + 16LL);
          if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
            && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 690) & 0x200) != 0)
            && (byte_1C0206F32 & 4) != 0 )
          {
            LODWORD(v193) = v71;
            v239[0] = a1;
            v239[1] = 0LL;
            McTemplateK0pqq(
              (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
              (unsigned int)&TCP_LSO,
              (unsigned int)v239,
              a1,
              v74,
              v193);
            v71 = v216;
          }
          if ( (unsigned int)v11 < (unsigned int)v217 )
            goto LABEL_200;
          v70 = v218;
        }
      }
    }
  }
LABEL_201:
  if ( !(_DWORD)v11 && v208
    || (v116 = (_QWORD *)NetioAllocateAndReferenceNetBufferListNetBufferMdlAndData(
                           TcpSendNetBufferListPool,
                           260LL,
                           v26,
                           16LL,
                           TcpTcbSendDatagramsComplete,
                           0LL),
        *v55 = (__int64)v116,
        (v117 = v116) == 0LL) )
  {
    v160 = v209;
    goto LABEL_330;
  }
  v118 = v116[2];
  NetBufferMdlAndData = v116[1];
  v120 = *(unsigned __int16 *)(v118 + 10) + 16LL;
  v116[26] = *(unsigned int *)(a1 + 56);
  v121 = *(_QWORD *)(a1 + 744);
  v122 = v118 + v120;
  v217 = v122;
  if ( v121 )
  {
    v123 = v121 + 640;
    if ( *(_QWORD *)(v123 + 24) )
    {
      RtlAcquireReadLockAtDpcLevel((PKSPIN_LOCK)v123);
      v124 = *(_QWORD **)(v123 + 24);
      if ( v124 )
      {
        if ( (*(_DWORD *)(v123 + 16) & 0x20) == 0 )
        {
          if ( v124[1] )
            v124 += 2;
          v58 = *v124;
          if ( (int)EQoSReferenceQoSFlow(*v124) < 0 )
            v58 = 0LL;
        }
        _InterlockedDecrement((volatile signed __int32 *)(v123 + 8));
      }
      else
      {
        _InterlockedDecrement((volatile signed __int32 *)(v123 + 8));
        v58 = 0LL;
      }
    }
    else
    {
      v58 = 0LL;
    }
  }
  v117[21] = v58;
  if ( *(_QWORD *)(a1 + 968) && (unsigned __int8)NetioNrtIsPktTaggingEnabled() )
    v117[35] = *(_QWORD *)(*(_QWORD *)(a1 + 968) + 88LL);
  v125 = v204;
  if ( v204 )
  {
    _InterlockedIncrement((volatile signed __int32 *)(*((_QWORD *)v9 + 1) + 60LL));
    v126 = *((_QWORD *)v9 + 1);
    *(_QWORD *)v122 = v126;
    *(_DWORD *)(v122 + 8) = 1;
    *(_DWORD *)(v126 + 92) = *v9;
  }
  else
  {
    *(_QWORD *)v122 = 0LL;
    *(_DWORD *)(v122 + 8) = 0;
  }
  v127 = *(_QWORD *)(a1 + 784);
  v128 = 0LL;
  if ( v127 )
    v128 = *(__int64 **)(v127 + 24);
  v129 = (_QWORD *)(*v213 + 8);
  v211 = (__int64)v129;
  while ( !v125 )
  {
    v130 = 0;
LABEL_236:
    if ( v128 && v9 == (unsigned int *)&v226 && v130 && (*(_DWORD *)(a1 + 116) & 0x80000) == 0 )
    {
      v133 = *v9;
      if ( (int)(*v9 - *((_DWORD *)v128 + 2)) < 0 )
        v128 = *(__int64 **)(*(_QWORD *)(a1 + 784) + 24LL);
      v134 = v128;
      do
      {
        v135 = *((_DWORD *)v134 + 2);
        if ( v133 - v135 < 0 )
          break;
        v136 = *((_DWORD *)v134 + 3);
        v223 = v134;
        v128 = v134;
        if ( v133 - v136 < 0 )
        {
          if ( v133 - v135 < 0 || (int)(v130 + v133 - v136) > 0 )
            break;
          v144 = (volatile signed __int32 *)*((_QWORD *)v9 + 1);
          v145 = *((_OWORD *)v9 + 1);
          v233[0] = *(_OWORD *)v9;
          v234 = *((_QWORD *)v9 + 4);
          v233[1] = v145;
          *v9 = v133 + v130;
          TcpLocateTcbSend(a1, v233, v9);
          v125 = v204 - v130;
          v204 -= v130;
          if ( v144 != *((volatile signed __int32 **)v9 + 1) )
          {
            do
            {
              v144 = *(volatile signed __int32 **)v144;
              if ( v144 )
              {
                _InterlockedIncrement(v144 + 15);
                ++*(_DWORD *)(v122 + 8);
              }
            }
            while ( v144 != *((volatile signed __int32 **)v9 + 1) );
            v128 = v223;
          }
          v129 = (_QWORD *)v211;
          goto LABEL_269;
        }
        v134 = (__int64 *)*v134;
      }
      while ( v134 );
    }
    if ( !(unsigned __int8)SeqLt(*v9, *(unsigned int *)(a1 + 132)) )
    {
      ++*(_QWORD *)(v221 + 32);
      if ( *(_BYTE *)(*(_QWORD *)(a1 + 16) + 159LL) != 1 )
        goto LABEL_281;
      if ( ((unsigned __int16)v137 & *(_WORD *)(a1 + 120)) != 0 )
        goto LABEL_281;
      if ( v130 != *(_DWORD *)(a1 + 164) )
        goto LABEL_281;
      v146 = *(_DWORD *)(a1 + 116);
      if ( (v146 & 0x20000000) != 0 )
        goto LABEL_281;
      if ( (*(_DWORD *)(a1 + 692) & 0x80040) != 0 )
        goto LABEL_281;
      v140 = *v9;
      *(_DWORD *)(a1 + 116) = v146 | 0x20000000;
      *(_DWORD *)(a1 + 176) = v140;
      v141 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == v138
        || *((_BYTE *)WPP_GLOBAL_Control + 41) < 4u
        || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) == 0 )
      {
        goto LABEL_281;
      }
      v142 = 16LL;
      goto LABEL_280;
    }
    ++*(_DWORD *)(v221 + 40);
    if ( (*(_DWORD *)(a1 + 692) & 0x80000) == 0 )
    {
      v139 = *(_DWORD *)(a1 + 116);
      if ( (v139 & 0x20000000) != 0 )
      {
        v140 = *(_DWORD *)(a1 + 176);
        if ( (int)(v140 - *v9) >= 0
          && (int)(*(_DWORD *)(a1 + 176) - *v9 - v130) <= 0
          && (v130 < *(_DWORD *)(a1 + 164) && ((unsigned __int16)v137 & *(_WORD *)(a1 + 120)) == 0
           || ((unsigned __int16)v137 & *(_WORD *)(a1 + 120)) != 0) )
        {
          *(_DWORD *)(a1 + 116) = v139 & 0xDFFFFFFF;
          v141 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control != v138
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
          {
            v142 = 15LL;
LABEL_280:
            WPP_SF_qD(*((_QWORD *)v141 + 3), v142, &WPP_a5d6c82c4c503fbc70f13aac881aff6a_Traceguids, a1, v140);
          }
        }
      }
    }
LABEL_281:
    if ( v129 == (_QWORD *)(*v213 + 8)
      || (LOBYTE(v137) = 1,
          (NetBufferMdlAndData = NetioAllocateNetBufferMdlAndData(TcpSendNetBufferPool, 260LL, v205, v137)) != 0) )
    {
      if ( (int)TcpSegmentTcbSend(a1, v122, (_DWORD)v9, NetBufferMdlAndData, v130, v219, 0, v205, a4, a8, (__int64)v224) >= 0 )
      {
        *v129 = NetBufferMdlAndData;
        v125 = v204 - v130;
        v147 = *(_WORD *)(a1 + 664);
        v129 = (_QWORD *)NetBufferMdlAndData;
        v204 -= v130;
        v211 = NetBufferMdlAndData;
        if ( v147 && (v147 & 1) != 0 )
          ++*(_QWORD *)(**(_QWORD **)(a1 + 768) + 16LL);
LABEL_269:
        if ( v125 )
          continue;
      }
    }
    goto LABEL_320;
  }
  v130 = *(_DWORD *)(a1 + 164);
  if ( v125 >= v130 )
    goto LABEL_236;
  if ( (*(_DWORD *)(a1 + 116) & 0x80000) != 0 )
    goto LABEL_235;
  LODWORD(v131) = 0;
  if ( *((_QWORD *)v9 + 1) )
    v131 = *((_QWORD *)v9 + 2);
  if ( v125 >= (unsigned int)v131 || (v132 = *(_DWORD *)(a1 + 152), v125 >= v132 >> 1) || v9 != (unsigned int *)&v226 )
  {
LABEL_235:
    v130 = v125;
    goto LABEL_236;
  }
  if ( *(int *)(a1 + 108) < 4 )
    goto LABEL_320;
  *(_DWORD *)(a1 + 692) |= 0x80u;
  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
    && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 690) & 0x200) != 0)
    && (byte_1C0206F32 & 0x20) != 0 )
  {
    v148 = *(_QWORD *)(a1 + 16);
    v240[1] = 0LL;
    v240[0] = a1;
    McTemplateK0pqpqqp(
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
      (unsigned int)&TCP_SWS_AVOIDANCE_BEGIN,
      (unsigned int)v240,
      a1,
      *(_DWORD *)(v148 + 176),
      v125,
      *(_DWORD *)(a1 + 336),
      *(_DWORD *)(a1 + 192),
      v132);
  }
  v149 = *(_DWORD *)(a1 + 1024);
  if ( v149 )
  {
    if ( (int)TcpQueryTimerTcb(a1, 129LL, a8) <= *(_DWORD *)(*(_QWORD *)(a1 + 16) + 176LL) )
    {
LABEL_320:
      v160 = v209;
      goto LABEL_321;
    }
  }
  v150 = *(_QWORD *)(a1 + 56);
  v151 = *(_DWORD *)(*(_QWORD *)(a1 + 16) + 176LL);
  v152 = v151 + a8;
  if ( v151 + a8 != v149 )
  {
    if ( !v152 )
      v152 = 1;
    *(_DWORD *)(a1 + 1024) = v152;
    v153 = *(_DWORD *)(a1 + 1016);
    if ( !v153 || v152 - v153 < 0 )
    {
      v154 = PartitionMask;
      v155 = (PKSPIN_LOCK *)((char *)PartitionTable + 152 * (unsigned __int16)(v150 & PartitionMask));
      v156 = *v155;
      KeAcquireInStackQueuedSpinLockAtDpcLevel(*v155, &v232);
      v157 = 0;
      if ( *((int *)v156 + 2) >= 0 )
      {
        v158 = v156 + 8;
        do
        {
          while ( *v158 )
            ;
          ++v157;
          v158 += 16;
        }
        while ( v157 <= *((_DWORD *)v156 + 2) );
      }
      if ( v154 != PartitionMask )
      {
        do
        {
          KeReleaseInStackQueuedSpinLockFromDpcLevel(&v232);
          v159 = PartitionMask;
          v155 = (PKSPIN_LOCK *)((char *)PartitionTable + 152 * (unsigned __int16)(v150 & PartitionMask));
          RtlAcquireScalableWriteLockAtDpcLevel(*v155, &v232);
        }
        while ( v159 != PartitionMask );
      }
      if ( (unsigned __int8)RtlIsTimerWheelSuspended(v155[3]) )
        RtlResumeTimerWheel(v155[3], a8);
      if ( (unsigned __int8)RtlIndicateTimerWheelEntryTimerStart(v155[3], a1 + 1000) )
        TcpPartitionUpdateNextExpirationTick(v155, *(unsigned int *)(a1 + 1016));
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v232);
      v129 = (_QWORD *)v211;
    }
    v9 = v212;
  }
  v160 = v209;
  if ( byte_1C0206F31 < 0 )
  {
    v161 = TimerTable[51 * v209 + 4];
    v162 = v161 - 1;
    if ( !v161 )
      v162 = 2;
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
      && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 690) & 0x200) != 0) )
    {
      v241[1] = 0LL;
      v241[0] = a1;
      McTemplateK0pqqqxxii(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        51 * v209 + v162,
        (unsigned int)v241,
        a1,
        7,
        v151,
        v210,
        TimerTable[51 * v209 + 3],
        TimerTable[51 * v209 + 2],
        TimerTable[51 * v209 + 5 + v162],
        TimerTable[51 * v209 + 8 + v162]);
    }
  }
  v122 = v217;
LABEL_321:
  v163 = v213;
  v164 = *v213;
  if ( *v213 && (_QWORD *)(v164 + 8) == v129 )
  {
    *(_QWORD *)(v164 + 112) = 305419896LL;
    LOBYTE(v164) = 1;
    NetioDereferenceNetBufferList(*v163, v164);
    *v163 = 0LL;
  }
  if ( Microsoft_Windows_Networking_CorrelationEnabled && *v163 )
  {
    v165 = TcpFindAndTransferActivityIDForSend(v122);
    v166 = *v163;
    if ( v165 )
      TcpipTransferActivityIDToNBL(v166, v165, 21LL);
    else
      TcpipTransferActivityIDToNBL(v166, a1, 22LL);
  }
LABEL_330:
  if ( (int)(*v9 - *(_DWORD *)(a1 + 132)) > 0 )
  {
    if ( (*(_BYTE *)(a1 + 681) & 4) == 0 )
    {
      v167 = *(_WORD *)(a1 + 120);
      if ( (v167 & 0x1800) == 0x1000 )
      {
        *(_WORD *)(a1 + 120) = v167 | 0x3800;
        if ( *(_DWORD *)(a1 + 1020) )
        {
          TimerTcb = TcpQueryTimerTcb(a1, 0LL, a8);
          v169 = *(_DWORD *)(a1 + 636);
          if ( TimerTcb >= v169 )
            *(_DWORD *)(a1 + 636) = 0;
          else
            *(_DWORD *)(a1 + 636) = v169 - TimerTcb;
        }
        v170 = TcpComputeRtoTcbSendInternal(a1, 0LL);
        *(_DWORD *)(a1 + 636) += v170;
        v171 = v170;
        TcpStartTimerTcb(a1, 0LL, v170, a8);
        if ( byte_1C0206F31 < 0 )
        {
          v172 = TimerTable[51 * v160 + 4];
          v173 = v172 - 1;
          if ( !v172 )
            v173 = 2;
          if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
            && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 690) & 0x200) != 0) )
          {
            v242[1] = 0LL;
            v242[0] = a1;
            McTemplateK0pqqqxxii(
              (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
              51 * v160 + v173,
              (unsigned int)v242,
              a1,
              0,
              v171,
              v210,
              TimerTable[51 * v160 + 3],
              TimerTable[51 * v160 + 2],
              TimerTable[51 * v160 + 5 + v173],
              TimerTable[51 * v160 + 8 + v173]);
          }
        }
      }
    }
    TcpCcmNotifyEvent(a1, 5, *v9 - *(_DWORD *)(a1 + 132), *(_DWORD *)(a1 + 132), 0);
    if ( (TcpStartedModules & 0x100) != 0 )
    {
      v176 = MEMORY[0xFFFFF78000000008];
      v177 = &TimerTable[51 * v160];
      if ( MEMORY[0xFFFFF78000000008] != v177[3] )
      {
        v178 = KeQueryPerformanceCounter(&PerformanceFrequency);
        v179 = PerformanceFrequency;
        v180 = *((unsigned __int16 *)v177 + 16);
        v181 = v178;
        v182 = ((1000000 * HIDWORD(v178.QuadPart) / (unsigned __int64)PerformanceFrequency.QuadPart) << 32)
             + (((1000000 * HIDWORD(v178.QuadPart) % (unsigned __int64)PerformanceFrequency.QuadPart) << 32)
              + 1000000LL * v178.LowPart)
             / PerformanceFrequency.QuadPart;
        v183 = v180 - 1;
        if ( !(_WORD)v180 )
          v183 = 2;
        if ( (__int64)(v177[v183 + 5] - v181.QuadPart) > 0 )
          v181.QuadPart = v177[v183 + 5];
        v177[v180 + 5] = v181.QuadPart;
        if ( (__int64)(v177[v183 + 11] - v182) <= 0 )
        {
          v177[v180 + 11] = v182;
        }
        else
        {
          v177[v180 + 11] = v177[v183 + 11];
          v182 = v177[v183 + 11];
        }
        v177[v180 + 8] = v179.QuadPart;
        v177[v180 + 14] = v176;
        v184 = *((_WORD *)v177 + 16) + 1;
        v177[2] = v182;
        v177[3] = v176;
        v174 = v184 / 3u;
        *((_WORD *)v177 + 16) = v184 % 3u;
      }
      v175 = v177[2];
    }
    else
    {
      LODWORD(v175) = TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008]);
    }
    v185 = *(_WORD *)(a1 + 820);
    if ( v185 != 16 )
    {
      if ( !v185
        || ((v186 = *(_WORD *)(a1 + 792)) == 0 ? (v187 = 15) : (v187 = v186 - 1),
            v174 = (unsigned int)(v175 - *(_DWORD *)(a1 + 8LL * v187 + 828)),
            (unsigned int)v174 > *(_DWORD *)(a1 + 608) >> 4) )
      {
        *(_DWORD *)(a1 + 8LL * *(unsigned __int16 *)(a1 + 792) + 824) = *(_DWORD *)(a1 + 132);
        *(_DWORD *)(a1 + 8LL * *(unsigned __int16 *)(a1 + 792) + 828) = v175;
        v188 = ((unsigned __int8)*(_WORD *)(a1 + 792) + 1) & 0xF;
        ++*(_WORD *)(a1 + 820);
        *(_WORD *)(a1 + 792) = v188;
      }
    }
    if ( (byte_1C0206F32 & 8) != 0
      && (*(_BYTE *)(a1 + 680) & 7) != 2
      && *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
      && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 690) & 0x200) != 0) )
    {
      LOBYTE(v174) = 1;
      v189 = TcpComputeRtoTcbSendInternal(a1, v174);
      v202 = *(_DWORD *)(a1 + 424);
      v201 = v189;
      v200 = *(_DWORD *)(a1 + 604) >> 2;
      v199 = *(_DWORD *)(a1 + 600) >> 3;
      v198 = *(_DWORD *)(a1 + 128);
      v196 = *(_BYTE *)v9 - *(_BYTE *)(a1 + 132);
      v194 = *(_DWORD *)(a1 + 148);
      v190 = *(_DWORD *)(a1 + 192);
      v243[1] = 0LL;
      v243[0] = a1;
      McTemplateK0pqqqqqqqq(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&TCP_DATA_TRANSFER_SEND,
        (unsigned int)v243,
        a1,
        v190,
        v194,
        v196,
        v198,
        v199,
        v200,
        v201,
        v202);
    }
    *(_DWORD *)(a1 + 132) = *v9;
  }
  if ( v9 == (unsigned int *)&v226 && *v9 != *(_DWORD *)(a1 + 128) )
  {
    *(_DWORD *)(a1 + 128) = *v9;
    *(_QWORD *)(a1 + 360) = *((_QWORD *)v9 + 1);
    if ( *((_QWORD *)v9 + 1) )
    {
      *(_QWORD *)(a1 + 368) = *((_QWORD *)v9 + 2);
      *(_QWORD *)(a1 + 376) = *((_QWORD *)v9 + 3);
      *(_DWORD *)(a1 + 384) = v9[8];
    }
  }
  result = v208;
  if ( !v208 || (a4 & 0x10) == 0 )
    return v208;
  v192 = *(_DWORD *)(a1 + 408);
  *(_DWORD *)(a1 + 116) &= 0xFFFF5FFF;
  *(_DWORD *)(a1 + 632) = v192;
  *(_BYTE *)(a1 + 168) = 0;
  return result;
}
