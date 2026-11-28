/*
 * XREFs of TcpTcbFastDatagram @ 0x1C0029A00
 * Callers:
 *     TcpTcbReceive @ 0x1C0029630 (TcpTcbReceive.c)
 * Callees:
 *     InitializeEndpointContextFromParentContext @ 0x1C00188D0 (InitializeEndpointContextFromParentContext.c)
 *     TcpExpectedReceiveNext @ 0x1C0027160 (TcpExpectedReceiveNext.c)
 *     TcpCcmNotifyEvent @ 0x1C0029240 (TcpCcmNotifyEvent.c)
 *     TcpDeliverReceive @ 0x1C002C320 (TcpDeliverReceive.c)
 *     TcpDequeueTcbSend @ 0x1C002CF30 (TcpDequeueTcbSend.c)
 *     TcpBwManageTrackedData @ 0x1C002FD50 (TcpBwManageTrackedData.c)
 *     TcpConvertPerformanceCounterToMicroseconds @ 0x1C003147C (TcpConvertPerformanceCounterToMicroseconds.c)
 *     TcpPartitionUpdateNextExpirationTick @ 0x1C0031570 (TcpPartitionUpdateNextExpirationTick.c)
 *     TcpDelayOrScheduleAck @ 0x1C00315FC (TcpDelayOrScheduleAck.c)
 *     TcpTcbDelay @ 0x1C0031D00 (TcpTcbDelay.c)
 *     TcpAbortTcbDelivery @ 0x1C003B134 (TcpAbortTcbDelivery.c)
 *     TcpCleanupTcb @ 0x1C00413D0 (TcpCleanupTcb.c)
 *     TcpStopTimerTcbAndTraceInternal @ 0x1C0045FAC (TcpStopTimerTcbAndTraceInternal.c)
 *     TcpGetAndWriteLockPartitionAtDpcLevel @ 0x1C005E054 (TcpGetAndWriteLockPartitionAtDpcLevel.c)
 *     TcpDereferenceTcb @ 0x1C005E768 (TcpDereferenceTcb.c)
 *     RtlAcquireScalableWriteLockAtDpcLevel @ 0x1C0065BB8 (RtlAcquireScalableWriteLockAtDpcLevel.c)
 *     TcpQueryMicrosecondCount @ 0x1C0091E04 (TcpQueryMicrosecondCount.c)
 *     TcpComputeBacklogTcbSend @ 0x1C00983D0 (TcpComputeBacklogTcbSend.c)
 *     TcpAdvanceTcbRcvWnd @ 0x1C00D8144 (TcpAdvanceTcbRcvWnd.c)
 *     TcpBeginTcbRcvWndTuning @ 0x1C00E00AC (TcpBeginTcbRcvWndTuning.c)
 *     TcpDeferExecution @ 0x1C00E1610 (TcpDeferExecution.c)
 *     __security_check_cookie @ 0x1C00E2880 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00E5800 (_guard_dispatch_icall_nop.c)
 *     McTemplateK0ppqqq @ 0x1C0131280 (McTemplateK0ppqqq.c)
 *     WPP_SF_Dd @ 0x1C0131400 (WPP_SF_Dd.c)
 *     McTemplateK0pqq @ 0x1C0133FA4 (McTemplateK0pqq.c)
 *     McTemplateK0pqqqq @ 0x1C01340AC (McTemplateK0pqqqq.c)
 *     McTemplateK0pqqqxxii @ 0x1C01345E4 (McTemplateK0pqqqxxii.c)
 *     WPP_SF_qD @ 0x1C01360C8 (WPP_SF_qD.c)
 *     McTemplateK0qqqqqxxiq @ 0x1C01413CC (McTemplateK0qqqqqxxiq.c)
 *     TcpIncreaseRttRestrictedTcbRcvWnd @ 0x1C014A780 (TcpIncreaseRttRestrictedTcbRcvWnd.c)
 *     McTemplateK0qqqqq @ 0x1C014B958 (McTemplateK0qqqqq.c)
 */

void __fastcall TcpTcbFastDatagram(int *SpinLock, __int64 *a2, volatile signed __int32 ***a3, unsigned int *a4)
{
  bool v4; // zf
  unsigned int *v5; // r12
  __int64 *v7; // r15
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
  int v21; // edi
  volatile signed __int32 *v22; // rdx
  volatile signed __int32 *v23; // rcx
  unsigned int v24; // r8d
  int v25; // eax
  int v26; // edx
  unsigned int *v27; // rcx
  int v28; // ebx
  __int64 v29; // r9
  int v30; // eax
  unsigned int v31; // edi
  char *v32; // rcx
  PKSPIN_LOCK v33; // rdx
  unsigned __int64 v34; // r8
  char *v35; // rcx
  unsigned __int64 MicrosecondCount; // rax
  unsigned int v37; // edi
  char v38; // r11
  unsigned __int8 v39; // al
  unsigned int v40; // r8d
  unsigned int v41; // ecx
  int v42; // edx
  unsigned __int8 v43; // dl
  unsigned int v44; // r10d
  unsigned int v45; // ecx
  int v46; // eax
  char v47; // r10
  int v48; // r13d
  __int64 v49; // rbx
  unsigned int v50; // r14d
  int v51; // r15d
  KSPIN_LOCK v52; // r8
  int v53; // eax
  int v54; // ecx
  __int64 v55; // rdi
  __int16 v56; // ax
  unsigned __int16 v57; // dx
  KSPIN_LOCK v58; // r8
  unsigned __int64 v59; // rcx
  char *v60; // rcx
  PKSPIN_LOCK v61; // rdx
  __int64 v62; // r8
  char *v63; // rcx
  unsigned __int64 v64; // rax
  unsigned int v65; // ebx
  __int64 v66; // rdi
  unsigned __int64 v67; // r8
  char *v68; // rcx
  __int64 v69; // rdx
  unsigned __int64 v70; // rax
  int v71; // r8d
  int v72; // ecx
  unsigned int v73; // edx
  unsigned int v74; // ecx
  unsigned int v75; // eax
  unsigned int *v76; // rcx
  int v77; // eax
  unsigned int v78; // ebx
  char *v79; // rcx
  PKSPIN_LOCK v80; // rdx
  unsigned __int64 v81; // r8
  char *v82; // rcx
  unsigned __int64 v83; // rax
  KSPIN_LOCK v84; // r9
  KSPIN_LOCK v85; // r8
  unsigned __int64 v86; // rcx
  int v87; // eax
  unsigned int v88; // ebx
  char *v89; // rcx
  PKSPIN_LOCK v90; // rdx
  unsigned __int64 v91; // r8
  char *v92; // rcx
  unsigned __int64 v93; // rax
  __int64 v94; // rbx
  __int64 v95; // rcx
  unsigned int v96; // r8d
  KSPIN_LOCK *v97; // r9
  __int64 *v98; // r14
  __int64 v99; // rax
  __int64 v100; // rdi
  __int64 v101; // r8
  void (__fastcall *v102)(__int64, _DWORD *, __int64, _QWORD); // r13
  __int16 v103; // ax
  _QWORD *v104; // rcx
  int *v105; // r15
  _DWORD *v106; // r12
  struct _KPROCESS *v107; // rcx
  int v108; // ecx
  unsigned int v109; // r13d
  unsigned int v110; // edx
  unsigned int LockArray_high; // r14d
  unsigned __int64 v112; // rdx
  char *v113; // rcx
  unsigned __int64 v114; // rax
  __int64 v115; // rcx
  KSPIN_LOCK v116; // rdi
  int v117; // r12d
  __int64 v118; // rdx
  int v119; // eax
  int v120; // ebx
  __int64 v121; // rax
  unsigned int v122; // r8d
  unsigned int v123; // edx
  _QWORD *v124; // rax
  __int64 v125; // rcx
  __int64 v126; // rbx
  __int64 v127; // rcx
  __int16 v128; // ax
  int v129; // r13d
  unsigned int v130; // ecx
  unsigned int v131; // ebx
  char v132; // al
  char v133; // al
  unsigned int v134; // r10d
  KSPIN_LOCK v135; // rdx
  int v136; // eax
  int v137; // ecx
  __int16 v138; // r15
  __int16 v139; // r14
  char *v140; // rdi
  PKSPIN_LOCK v141; // rbx
  int v142; // edx
  _DWORD *v143; // rcx
  __int16 v144; // bx
  __int64 v145; // r15
  int v146; // ecx
  __int64 v147; // rbx
  KSPIN_LOCK *v148; // r14
  int v149; // ecx
  char v150; // r12
  unsigned int v151; // ecx
  unsigned __int64 v152; // rbx
  KSPIN_LOCK *v153; // rdi
  KSPIN_LOCK v154; // rbx
  LARGE_INTEGER v155; // rax
  LARGE_INTEGER v156; // r9
  __int64 v157; // r11
  LARGE_INTEGER v158; // rcx
  unsigned __int64 v159; // r8
  unsigned __int16 v160; // ax
  unsigned __int16 v161; // ax
  unsigned __int64 v162; // rbx
  __int16 v163; // ax
  int v164; // eax
  KSPIN_LOCK v165; // r15
  __int16 v166; // cx
  int v167; // eax
  __int64 v168; // rdi
  __int64 v169; // rax
  LARGE_INTEGER v170; // rdi
  ULONGLONG UnbiasedInterruptTime; // rax
  LONG v172; // r8d
  PDEVICE_OBJECT v173; // rcx
  __int64 v174; // rdx
  __int16 v175; // ax
  unsigned __int16 v176; // dx
  int v177; // eax
  char *v178; // rcx
  PKSPIN_LOCK v179; // rdx
  unsigned __int64 v180; // r8
  char *v181; // rcx
  unsigned __int64 v182; // rax
  int v183; // ecx
  __int64 *v184; // rbx
  unsigned int *v185; // r12
  int v186; // ecx
  int v187; // r13d
  __int64 v188; // rdi
  unsigned int v189; // r14d
  int v190; // r15d
  KSPIN_LOCK v191; // rcx
  int v192; // eax
  int v193; // edx
  __int64 v194; // rbx
  __int16 v195; // ax
  unsigned __int16 v196; // dx
  KSPIN_LOCK v197; // r9
  KSPIN_LOCK v198; // r8
  unsigned __int64 v199; // rcx
  char *v200; // rcx
  PKSPIN_LOCK v201; // rdx
  __int64 v202; // r8
  char *v203; // rcx
  unsigned __int64 v204; // rax
  unsigned int v205; // ecx
  int v206; // r15d
  __int64 v207; // r14
  KSPIN_LOCK v208; // rbx
  KSPIN_LOCK *v209; // rdi
  KSPIN_LOCK v210; // rbx
  LARGE_INTEGER v211; // rax
  LARGE_INTEGER v212; // r9
  __int64 v213; // r11
  LARGE_INTEGER v214; // rcx
  unsigned __int64 v215; // r8
  unsigned __int16 v216; // ax
  unsigned __int16 v217; // ax
  KSPIN_LOCK v218; // rax
  KSPIN_LOCK v219; // rbx
  KSPIN_LOCK *v220; // rdi
  LARGE_INTEGER v221; // rax
  LARGE_INTEGER v222; // r9
  __int64 v223; // r11
  LARGE_INTEGER v224; // rcx
  unsigned __int64 v225; // r8
  unsigned __int16 v226; // ax
  unsigned __int16 v227; // cx
  char v228; // r10
  unsigned int v229; // ecx
  int v230; // r8d
  int v231; // r9d
  unsigned int v232; // edx
  int v233[2]; // [rsp+28h] [rbp-D8h]
  char v234; // [rsp+60h] [rbp-A0h] BYREF
  char v235[3]; // [rsp+61h] [rbp-9Fh] BYREF
  int v236; // [rsp+64h] [rbp-9Ch]
  __int64 *v237; // [rsp+68h] [rbp-98h]
  unsigned int *v238; // [rsp+70h] [rbp-90h]
  unsigned int v239; // [rsp+78h] [rbp-88h]
  __int16 v240; // [rsp+7Ch] [rbp-84h]
  unsigned int v241; // [rsp+80h] [rbp-80h]
  unsigned int v242; // [rsp+84h] [rbp-7Ch]
  __int64 v243; // [rsp+88h] [rbp-78h]
  __int64 v244; // [rsp+90h] [rbp-70h] BYREF
  __int64 v245; // [rsp+98h] [rbp-68h] BYREF
  LARGE_INTEGER v246; // [rsp+A0h] [rbp-60h]
  volatile signed __int32 *v247; // [rsp+A8h] [rbp-58h]
  void (__fastcall *v248)(_QWORD, _DWORD *, __int64, _QWORD); // [rsp+B0h] [rbp-50h]
  LARGE_INTEGER PerformanceFrequency; // [rsp+B8h] [rbp-48h] BYREF
  LARGE_INTEGER v250; // [rsp+C0h] [rbp-40h] BYREF
  LARGE_INTEGER v251; // [rsp+C8h] [rbp-38h] BYREF
  struct _KLOCK_QUEUE_HANDLE v252; // [rsp+D0h] [rbp-30h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+E8h] [rbp-18h] BYREF
  struct _KLOCK_QUEUE_HANDLE v254; // [rsp+100h] [rbp+0h] BYREF
  _DWORD v255[4]; // [rsp+118h] [rbp+18h] BYREF
  __int16 v256; // [rsp+128h] [rbp+28h]
  __int16 v257; // [rsp+12Ah] [rbp+2Ah]
  __int64 v258; // [rsp+12Ch] [rbp+2Ch]
  _DWORD v259[10]; // [rsp+138h] [rbp+38h] BYREF
  __int16 v260; // [rsp+160h] [rbp+60h]
  __int16 v261; // [rsp+162h] [rbp+62h]
  __int64 v262; // [rsp+164h] [rbp+64h]
  _QWORD v263[2]; // [rsp+170h] [rbp+70h] BYREF
  _QWORD v264[2]; // [rsp+180h] [rbp+80h] BYREF
  _QWORD v265[2]; // [rsp+190h] [rbp+90h] BYREF
  _QWORD v266[2]; // [rsp+1A0h] [rbp+A0h] BYREF
  _QWORD v267[2]; // [rsp+1B0h] [rbp+B0h] BYREF
  _QWORD v268[2]; // [rsp+1C0h] [rbp+C0h] BYREF
  _QWORD v269[2]; // [rsp+1D0h] [rbp+D0h] BYREF
  _QWORD v270[2]; // [rsp+1E0h] [rbp+E0h] BYREF

  v4 = *((_WORD *)SpinLock + 60) == 0;
  v5 = a4;
  v238 = a4;
  v7 = a2;
  v237 = a2;
  if ( !v4 || (a2[6] & 0xF7) != 0x10 || *((_BYTE *)a2 + 50) )
    return;
  v9 = (_QWORD *)*((_QWORD *)SpinLock + 68);
  if ( v9 )
    v10 = v9[4] + v9[9] + v9[10] - v9[11];
  else
    LODWORD(v10) = 0;
  if ( *((_DWORD *)v7 + 8) != (_DWORD)v10
                            + SpinLock[130]
                            + SpinLock[102]
                            + SpinLock[118]
                            + SpinLock[128]
                            - SpinLock[132]
    || !*((_DWORD *)v7 + 10)
    || *((_DWORD *)v7 + 11) > (unsigned int)SpinLock[106]
    || (SpinLock[173] & 0x10000) != 0
    || SpinLock[27] < 4 )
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
  v4 = v7[2] == 0;
  *((_BYTE *)v7 + 49) = 1;
  if ( !v4 && (*((_BYTE *)SpinLock + 681) & 1) != 0 )
    return;
  if ( (*((_BYTE *)SpinLock + 681) & 4) != 0 )
  {
    v18 = v7[1];
    if ( v18 )
    {
      v19 = _byteswap_ulong(*(_DWORD *)(v18 + 2));
      if ( (int)(v19 - *((_DWORD *)v7 + 14) - SpinLock[154]) < 0 )
        return;
      if ( *((_DWORD *)v7 + 8) - SpinLock[158] <= 0 )
      {
        SpinLock[154] = v19;
        SpinLock[155] = a4[1];
      }
    }
  }
  v20 = *((_DWORD *)v7 + 9);
  v21 = SpinLock[31];
  if ( v20 - v21 > 0 && v20 - SpinLock[33] <= 0 )
  {
    TcpDequeueTcbSend(SpinLock, (__int64)&v244, *a4, a4[1]);
    v22 = v247;
    while ( v22 != (volatile signed __int32 *)v244 )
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
    if ( v24 <= SpinLock[38] )
      v25 = SpinLock[38];
    SpinLock[37] = v24;
    v4 = (SpinLock[166] & 0x10) == 0;
    SpinLock[38] = v25;
    SpinLock[35] = v26;
    if ( !v4 )
    {
      v27 = *(unsigned int **)(*((_QWORD *)SpinLock + 96) + 32LL);
      if ( *v27 > v24 )
        *v27 = v24;
    }
    v28 = *((_DWORD *)v7 + 9) - v21;
    TcpCcmNotifyEvent((__int64)SpinLock, 3u, v28, *((_DWORD *)v7 + 9), 0);
    *((_WORD *)SpinLock + 61) &= ~0x40u;
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
      && (!TcpipTraceFiltersExist || (*((_WORD *)SpinLock + 345) & 0x200) != 0)
      && (byte_1C0206F32 & 8) != 0 )
    {
      v263[0] = SpinLock;
      v263[1] = 0LL;
      McTemplateK0pqqqq(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&TCP_DATA_TRANSFER_CUM_ACK,
        (unsigned int)v263,
        (_DWORD)SpinLock,
        SpinLock[48],
        SpinLock[37],
        v28,
        SpinLock[31] - v28);
    }
    if ( *((_QWORD *)SpinLock + 42) || (TcpThFlags[SpinLock[27]] & 3) != 0 )
    {
      v30 = SpinLock[29] | 0x4000;
      SpinLock[29] = v30;
      v31 = *v5;
      if ( (v30 & 0x800000) == 0 )
      {
        _InterlockedIncrement(SpinLock + 26);
        v32 = (char *)qword_1C0207420;
        v33 = (PKSPIN_LOCK)(SpinLock + 148);
        SpinLock[29] |= 0x800000u;
        v34 = (unsigned __int64)v31 << 6;
        v35 = &v32[v34];
        *((_QWORD *)SpinLock + 74) = 0LL;
        if ( *((_QWORD *)v35 + 1) )
        {
          **((_QWORD **)v35 + 2) = v33;
          v35 = (char *)qword_1C0207420 + v34;
        }
        else
        {
          *((_QWORD *)v35 + 1) = v33;
        }
        v4 = *(_DWORD *)v35 == 0;
        *((_QWORD *)v35 + 2) = v33;
        if ( v4 )
        {
          MicrosecondCount = TcpQueryMicrosecondCount(v31, 0LL, v34, v29);
          TcpDeferExecution(MicrosecondCount / 0x3E8, v31);
        }
      }
    }
    if ( (SpinLock[173] & 0x1000) != 0 )
    {
      v37 = *v5;
      v38 = 0;
      if ( SystemHasMemoryAvailable )
      {
        v39 = *((_BYTE *)SpinLock + 678);
        if ( v39 )
        {
          v40 = SpinLock[39];
          v41 = SpinLock[37] & (-1024 * v39);
          if ( *((_QWORD *)SpinLock + 42) < (unsigned __int64)v40 >> 1 )
            goto LABEL_87;
          v29 = (unsigned int)SpinLock[48];
          v42 = v39 >> 2;
          if ( (unsigned int)v29 < v42 + v40 && ((unsigned int)v29 >= SpinLock[49] || (unsigned int)v29 < v40 - v42) )
            goto LABEL_87;
          if ( v40 >= v41 )
            goto LABEL_87;
          SpinLock[39] = v41;
        }
        else
        {
          v43 = *((_BYTE *)SpinLock + 161);
          if ( v43 >= 0xFu )
            goto LABEL_87;
          v44 = SpinLock[37];
          do
          {
            v45 = TcpBackLogRange[v43];
            if ( v44 < v45 )
              break;
            if ( *((_QWORD *)SpinLock + 42) < (unsigned __int64)v45 >> 1 )
              break;
            v29 = (unsigned int)SpinLock[48];
            if ( (unsigned int)v29 < v45 + (v45 >> 2)
              && ((unsigned int)v29 >= SpinLock[49] || (unsigned int)v29 < v45 - (v45 >> 2)) )
            {
              break;
            }
            ++v43;
            v38 = 1;
            *((_BYTE *)SpinLock + 161) = v43;
          }
          while ( v43 < 0xFu );
          if ( !v38 )
            goto LABEL_87;
        }
        if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
          && (!TcpipTraceFiltersExist || (*((_WORD *)SpinLock + 345) & 0x200) != 0)
          && (byte_1C0206F32 & 1) != 0 )
        {
          v264[0] = SpinLock;
          v264[1] = 0LL;
          v46 = TcpComputeBacklogTcbSend(SpinLock);
          McTemplateK0qqqqq(
            (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
            (unsigned int)&TCP_TCB_CHANGE_ISB,
            (unsigned int)v264,
            v46,
            SpinLock[48],
            v47,
            SpinLock[84],
            SpinLock[49]);
        }
        SpinLock[29] |= 0x10000u;
        TcpTcbDelay(SpinLock, v37);
      }
    }
LABEL_87:
    if ( !*((_DWORD *)v7 + 11) )
    {
      v48 = *((_DWORD *)v7 + 8);
      v49 = *v5;
      v50 = v5[1];
      if ( (*((_BYTE *)SpinLock + 682) & 2) != 0 )
      {
        v51 = SpinLock[163];
        *((_BYTE *)SpinLock + 642) = 0;
        v52 = *((_QWORD *)SpinLock + 7);
        v53 = v51 + v50;
        if ( v51 + v50 != SpinLock[259] )
        {
          if ( !v53 )
            v53 = 1;
          SpinLock[259] = v53;
          v54 = SpinLock[254];
          if ( !v54 || v53 - v54 < 0 )
          {
            v55 = TcpGetAndWriteLockPartitionAtDpcLevel(v52, &LockHandle);
            if ( (unsigned __int8)RtlIsTimerWheelSuspended(*(_QWORD *)(v55 + 24)) )
              RtlResumeTimerWheel(*(_QWORD *)(v55 + 24), v50);
            if ( (unsigned __int8)RtlIndicateTimerWheelEntryTimerStart(*(_QWORD *)(v55 + 24), SpinLock + 250) )
              TcpPartitionUpdateNextExpirationTick(v55, (unsigned int)SpinLock[254]);
            KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
          }
        }
        if ( byte_1C0206F31 < 0 )
        {
          v29 = 408 * v49;
          v56 = TimerTable[51 * v49 + 4];
          v57 = v56 - 1;
          if ( !v56 )
            v57 = 2;
          if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
            && (!TcpipTraceFiltersExist || (*((_WORD *)SpinLock + 345) & 0x200) != 0) )
          {
            v265[1] = 0LL;
            v265[0] = SpinLock;
            McTemplateK0pqqqxxii(
              (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
              51 * v49 + v57,
              (unsigned int)v265,
              (_DWORD)SpinLock,
              4,
              v51,
              v49,
              *(PKSPIN_LOCK)((char *)TimerTable + v29 + 24),
              *(PKSPIN_LOCK)((char *)TimerTable + v29 + 16),
              TimerTable[51 * v49 + 5 + v57],
              TimerTable[51 * v49 + 8 + v57]);
          }
        }
        if ( (SpinLock[173] & 0x40) == 0 )
        {
          v29 = *((_QWORD *)SpinLock + 3);
          if ( !v29
            || (v58 = *((_QWORD *)SpinLock + 95)) == 0
            || (v59 = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4, *(_DWORD *)(v29 + 32) != (_DWORD)v59)
            || *(_DWORD *)(v58 + 24) != (_DWORD)v59 )
          {
            SpinLock[29] |= 0x20000u;
            if ( (SpinLock[29] & 0x800000) == 0 )
            {
              _InterlockedIncrement(SpinLock + 26);
              v60 = (char *)qword_1C0207420;
              v61 = (PKSPIN_LOCK)(SpinLock + 148);
              SpinLock[29] |= 0x800000u;
              v62 = v49 << 6;
              v63 = &v60[64 * v49];
              *((_QWORD *)SpinLock + 74) = 0LL;
              if ( *((_QWORD *)v63 + 1) )
              {
                **((_QWORD **)v63 + 2) = v61;
                v63 = (char *)qword_1C0207420 + v62;
              }
              else
              {
                *((_QWORD *)v63 + 1) = v61;
              }
              v4 = *(_DWORD *)v63 == 0;
              *((_QWORD *)v63 + 2) = v61;
              if ( v4 )
              {
                v64 = TcpQueryMicrosecondCount((unsigned int)v49, 0LL, v62, v29);
                TcpDeferExecution(v64 / 0x3E8, (unsigned int)v49);
              }
            }
          }
        }
        v7 = v237;
      }
      else if ( (SpinLock[173] & 0x200) != 0 )
      {
        TcpStopTimerTcbAndTraceInternal(SpinLock, 4LL, 4LL);
      }
      SpinLock[173] &= ~0x200u;
      if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
        && (!TcpipTraceFiltersExist || (*((_WORD *)SpinLock + 345) & 0x200) != 0)
        && (byte_1C0206F32 & 0x10) != 0 )
      {
        v233[0] = v48;
        v266[1] = 0LL;
        v266[0] = SpinLock;
        McTemplateK0pqq(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          (unsigned int)&TCP_DATA_TRANSFER_RECEIVE,
          (unsigned int)v266,
          (_DWORD)SpinLock,
          0,
          *(_QWORD *)v233);
      }
      v65 = *v5;
      v66 = *v7;
      v67 = (unsigned __int64)*v5 << 6;
      v68 = (char *)qword_1C0207420 + v67;
      v69 = *(_QWORD *)(*v7 + 8);
      if ( *(_QWORD *)((char *)qword_1C0207420 + v67 + 40) )
      {
        **((_QWORD **)v68 + 6) = v69;
        v68 = (char *)qword_1C0207420 + v67;
      }
      else
      {
        *((_QWORD *)v68 + 5) = v69;
      }
      v4 = *(_DWORD *)v68 == 0;
      *((_QWORD *)v68 + 6) = v69;
      if ( v4 )
      {
        v70 = TcpQueryMicrosecondCount(v65, 0LL, v67, v29);
        TcpDeferExecution(v70 / 0x3E8, v65);
      }
      *(_QWORD *)(v66 + 8) = 0LL;
      *v7 = 0LL;
      return;
    }
    goto LABEL_152;
  }
  if ( v20 != v21 || !*((_DWORD *)v7 + 11) )
    return;
  v71 = *((_DWORD *)v7 + 8);
  v72 = SpinLock[35];
  v73 = *((_DWORD *)v7 + 10);
  if ( v71 - v72 > 0 )
    goto LABEL_139;
  if ( v71 == v72 )
  {
    a4 = (unsigned int *)(unsigned int)SpinLock[37];
    if ( v73 == (_DWORD)a4 )
    {
      if ( !v73 )
      {
LABEL_139:
        v74 = SpinLock[38];
        v75 = v73;
        SpinLock[37] = v73;
        SpinLock[35] = v71;
        if ( v73 <= v74 )
          v75 = v74;
        v4 = (SpinLock[166] & 0x10) == 0;
        SpinLock[38] = v75;
        if ( !v4 )
        {
          v76 = *(unsigned int **)(*((_QWORD *)SpinLock + 96) + 32LL);
          if ( *v76 > v73 )
            *v76 = v73;
        }
      }
    }
    else
    {
      SpinLock[35] = v72 - 1;
      if ( v73 > (unsigned int)a4 )
        goto LABEL_139;
    }
  }
  if ( *((_QWORD *)SpinLock + 42) || (TcpThFlags[SpinLock[27]] & 3) != 0 )
  {
    v77 = SpinLock[29] | 0x4000;
    SpinLock[29] = v77;
    v78 = *v5;
    if ( (v77 & 0x800000) == 0 )
    {
      _InterlockedIncrement(SpinLock + 26);
      v79 = (char *)qword_1C0207420;
      v80 = (PKSPIN_LOCK)(SpinLock + 148);
      SpinLock[29] |= 0x800000u;
      v81 = (unsigned __int64)v78 << 6;
      v82 = &v79[v81];
      *((_QWORD *)SpinLock + 74) = 0LL;
      if ( *((_QWORD *)v82 + 1) )
      {
        **((_QWORD **)v82 + 2) = v80;
        v82 = (char *)qword_1C0207420 + v81;
      }
      else
      {
        *((_QWORD *)v82 + 1) = v80;
      }
      v4 = *(_DWORD *)v82 == 0;
      *((_QWORD *)v82 + 2) = v80;
      if ( v4 )
      {
        v83 = TcpQueryMicrosecondCount(v78, 0LL, v81, a4);
        TcpDeferExecution(v83 / 0x3E8, v78);
      }
    }
  }
LABEL_152:
  if ( *((_DWORD *)v7 + 8) + *((_DWORD *)v7 + 11) - SpinLock[105] > 0 && (SpinLock[173] & 0x40) == 0 )
  {
    v84 = *((_QWORD *)SpinLock + 3);
    SpinLock[105] = SpinLock[106] + SpinLock[102];
    if ( !v84
      || (v85 = *((_QWORD *)SpinLock + 95)) == 0
      || (v86 = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4, *(_DWORD *)(v84 + 32) != (_DWORD)v86)
      || *(_DWORD *)(v85 + 24) != (_DWORD)v86 )
    {
      v87 = SpinLock[29] | 0x20000;
      SpinLock[29] = v87;
      v88 = *v5;
      if ( (v87 & 0x800000) == 0 )
      {
        _InterlockedIncrement(SpinLock + 26);
        v89 = (char *)qword_1C0207420;
        v90 = (PKSPIN_LOCK)(SpinLock + 148);
        SpinLock[29] |= 0x800000u;
        v91 = (unsigned __int64)v88 << 6;
        v92 = &v89[v91];
        *((_QWORD *)SpinLock + 74) = 0LL;
        if ( *((_QWORD *)v92 + 1) )
        {
          **((_QWORD **)v92 + 2) = v90;
          v92 = (char *)qword_1C0207420 + v91;
        }
        else
        {
          *((_QWORD *)v92 + 1) = v90;
        }
        v4 = *(_DWORD *)v92 == 0;
        *((_QWORD *)v92 + 2) = v90;
        if ( v4 )
        {
          v93 = TcpQueryMicrosecondCount(v88, 0LL, v91, v84);
          TcpDeferExecution(v93 / 0x3E8, v88);
        }
      }
    }
    if ( (SpinLock[173] & 0x3800000u) < 0x3800000 )
      SpinLock[173] ^= (SpinLock[173] ^ (SpinLock[173] + 0x800000)) & 0x3800000;
  }
  v94 = *(_QWORD *)(*v7 + 8);
  *(_QWORD *)(*v7 + 8) = 0LL;
  v4 = (SpinLock[173] & 0x800) == 0;
  v95 = *((unsigned int *)v7 + 11);
  v96 = v5[1];
  v97 = (KSPIN_LOCK *)*v5;
  v243 = v95;
  v242 = v96;
  v239 = (unsigned int)v97;
  if ( v4 )
  {
    TcpDeliverReceive((PKSPIN_LOCK)SpinLock, v95, (_DWORD)v97, v96);
  }
  else
  {
    v245 = v94;
    v98 = &v245;
    v234 = 0;
    v235[0] = 0;
    do
    {
      if ( (*(_DWORD *)(v94 + 136) & 0x10000000) != 0 )
      {
        v98 = (__int64 *)v94;
      }
      else
      {
        v99 = NetioAllocateAndReferenceCopyNetBufferListEx(v94, NetioCompleteCopyNetBufferListChain, 0LL, 0LL);
        v100 = v99;
        if ( !v99 )
          goto LABEL_207;
        NetioCopyNetBufferListInformation(v99, v94);
        v102 = (void (__fastcall *)(__int64, _DWORD *, __int64, _QWORD))qword_1C0206D20;
        v103 = *((_WORD *)SpinLock + 57);
        v240 = *((_WORD *)SpinLock + 56);
        v104 = (_QWORD *)*((_QWORD *)SpinLock + 3);
        LOWORD(v236) = v103;
        v248 = (void (__fastcall *)(_QWORD, _DWORD *, __int64, _QWORD))qword_1C0206D20;
        v105 = (int *)v104[2];
        v106 = **(_DWORD ***)(*v104 + 16LL);
        v241 = *(_DWORD *)(*(_QWORD *)(v94 + 8) + 24LL);
        v107 = (struct _KPROCESS *)*((_QWORD *)SpinLock + 89);
        if ( qword_1C0206D20 )
        {
          if ( *((_WORD *)SpinLock + 349) == 2 )
          {
            if ( v107 )
            {
              v255[0] = (unsigned int)PsGetProcessId(v107);
              v103 = v236;
            }
            else
            {
              v255[0] = 0;
            }
            v255[1] = v241;
            v255[3] = *v106;
            v108 = *v105;
            v256 = v103;
            v255[2] = v108;
            v257 = v240;
            v258 = 0LL;
            v102(1554LL, v255, 28LL, 0LL);
          }
          else
          {
            v109 = 1554;
            if ( dword_1C02069D0 == 6 )
              v109 = 1570;
            if ( v107 )
              v259[0] = (unsigned int)PsGetProcessId(v107);
            else
              v259[0] = 0;
            v259[6] = *v106;
            v259[2] = *v105;
            v259[7] = v106[1];
            v259[3] = v105[1];
            v259[8] = v106[2];
            v259[4] = v105[2];
            v259[9] = v106[3];
            v259[5] = v105[3];
            v260 = v236;
            v259[1] = v241;
            v261 = v240;
            v262 = 0LL;
            v248(v109, v259, 52LL, 0LL);
          }
        }
        v110 = *(_DWORD *)(v100 + 136) | 0x80000000;
        if ( *(int *)(v94 + 136) >= 0 )
          v110 = *(_DWORD *)(v100 + 136) & 0x7FFFFFFF;
        *(_DWORD *)(v100 + 136) = v110;
        *v98 = v100;
        *(_QWORD *)v100 = *(_QWORD *)v94;
        *(_QWORD *)v94 = 0LL;
        LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
        v112 = (unsigned __int64)LockArray_high << 6;
        v113 = (char *)qword_1C0207420 + v112;
        if ( *(_QWORD *)((char *)qword_1C0207420 + v112 + 40) )
        {
          **((_QWORD **)v113 + 6) = v94;
          v113 = (char *)qword_1C0207420 + v112;
        }
        else
        {
          *((_QWORD *)v113 + 5) = v94;
        }
        v4 = *(_DWORD *)v113 == 0;
        *((_QWORD *)v113 + 6) = v94;
        if ( v4 )
        {
          v114 = TcpQueryMicrosecondCount(LockArray_high, 0LL, v101, v97);
          TcpDeferExecution(v114 / 0x3E8, LockArray_high);
        }
        v98 = (__int64 *)v100;
      }
      v94 = *v98;
    }
    while ( *v98 );
    v115 = v243;
    *((_QWORD *)SpinLock + 65) += v243;
    _InterlockedIncrement(SpinLock + 26);
    v116 = *((_QWORD *)SpinLock + 93);
    v117 = 0;
    v118 = 512LL;
    if ( (*(_DWORD *)(v116 + 32) & 0x200) == 0 )
    {
      v119 = InitializeEndpointContextFromParentContext(*((_QWORD *)SpinLock + 93));
      v115 = v243;
      v117 = v119;
    }
    if ( v117 >= 0 )
    {
      LOBYTE(v118) = 0;
      v120 = WfpStreamInspectReceive(v116, v118, v245, v98, v115, &v234, v235);
    }
    else
    {
      v120 = 0;
    }
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C0206F3B & 0x10) != 0 )
    {
      v267[1] = 0LL;
      v267[0] = SpinLock;
      McTemplateK0ppqqq(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&INET_INSPECT,
        (unsigned int)v267,
        (_DWORD)SpinLock,
        v116,
        3,
        v120,
        v117);
    }
    if ( v234 )
      SpinLock[173] &= ~0x800u;
    if ( v120 == 1 )
    {
      v121 = v243;
      v122 = v242;
      v123 = v239;
      *((_QWORD *)SpinLock + 65) -= v243;
      TcpDeliverReceive((PKSPIN_LOCK)SpinLock, v121, v123, v122);
      if ( !SpinLock[26] )
        KeBugCheck(0x1Cu);
      if ( _InterlockedExchangeAdd(SpinLock + 26, 0xFFFFFFFF) == 1 )
        TcpCleanupTcb(SpinLock);
      goto LABEL_207;
    }
    if ( !v120 )
    {
      *((_QWORD *)SpinLock + 65) -= v243;
      SpinLock[29] |= 0x400u;
      TcpAbortTcbDelivery((PKSPIN_LOCK)SpinLock);
      TcpDereferenceTcb(SpinLock);
LABEL_207:
      v5 = v238;
      goto LABEL_208;
    }
    if ( v235[0] )
    {
      v126 = v243;
      if ( v243 )
      {
        TcpAdvanceTcbRcvWnd(SpinLock, (unsigned int)v243);
        SpinLock[29] |= 0x800u;
        *((_QWORD *)SpinLock + 66) += v126;
        if ( !TcpExpectedReceiveNext(SpinLock) )
          TcpDelayOrScheduleAck(v127, v239, v242, 1LL);
      }
      goto LABEL_207;
    }
    v128 = *((_WORD *)SpinLock + 268);
    v5 = v238;
    if ( v128 != -1 )
      *((_WORD *)SpinLock + 268) = v128 + 1;
LABEL_208:
    v7 = v237;
  }
  if ( (SpinLock[29] & 4) == 0 )
    goto LABEL_396;
  v124 = (_QWORD *)*((_QWORD *)SpinLock + 68);
  if ( v124 )
    v125 = v124[4] + v124[9] + v124[10];
  else
    v125 = 0LL;
  if ( *((_QWORD *)SpinLock + 65) + v125 + *((_QWORD *)SpinLock + 59) + *((_QWORD *)SpinLock + 64) )
    goto LABEL_312;
  v129 = *((unsigned __int16 *)v7 + 26);
  v130 = v5[1];
  v131 = *v5;
  v239 = v130;
  v241 = v131;
  if ( !v129 )
    goto LABEL_312;
  while ( 1 )
  {
    v132 = *((_BYTE *)SpinLock + 168);
    --v129;
    v4 = v132 == -1;
    v133 = v132 + 1;
    *((_BYTE *)SpinLock + 168) = v133;
    if ( v4 )
    {
      *((_BYTE *)SpinLock + 168) = -1;
      goto LABEL_300;
    }
    if ( v133 == *((_BYTE *)SpinLock + 675) )
      break;
    if ( v133 == 1 )
    {
      v134 = *((unsigned __int16 *)SpinLock + 336);
      v135 = *((_QWORD *)SpinLock + 7);
      v242 = v134;
      v136 = v134 + v130;
      if ( v134 + v130 != SpinLock[257] )
      {
        if ( !v136 )
          v136 = 1;
        SpinLock[257] = v136;
        v137 = SpinLock[254];
        if ( !v137 || v136 - v137 < 0 )
        {
          v138 = PartitionMask;
          v139 = v135;
          v140 = (char *)PartitionTable + 152 * (v135 & (unsigned __int16)PartitionMask);
          v141 = *(PKSPIN_LOCK *)v140;
          KeAcquireInStackQueuedSpinLockAtDpcLevel(*(PKSPIN_LOCK *)v140, &v252);
          v142 = 0;
          if ( *((int *)v141 + 2) >= 0 )
          {
            v143 = v141 + 8;
            do
            {
              while ( *v143 )
                ;
              ++v142;
              v143 += 16;
            }
            while ( v142 <= *((_DWORD *)v141 + 2) );
          }
          if ( v138 != PartitionMask )
          {
            do
            {
              KeReleaseInStackQueuedSpinLockFromDpcLevel(&v252);
              v144 = PartitionMask;
              v140 = (char *)PartitionTable + 152 * (unsigned __int16)(v139 & PartitionMask);
              RtlAcquireScalableWriteLockAtDpcLevel(*(_QWORD *)v140, &v252);
            }
            while ( v144 != PartitionMask );
          }
          if ( (unsigned __int8)RtlIsTimerWheelSuspended(*((_QWORD *)v140 + 3)) )
            RtlResumeTimerWheel(*((_QWORD *)v140 + 3), v239);
          if ( (unsigned __int8)RtlIndicateTimerWheelEntryTimerStart(*((_QWORD *)v140 + 3), SpinLock + 250) )
          {
            v145 = SpinLock[254];
            if ( (_DWORD)v145 )
            {
              v146 = *((_DWORD *)v140 + 34);
              if ( !v146 || (int)v145 - v146 < 0 )
              {
                *((_DWORD *)v140 + 34) = v145;
                v147 = (v140 - (_BYTE *)PartitionTable) / 152;
                v148 = &TimerTable[51 * ((unsigned int)v147 % KeQueryActiveProcessorCountEx(0xFFFFu))];
                KeAcquireSpinLockAtDpcLevel(v148);
                if ( (v148[1] & 8) == 0 )
                  goto LABEL_291;
                v149 = *((_DWORD *)v148 + 87);
                v150 = 0;
                if ( !v149 || (int)v145 - v149 < 0 )
                {
                  *((_DWORD *)v148 + 87) = v145;
                  v150 = 1;
                }
                v151 = HIDWORD(KeGetPcr()[1].LockArray);
                if ( (TcpStartedModules & 0x100) != 0 )
                {
                  v153 = &TimerTable[51 * v151];
                  v154 = MEMORY[0xFFFFF78000000008];
                  if ( MEMORY[0xFFFFF78000000008] != v153[3] )
                  {
                    v155 = KeQueryPerformanceCounter(&PerformanceFrequency);
                    v156 = PerformanceFrequency;
                    v157 = *((unsigned __int16 *)v153 + 16);
                    v158 = v155;
                    v159 = ((1000000 * HIDWORD(v155.QuadPart) / (unsigned __int64)PerformanceFrequency.QuadPart) << 32)
                         + (((1000000 * HIDWORD(v155.QuadPart) % (unsigned __int64)PerformanceFrequency.QuadPart) << 32)
                          + 1000000LL * v155.LowPart)
                         / PerformanceFrequency.QuadPart;
                    v160 = v157 - 1;
                    if ( !(_WORD)v157 )
                      v160 = 2;
                    if ( (__int64)(v153[v160 + 5] - v158.QuadPart) > 0 )
                      v158.QuadPart = v153[v160 + 5];
                    v153[v157 + 5] = v158.QuadPart;
                    if ( (__int64)(v153[v160 + 11] - v159) <= 0 )
                    {
                      v153[v157 + 11] = v159;
                    }
                    else
                    {
                      v153[v157 + 11] = v153[v160 + 11];
                      v159 = v153[v160 + 11];
                    }
                    v153[v157 + 8] = v156.QuadPart;
                    v153[v157 + 14] = v154;
                    v161 = *((_WORD *)v153 + 16) + 1;
                    v153[2] = v159;
                    v153[3] = v154;
                    *((_WORD *)v153 + 16) = v161 % 3u;
                  }
                  v152 = v153[2];
                }
                else
                {
                  v152 = TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008]);
                }
                v162 = v152 / 0x3E8;
                if ( v150 )
                {
LABEL_264:
                  v163 = *((_WORD *)v148 + 4);
                  if ( (v163 & 2) != 0 )
                    goto LABEL_291;
                  if ( (v163 & 4) != 0 )
                  {
                    v173 = WPP_GLOBAL_Control;
                    if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                      || *((_BYTE *)WPP_GLOBAL_Control + 41) < 6u
                      || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) == 0 )
                    {
                      goto LABEL_291;
                    }
                    v174 = 11LL;
                  }
                  else
                  {
                    *((_WORD *)v148 + 4) = v163 | 4;
                    v164 = v162 + 10;
                    *((_DWORD *)v148 + 87) = v162 + 10;
                    if ( (_DWORD)v162 == -10 )
                    {
                      *((_DWORD *)v148 + 87) = 1;
                      v164 = 1;
                    }
                    v165 = v148[18];
                    v246.QuadPart = 0LL;
                    v166 = *((_WORD *)v148 + 4);
                    if ( v164 )
                    {
                      if ( (v166 & 1) != 0 )
                        *((_WORD *)v148 + 4) = v166 & 0xFFFE;
                      v167 = v164 - v162;
                      if ( v167 <= 0 )
                        v168 = 1LL;
                      else
                        v168 = 10000LL * v167;
                      v169 = v168 + MEMORY[0xFFFFF78000000008];
                      v170.QuadPart = -v168;
                      v246 = v170;
                      v148[20] = v170.QuadPart;
                      v148[18] = v169;
                      UnbiasedInterruptTime = KeQueryUnbiasedInterruptTime();
                      v4 = (v148[1] & 8) == 0;
                      v148[19] = UnbiasedInterruptTime;
                      v172 = 1;
                      if ( v4 )
                        v172 = 100;
                      KeSetTimerEx((PKTIMER)(v148 + 31), v170, v172, (PKDPC)(v148 + 23));
                    }
                    else if ( (v166 & 1) == 0 )
                    {
                      *((_WORD *)v148 + 4) = v166 | 1;
                      KeCancelTimer((PKTIMER)(v148 + 31));
                    }
                    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C0206F36 & 8) != 0 )
                      McTemplateK0qqqqqxxiq(
                        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                        ((char *)v148 - (char *)TimerTable) / 408,
                        (*((unsigned __int16 *)v148 + 4) >> 3) & 1,
                        1,
                        HIDWORD(KeGetPcr()[1].LockArray),
                        ((char *)v148 - (char *)TimerTable) / 408,
                        v162,
                        *((_DWORD *)v148 + 87),
                        v165,
                        v148[18],
                        v246.QuadPart,
                        (v148[1] & 8) != 0);
                    v173 = WPP_GLOBAL_Control;
                    if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                      || *((_BYTE *)WPP_GLOBAL_Control + 41) < 6u
                      || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) == 0 )
                    {
                      goto LABEL_291;
                    }
                    v174 = 10LL;
                  }
                  WPP_SF_Dd(*((_QWORD *)v173 + 3), v174, &WPP_c91310176d5f3ce1e0b4868d0344baea_Traceguids);
                  goto LABEL_291;
                }
                if ( 10000 * (v145 - (unsigned int)v162) < (__int64)(v148[19] - v148[20] - KeQueryUnbiasedInterruptTime()) )
                {
                  ++*((_DWORD *)v148 + 42);
                  goto LABEL_264;
                }
LABEL_291:
                KeReleaseSpinLockFromDpcLevel(v148);
              }
            }
          }
          KeReleaseInStackQueuedSpinLockFromDpcLevel(&v252);
          LOBYTE(v134) = v242;
          v131 = v241;
        }
      }
      if ( byte_1C0206F31 < 0 )
      {
        v97 = &TimerTable[51 * v131];
        v175 = *((_WORD *)v97 + 16);
        v176 = v175 - 1;
        if ( !v175 )
          v176 = 2;
        if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
          && (!TcpipTraceFiltersExist || (*((_WORD *)SpinLock + 345) & 0x200) != 0) )
        {
          v268[0] = SpinLock;
          v268[1] = 0LL;
          McTemplateK0pqqqxxii(
            (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
            51 * v131 + v176,
            (unsigned int)v268,
            (_DWORD)SpinLock,
            2,
            v134,
            v131,
            v97[3],
            v97[2],
            TimerTable[51 * v131 + 5 + v176],
            TimerTable[51 * v131 + 8 + v176]);
        }
      }
    }
LABEL_300:
    v130 = v239;
    if ( !v129 )
      goto LABEL_312;
  }
  v177 = SpinLock[29] | 0x2000;
  SpinLock[29] = v177;
  if ( (v177 & 0x800000) == 0 )
  {
    _InterlockedIncrement(SpinLock + 26);
    v178 = (char *)qword_1C0207420;
    v179 = (PKSPIN_LOCK)(SpinLock + 148);
    SpinLock[29] |= 0x800000u;
    v180 = (unsigned __int64)v131 << 6;
    v181 = &v178[v180];
    *((_QWORD *)SpinLock + 74) = 0LL;
    if ( *((_QWORD *)v181 + 1) )
    {
      **((_QWORD **)v181 + 2) = v179;
      v181 = (char *)qword_1C0207420 + v180;
    }
    else
    {
      *((_QWORD *)v181 + 1) = v179;
    }
    v4 = *(_DWORD *)v181 == 0;
    *((_QWORD *)v181 + 2) = v179;
    if ( v4 )
    {
      v182 = TcpQueryMicrosecondCount(v131, 0LL, v180, v97);
      TcpDeferExecution(v182 / 0x3E8, v131);
    }
  }
  if ( v129 )
  {
    v183 = *((unsigned __int8 *)SpinLock + 168);
    if ( (unsigned int)(v183 + v129) <= 0xFF )
      *((_BYTE *)SpinLock + 168) = v183 + v129;
    else
      *((_BYTE *)SpinLock + 168) = -1;
  }
LABEL_312:
  v4 = (*((_BYTE *)SpinLock + 682) & 2) == 0;
  v184 = v237;
  v185 = v238;
  v186 = *((_DWORD *)v237 + 11);
  v187 = *((_DWORD *)v237 + 8);
  v188 = *v238;
  v189 = v238[1];
  v236 = v186;
  if ( v4 )
  {
    if ( (SpinLock[173] & 0x200) != 0 )
    {
      TcpStopTimerTcbAndTraceInternal(SpinLock, 4LL, 4LL);
      goto LABEL_343;
    }
  }
  else
  {
    v190 = SpinLock[163];
    *((_BYTE *)SpinLock + 642) = 0;
    v191 = *((_QWORD *)SpinLock + 7);
    v192 = v190 + v189;
    if ( v190 + v189 != SpinLock[259] )
    {
      if ( !v192 )
        v192 = 1;
      SpinLock[259] = v192;
      v193 = SpinLock[254];
      if ( !v193 || v192 - v193 < 0 )
      {
        v194 = TcpGetAndWriteLockPartitionAtDpcLevel(v191, &v254);
        if ( (unsigned __int8)RtlIsTimerWheelSuspended(*(_QWORD *)(v194 + 24)) )
          RtlResumeTimerWheel(*(_QWORD *)(v194 + 24), v189);
        if ( (unsigned __int8)RtlIndicateTimerWheelEntryTimerStart(*(_QWORD *)(v194 + 24), SpinLock + 250) )
          TcpPartitionUpdateNextExpirationTick(v194, (unsigned int)SpinLock[254]);
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&v254);
        v184 = v237;
      }
    }
    if ( byte_1C0206F31 < 0 )
    {
      v195 = TimerTable[51 * v188 + 4];
      v196 = v195 - 1;
      if ( !v195 )
        v196 = 2;
      if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
        && (!TcpipTraceFiltersExist || (*((_WORD *)SpinLock + 345) & 0x200) != 0) )
      {
        v269[1] = 0LL;
        v269[0] = SpinLock;
        McTemplateK0pqqqxxii(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          51 * v188 + v196,
          (unsigned int)v269,
          (_DWORD)SpinLock,
          4,
          v190,
          v188,
          TimerTable[51 * v188 + 3],
          TimerTable[51 * v188 + 2],
          TimerTable[51 * v188 + 5 + v196],
          TimerTable[51 * v188 + 8 + v196]);
      }
    }
    if ( (SpinLock[173] & 0x40) == 0 )
    {
      v197 = *((_QWORD *)SpinLock + 3);
      if ( !v197
        || (v198 = *((_QWORD *)SpinLock + 95)) == 0
        || (v199 = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4, *(_DWORD *)(v197 + 32) != (_DWORD)v199)
        || *(_DWORD *)(v198 + 24) != (_DWORD)v199 )
      {
        SpinLock[29] |= 0x20000u;
        if ( (SpinLock[29] & 0x800000) == 0 )
        {
          _InterlockedIncrement(SpinLock + 26);
          v200 = (char *)qword_1C0207420;
          v201 = (PKSPIN_LOCK)(SpinLock + 148);
          SpinLock[29] |= 0x800000u;
          v202 = v188 << 6;
          v203 = &v200[64 * v188];
          *((_QWORD *)SpinLock + 74) = 0LL;
          if ( *((_QWORD *)v203 + 1) )
          {
            **((_QWORD **)v203 + 2) = v201;
            v203 = (char *)qword_1C0207420 + v202;
          }
          else
          {
            *((_QWORD *)v203 + 1) = v201;
          }
          v4 = *(_DWORD *)v203 == 0;
          *((_QWORD *)v203 + 2) = v201;
          if ( v4 )
          {
            v204 = TcpQueryMicrosecondCount((unsigned int)v188, 0LL, v202, v197);
            TcpDeferExecution(v204 / 0x3E8, (unsigned int)v188);
          }
        }
      }
    }
LABEL_343:
    LOBYTE(v186) = v236;
  }
  SpinLock[173] &= ~0x200u;
  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
    && (!TcpipTraceFiltersExist || (*((_WORD *)SpinLock + 345) & 0x200) != 0)
    && (byte_1C0206F32 & 0x10) != 0 )
  {
    v233[0] = v187;
    v270[1] = 0LL;
    v270[0] = SpinLock;
    McTemplateK0pqq(
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
      (unsigned int)&TCP_DATA_TRANSFER_RECEIVE,
      (unsigned int)v270,
      (_DWORD)SpinLock,
      v186,
      *(_QWORD *)v233);
  }
  if ( *((char *)SpinLock + 664) < 0 )
  {
    v205 = HIDWORD(KeGetPcr()[1].LockArray);
    v206 = *((_DWORD *)v184 + 11);
    v207 = *(_QWORD *)(*((_QWORD *)SpinLock + 96) + 56LL);
    if ( (TcpStartedModules & 0x100) != 0 )
    {
      v209 = &TimerTable[51 * v205];
      v210 = MEMORY[0xFFFFF78000000008];
      if ( MEMORY[0xFFFFF78000000008] != v209[3] )
      {
        v211 = KeQueryPerformanceCounter(&v250);
        v212 = v250;
        v213 = *((unsigned __int16 *)v209 + 16);
        v214 = v211;
        v215 = ((1000000 * HIDWORD(v211.QuadPart) / (unsigned __int64)v250.QuadPart) << 32)
             + (((1000000 * HIDWORD(v211.QuadPart) % (unsigned __int64)v250.QuadPart) << 32) + 1000000LL * v211.LowPart)
             / v250.QuadPart;
        v216 = v213 - 1;
        if ( !(_WORD)v213 )
          v216 = 2;
        if ( (__int64)(v209[v216 + 5] - v214.QuadPart) > 0 )
          v214.QuadPart = v209[v216 + 5];
        v209[v213 + 5] = v214.QuadPart;
        if ( (__int64)(v209[v216 + 11] - v215) <= 0 )
        {
          v209[v213 + 11] = v215;
        }
        else
        {
          v209[v213 + 11] = v209[v216 + 11];
          v215 = v209[v216 + 11];
        }
        v209[v213 + 8] = v212.QuadPart;
        v209[v213 + 14] = v210;
        v217 = *((_WORD *)v209 + 16) + 1;
        v209[2] = v215;
        v209[3] = v210;
        *((_WORD *)v209 + 16) = v217 % 3u;
      }
      v208 = v209[2];
    }
    else
    {
      LODWORD(v208) = TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008]);
    }
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 6u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
    {
      WPP_SF_qD(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        29LL,
        &WPP_98c126f250a23f73d8074bf32242b6cd_Traceguids,
        SpinLock,
        v206);
    }
    TcpBwManageTrackedData(SpinLock, v207, (unsigned int)v208);
    if ( *((char *)SpinLock + 664) < 0 )
      *(_DWORD *)(*(_QWORD *)(v207 + 32) + 4LL * *(unsigned __int8 *)(v207 + 17)) += v206;
  }
  if ( (TcpStartedModules & 0x100) != 0 )
  {
    v219 = MEMORY[0xFFFFF78000000008];
    v220 = &TimerTable[51 * *v185];
    if ( MEMORY[0xFFFFF78000000008] != v220[3] )
    {
      v221 = KeQueryPerformanceCounter(&v251);
      v222 = v251;
      v223 = *((unsigned __int16 *)v220 + 16);
      v224 = v221;
      v225 = ((1000000 * HIDWORD(v221.QuadPart) / (unsigned __int64)v251.QuadPart) << 32)
           + (((1000000 * HIDWORD(v221.QuadPart) % (unsigned __int64)v251.QuadPart) << 32) + 1000000LL * v221.LowPart)
           / v251.QuadPart;
      v226 = v223 - 1;
      if ( !(_WORD)v223 )
        v226 = 2;
      if ( (__int64)(v220[v226 + 5] - v224.QuadPart) > 0 )
        v224.QuadPart = v220[v226 + 5];
      v220[v223 + 5] = v224.QuadPart;
      if ( (__int64)(v220[v226 + 11] - v225) <= 0 )
      {
        v220[v223 + 11] = v225;
      }
      else
      {
        v220[v223 + 11] = v220[v226 + 11];
        v225 = v220[v226 + 11];
      }
      v220[v223 + 8] = v222.QuadPart;
      v220[v223 + 14] = v219;
      v227 = *((_WORD *)v220 + 16) + 1;
      v220[2] = v225;
      v220[3] = v219;
      *((_WORD *)v220 + 16) = v227 % 3u;
    }
    v218 = v220[2];
  }
  else
  {
    LODWORD(v218) = TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008]);
  }
  if ( (SpinLock[166] & 0x100) == 0 )
  {
    v228 = *((_BYTE *)SpinLock + 680);
    if ( v228 >= 0 || (SpinLock[171] & 0x10) != 0 )
    {
      v229 = SpinLock[108];
      if ( (unsigned int)v218 >= v229 || v229 - (unsigned int)v218 > 0x7FFFFFFF )
      {
        if ( TcpRcvWndGlobals )
        {
          v230 = SpinLock[162];
          if ( (0xFFFF << *((_BYTE *)SpinLock + 689)) - v230 >= SpinLock[41] )
          {
            v231 = SpinLock[107];
            v232 = (unsigned int)SpinLock[150] >> 3;
            if ( v231 && SpinLock[102] - v231 > 0 )
            {
              *(_QWORD *)(SpinLock + 107) = 0LL;
              TcpBeginTcbRcvWndTuning(SpinLock, (unsigned int)v218);
            }
            else if ( v232 < 0x3E8 )
            {
              if ( *((char *)SpinLock + 122) >= 0 && v228 >= 0 && (SpinLock[173] & 1) != 0 )
                TcpIncreaseRttRestrictedTcbRcvWnd(SpinLock);
            }
            else
            {
              SpinLock[107] = SpinLock[102] + ((unsigned int)(3 * v230) >> 2);
              SpinLock[108] = v218 + v232;
            }
          }
        }
      }
    }
  }
LABEL_396:
  *v237 = 0LL;
}
