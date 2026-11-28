/*
 * XREFs of TcpTcbFastDatagram @ 0x1C0024150
 * Callers:
 *     TcpTcbReceive @ 0x1C0023D10 (TcpTcbReceive.c)
 * Callees:
 *     TcpIncreaseRttRestrictedTcbRcvWnd @ 0x1C0001AF8 (TcpIncreaseRttRestrictedTcbRcvWnd.c)
 *     InitializeEndpointContextFromParentContext @ 0x1C001564C (InitializeEndpointContextFromParentContext.c)
 *     TcpCcmCumulativeAck @ 0x1C00236C0 (TcpCcmCumulativeAck.c)
 *     TcpDeliverReceive @ 0x1C0026330 (TcpDeliverReceive.c)
 *     TcpAdvanceTcbRcvWnd @ 0x1C0026F70 (TcpAdvanceTcbRcvWnd.c)
 *     TcpDequeueTcbSend @ 0x1C0027820 (TcpDequeueTcbSend.c)
 *     TcpBwUpdateEre @ 0x1C002A118 (TcpBwUpdateEre.c)
 *     TcpBwUpdateCwndEstimate @ 0x1C002AF88 (TcpBwUpdateCwndEstimate.c)
 *     TcpStopTimerTcbAndTraceInternal @ 0x1C002B324 (TcpStopTimerTcbAndTraceInternal.c)
 *     TcpPartitionUpdateNextExpirationTick @ 0x1C002BCA8 (TcpPartitionUpdateNextExpirationTick.c)
 *     TcpBeginTcbRcvWndTuning @ 0x1C003CBCC (TcpBeginTcbRcvWndTuning.c)
 *     TcpComputeBacklogTcbSend @ 0x1C003D9F8 (TcpComputeBacklogTcbSend.c)
 *     TcpScheduleFlushDelay @ 0x1C003F638 (TcpScheduleFlushDelay.c)
 *     TcpDereferenceTcb @ 0x1C0040E4C (TcpDereferenceTcb.c)
 *     TcpDelayOrScheduleAck @ 0x1C005539C (TcpDelayOrScheduleAck.c)
 *     TcpTcbDelay @ 0x1C0055868 (TcpTcbDelay.c)
 *     TcpConvertPerformanceCounterToMicroseconds @ 0x1C005597C (TcpConvertPerformanceCounterToMicroseconds.c)
 *     TcpExpectedReceiveNext @ 0x1C0061BF4 (TcpExpectedReceiveNext.c)
 *     TcpQueryMicrosecondCount @ 0x1C0061F08 (TcpQueryMicrosecondCount.c)
 *     TcpAbortTcbDelivery @ 0x1C006237C (TcpAbortTcbDelivery.c)
 *     TcpCleanupTcb @ 0x1C006784C (TcpCleanupTcb.c)
 *     TcpGetAndWriteLockPartitionAtDpcLevel @ 0x1C0091560 (TcpGetAndWriteLockPartitionAtDpcLevel.c)
 *     TcpRtbNotifyBucketChange @ 0x1C00C2788 (TcpRtbNotifyBucketChange.c)
 *     TcpDeferExecution @ 0x1C00CC554 (TcpDeferExecution.c)
 *     __security_check_cookie @ 0x1C00D3810 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D4740 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00D4AC0 (memset.c)
 *     McTemplateK0ppqqq @ 0x1C0133C88 (McTemplateK0ppqqq.c)
 *     WPP_SF_Dd @ 0x1C0133E08 (WPP_SF_Dd.c)
 *     McTemplateK0pqq @ 0x1C0136878 (McTemplateK0pqq.c)
 *     McTemplateK0pqqqq @ 0x1C0136A58 (McTemplateK0pqqqq.c)
 *     McTemplateK0pqqqxxii @ 0x1C0136F90 (McTemplateK0pqqqxxii.c)
 *     WPP_SF_qd @ 0x1C0138C70 (WPP_SF_qd.c)
 *     WPP_SF_qDd @ 0x1C0138CC4 (WPP_SF_qDd.c)
 *     McTemplateK0qqqqqxxiq @ 0x1C014338C (McTemplateK0qqqqqxxiq.c)
 *     McTemplateK0qqqqq @ 0x1C014E974 (McTemplateK0qqqqq.c)
 */

void __fastcall TcpTcbFastDatagram(int *SpinLock, __int64 *a2, volatile signed __int32 ***a3, int *a4)
{
  _QWORD *v8; // rcx
  __int64 v9; // rdx
  __int64 v10; // rcx
  char *v11; // rdx
  __int64 v12; // rax
  unsigned __int64 v13; // r8
  int v14; // ecx
  int v15; // ebx
  volatile signed __int32 *v16; // rdx
  volatile signed __int32 *v17; // rcx
  unsigned int v18; // r8d
  int v19; // eax
  int v20; // edx
  bool v21; // zf
  int v22; // edi
  int v23; // eax
  __int64 v24; // rdi
  int v25; // r13d
  __int64 v26; // r12
  unsigned int v27; // ebx
  int v28; // edi
  KSPIN_LOCK v29; // rcx
  int v30; // eax
  KSPIN_LOCK v31; // r9
  KSPIN_LOCK v32; // r8
  unsigned __int64 v33; // rcx
  unsigned int v34; // edi
  __int64 v35; // rbx
  unsigned __int64 v36; // rdx
  char *v37; // rcx
  __int64 v38; // r8
  int v39; // r8d
  int v40; // ecx
  unsigned int v41; // edx
  unsigned int v42; // ecx
  int v43; // eax
  __int64 v44; // rbx
  int v45; // ecx
  int v46; // edx
  __int64 v47; // r13
  _QWORD *v48; // rax
  __int64 v49; // rcx
  int v50; // r12d
  int v51; // edx
  unsigned int v52; // ebx
  char v53; // al
  char v54; // al
  unsigned int v55; // r8d
  KSPIN_LOCK v56; // rcx
  int v57; // eax
  int v58; // edx
  char *v59; // rbx
  PKSPIN_LOCK v60; // rdi
  int v61; // ecx
  int v62; // edx
  unsigned __int64 v63; // rbx
  unsigned __int64 v64; // rbx
  ULONG ActiveProcessorCount; // ecx
  unsigned int v66; // ebx
  KSPIN_LOCK *v67; // rdi
  int v68; // ecx
  unsigned int v69; // ecx
  KSPIN_LOCK v70; // rbx
  KSPIN_LOCK *v71; // r10
  unsigned __int64 v72; // rbx
  unsigned __int64 v73; // rbx
  __int16 v74; // ax
  int v75; // eax
  KSPIN_LOCK *v76; // rcx
  LARGE_INTEGER v77; // rdi
  __int16 v78; // r8
  __int64 v79; // r9
  int v80; // eax
  __int64 v81; // rdi
  __int64 v82; // rax
  ULONGLONG UnbiasedInterruptTime; // rax
  KSPIN_LOCK *v84; // rcx
  struct _KDPC *v85; // r9
  LONG v86; // r8d
  PDEVICE_OBJECT v87; // rcx
  int v88; // ecx
  int v89; // edx
  __int64 v90; // r12
  unsigned int v91; // ebx
  int v92; // edi
  KSPIN_LOCK v93; // rcx
  int v94; // eax
  KSPIN_LOCK v95; // r9
  KSPIN_LOCK v96; // r8
  unsigned __int64 v97; // rcx
  __int64 v98; // r8
  KSPIN_LOCK v99; // rbx
  KSPIN_LOCK *v100; // rdi
  KSPIN_LOCK v101; // rax
  char v102; // dl
  unsigned int v103; // ecx
  int v104; // eax
  unsigned int v105; // ebx
  char *v106; // rcx
  PKSPIN_LOCK v107; // rdx
  unsigned __int64 v108; // r8
  char *v109; // rcx
  unsigned int v110; // ecx
  KSPIN_LOCK v111; // rax
  unsigned int v112; // r12d
  __int64 v113; // rdi
  KSPIN_LOCK v114; // rbx
  KSPIN_LOCK *v115; // r12
  KSPIN_LOCK v116; // rbx
  __int64 v117; // rdx
  int v118; // ecx
  int v119; // eax
  char *v120; // rcx
  PKSPIN_LOCK v121; // r8
  unsigned __int64 v122; // rdx
  char *v123; // rcx
  int v124; // ecx
  int v125; // r9d
  int v126; // r10d
  __int64 v127; // r8
  unsigned int v128; // edi
  char v129; // cl
  unsigned __int8 v130; // al
  unsigned __int8 v131; // r9
  __int64 v132; // rdx
  unsigned int v133; // r8d
  KSPIN_LOCK *v134; // rax
  __int64 *v135; // rcx
  _DWORD *v136; // rax
  __int64 v137; // rcx
  _DWORD **v138; // rdx
  __int64 v139; // rcx
  void (__fastcall *v140)(__int64, __int64 *, __int64, _QWORD); // rax
  __int64 *v141; // r8
  unsigned int v142; // edx
  __int64 *v143; // rax
  unsigned int LockArray_high; // r9d
  unsigned __int64 v145; // rdx
  char *v146; // rcx
  __int64 *v147; // r9
  KSPIN_LOCK v148; // rbx
  int v149; // edx
  unsigned int v150; // eax
  __int64 v151; // r8
  int v152; // r8d
  unsigned int v153; // edx
  char *v154; // rcx
  PKSPIN_LOCK v155; // r8
  char *v156; // rcx
  LARGE_INTEGER v157; // rax
  LARGE_INTEGER v158; // r9
  LARGE_INTEGER v159; // rcx
  unsigned __int64 v160; // rtt
  LONGLONG v161; // r11
  unsigned __int64 v162; // r8
  unsigned __int64 v163; // rax
  unsigned __int16 v164; // dx
  unsigned __int64 v165; // r8
  unsigned __int16 v166; // ax
  unsigned __int16 v167; // cx
  int v168; // r8d
  unsigned int v169; // r9d
  unsigned int v170; // ecx
  unsigned int v171; // r10d
  int v172; // r8d
  int v173; // edx
  KSPIN_LOCK v174; // r10
  KSPIN_LOCK v175; // r9
  unsigned __int64 v176; // rcx
  LARGE_INTEGER v177; // rax
  LARGE_INTEGER v178; // r9
  LARGE_INTEGER v179; // r8
  unsigned __int64 v180; // rcx
  unsigned __int16 v181; // dx
  unsigned __int16 v182; // ax
  unsigned __int16 v183; // ax
  _QWORD *v184; // rax
  PKSPIN_LOCK v185; // rcx
  __int64 v186; // rdx
  unsigned int v187; // ecx
  __int64 v188; // r8
  char v189; // dl
  unsigned __int8 v190; // cl
  __int64 v191; // rax
  __int64 v192; // rdx
  unsigned int v193; // ecx
  unsigned int v194; // r9d
  unsigned __int64 v195; // rcx
  unsigned int v196; // edx
  unsigned __int64 v197; // kr20_8
  unsigned __int64 v198; // r8
  unsigned int v199; // eax
  unsigned int v200; // ecx
  char v201; // al
  __int64 v202; // rcx
  unsigned __int64 v203; // rcx
  __int64 v204; // rcx
  int v205; // eax
  unsigned int v206; // ecx
  char *v207; // rax
  PKSPIN_LOCK v208; // rdx
  unsigned __int64 v209; // r8
  unsigned int v210; // eax
  bool v211; // r9
  unsigned int v212; // r11d
  unsigned __int64 v213; // rax
  __int64 v214; // rax
  unsigned __int32 v215; // edx
  unsigned int *v216; // rcx
  char v217; // al
  unsigned __int64 MicrosecondCount; // rax
  int v219; // eax
  char v220; // dl
  __int64 v221; // rdx
  __int64 v222; // rbx
  __int16 v223; // ax
  unsigned __int16 v224; // dx
  unsigned int *v225; // rcx
  unsigned __int64 v226; // rax
  __int64 *v227; // rdx
  __int64 v228; // r8
  __int64 v229; // rcx
  int v230; // eax
  unsigned __int64 v231; // rax
  KSPIN_LOCK *v232; // rax
  __int64 v233; // rcx
  __int16 v234; // ax
  __int16 v235; // di
  int v236; // r8d
  __int64 v237; // r9
  __int64 v238; // rdx
  KSPIN_LOCK *v239; // r11
  __int16 v240; // ax
  unsigned __int16 v241; // r9
  unsigned __int64 v242; // rax
  __int64 v243; // rdx
  LARGE_INTEGER v244; // rbx
  __int16 v245; // ax
  unsigned __int16 v246; // r8
  __int64 v247; // [rsp+20h] [rbp-E0h]
  int v248; // [rsp+20h] [rbp-E0h]
  char *v249; // [rsp+28h] [rbp-D8h]
  char v250; // [rsp+28h] [rbp-D8h]
  char LowPart; // [rsp+50h] [rbp-B0h]
  char v252; // [rsp+60h] [rbp-A0h]
  unsigned __int8 v253; // [rsp+60h] [rbp-A0h]
  __int16 v254; // [rsp+64h] [rbp-9Ch]
  int v255; // [rsp+64h] [rbp-9Ch]
  char v256; // [rsp+64h] [rbp-9Ch]
  __int16 v257; // [rsp+64h] [rbp-9Ch]
  char v258; // [rsp+64h] [rbp-9Ch]
  __int16 v259; // [rsp+64h] [rbp-9Ch]
  unsigned int v260; // [rsp+68h] [rbp-98h]
  char v261; // [rsp+68h] [rbp-98h]
  __int16 v262; // [rsp+68h] [rbp-98h]
  unsigned __int8 v263; // [rsp+68h] [rbp-98h]
  char v264; // [rsp+6Ch] [rbp-94h] BYREF
  char v265; // [rsp+6Dh] [rbp-93h]
  unsigned int v266; // [rsp+70h] [rbp-90h]
  unsigned int v267; // [rsp+74h] [rbp-8Ch]
  signed __int64 v268; // [rsp+78h] [rbp-88h]
  unsigned int v269; // [rsp+80h] [rbp-80h]
  KSPIN_LOCK *v270; // [rsp+88h] [rbp-78h]
  __int64 v271; // [rsp+90h] [rbp-70h]
  __int64 *v272; // [rsp+98h] [rbp-68h]
  LARGE_INTEGER v273; // [rsp+A0h] [rbp-60h] BYREF
  __int64 v274; // [rsp+A8h] [rbp-58h] BYREF
  unsigned __int64 v275; // [rsp+B0h] [rbp-50h]
  __int64 v276; // [rsp+B8h] [rbp-48h] BYREF
  PEPROCESS Process; // [rsp+C0h] [rbp-40h]
  _DWORD *v278; // [rsp+C8h] [rbp-38h]
  _DWORD *v279; // [rsp+D0h] [rbp-30h]
  LARGE_INTEGER PerformanceFrequency; // [rsp+D8h] [rbp-28h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+E0h] [rbp-20h] BYREF
  struct _KLOCK_QUEUE_HANDLE v282; // [rsp+F8h] [rbp-8h] BYREF
  struct _KLOCK_QUEUE_HANDLE v283; // [rsp+110h] [rbp+10h] BYREF
  __int64 v284; // [rsp+128h] [rbp+28h] BYREF
  __int64 v285; // [rsp+130h] [rbp+30h]
  _QWORD v286[2]; // [rsp+138h] [rbp+38h] BYREF
  int *v287; // [rsp+148h] [rbp+48h] BYREF
  __int64 v288; // [rsp+150h] [rbp+50h]
  int *v289; // [rsp+158h] [rbp+58h] BYREF
  __int64 v290; // [rsp+160h] [rbp+60h]
  int *v291; // [rsp+168h] [rbp+68h] BYREF
  __int64 v292; // [rsp+170h] [rbp+70h]
  int *v293; // [rsp+178h] [rbp+78h] BYREF
  __int64 v294; // [rsp+180h] [rbp+80h]
  _DWORD v295[14]; // [rsp+188h] [rbp+88h] BYREF
  _QWORD v296[2]; // [rsp+1C0h] [rbp+C0h] BYREF
  _QWORD v297[2]; // [rsp+1D0h] [rbp+D0h] BYREF
  _QWORD v298[2]; // [rsp+1E0h] [rbp+E0h] BYREF
  _QWORD v299[2]; // [rsp+1F0h] [rbp+F0h] BYREF

  if ( *((_WORD *)SpinLock + 60) || (a2[6] & 0xF7) != 0x10 || *((_BYTE *)a2 + 50) )
    return;
  v8 = (_QWORD *)*((_QWORD *)SpinLock + 62);
  if ( v8 )
    v9 = v8[4] + v8[9] + v8[10] - v8[11];
  else
    LODWORD(v9) = 0;
  if ( *((_DWORD *)a2 + 8) != SpinLock[118] + (_DWORD)v9 + SpinLock[90] + SpinLock[106] + SpinLock[116] - SpinLock[120]
    || !*((_DWORD *)a2 + 10)
    || *((_DWORD *)a2 + 11) > (unsigned int)SpinLock[94]
    || (SpinLock[161] & 0x10000) != 0
    || SpinLock[27] < 4 )
  {
    return;
  }
  v10 = a2[3];
  v11 = (char *)(v10 + 20);
  v12 = 4 * (*(unsigned __int8 *)(v10 + 12) >> 4);
  a2[1] = 0LL;
  a2[2] = 0LL;
  v13 = v12 + v10;
  if ( v10 + 20 < (unsigned __int64)(v12 + v10) )
  {
    do
    {
      v201 = *v11;
      if ( *v11 == 1 )
      {
        v202 = 1LL;
      }
      else
      {
        if ( !v201 )
          break;
        v203 = v13 - (_QWORD)v11;
        if ( v201 == 5 )
        {
          if ( v203 < 2 )
            break;
          v204 = (unsigned __int8)v11[1];
          if ( (__int64)(v13 - (_QWORD)v11) < v204 || (unsigned __int8)v204 < 2u || (((_BYTE)v204 - 2) & 7) != 0 )
            break;
          a2[2] = (__int64)v11;
          v202 = (unsigned __int8)v11[1];
        }
        else if ( v201 == 8 )
        {
          if ( v203 < 0xA || v11[1] != 10 )
            break;
          a2[1] = (__int64)v11;
          v202 = 10LL;
        }
        else
        {
          if ( v203 < 2 )
            break;
          v202 = (unsigned __int8)v11[1];
          if ( (__int64)(v13 - (_QWORD)v11) < v202 || (unsigned __int8)v202 < 2u )
            break;
        }
      }
      v11 += v202;
    }
    while ( (unsigned __int64)v11 < v13 );
  }
  *((_BYTE *)a2 + 49) = 1;
  if ( a2[2] && (*((_BYTE *)SpinLock + 633) & 1) != 0 )
    return;
  if ( (*((_BYTE *)SpinLock + 633) & 4) != 0 )
  {
    v214 = a2[1];
    if ( v214 )
    {
      v215 = _byteswap_ulong(*(_DWORD *)(v214 + 2));
      if ( (int)(v215 - *((_DWORD *)a2 + 14) - SpinLock[142]) < 0 )
        return;
      if ( *((_DWORD *)a2 + 8) - SpinLock[146] <= 0 )
      {
        SpinLock[142] = v215;
        SpinLock[143] = a4[1];
      }
    }
  }
  v14 = *((_DWORD *)a2 + 9);
  v15 = SpinLock[31];
  if ( v14 - v15 > 0 && v14 - SpinLock[33] <= 0 )
  {
    TcpDequeueTcbSend(SpinLock, (__int64)&v276, *a4, a4[1]);
    v16 = (volatile signed __int32 *)v275;
    if ( v275 != v276 )
    {
      do
      {
        v17 = v16;
        v16 = *(volatile signed __int32 **)v16;
        if ( _InterlockedExchangeAdd(v17 + 15, 0xFFFFFFFF) == 1 )
        {
          **a3 = v17;
          *a3 = (volatile signed __int32 **)**a3;
        }
      }
      while ( v16 != (volatile signed __int32 *)v276 );
    }
    **a3 = 0LL;
    v18 = *((_DWORD *)a2 + 10);
    v19 = v18;
    v20 = *((_DWORD *)a2 + 8);
    if ( v18 <= SpinLock[38] )
      v19 = SpinLock[38];
    SpinLock[37] = v18;
    v21 = (SpinLock[154] & 0x10) == 0;
    SpinLock[38] = v19;
    SpinLock[35] = v20;
    if ( !v21 )
    {
      v216 = *(unsigned int **)(*((_QWORD *)SpinLock + 91) + 32LL);
      if ( *v216 > v18 )
        *v216 = v18;
    }
    v22 = *((_DWORD *)a2 + 9) - v15;
    TcpCcmCumulativeAck((__int64)SpinLock, v22, *((_DWORD *)a2 + 9));
    *((_WORD *)SpinLock + 61) &= ~0x40u;
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
      && (!TcpipTraceFiltersExist || (*((_WORD *)SpinLock + 321) & 0x200) != 0) )
    {
      v287 = 0LL;
      v288 = 0LL;
      if ( (byte_1C020AC92 & 8) != 0 )
      {
        v217 = SpinLock[31] - v22;
        v288 = 0LL;
        v250 = SpinLock[37];
        v248 = SpinLock[48];
        v287 = SpinLock;
        McTemplateK0pqqqq(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          (unsigned int)&TCP_DATA_TRANSFER_CUM_ACK,
          (unsigned int)&v287,
          (_DWORD)SpinLock,
          v248,
          v250,
          v22,
          v217);
      }
    }
    if ( *((_QWORD *)SpinLock + 36) || (TcpThFlags[SpinLock[27]] & 3) != 0 )
    {
      v23 = SpinLock[29] | 0x4000;
      SpinLock[29] = v23;
      v24 = (unsigned int)*a4;
      if ( (v23 & 0x800000) == 0 )
      {
        _InterlockedIncrement(SpinLock + 26);
        v154 = (char *)qword_1C020B1A0;
        v155 = (PKSPIN_LOCK)(SpinLock + 136);
        SpinLock[29] |= 0x800000u;
        v156 = &v154[64 * v24];
        *((_QWORD *)SpinLock + 68) = 0LL;
        if ( *((_QWORD *)v156 + 1) )
        {
          **((_QWORD **)v156 + 2) = v155;
          v156 = (char *)qword_1C020B1A0 + 64 * v24;
        }
        else
        {
          *((_QWORD *)v156 + 1) = v155;
        }
        *((_QWORD *)v156 + 2) = v155;
        if ( !*(_DWORD *)v156 )
        {
          MicrosecondCount = TcpQueryMicrosecondCount((unsigned int)v24, 0LL);
          TcpDeferExecution(MicrosecondCount / 0x3E8, (unsigned int)v24);
        }
      }
    }
    if ( (SpinLock[161] & 0x1000) != 0 )
    {
      v128 = *a4;
      v129 = 0;
      if ( SystemHasMemoryAvailable )
      {
        v130 = *((_BYTE *)SpinLock + 630);
        if ( v130 )
        {
          v169 = SpinLock[39];
          v132 = (unsigned int)SpinLock[37];
          v170 = v132 & (-1024 * v130);
          if ( *((_QWORD *)SpinLock + 36) < (unsigned __int64)v169 >> 1 )
            goto LABEL_30;
          v171 = SpinLock[48];
          v172 = v130 >> 2;
          if ( v171 < v172 + v169 && (v171 >= SpinLock[49] || v171 < v169 - v172) )
            goto LABEL_30;
          if ( v169 >= v170 )
            goto LABEL_30;
          SpinLock[39] = v170;
        }
        else
        {
          v131 = *((_BYTE *)SpinLock + 161);
          if ( v131 >= 0xFu )
            goto LABEL_30;
          v132 = (unsigned int)SpinLock[37];
          do
          {
            v133 = TcpBackLogRange[v131];
            if ( (unsigned int)v132 < v133 )
              break;
            if ( *((_QWORD *)SpinLock + 36) < (unsigned __int64)v133 >> 1 )
              break;
            v212 = SpinLock[48];
            if ( v212 < v133 + (v133 >> 2) && (v212 >= SpinLock[49] || v212 < v133 - (v133 >> 2)) )
              break;
            ++v131;
            v129 = 1;
            *((_BYTE *)SpinLock + 161) = v131;
          }
          while ( v131 < 0xFu );
          if ( !v129 )
            goto LABEL_30;
        }
        if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
          && (!TcpipTraceFiltersExist || (*((_WORD *)SpinLock + 321) & 0x200) != 0)
          && (byte_1C020AC92 & 1) != 0 )
        {
          v296[1] = 0LL;
          v296[0] = SpinLock;
          v219 = TcpComputeBacklogTcbSend(SpinLock, v132);
          McTemplateK0qqqqq(
            (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
            (unsigned int)&TCP_TCB_CHANGE_ISB,
            (unsigned int)v296,
            v219,
            SpinLock[48],
            v220,
            SpinLock[72],
            SpinLock[49]);
        }
        SpinLock[29] |= 0x10000u;
        TcpTcbDelay(SpinLock, v128);
      }
    }
LABEL_30:
    if ( !*((_DWORD *)a2 + 11) )
    {
      v25 = *((_DWORD *)a2 + 8);
      v26 = (unsigned int)*a4;
      v27 = a4[1];
      if ( (*((_BYTE *)SpinLock + 634) & 2) != 0 )
      {
        v28 = SpinLock[151];
        *((_BYTE *)SpinLock + 594) = 0;
        v29 = *((_QWORD *)SpinLock + 7);
        memset(&v282, 0, sizeof(v282));
        v30 = v28 + v27;
        if ( v28 + v27 != SpinLock[249] )
        {
          if ( !v30 )
            v30 = 1;
          SpinLock[249] = v30;
          v173 = SpinLock[244];
          if ( !v173 || v30 - v173 < 0 )
          {
            v271 = TcpGetAndWriteLockPartitionAtDpcLevel(v29, &v282);
            if ( (unsigned __int8)RtlIsTimerWheelSuspended(*(_QWORD *)(v271 + 64)) )
            {
              v221 = v27;
              v222 = v271;
              RtlResumeTimerWheel(*(_QWORD *)(v271 + 64), v221);
            }
            else
            {
              v222 = v271;
            }
            if ( (unsigned __int8)RtlIndicateTimerWheelEntryTimerStart(*(_QWORD *)(v222 + 64), SpinLock + 240) )
              TcpPartitionUpdateNextExpirationTick(v222, (unsigned int)SpinLock[244]);
            KeReleaseInStackQueuedSpinLockFromDpcLevel(&v282);
          }
        }
        if ( byte_1C020AC91 < 0 )
        {
          v223 = TimerTable[51 * v26 + 4];
          v224 = v223 - 1;
          if ( !v223 )
            v224 = 2;
          if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
            && (!TcpipTraceFiltersExist || (*((_WORD *)SpinLock + 321) & 0x200) != 0) )
          {
            v297[1] = 0LL;
            v297[0] = SpinLock;
            McTemplateK0pqqqxxii(
              (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
              51 * v26 + v224,
              (unsigned int)v297,
              (_DWORD)SpinLock,
              4,
              v28,
              v26,
              TimerTable[51 * v26 + 3],
              TimerTable[51 * v26 + 2],
              TimerTable[51 * v26 + 5 + v224],
              TimerTable[51 * v26 + 8 + v224]);
          }
        }
        if ( (SpinLock[161] & 0x40) == 0 )
        {
          v31 = *((_QWORD *)SpinLock + 3);
          if ( !v31
            || (v32 = *((_QWORD *)SpinLock + 90)) == 0
            || (v33 = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4, *(_DWORD *)(v31 + 32) != (_DWORD)v33)
            || *(_DWORD *)(v32 + 24) != (_DWORD)v33 )
          {
            SpinLock[29] |= 0x20000u;
            if ( (SpinLock[29] & 0x800000) == 0 )
            {
              _InterlockedIncrement(SpinLock + 26);
              v184 = qword_1C020B1A0;
              v185 = (PKSPIN_LOCK)(SpinLock + 136);
              SpinLock[29] |= 0x800000u;
              v186 = v26 << 6;
              *((_QWORD *)SpinLock + 68) = 0LL;
              if ( v184[8 * v26 + 1] )
              {
                **(_QWORD **)((char *)v184 + v186 + 16) = v185;
                v184 = qword_1C020B1A0;
              }
              else
              {
                *(_QWORD *)((char *)v184 + v186 + 8) = v185;
              }
              *(_QWORD *)((char *)v184 + v186 + 16) = v185;
              TcpScheduleFlushDelay((unsigned int)v26);
            }
          }
        }
      }
      else if ( (SpinLock[161] & 0x200) != 0 )
      {
        TcpStopTimerTcbAndTraceInternal(SpinLock, 4LL, 4LL);
      }
      SpinLock[161] &= ~0x200u;
      if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
        && (!TcpipTraceFiltersExist || (*((_WORD *)SpinLock + 321) & 0x200) != 0) )
      {
        v289 = 0LL;
        v290 = 0LL;
        if ( (byte_1C020AC92 & 0x10) != 0 )
        {
          v290 = 0LL;
          v289 = SpinLock;
          McTemplateK0pqq(
            (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
            (unsigned int)&TCP_DATA_TRANSFER_RECEIVE,
            (unsigned int)&v289,
            (_DWORD)SpinLock,
            0,
            v25);
        }
      }
      v34 = *a4;
      v35 = *a2;
      v36 = (unsigned __int64)(unsigned int)*a4 << 6;
      v37 = (char *)qword_1C020B1A0 + v36;
      v38 = *(_QWORD *)(*a2 + 8);
      if ( *(_QWORD *)((char *)qword_1C020B1A0 + v36 + 40) )
      {
        **((_QWORD **)v37 + 6) = v38;
        v37 = (char *)qword_1C020B1A0 + v36;
      }
      else
      {
        *((_QWORD *)v37 + 5) = v38;
      }
      v21 = *(_DWORD *)v37 == 0;
      *((_QWORD *)v37 + 6) = v38;
      if ( v21 )
      {
        v213 = TcpQueryMicrosecondCount(v34, 0LL);
        TcpDeferExecution(v213 / 0x3E8, v34);
      }
      *(_QWORD *)(v35 + 8) = 0LL;
      *a2 = 0LL;
      return;
    }
    goto LABEL_56;
  }
  if ( v14 != v15 || !*((_DWORD *)a2 + 11) )
    return;
  v39 = *((_DWORD *)a2 + 8);
  v40 = SpinLock[35];
  v41 = *((_DWORD *)a2 + 10);
  if ( v39 - v40 > 0 )
    goto LABEL_51;
  if ( v39 == v40 )
  {
    if ( v41 == SpinLock[37] )
    {
      if ( !v41 )
        goto LABEL_51;
    }
    else
    {
      v211 = v41 > SpinLock[37];
      SpinLock[35] = v40 - 1;
      if ( v211 )
      {
LABEL_51:
        v42 = SpinLock[38];
        v43 = v41;
        SpinLock[37] = v41;
        SpinLock[35] = v39;
        if ( v41 <= v42 )
          v43 = v42;
        v21 = (SpinLock[154] & 0x10) == 0;
        SpinLock[38] = v43;
        if ( !v21 )
        {
          v225 = *(unsigned int **)(*((_QWORD *)SpinLock + 91) + 32LL);
          if ( *v225 > v41 )
            *v225 = v41;
        }
      }
    }
  }
  if ( *((_QWORD *)SpinLock + 36) || (TcpThFlags[SpinLock[27]] & 3) != 0 )
  {
    v104 = SpinLock[29] | 0x4000;
    SpinLock[29] = v104;
    v105 = *a4;
    if ( (v104 & 0x800000) == 0 )
    {
      _InterlockedIncrement(SpinLock + 26);
      v106 = (char *)qword_1C020B1A0;
      v107 = (PKSPIN_LOCK)(SpinLock + 136);
      SpinLock[29] |= 0x800000u;
      v108 = (unsigned __int64)v105 << 6;
      v109 = &v106[v108];
      *((_QWORD *)SpinLock + 68) = 0LL;
      if ( *((_QWORD *)v109 + 1) )
      {
        **((_QWORD **)v109 + 2) = v107;
        v109 = (char *)qword_1C020B1A0 + v108;
      }
      else
      {
        *((_QWORD *)v109 + 1) = v107;
      }
      *((_QWORD *)v109 + 2) = v107;
      if ( !*(_DWORD *)v109 )
      {
        v226 = TcpQueryMicrosecondCount(v105, 0LL);
        TcpDeferExecution(v226 / 0x3E8, v105);
      }
    }
  }
LABEL_56:
  if ( *((_DWORD *)a2 + 8) + *((_DWORD *)a2 + 11) - SpinLock[93] > 0 && (SpinLock[161] & 0x40) == 0 )
  {
    v174 = *((_QWORD *)SpinLock + 3);
    SpinLock[93] = SpinLock[94] + SpinLock[90];
    if ( !v174
      || (v175 = *((_QWORD *)SpinLock + 90)) == 0
      || (v176 = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4, *(_DWORD *)(v174 + 32) != (_DWORD)v176)
      || *(_DWORD *)(v175 + 24) != (_DWORD)v176 )
    {
      v205 = SpinLock[29] | 0x20000;
      SpinLock[29] = v205;
      v206 = *a4;
      if ( (v205 & 0x800000) == 0 )
      {
        _InterlockedIncrement(SpinLock + 26);
        v207 = (char *)qword_1C020B1A0;
        v208 = (PKSPIN_LOCK)(SpinLock + 136);
        SpinLock[29] |= 0x800000u;
        v209 = (unsigned __int64)v206 << 6;
        *((_QWORD *)SpinLock + 68) = 0LL;
        if ( *(_QWORD *)&v207[v209 + 8] )
        {
          **(_QWORD **)&v207[v209 + 16] = v208;
          *(_QWORD *)((char *)qword_1C020B1A0 + v209 + 16) = v208;
        }
        else
        {
          *(_QWORD *)&v207[v209 + 8] = v208;
          *(_QWORD *)&v207[v209 + 16] = v208;
        }
        ((void (*)(void))TcpScheduleFlushDelay)();
      }
    }
    if ( (SpinLock[161] & 0x3800000u) < 0x3800000 )
      SpinLock[161] ^= (SpinLock[161] ^ (SpinLock[161] + 0x800000)) & 0x3800000;
  }
  v44 = *(_QWORD *)(*a2 + 8);
  *(_QWORD *)(*a2 + 8) = 0LL;
  v21 = (SpinLock[161] & 0x800) == 0;
  v45 = a4[1];
  v46 = *a4;
  v47 = *((unsigned int *)a2 + 11);
  LODWORD(v270) = v45;
  v266 = v46;
  if ( v21 )
  {
    TcpDeliverReceive((PKSPIN_LOCK)SpinLock, v47, v46, v45);
  }
  else
  {
    v274 = v44;
    v272 = &v274;
    v264 = 0;
    v265 = 0;
    do
    {
      if ( (*(_DWORD *)(v44 + 136) & 0x10000000) != 0 )
      {
        v147 = (__int64 *)v44;
      }
      else
      {
        v134 = (KSPIN_LOCK *)NetioAllocateAndReferenceCopyNetBufferListEx(
                               v44,
                               NetioCompleteCopyNetBufferListChain,
                               0LL,
                               0LL);
        v268 = (signed __int64)v134;
        if ( !v134 )
          goto LABEL_59;
        NetioCopyNetBufferListInformation(v134, v44);
        v135 = (__int64 *)*((_QWORD *)SpinLock + 3);
        v262 = *((_WORD *)SpinLock + 57);
        v257 = *((_WORD *)SpinLock + 56);
        v136 = (_DWORD *)v135[2];
        v137 = *v135;
        v279 = v136;
        v138 = *(_DWORD ***)(v137 + 16);
        v139 = *(_QWORD *)(v44 + 8);
        v278 = *v138;
        v269 = *(_DWORD *)(v139 + 24);
        Process = (PEPROCESS)*((_QWORD *)SpinLock + 84);
        v284 = 0LL;
        v285 = 0LL;
        memset(v286, 0, 12);
        v271 = qword_1C020AA60;
        memset(v295, 0, 0x34uLL);
        v140 = (void (__fastcall *)(__int64, __int64 *, __int64, _QWORD))qword_1C020AA60;
        if ( qword_1C020AA60 )
        {
          if ( *((_WORD *)SpinLock + 325) == 2 )
          {
            if ( Process )
            {
              LODWORD(v284) = (unsigned int)PsGetProcessId(Process);
              v140 = (void (__fastcall *)(__int64, __int64 *, __int64, _QWORD))v271;
            }
            HIDWORD(v284) = v269;
            v227 = &v284;
            HIDWORD(v285) = *v278;
            LODWORD(v285) = *v279;
            WORD1(v286[0]) = v257;
            LOWORD(v286[0]) = v262;
            *(_QWORD *)((char *)v286 + 4) = 0LL;
            v228 = 28LL;
            v229 = 1554LL;
          }
          else
          {
            v230 = 1554;
            if ( dword_1C020A710 == 6 )
              v230 = 1570;
            v267 = v230;
            if ( Process )
              v295[0] = (unsigned int)PsGetProcessId(Process);
            v295[1] = v269;
            v295[6] = *v278;
            v295[2] = *v279;
            v295[7] = v278[1];
            v295[3] = v279[1];
            v295[8] = v278[2];
            v295[4] = v279[2];
            v227 = (__int64 *)v295;
            v295[9] = v278[3];
            v295[5] = v279[3];
            HIWORD(v295[10]) = v257;
            LOWORD(v295[10]) = v262;
            v229 = v267;
            v228 = 52LL;
            *(_QWORD *)&v295[11] = 0LL;
            v140 = (void (__fastcall *)(__int64, __int64 *, __int64, _QWORD))v271;
          }
          v140(v229, v227, v228, 0LL);
        }
        v141 = (__int64 *)v268;
        v142 = *(_DWORD *)(v268 + 136) | 0x80000000;
        v143 = v272;
        if ( *(int *)(v44 + 136) >= 0 )
          v142 = *(_DWORD *)(v268 + 136) & 0x7FFFFFFF;
        *(_DWORD *)(v268 + 136) = v142;
        *v143 = (__int64)v141;
        *v141 = *(_QWORD *)v44;
        *(_QWORD *)v44 = 0LL;
        LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
        v145 = (unsigned __int64)LockArray_high << 6;
        v146 = (char *)qword_1C020B1A0 + v145;
        v267 = LockArray_high;
        if ( *(_QWORD *)((char *)qword_1C020B1A0 + v145 + 40) )
        {
          **((_QWORD **)v146 + 6) = v44;
          v146 = (char *)qword_1C020B1A0 + v145;
        }
        else
        {
          *((_QWORD *)v146 + 5) = v44;
        }
        *((_QWORD *)v146 + 6) = v44;
        if ( !*(_DWORD *)v146 )
        {
          v231 = TcpQueryMicrosecondCount(LockArray_high, 0LL);
          TcpDeferExecution(v231 / 0x3E8, v267);
          v141 = (__int64 *)v268;
        }
        v147 = v141;
      }
      v44 = *v147;
      v272 = v147;
    }
    while ( v44 );
    *((_QWORD *)SpinLock + 59) += v47;
    _InterlockedIncrement(SpinLock + 26);
    v148 = *((_QWORD *)SpinLock + 88);
    v149 = 0;
    v268 = 0LL;
    if ( (*(_DWORD *)(v148 + 32) & 0x200) == 0 )
    {
      v232 = (KSPIN_LOCK *)InitializeEndpointContextFromParentContext(v148);
      v147 = v272;
      v149 = (int)v232;
      v268 = (signed __int64)v232;
    }
    if ( v149 < 0 )
    {
      v151 = 0LL;
      v269 = 0;
    }
    else
    {
      v249 = &v264;
      HIDWORD(v247) = HIDWORD(v47);
      v150 = WfpStreamInspectReceive(v148, 0LL, v274);
      v147 = v272;
      LOBYTE(v149) = v268;
      v151 = v150;
      v269 = v150;
    }
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 )
    {
      v291 = 0LL;
      v292 = 0LL;
      if ( (byte_1C020AC9B & 0x10) != 0 )
      {
        v292 = 0LL;
        v291 = SpinLock;
        McTemplateK0ppqqq(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          (unsigned int)&INET_INSPECT,
          (unsigned int)&v291,
          (_DWORD)SpinLock,
          v148,
          3,
          v151,
          v149);
        v147 = v272;
        v151 = v269;
      }
    }
    if ( v264 )
      SpinLock[161] &= ~0x800u;
    if ( (_DWORD)v151 == 1 )
    {
      v152 = (int)v270;
      v153 = v266;
      *((_QWORD *)SpinLock + 59) -= v47;
      TcpDeliverReceive((PKSPIN_LOCK)SpinLock, v47, v153, v152);
      if ( !SpinLock[26] )
        KeBugCheck(0x1Cu);
      if ( _InterlockedExchangeAdd(SpinLock + 26, 0xFFFFFFFF) == 1 )
        TcpCleanupTcb(SpinLock);
    }
    else if ( (_DWORD)v151 )
    {
      if ( v265 )
      {
        if ( v47 )
        {
          TcpAdvanceTcbRcvWnd(SpinLock, (unsigned int)v47, v151, v147);
          SpinLock[29] |= 0x800u;
          *((_QWORD *)SpinLock + 60) += v47;
          if ( !TcpExpectedReceiveNext(SpinLock) )
            TcpDelayOrScheduleAck(v233, v266, (unsigned int)v270, 1LL);
        }
      }
      else
      {
        v234 = *((_WORD *)SpinLock + 244);
        if ( v234 != -1 )
          *((_WORD *)SpinLock + 244) = v234 + 1;
      }
    }
    else
    {
      *((_QWORD *)SpinLock + 59) -= v47;
      SpinLock[29] |= 0x400u;
      TcpAbortTcbDelivery((PKSPIN_LOCK)SpinLock);
      TcpDereferenceTcb(SpinLock);
    }
  }
LABEL_59:
  if ( (SpinLock[29] & 4) == 0 )
    goto LABEL_136;
  v48 = (_QWORD *)*((_QWORD *)SpinLock + 62);
  if ( v48 )
    v49 = v48[4] + v48[9] + v48[10];
  else
    v49 = 0LL;
  if ( *((_QWORD *)SpinLock + 59) + v49 + *((_QWORD *)SpinLock + 53) + *((_QWORD *)SpinLock + 58) )
    goto LABEL_114;
  v50 = *((unsigned __int16 *)a2 + 26);
  v51 = a4[1];
  v52 = *a4;
  v260 = v51;
  v267 = *a4;
  if ( !v50 )
    goto LABEL_114;
  while ( 1 )
  {
    v53 = *((_BYTE *)SpinLock + 168);
    --v50;
    v21 = v53 == -1;
    v54 = v53 + 1;
    *((_BYTE *)SpinLock + 168) = v54;
    if ( v21 )
    {
      *((_BYTE *)SpinLock + 168) = -1;
      goto LABEL_113;
    }
    if ( v54 == *((_BYTE *)SpinLock + 627) )
      break;
    if ( v54 == 1 )
    {
      v55 = *((unsigned __int16 *)SpinLock + 312);
      v56 = *((_QWORD *)SpinLock + 7);
      memset(&LockHandle, 0, sizeof(LockHandle));
      v57 = v55 + v51;
      v266 = v55;
      if ( v55 + v51 != SpinLock[247] )
      {
        if ( !v57 )
          v57 = 1;
        SpinLock[247] = v57;
        v58 = SpinLock[244];
        if ( !v58 || v57 - v58 < 0 )
        {
          v254 = PartitionMask;
          v268 = (unsigned __int16)v56;
          v59 = (char *)PartitionTable + 192 * (v56 & (unsigned __int16)PartitionMask);
          v60 = *(PKSPIN_LOCK *)v59;
          KeAcquireInStackQueuedSpinLockAtDpcLevel(*(PKSPIN_LOCK *)v59, &LockHandle);
          while ( *((_DWORD *)v60 + 2) )
            ;
          if ( v254 != PartitionMask )
          {
            v235 = v268;
            do
            {
              KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
              v259 = PartitionMask;
              v59 = (char *)PartitionTable + 192 * (unsigned __int16)(v235 & PartitionMask);
              v268 = *(_QWORD *)v59;
              KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v268, &LockHandle);
              while ( *(_DWORD *)(v268 + 8) )
                ;
            }
            while ( v259 != PartitionMask );
          }
          if ( (unsigned __int8)RtlIsTimerWheelSuspended(*((_QWORD *)v59 + 8)) )
            RtlResumeTimerWheel(*((_QWORD *)v59 + 8), v260);
          if ( (unsigned __int8)RtlIndicateTimerWheelEntryTimerStart(*((_QWORD *)v59 + 8), SpinLock + 240) )
          {
            v61 = SpinLock[244];
            v255 = v61;
            if ( v61 )
            {
              v62 = *((_DWORD *)v59 + 40);
              if ( !v62 || v61 - v62 < 0 )
              {
                *((_DWORD *)v59 + 40) = v61;
                v63 = (__int64)((unsigned __int128)((v59 - (_BYTE *)PartitionTable) * (__int128)0x2AAAAAAAAAAAAAABLL) >> 64) >> 5;
                v64 = (v63 >> 63) + v63;
                ActiveProcessorCount = KeQueryActiveProcessorCountEx(0xFFFFu);
                if ( ActiveProcessorCount == 24 )
                  v66 = (unsigned int)v64 % 0x18;
                else
                  v66 = (unsigned int)v64 % ActiveProcessorCount;
                v67 = &TimerTable[51 * v66];
                v270 = v67;
                KeAcquireSpinLockAtDpcLevel(v67);
                if ( (v67[1] & 8) != 0 )
                {
                  v68 = *((_DWORD *)v67 + 87);
                  v252 = 0;
                  if ( !v68 || v255 - v68 < 0 )
                  {
                    *((_DWORD *)v67 + 87) = v255;
                    v252 = 1;
                  }
                  v69 = HIDWORD(KeGetPcr()[1].LockArray);
                  if ( (TcpStartedModules & 0x100) != 0 )
                  {
                    v70 = MEMORY[0xFFFFF78000000008];
                    v71 = &TimerTable[51 * v69];
                    v268 = (signed __int64)v71;
                    if ( MEMORY[0xFFFFF78000000008] != v71[3] )
                    {
                      v273.QuadPart = 0LL;
                      v177 = KeQueryPerformanceCounter(&v273);
                      v178 = v273;
                      v179 = v177;
                      v180 = ((1000000 * HIDWORD(v177.QuadPart) / (unsigned __int64)v273.QuadPart) << 32)
                           + (((1000000 * HIDWORD(v177.QuadPart) % (unsigned __int64)v273.QuadPart) << 32)
                            + 1000000LL * v177.LowPart)
                           / v273.QuadPart;
                      v71 = (KSPIN_LOCK *)v268;
                      v181 = *(_WORD *)(v268 + 32);
                      v182 = v181 - 1;
                      if ( !v181 )
                        v182 = 2;
                      v268 = *(_QWORD *)(v268 + 8LL * v182 + 40);
                      if ( v268 - v179.QuadPart > 0 )
                        v71[v181 + 5] = v268;
                      else
                        v71[v181 + 5] = v179.QuadPart;
                      if ( (__int64)(v71[v182 + 11] - v180) > 0 )
                      {
                        v71[v181 + 11] = v71[v182 + 11];
                        v180 = v71[v182 + 11];
                      }
                      else
                      {
                        v71[v181 + 11] = v180;
                      }
                      v71[v181 + 8] = v178.QuadPart;
                      v71[v181 + 14] = v70;
                      v183 = *((_WORD *)v71 + 16) + 1;
                      v71[2] = v180;
                      v71[3] = v70;
                      *((_WORD *)v71 + 16) = v183 % 3u;
                    }
                    v72 = v71[2];
                  }
                  else
                  {
                    v72 = TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008]);
                  }
                  v73 = v72 / 0x3E8;
                  if ( v252 )
                  {
LABEL_91:
                    v74 = *((_WORD *)v67 + 4);
                    if ( (v74 & 2) == 0 )
                    {
                      if ( (v74 & 4) != 0 )
                      {
                        v87 = WPP_GLOBAL_Control;
                        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 6u
                          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
                        {
                          v237 = (char *)v67
                               - (char *)TimerTable
                               + ((unsigned __int128)(((char *)v67 - (char *)TimerTable)
                                                    * (__int128)(__int64)0xA0A0A0A0A0A0A0A1uLL) >> 64);
                          v238 = 11LL;
LABEL_416:
                          WPP_SF_Dd(
                            *((_QWORD *)v87 + 3),
                            v238,
                            &WPP_c91310176d5f3ce1e0b4868d0344baea_Traceguids,
                            ((unsigned __int64)v237 >> 63) + (v237 >> 8),
                            v73);
                        }
                      }
                      else
                      {
                        *((_WORD *)v67 + 4) = v74 | 4;
                        v75 = v73 + 10;
                        *((_DWORD *)v67 + 87) = v73 + 10;
                        if ( (_DWORD)v73 == -10 )
                        {
                          *((_DWORD *)v67 + 87) = 1;
                          v75 = 1;
                        }
                        v76 = v270;
                        LOBYTE(v77.LowPart) = 0;
                        v78 = *((_WORD *)v270 + 4);
                        v79 = v270[18];
                        v271 = v79;
                        if ( v75 )
                        {
                          if ( (v78 & 1) != 0 )
                            *((_WORD *)v270 + 4) = v78 & 0xFFFE;
                          v80 = v75 - v73;
                          if ( v80 <= 0 )
                            v81 = 1LL;
                          else
                            v81 = 10000LL * v80;
                          v82 = v81 + MEMORY[0xFFFFF78000000008];
                          v77.QuadPart = -v81;
                          v76[20] = v77.QuadPart;
                          v76[18] = v82;
                          UnbiasedInterruptTime = KeQueryUnbiasedInterruptTime();
                          v84 = v270;
                          v21 = (v270[1] & 8) == 0;
                          v85 = (struct _KDPC *)(v270 + 23);
                          v270[19] = UnbiasedInterruptTime;
                          if ( v21 )
                            v86 = 100;
                          else
                            v86 = 1;
                          KeSetTimerEx((PKTIMER)(v84 + 31), v77, v86, v85);
LABEL_103:
                          v76 = v270;
                          LOBYTE(v79) = v271;
                        }
                        else if ( (v78 & 1) == 0 )
                        {
                          *((_WORD *)v270 + 4) = v78 | 1;
                          KeCancelTimer((PKTIMER)(v76 + 31));
                          goto LABEL_103;
                        }
                        if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C020AC96 & 8) != 0 )
                        {
                          v236 = (*((unsigned __int16 *)v76 + 4) >> 3) & 1;
                          LowPart = v77.LowPart;
                          v67 = v270;
                          McTemplateK0qqqqqxxiq(
                            (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                            ((char *)v76 - (char *)TimerTable) / 408,
                            v236,
                            1,
                            HIDWORD(KeGetPcr()[1].LockArray),
                            ((char *)v76 - (char *)TimerTable) / 408,
                            v73,
                            *((_DWORD *)v270 + 87),
                            v79,
                            v270[18],
                            LowPart,
                            v236);
                        }
                        else
                        {
                          v67 = v270;
                        }
                        v87 = WPP_GLOBAL_Control;
                        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 6u
                          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
                        {
                          v237 = (char *)v67
                               - (char *)TimerTable
                               + ((unsigned __int128)(((char *)v67 - (char *)TimerTable)
                                                    * (__int128)(__int64)0xA0A0A0A0A0A0A0A1uLL) >> 64);
                          v238 = 10LL;
                          goto LABEL_416;
                        }
                      }
                    }
                  }
                  else if ( (__int64)(10000 * (v255 - (unsigned __int64)(unsigned int)v73)) < (__int64)(v67[19] - v67[20] - KeQueryUnbiasedInterruptTime()) )
                  {
                    ++*((_DWORD *)v67 + 42);
                    goto LABEL_91;
                  }
                }
                KeReleaseSpinLockFromDpcLevel(v67);
              }
            }
          }
          KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
          LOBYTE(v55) = v266;
          v52 = v267;
        }
        v51 = v260;
      }
      if ( byte_1C020AC91 < 0 )
      {
        v239 = &TimerTable[51 * v52];
        v240 = *((_WORD *)v239 + 16);
        v241 = v240 - 1;
        if ( !v240 )
          v241 = 2;
        if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 )
        {
          if ( !TcpipTraceFiltersExist || (LOBYTE(v55) = v266, (*((_WORD *)SpinLock + 321) & 0x200) != 0) )
          {
            v298[1] = 0LL;
            v298[0] = SpinLock;
            McTemplateK0pqqqxxii(
              (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
              v241 + 51 * v52,
              (unsigned int)v298,
              (_DWORD)SpinLock,
              2,
              v55,
              v52,
              v239[3],
              v239[2],
              TimerTable[51 * v52 + 5 + v241],
              TimerTable[51 * v52 + 8 + v241]);
            v51 = v260;
          }
        }
      }
    }
LABEL_113:
    if ( !v50 )
      goto LABEL_114;
  }
  v119 = SpinLock[29] | 0x2000;
  SpinLock[29] = v119;
  if ( (v119 & 0x800000) == 0 )
  {
    _InterlockedIncrement(SpinLock + 26);
    v120 = (char *)qword_1C020B1A0;
    v121 = (PKSPIN_LOCK)(SpinLock + 136);
    SpinLock[29] |= 0x800000u;
    v122 = (unsigned __int64)v52 << 6;
    v123 = &v120[v122];
    *((_QWORD *)SpinLock + 68) = 0LL;
    if ( *((_QWORD *)v123 + 1) )
    {
      **((_QWORD **)v123 + 2) = v121;
      v123 = (char *)qword_1C020B1A0 + v122;
    }
    else
    {
      *((_QWORD *)v123 + 1) = v121;
    }
    *((_QWORD *)v123 + 2) = v121;
    if ( !*(_DWORD *)v123 )
    {
      v242 = TcpQueryMicrosecondCount(v52, 0LL);
      TcpDeferExecution(v242 / 0x3E8, v52);
    }
  }
  if ( v50 )
  {
    v124 = *((unsigned __int8 *)SpinLock + 168);
    if ( (unsigned int)(v50 + v124) > 0xFF )
      *((_BYTE *)SpinLock + 168) = -1;
    else
      *((_BYTE *)SpinLock + 168) = v124 + v50;
  }
LABEL_114:
  v88 = *((_DWORD *)a2 + 8);
  v89 = *((_DWORD *)a2 + 11);
  v90 = (unsigned int)*a4;
  v91 = a4[1];
  v261 = v88;
  v256 = v89;
  if ( (*((_BYTE *)SpinLock + 634) & 2) != 0 )
  {
    v92 = SpinLock[151];
    *((_BYTE *)SpinLock + 594) = 0;
    v93 = *((_QWORD *)SpinLock + 7);
    memset(&v283, 0, sizeof(v283));
    v94 = v92 + v91;
    if ( v92 + v91 != SpinLock[249] )
    {
      if ( !v94 )
        v94 = 1;
      SpinLock[249] = v94;
      v168 = SpinLock[244];
      if ( !v168 || v94 - v168 < 0 )
      {
        v273.QuadPart = TcpGetAndWriteLockPartitionAtDpcLevel(v93, &v283);
        if ( (unsigned __int8)RtlIsTimerWheelSuspended(*(_QWORD *)(v273.QuadPart + 64)) )
        {
          v243 = v91;
          v244 = v273;
          RtlResumeTimerWheel(*(_QWORD *)(v273.QuadPart + 64), v243);
        }
        else
        {
          v244 = v273;
        }
        if ( (unsigned __int8)RtlIndicateTimerWheelEntryTimerStart(*(_QWORD *)(v244.QuadPart + 64), SpinLock + 240) )
          ((void (__fastcall *)(_QWORD, _QWORD))TcpPartitionUpdateNextExpirationTick)(
            (LARGE_INTEGER)v244.QuadPart,
            (unsigned int)SpinLock[244]);
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&v283);
        LOBYTE(v89) = v256;
      }
    }
    if ( byte_1C020AC91 < 0 )
    {
      v245 = TimerTable[51 * v90 + 4];
      v246 = v245 - 1;
      if ( !v245 )
        v246 = 2;
      if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
        && (!TcpipTraceFiltersExist || (*((_WORD *)SpinLock + 321) & 0x200) != 0) )
      {
        v299[1] = 0LL;
        v299[0] = SpinLock;
        McTemplateK0pqqqxxii(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          v246 + 51 * v90,
          (unsigned int)v299,
          (_DWORD)SpinLock,
          4,
          v92,
          v90,
          TimerTable[51 * v90 + 3],
          TimerTable[51 * v90 + 2],
          TimerTable[51 * v90 + 5 + v246],
          TimerTable[51 * v90 + 8 + v246]);
        LOBYTE(v89) = v256;
      }
    }
    if ( (SpinLock[161] & 0x40) == 0 )
    {
      v95 = *((_QWORD *)SpinLock + 3);
      if ( !v95
        || (v96 = *((_QWORD *)SpinLock + 90)) == 0
        || (v97 = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4, *(_DWORD *)(v95 + 32) != (_DWORD)v97)
        || *(_DWORD *)(v96 + 24) != (_DWORD)v97 )
      {
        SpinLock[29] |= 0x20000u;
        TcpTcbDelay(SpinLock, (unsigned int)v90);
      }
LABEL_122:
      LOBYTE(v89) = v256;
    }
    LOBYTE(v88) = v261;
    v98 = 512LL;
  }
  else
  {
    v98 = 512LL;
    if ( (SpinLock[161] & 0x200) != 0 )
    {
      TcpStopTimerTcbAndTraceInternal(SpinLock, 4LL, 4LL);
      goto LABEL_122;
    }
  }
  SpinLock[161] &= ~0x200u;
  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
    && (!TcpipTraceFiltersExist || (*((_WORD *)SpinLock + 321) & 0x200) != 0) )
  {
    v293 = 0LL;
    v294 = 0LL;
    if ( (byte_1C020AC92 & 0x10) != 0 )
    {
      v294 = 0LL;
      v293 = SpinLock;
      McTemplateK0pqq(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&TCP_DATA_TRANSFER_RECEIVE,
        (unsigned int)&v293,
        (_DWORD)SpinLock,
        v89,
        v88);
    }
  }
  if ( *((char *)SpinLock + 616) < 0 )
  {
    v110 = HIDWORD(KeGetPcr()[1].LockArray);
    v111 = *((_QWORD *)SpinLock + 91);
    v112 = *((_DWORD *)a2 + 11);
    v267 = v112;
    v113 = *(_QWORD *)(v111 + 56);
    if ( (TcpStartedModules & 0x100) != 0 )
    {
      v114 = MEMORY[0xFFFFF78000000008];
      v115 = &TimerTable[51 * v110];
      if ( MEMORY[0xFFFFF78000000008] != v115[3] )
      {
        v115[2] = TcpConvertPerformanceCounterToMicroseconds(&TimerTable[51 * v110], MEMORY[0xFFFFF78000000008]);
        v115[3] = v114;
      }
      v116 = v115[2];
      v112 = v267;
    }
    else
    {
      LODWORD(v116) = TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008]);
    }
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 6u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
    {
      LODWORD(v247) = v112;
      WPP_SF_qd(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        27LL,
        &WPP_e5be942a766338fbacd957041a8bf7f3_Traceguids,
        SpinLock,
        v247);
    }
    v117 = *(unsigned int *)(v113 + 20);
    v118 = *(_DWORD *)(v113 + 24);
    if ( (int)v116 - (int)v117 - v118 < 0 )
      goto LABEL_152;
    if ( v113 == *(_QWORD *)(*((_QWORD *)SpinLock + 91) + 56LL) )
    {
      TcpBwUpdateCwndEstimate(SpinLock, v117, v98);
      v118 = *(_DWORD *)(v113 + 24);
      v117 = *(unsigned int *)(v113 + 20);
      v258 = 1;
    }
    else
    {
      v258 = 0;
    }
    v187 = v117 + v118;
    v188 = 256LL;
    LOBYTE(v117) = 0;
    v266 = v187;
    v253 = 0;
    LOBYTE(v188) = (SpinLock[154] & 0x100) != 0 && v113 == *(_QWORD *)(*((_QWORD *)SpinLock + 91) + 56LL);
    v263 = v188;
    while ( (int)(v116 - v187) >= 0 )
    {
      if ( (unsigned __int8)v117 >= 0x10u )
        goto LABEL_310;
      if ( (_BYTE)v188 )
      {
        TcpRtbNotifyBucketChange(SpinLock, v117, v188, 0LL);
        v188 = v263;
      }
      v189 = *(_BYTE *)(v113 + 16);
      v190 = v189 + 1;
      v191 = *(_QWORD *)(v113 + 32);
      if ( v189 == 15 )
        v190 = 0;
      v192 = v190;
      v193 = v266;
      *(_BYTE *)(v113 + 16) = v192;
      *(_DWORD *)(v191 + 4 * v192) = 0;
      v117 = v253;
      *(_DWORD *)(v113 + 20) = v193;
      v187 = *(_DWORD *)(v113 + 24) + v193;
      LOBYTE(v117) = v253 + 1;
      v266 = v187;
      ++v253;
    }
    if ( (unsigned __int8)v117 < 0x10u )
      goto LABEL_279;
LABEL_310:
    v210 = 1000;
    *(_DWORD *)(v113 + 20) = v116;
    if ( (unsigned int)SpinLock[138] >> 3 > 0x3E8 )
      v210 = (unsigned int)SpinLock[138] >> 3;
    *(_DWORD *)(v113 + 24) = v210 / 0xF;
    LOBYTE(v117) = v253;
LABEL_279:
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
    {
      LODWORD(v249) = 16;
      LODWORD(v247) = (unsigned __int8)v117;
      WPP_SF_qDd(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        20LL,
        &WPP_e5be942a766338fbacd957041a8bf7f3_Traceguids,
        SpinLock,
        v247,
        v249);
      LOBYTE(v117) = v253;
    }
    LOBYTE(v188) = (unsigned __int8)v117 >= 0x10u;
    TcpBwUpdateEre(SpinLock, v113, v188, (unsigned int)v116);
    if ( v258 )
    {
      if ( *((char *)SpinLock + 616) < 0 )
      {
LABEL_283:
        v194 = *(_DWORD *)(v113 + 24);
        v195 = 1000LL;
        v196 = (unsigned int)SpinLock[138] >> 3;
        if ( v196 > 0x3E8 )
          v195 = v196;
        v197 = v195;
        v198 = v195 / 0xF;
        v199 = v194 - v195 / 0xF;
        v275 = v195 / 0xF;
        v200 = v195 / 0xF - v194;
        if ( (unsigned int)(v197 / 0xF) <= v194 )
          v200 = v199;
        if ( v194 >> 2 <= v200 )
        {
          if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
          {
            LODWORD(v249) = v198;
            LODWORD(v247) = v194;
            WPP_SF_qDd(
              *((_QWORD *)WPP_GLOBAL_Control + 3),
              21LL,
              &WPP_e5be942a766338fbacd957041a8bf7f3_Traceguids,
              SpinLock,
              v247,
              v249);
            LODWORD(v198) = v275;
          }
          *(_DWORD *)(v113 + 24) = v198;
          if ( v253 < 0x10u )
          {
            memset(*(void **)(v113 + 32), 0, 0x40uLL);
            *(_DWORD *)(v113 + 20) = v116;
          }
        }
      }
    }
    else if ( (SpinLock[154] & 0x40) != 0 )
    {
      goto LABEL_283;
    }
LABEL_152:
    if ( *((char *)SpinLock + 616) < 0 )
      *(_DWORD *)(*(_QWORD *)(v113 + 32) + 4LL * *(unsigned __int8 *)(v113 + 16)) += v112;
  }
  if ( (TcpStartedModules & 0x100) != 0 )
  {
    v99 = MEMORY[0xFFFFF78000000008];
    v100 = &TimerTable[51 * (unsigned int)*a4];
    if ( MEMORY[0xFFFFF78000000008] != v100[3] )
    {
      PerformanceFrequency.QuadPart = 0LL;
      v157 = KeQueryPerformanceCounter(&PerformanceFrequency);
      v158 = PerformanceFrequency;
      v159 = v157;
      v160 = 1000000 * HIDWORD(v157.QuadPart);
      v161 = v160 / PerformanceFrequency.QuadPart;
      v162 = ((v160 % PerformanceFrequency.QuadPart) << 32) + 1000000LL * v157.LowPart;
      if ( PerformanceFrequency.QuadPart == 10000000 )
        v163 = v162 / 0x989680;
      else
        v163 = v162 / PerformanceFrequency.QuadPart;
      v164 = *((_WORD *)v100 + 16);
      v165 = v163 + (v161 << 32);
      v166 = v164 - 1;
      if ( !v164 )
        v166 = 2;
      if ( (__int64)(v100[v166 + 5] - v159.QuadPart) > 0 )
        v100[v164 + 5] = v100[v166 + 5];
      else
        v100[v164 + 5] = v159.QuadPart;
      if ( (__int64)(v100[v166 + 11] - v165) > 0 )
      {
        v100[v164 + 11] = v100[v166 + 11];
        v165 = v100[v166 + 11];
      }
      else
      {
        v100[v164 + 11] = v165;
      }
      v100[v164 + 8] = v158.QuadPart;
      v100[v164 + 14] = v99;
      v167 = *((_WORD *)v100 + 16) + 1;
      v100[2] = v165;
      v100[3] = v99;
      *((_WORD *)v100 + 16) = v167 % 3u;
    }
    v101 = v100[2];
  }
  else
  {
    LODWORD(v101) = TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008]);
  }
  if ( (SpinLock[154] & 0x100) == 0 )
  {
    v102 = *((_BYTE *)SpinLock + 632);
    if ( v102 >= 0 || (SpinLock[159] & 0x10) != 0 )
    {
      v103 = SpinLock[96];
      if ( (unsigned int)v101 >= v103 || v103 - (unsigned int)v101 > 0x7FFFFFFF )
      {
        if ( TcpRcvWndGlobals )
        {
          v125 = SpinLock[150];
          if ( (0xFFFF << *((_BYTE *)SpinLock + 641)) - v125 >= SpinLock[41] )
          {
            v126 = SpinLock[95];
            v127 = (unsigned int)SpinLock[138] >> 3;
            if ( v126 && SpinLock[90] - v126 > 0 )
            {
              *(_QWORD *)(SpinLock + 95) = 0LL;
              TcpBeginTcbRcvWndTuning(SpinLock, (unsigned int)v101, v127);
            }
            else if ( (unsigned int)v127 < 0x3E8 )
            {
              if ( *((char *)SpinLock + 122) >= 0 && v102 >= 0 && (SpinLock[161] & 1) != 0 )
                TcpIncreaseRttRestrictedTcbRcvWnd((__int64)SpinLock);
            }
            else
            {
              SpinLock[95] = SpinLock[90] + ((unsigned int)(3 * v125) >> 2);
              SpinLock[96] = v101 + v127;
            }
          }
        }
      }
    }
  }
LABEL_136:
  *a2 = 0LL;
}
