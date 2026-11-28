/*
 * XREFs of TcpTcbFastDatagram @ 0x1C0067EF0
 * Callers:
 *     TcpTcbReceive @ 0x1C0067AD0 (TcpTcbReceive.c)
 * Callees:
 *     TcpComputeBacklogTcbSend @ 0x1C0001054 (TcpComputeBacklogTcbSend.c)
 *     TcpBwUpdateEre @ 0x1C00025A4 (TcpBwUpdateEre.c)
 *     TcpQueryMicrosecondCount @ 0x1C0003688 (TcpQueryMicrosecondCount.c)
 *     TcpConvertPerformanceCounterToMicroseconds @ 0x1C0003700 (TcpConvertPerformanceCounterToMicroseconds.c)
 *     InitializeEndpointContextFromParentContext @ 0x1C0016210 (InitializeEndpointContextFromParentContext.c)
 *     TcpTcbDelay @ 0x1C002EE74 (TcpTcbDelay.c)
 *     TcpPartitionUpdateNextExpirationTick @ 0x1C002FA30 (TcpPartitionUpdateNextExpirationTick.c)
 *     TcpDeferExecution @ 0x1C002FD00 (TcpDeferExecution.c)
 *     TcpAbortTcbDelivery @ 0x1C00466E4 (TcpAbortTcbDelivery.c)
 *     TcpCleanupTcb @ 0x1C004768C (TcpCleanupTcb.c)
 *     TcpScheduleFlushDelay @ 0x1C005C59C (TcpScheduleFlushDelay.c)
 *     TcpTotalAvailableTcbInput @ 0x1C005C5C8 (TcpTotalAvailableTcbInput.c)
 *     InetTraceBasicData @ 0x1C005E7CC (InetTraceBasicData.c)
 *     TcpDereferenceTcb @ 0x1C0064894 (TcpDereferenceTcb.c)
 *     TcpDeliverReceive @ 0x1C0064D10 (TcpDeliverReceive.c)
 *     TcpAdvanceTcbRcvWnd @ 0x1C0065E50 (TcpAdvanceTcbRcvWnd.c)
 *     TcpCcmCumulativeAck @ 0x1C006A810 (TcpCcmCumulativeAck.c)
 *     TcpDequeueTcbSend @ 0x1C006AEC0 (TcpDequeueTcbSend.c)
 *     TcpBwUpdateCwndEstimate @ 0x1C007B0D8 (TcpBwUpdateCwndEstimate.c)
 *     TcpBeginTcbRcvWndTuning @ 0x1C008047C (TcpBeginTcbRcvWndTuning.c)
 *     TcpGetAndWriteLockPartitionAtDpcLevel @ 0x1C00811AC (TcpGetAndWriteLockPartitionAtDpcLevel.c)
 *     TcpStopTimerTcbAndTraceInternal @ 0x1C00816AC (TcpStopTimerTcbAndTraceInternal.c)
 *     __security_check_cookie @ 0x1C009DD80 (__security_check_cookie.c)
 *     MicrosoftTelemetryAssertTriggeredNoArgsKM @ 0x1C009FD24 (MicrosoftTelemetryAssertTriggeredNoArgsKM.c)
 *     McTemplateK0ppqqq_EtwWriteTransfer @ 0x1C00F0EBC (McTemplateK0ppqqq_EtwWriteTransfer.c)
 *     WPP_SF_Dd @ 0x1C00F1040 (WPP_SF_Dd.c)
 *     McTemplateK0qqqqq_EtwWriteTransfer @ 0x1C00FA844 (McTemplateK0qqqqq_EtwWriteTransfer.c)
 *     McTemplateK0pqq_EtwWriteTransfer @ 0x1C00FD938 (McTemplateK0pqq_EtwWriteTransfer.c)
 *     McTemplateK0pqqqq_EtwWriteTransfer @ 0x1C00FDB18 (McTemplateK0pqqqq_EtwWriteTransfer.c)
 *     McTemplateK0pqqqxxii_EtwWriteTransfer @ 0x1C00FE184 (McTemplateK0pqqqxxii_EtwWriteTransfer.c)
 *     WPP_SF_qd @ 0x1C0100318 (WPP_SF_qd.c)
 *     WPP_SF_qDd @ 0x1C010036C (WPP_SF_qDd.c)
 *     TcpDelayOrScheduleAck @ 0x1C0109050 (TcpDelayOrScheduleAck.c)
 *     TcpExpectedReceiveNext @ 0x1C010969C (TcpExpectedReceiveNext.c)
 *     McTemplateK0qqqqqxxiq_EtwWriteTransfer @ 0x1C010C16C (McTemplateK0qqqqqxxiq_EtwWriteTransfer.c)
 *     TcpIncreaseRttRestrictedTcbRcvWnd @ 0x1C0119084 (TcpIncreaseRttRestrictedTcbRcvWnd.c)
 */

void __fastcall TcpTcbFastDatagram(int *SpinLock, __int64 *a2, volatile signed __int32 ***a3, unsigned int *a4)
{
  int v4; // r13d
  unsigned int *v5; // r15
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
  volatile signed __int32 *v22; // r8
  volatile signed __int32 *v23; // rdx
  volatile signed __int32 *v24; // rcx
  unsigned int v25; // r8d
  int v26; // eax
  int v27; // edx
  bool v28; // zf
  unsigned int *v29; // rcx
  unsigned int v30; // ebx
  unsigned __int64 v31; // rdx
  __int64 v32; // rcx
  unsigned __int64 v33; // r8
  int v34; // eax
  unsigned int v35; // edi
  PVOID v36; // rcx
  unsigned __int64 MicrosecondCount; // rax
  unsigned int v38; // edi
  char v39; // r11
  int v40; // eax
  unsigned int v41; // r9d
  unsigned int v42; // r10d
  unsigned int v43; // r9d
  int v44; // eax
  char v45; // r10
  int v46; // r13d
  __int64 v47; // rdi
  unsigned int v48; // r14d
  int v49; // r15d
  KSPIN_LOCK v50; // rbx
  int v51; // eax
  int v52; // eax
  int v53; // edx
  __int64 v54; // rbx
  __int16 v55; // ax
  unsigned __int16 v56; // dx
  KSPIN_LOCK v57; // r9
  KSPIN_LOCK v58; // r8
  unsigned __int64 v59; // rcx
  _QWORD *v60; // rax
  PKSPIN_LOCK v61; // rcx
  __int64 v62; // rdx
  unsigned int v63; // ebx
  __int64 v64; // rdi
  unsigned __int64 v65; // r8
  char *v66; // rcx
  __int64 v67; // rdx
  unsigned __int64 v68; // rax
  int v69; // ecx
  unsigned int v70; // edx
  bool v71; // cc
  unsigned int v72; // ecx
  int v73; // eax
  unsigned int *v74; // rcx
  int v75; // eax
  unsigned int v76; // ebx
  char *v77; // rcx
  PKSPIN_LOCK v78; // rdx
  char *v79; // rcx
  unsigned __int64 v80; // rax
  KSPIN_LOCK v81; // r9
  unsigned __int64 v82; // rcx
  int v83; // eax
  unsigned int v84; // ebx
  char *v85; // rcx
  PKSPIN_LOCK v86; // rdx
  char *v87; // rcx
  unsigned __int64 v88; // rax
  int *v89; // rdi
  __int64 v90; // rbx
  unsigned int v91; // ecx
  unsigned __int64 v92; // rdx
  __int64 v93; // r12
  __int64 *v94; // r14
  __int64 v95; // rax
  __int64 v96; // rdi
  unsigned int v97; // edx
  unsigned int LockArray_high; // r14d
  char *v99; // rcx
  unsigned __int64 v100; // rax
  KSPIN_LOCK v101; // rdi
  int v102; // ebx
  unsigned int v103; // edx
  _QWORD *v104; // rax
  __int64 v105; // rcx
  __int64 v106; // rcx
  __int16 v107; // ax
  unsigned int v108; // r12d
  unsigned int v109; // edi
  int v110; // r13d
  char v111; // al
  char v112; // al
  int v113; // ebx
  KSPIN_LOCK v114; // r15
  int v115; // eax
  int v116; // eax
  __int16 v117; // r14
  char *v118; // rbx
  PKSPIN_LOCK v119; // rdi
  __int16 v120; // r14
  PKSPIN_LOCK v121; // rdi
  __int64 v122; // r15
  int v123; // ecx
  unsigned __int64 v124; // rbx
  char *v125; // r14
  int v126; // ecx
  char v127; // r12
  unsigned int v128; // ecx
  unsigned __int64 v129; // rbx
  char *v130; // rdi
  __int64 v131; // rbx
  LARGE_INTEGER v132; // rax
  LARGE_INTEGER v133; // r9
  __int64 v134; // r11
  LARGE_INTEGER v135; // rcx
  unsigned __int64 v136; // r8
  unsigned __int16 v137; // ax
  unsigned __int16 v138; // ax
  unsigned __int64 v139; // rbx
  __int16 v140; // ax
  int v141; // eax
  __int16 v142; // cx
  LARGE_INTEGER v143; // rdi
  __int64 v144; // r15
  int v145; // eax
  __int64 v146; // rdi
  __int64 v147; // rax
  ULONGLONG UnbiasedInterruptTime; // rax
  LONG v149; // r8d
  PDEVICE_OBJECT v150; // rcx
  __int64 v151; // r9
  __int64 v152; // rdx
  __int64 v153; // r9
  int v154; // eax
  int v155; // eax
  char *v156; // rcx
  char *v157; // rcx
  unsigned __int64 v158; // rax
  int v159; // ecx
  int v160; // r13d
  __int64 v161; // rcx
  __int64 v162; // rdi
  unsigned int v163; // r14d
  int v164; // r15d
  KSPIN_LOCK v165; // rbx
  int v166; // eax
  int v167; // eax
  int v168; // edx
  __int64 v169; // rbx
  __int16 v170; // ax
  unsigned __int16 v171; // dx
  KSPIN_LOCK v172; // r9
  KSPIN_LOCK v173; // r8
  unsigned __int64 v174; // rcx
  char *v175; // rcx
  PKSPIN_LOCK v176; // rdx
  char *v177; // rcx
  unsigned __int64 v178; // rax
  unsigned int v179; // ecx
  int v180; // r13d
  __int64 v181; // rdi
  __int64 v182; // rbx
  char *v183; // r14
  __int64 v184; // rbx
  int v185; // edx
  int v186; // ecx
  char v187; // r12
  unsigned __int8 v188; // r14
  int v189; // r10d
  bool v190; // r15
  unsigned int v191; // r11d
  __int64 v192; // rdx
  unsigned int v193; // r9d
  unsigned int v194; // r8d
  int v195; // ecx
  unsigned int v196; // eax
  char v197; // dl
  unsigned __int8 v198; // cl
  __int64 v199; // rax
  unsigned int v200; // eax
  unsigned int v201; // r9d
  unsigned __int64 v202; // rcx
  unsigned int v203; // edx
  unsigned __int64 v204; // rdx
  unsigned __int64 v205; // kr00_8
  unsigned __int64 v206; // r15
  unsigned int v207; // eax
  unsigned int v208; // ecx
  _OWORD *v209; // rax
  __int64 v210; // rax
  __int64 v211; // rbx
  char *v212; // rdi
  LARGE_INTEGER v213; // rax
  LARGE_INTEGER v214; // r9
  __int64 v215; // r11
  LARGE_INTEGER v216; // rcx
  unsigned __int64 v217; // r8
  unsigned __int16 v218; // ax
  unsigned __int16 v219; // cx
  char v220; // r9
  unsigned int v221; // ecx
  int v222; // r8d
  int v223; // r10d
  unsigned int v224; // edx
  int v225; // [rsp+20h] [rbp-E0h]
  int v226[2]; // [rsp+28h] [rbp-D8h]
  int v227; // [rsp+28h] [rbp-D8h]
  __int64 v228; // [rsp+38h] [rbp-C8h]
  unsigned int v229; // [rsp+38h] [rbp-C8h]
  unsigned int v230; // [rsp+60h] [rbp-A0h]
  int v231; // [rsp+60h] [rbp-A0h]
  int v232; // [rsp+60h] [rbp-A0h]
  char v233; // [rsp+64h] [rbp-9Ch] BYREF
  char v234[3]; // [rsp+65h] [rbp-9Bh] BYREF
  unsigned int *v235; // [rsp+68h] [rbp-98h]
  int v236; // [rsp+70h] [rbp-90h]
  __int64 *v237; // [rsp+78h] [rbp-88h]
  unsigned int v238; // [rsp+80h] [rbp-80h]
  _QWORD *v239; // [rsp+88h] [rbp-78h] BYREF
  volatile signed __int32 *v240; // [rsp+90h] [rbp-70h] BYREF
  volatile signed __int32 *v241; // [rsp+98h] [rbp-68h] BYREF
  LARGE_INTEGER PerformanceFrequency; // [rsp+A0h] [rbp-60h] BYREF
  LARGE_INTEGER v243; // [rsp+A8h] [rbp-58h] BYREF
  struct _KLOCK_QUEUE_HANDLE v244; // [rsp+B0h] [rbp-50h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+C8h] [rbp-38h] BYREF
  struct _KLOCK_QUEUE_HANDLE v246; // [rsp+E0h] [rbp-20h] BYREF
  __int128 v247; // [rsp+F8h] [rbp-8h] BYREF
  __int128 v248; // [rsp+108h] [rbp+8h] BYREF
  __int128 v249; // [rsp+118h] [rbp+18h] BYREF
  __int128 v250; // [rsp+128h] [rbp+28h] BYREF
  _QWORD v251[2]; // [rsp+138h] [rbp+38h] BYREF
  _QWORD v252[2]; // [rsp+148h] [rbp+48h] BYREF
  _QWORD v253[2]; // [rsp+158h] [rbp+58h] BYREF
  _QWORD v254[2]; // [rsp+168h] [rbp+68h] BYREF

  v4 = 0;
  v235 = a4;
  v5 = a4;
  v237 = a2;
  v241 = 0LL;
  v240 = 0LL;
  if ( *((_WORD *)SpinLock + 60) || (a2[6] & 0xF7) != 0x10 || *((_BYTE *)a2 + 50) )
    return;
  v9 = (_QWORD *)*((_QWORD *)SpinLock + 68);
  if ( v9 )
    v10 = v9[4] + v9[9] + v9[10] - v9[11];
  else
    LODWORD(v10) = 0;
  if ( *((_DWORD *)a2 + 8) != SpinLock[130]
                            + (_DWORD)v10
                            + SpinLock[102]
                            + SpinLock[118]
                            + SpinLock[128]
                            - SpinLock[132]
    || !*((_DWORD *)a2 + 10)
    || *((_DWORD *)a2 + 11) > (unsigned int)SpinLock[106]
    || (SpinLock[173] & 0x10000) != 0
    || SpinLock[27] < 4 )
  {
    return;
  }
  v11 = a2[3];
  v12 = (char *)(v11 + 20);
  v13 = v11 + 4 * (*(unsigned __int8 *)(v11 + 12) >> 4);
  a2[1] = 0LL;
  a2[2] = 0LL;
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
          a2[2] = (__int64)v12;
          v16 = (unsigned __int8)v12[1];
        }
        else if ( v14 == 8 )
        {
          if ( v15 < 0xA || v12[1] != 10 )
            break;
          v16 = 10LL;
          a2[1] = (__int64)v12;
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
  *((_BYTE *)a2 + 49) = 1;
  if ( a2[2] && (*((_BYTE *)SpinLock + 681) & 1) != 0 )
    return;
  if ( (*((_BYTE *)SpinLock + 681) & 4) != 0 )
  {
    v18 = a2[1];
    if ( v18 )
    {
      v19 = _byteswap_ulong(*(_DWORD *)(v18 + 2));
      if ( (int)(v19 - *((_DWORD *)a2 + 14) - SpinLock[154]) < 0 )
        return;
      if ( *((_DWORD *)a2 + 8) - SpinLock[158] <= 0 )
      {
        SpinLock[154] = v19;
        SpinLock[155] = a4[1];
      }
    }
  }
  v20 = *((_DWORD *)a2 + 9);
  v21 = SpinLock[31];
  if ( v20 - v21 > 0 && v20 - SpinLock[33] <= 0 )
  {
    TcpDequeueTcbSend((_DWORD)SpinLock, v20, a2[1], (unsigned int)&v241, (__int64)&v240, *a4, a4[1]);
    v22 = v240;
    v23 = v241;
    while ( v23 != v22 )
    {
      v24 = v23;
      v23 = *(volatile signed __int32 **)v23;
      if ( _InterlockedExchangeAdd(v24 + 15, 0xFFFFFFFF) == 1 )
      {
        **a3 = v24;
        *a3 = (volatile signed __int32 **)**a3;
      }
    }
    **a3 = 0LL;
    v25 = *((_DWORD *)a2 + 10);
    v26 = v25;
    v27 = *((_DWORD *)a2 + 8);
    if ( v25 <= SpinLock[38] )
      v26 = SpinLock[38];
    SpinLock[37] = v25;
    v28 = (SpinLock[166] & 0x10) == 0;
    SpinLock[38] = v26;
    SpinLock[35] = v27;
    if ( !v28 )
    {
      v29 = *(unsigned int **)(*((_QWORD *)SpinLock + 98) + 32LL);
      if ( *v29 > v25 )
        *v29 = v25;
    }
    v30 = *((_DWORD *)a2 + 9) - v21;
    TcpCcmCumulativeAck(SpinLock, v30, *((unsigned int *)a2 + 9));
    *((_WORD *)SpinLock + 61) &= ~0x40u;
    if ( dword_1C01FECA4 == 1 )
    {
      if ( !TcpipTraceFiltersExist || (v32 = 512LL, (*((_WORD *)SpinLock + 345) & 0x200) != 0) )
      {
        v247 = 0LL;
        if ( (byte_1C0206D42 & 8) != 0 )
        {
          v229 = SpinLock[31] - v30;
          v227 = SpinLock[37];
          v225 = SpinLock[48];
          v247 = (unsigned __int64)SpinLock;
          McTemplateK0pqqqq_EtwWriteTransfer(
            (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
            (unsigned int)&TCP_DATA_TRANSFER_CUM_ACK,
            (unsigned int)&v247,
            (_DWORD)SpinLock,
            v225,
            v227,
            v30,
            v229);
        }
      }
    }
    if ( *((_QWORD *)SpinLock + 42) || (TcpThFlags[SpinLock[27]] & 3) != 0 )
    {
      v34 = SpinLock[29] | 0x4000;
      SpinLock[29] = v34;
      v35 = *v5;
      if ( (v34 & 0x800000) == 0 )
      {
        _InterlockedIncrement(SpinLock + 26);
        v36 = qword_1C0209B48;
        v31 = (unsigned __int64)(SpinLock + 148);
        SpinLock[29] |= 0x800000u;
        v33 = (unsigned __int64)v35 << 6;
        v32 = (__int64)v36 + v33;
        *((_QWORD *)SpinLock + 74) = 0LL;
        if ( *(_QWORD *)(v32 + 8) )
        {
          **(_QWORD **)(v32 + 16) = v31;
          v32 = (__int64)qword_1C0209B48 + v33;
        }
        else
        {
          *(_QWORD *)(v32 + 8) = v31;
        }
        *(_QWORD *)(v32 + 16) = v31;
        if ( !*(_DWORD *)v32 )
        {
          MicrosecondCount = TcpQueryMicrosecondCount(v35, 0);
          TcpDeferExecution(MicrosecondCount / 0x3E8, v35);
        }
      }
    }
    if ( (SpinLock[173] & 0x1000) != 0 )
    {
      v38 = *v5;
      v39 = 0;
      if ( SystemHasMemoryAvailable )
      {
        v40 = *((unsigned __int8 *)SpinLock + 678);
        if ( (_BYTE)v40 )
        {
          v33 = (unsigned int)SpinLock[39];
          v31 = *((unsigned __int8 *)SpinLock + 678);
          v32 = SpinLock[37] & (unsigned int)(-1024 * v40);
          if ( *((_QWORD *)SpinLock + 42) < v33 >> 1 )
            goto LABEL_87;
          v41 = SpinLock[48];
          v31 = (unsigned int)v31 >> 2;
          if ( v41 < (int)v31 + (int)v33 && (v41 >= SpinLock[49] || v41 < (int)v33 - (int)v31) )
            goto LABEL_87;
          if ( (unsigned int)v33 >= (unsigned int)v32 )
            goto LABEL_87;
          SpinLock[39] = v32;
        }
        else
        {
          v31 = *((unsigned __int8 *)SpinLock + 161);
          if ( (unsigned __int8)v31 >= 0xFu )
            goto LABEL_87;
          v42 = SpinLock[37];
          do
          {
            v32 = (unsigned int)TcpBackLogRange[(unsigned __int8)v31];
            if ( v42 < (unsigned int)v32 )
              break;
            if ( *((_QWORD *)SpinLock + 42) < (unsigned __int64)(unsigned int)v32 >> 1 )
              break;
            v43 = SpinLock[48];
            v33 = (unsigned int)v32 >> 2;
            if ( v43 < (int)v32 + (int)v33 )
            {
              if ( v43 >= SpinLock[49] )
                break;
              v32 = (unsigned int)(v32 - v33);
              if ( v43 < (unsigned int)v32 )
                break;
            }
            LOBYTE(v31) = v31 + 1;
            v39 = 1;
            *((_BYTE *)SpinLock + 161) = v31;
          }
          while ( (unsigned __int8)v31 < 0xFu );
          if ( !v39 )
            goto LABEL_87;
        }
        if ( dword_1C01FECA4 == 1
          && (!TcpipTraceFiltersExist || (*((_WORD *)SpinLock + 345) & 0x200) != 0)
          && (byte_1C0206D42 & 1) != 0 )
        {
          v251[1] = 0LL;
          v251[0] = SpinLock;
          v44 = TcpComputeBacklogTcbSend((__int64)SpinLock);
          LODWORD(v228) = SpinLock[49];
          McTemplateK0qqqqq_EtwWriteTransfer(
            (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
            (unsigned int)&TCP_TCB_CHANGE_ISB,
            (unsigned int)v251,
            v44,
            SpinLock[48],
            v45,
            SpinLock[84],
            v228);
        }
        SpinLock[29] |= 0x10000u;
        TcpTcbDelay((__int64)SpinLock, v38);
      }
    }
LABEL_87:
    if ( !*((_DWORD *)a2 + 11) )
    {
      v46 = *((_DWORD *)a2 + 8);
      v47 = *v5;
      v48 = v5[1];
      if ( (*((_BYTE *)SpinLock + 682) & 2) != 0 )
      {
        v49 = SpinLock[163];
        *((_BYTE *)SpinLock + 642) = 0;
        v50 = *((_QWORD *)SpinLock + 7);
        v51 = SpinLock[29];
        memset(&LockHandle, 0, sizeof(LockHandle));
        if ( (v51 & 8) == 0 )
          MicrosoftTelemetryAssertTriggeredNoArgsKM(v32, v31, v33);
        v52 = v49 + v48;
        if ( v49 + v48 != SpinLock[267] )
        {
          if ( !v52 )
            v52 = 1;
          SpinLock[267] = v52;
          v53 = SpinLock[262];
          if ( !v53 || v52 - v53 < 0 )
          {
            v54 = TcpGetAndWriteLockPartitionAtDpcLevel(v50, &LockHandle);
            if ( (unsigned __int8)RtlIsTimerWheelSuspended(*(_QWORD *)(v54 + 64)) )
              RtlResumeTimerWheel(*(_QWORD *)(v54 + 64), v48);
            if ( (unsigned __int8)RtlIndicateTimerWheelEntryTimerStart(*(_QWORD *)(v54 + 64), SpinLock + 258) )
              TcpPartitionUpdateNextExpirationTick(v54, SpinLock[262]);
            KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
          }
        }
        if ( byte_1C0206D41 < 0 )
        {
          v55 = *((_WORD *)TimerTable + 204 * v47 + 16);
          v56 = v55 - 1;
          if ( !v55 )
            v56 = 2;
          if ( dword_1C01FECA4 == 1 && (!TcpipTraceFiltersExist || (*((_WORD *)SpinLock + 345) & 0x200) != 0) )
          {
            v252[1] = 0LL;
            v252[0] = SpinLock;
            McTemplateK0pqqqxxii_EtwWriteTransfer(
              (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
              51 * v47 + v56,
              (unsigned int)v252,
              (_DWORD)SpinLock,
              4,
              v49,
              v47,
              *((_QWORD *)TimerTable + 51 * v47 + 3),
              *((_QWORD *)TimerTable + 51 * v47 + 2),
              *((_QWORD *)TimerTable + 51 * v47 + v56 + 5),
              *((_QWORD *)TimerTable + 51 * v47 + v56 + 8));
          }
        }
        if ( (SpinLock[173] & 0x40) == 0 )
        {
          v57 = *((_QWORD *)SpinLock + 3);
          if ( !v57
            || (v58 = *((_QWORD *)SpinLock + 97)) == 0
            || (v59 = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4, *(_DWORD *)(v57 + 32) != (_DWORD)v59)
            || *(_DWORD *)(v58 + 24) != (_DWORD)v59 )
          {
            SpinLock[29] |= 0x20000u;
            if ( (SpinLock[29] & 0x800000) == 0 )
            {
              _InterlockedIncrement(SpinLock + 26);
              v60 = qword_1C0209B48;
              v61 = (PKSPIN_LOCK)(SpinLock + 148);
              SpinLock[29] |= 0x800000u;
              v62 = v47 << 6;
              *((_QWORD *)SpinLock + 74) = 0LL;
              if ( v60[8 * v47 + 1] )
              {
                **(_QWORD **)((char *)v60 + v62 + 16) = v61;
                v60 = qword_1C0209B48;
              }
              else
              {
                *(_QWORD *)((char *)v60 + v62 + 8) = v61;
              }
              *(_QWORD *)((char *)v60 + v62 + 16) = v61;
              TcpScheduleFlushDelay(v47);
            }
          }
        }
        v5 = v235;
      }
      else if ( (SpinLock[173] & 0x200) != 0 )
      {
        TcpStopTimerTcbAndTraceInternal(SpinLock, 4LL, 4LL);
      }
      SpinLock[173] &= ~0x200u;
      if ( dword_1C01FECA4 == 1 && (!TcpipTraceFiltersExist || (*((_WORD *)SpinLock + 345) & 0x200) != 0) )
      {
        v248 = 0LL;
        if ( (byte_1C0206D42 & 0x10) != 0 )
        {
          v226[0] = v46;
          v248 = (unsigned __int64)SpinLock;
          McTemplateK0pqq_EtwWriteTransfer(
            (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
            (unsigned int)&TCP_DATA_TRANSFER_RECEIVE,
            (unsigned int)&v248,
            (_DWORD)SpinLock,
            0,
            *(_QWORD *)v226);
        }
      }
      v63 = *v5;
      v64 = *a2;
      v65 = (unsigned __int64)*v5 << 6;
      v66 = (char *)qword_1C0209B48 + v65;
      v67 = *(_QWORD *)(*a2 + 8);
      if ( *(_QWORD *)((char *)qword_1C0209B48 + v65 + 40) )
      {
        **((_QWORD **)v66 + 6) = v67;
        v66 = (char *)qword_1C0209B48 + v65;
      }
      else
      {
        *((_QWORD *)v66 + 5) = v67;
      }
      v28 = *(_DWORD *)v66 == 0;
      *((_QWORD *)v66 + 6) = v67;
      if ( v28 )
      {
        v68 = TcpQueryMicrosecondCount(v63, 0);
        TcpDeferExecution(v68 / 0x3E8, v63);
      }
      *(_QWORD *)(v64 + 8) = 0LL;
      *a2 = 0LL;
      return;
    }
    goto LABEL_153;
  }
  if ( v20 != v21 || !*((_DWORD *)a2 + 11) )
    return;
  v33 = *((unsigned int *)a2 + 8);
  v69 = SpinLock[35];
  v70 = *((_DWORD *)a2 + 10);
  if ( *((_DWORD *)a2 + 8) - v69 > 0 )
    goto LABEL_140;
  if ( (_DWORD)v33 == v69 )
  {
    v71 = v70 <= SpinLock[37];
    if ( v70 == SpinLock[37] )
    {
      if ( !v70 )
      {
LABEL_140:
        v72 = SpinLock[38];
        v73 = v70;
        SpinLock[37] = v70;
        SpinLock[35] = v33;
        if ( v70 <= v72 )
          v73 = v72;
        v28 = (SpinLock[166] & 0x10) == 0;
        SpinLock[38] = v73;
        if ( !v28 )
        {
          v74 = *(unsigned int **)(*((_QWORD *)SpinLock + 98) + 32LL);
          if ( *v74 > v70 )
            *v74 = v70;
        }
      }
    }
    else
    {
      SpinLock[35] = v69 - 1;
      if ( !v71 )
        goto LABEL_140;
    }
  }
  if ( *((_QWORD *)SpinLock + 42) || (TcpThFlags[SpinLock[27]] & 3) != 0 )
  {
    v75 = SpinLock[29] | 0x4000;
    SpinLock[29] = v75;
    v76 = *a4;
    if ( (v75 & 0x800000) == 0 )
    {
      _InterlockedIncrement(SpinLock + 26);
      v77 = (char *)qword_1C0209B48;
      v78 = (PKSPIN_LOCK)(SpinLock + 148);
      SpinLock[29] |= 0x800000u;
      v33 = (unsigned __int64)v76 << 6;
      v79 = &v77[v33];
      *((_QWORD *)SpinLock + 74) = 0LL;
      if ( *((_QWORD *)v79 + 1) )
      {
        **((_QWORD **)v79 + 2) = v78;
        v79 = (char *)qword_1C0209B48 + v33;
      }
      else
      {
        *((_QWORD *)v79 + 1) = v78;
      }
      *((_QWORD *)v79 + 2) = v78;
      if ( !*(_DWORD *)v79 )
      {
        v80 = TcpQueryMicrosecondCount(v76, 0);
        TcpDeferExecution(v80 / 0x3E8, v76);
      }
    }
  }
LABEL_153:
  if ( *((_DWORD *)a2 + 8) + *((_DWORD *)a2 + 11) - SpinLock[105] > 0 && (SpinLock[173] & 0x40) == 0 )
  {
    v81 = *((_QWORD *)SpinLock + 3);
    SpinLock[105] = SpinLock[106] + SpinLock[102];
    if ( !v81
      || (v33 = *((_QWORD *)SpinLock + 97)) == 0
      || (v82 = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4, *(_DWORD *)(v81 + 32) != (_DWORD)v82)
      || *(_DWORD *)(v33 + 24) != (_DWORD)v82 )
    {
      v83 = SpinLock[29] | 0x20000;
      SpinLock[29] = v83;
      v84 = *v5;
      if ( (v83 & 0x800000) == 0 )
      {
        _InterlockedIncrement(SpinLock + 26);
        v85 = (char *)qword_1C0209B48;
        v86 = (PKSPIN_LOCK)(SpinLock + 148);
        SpinLock[29] |= 0x800000u;
        v33 = (unsigned __int64)v84 << 6;
        v87 = &v85[v33];
        *((_QWORD *)SpinLock + 74) = 0LL;
        if ( *((_QWORD *)v87 + 1) )
        {
          **((_QWORD **)v87 + 2) = v86;
          v87 = (char *)qword_1C0209B48 + v33;
        }
        else
        {
          *((_QWORD *)v87 + 1) = v86;
        }
        *((_QWORD *)v87 + 2) = v86;
        if ( !*(_DWORD *)v87 )
        {
          v88 = TcpQueryMicrosecondCount(v84, 0);
          TcpDeferExecution(v88 / 0x3E8, v84);
        }
      }
    }
    if ( (SpinLock[173] & 0x3800000u) < 0x3800000 )
      SpinLock[173] ^= (SpinLock[173] ^ (SpinLock[173] + 0x800000)) & 0x3800000;
  }
  v89 = (int *)v235;
  v90 = *(_QWORD *)(*a2 + 8);
  *(_QWORD *)(*a2 + 8) = 0LL;
  v28 = (SpinLock[173] & 0x800) == 0;
  v91 = v89[1];
  v92 = (unsigned int)*v89;
  v93 = *((unsigned int *)a2 + 11);
  v230 = v91;
  v236 = *v89;
  if ( v28 )
  {
    TcpDeliverReceive(SpinLock, (KSPIN_LOCK *)SpinLock + 55, (_QWORD *)v90, (_QWORD *)v90, v93, v92, v91);
  }
  else
  {
    v239 = (_QWORD *)v90;
    v94 = (__int64 *)&v239;
    v233 = 0;
    v234[0] = 0;
    do
    {
      if ( (*(_DWORD *)(v90 + 136) & 0x10000000) != 0 )
      {
        v94 = (__int64 *)v90;
      }
      else
      {
        v95 = NetioAllocateAndReferenceCopyNetBufferListEx(v90, NetioCompleteCopyNetBufferListChain, 0LL, 0LL);
        v96 = v95;
        if ( !v95 )
          goto LABEL_209;
        NetioCopyNetBufferListInformation(v95, v90);
        InetTraceBasicData(
          (__int64)&TcpInetTransport,
          0x612u,
          *((struct _KPROCESS **)SpinLock + 91),
          *(_DWORD *)(*(_QWORD *)(v90 + 8) + 24LL),
          *((_WORD *)SpinLock + 349),
          **(char ***)(**((_QWORD **)SpinLock + 3) + 16LL),
          *(char **)(*((_QWORD *)SpinLock + 3) + 16LL),
          *((_WORD *)SpinLock + 56),
          *((_WORD *)SpinLock + 57));
        v97 = *(_DWORD *)(v96 + 136) | 0x80000000;
        if ( *(int *)(v90 + 136) >= 0 )
          v97 = *(_DWORD *)(v96 + 136) & 0x7FFFFFFF;
        *(_DWORD *)(v96 + 136) = v97;
        *v94 = v96;
        *(_QWORD *)v96 = *(_QWORD *)v90;
        *(_QWORD *)v90 = 0LL;
        LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
        v92 = (unsigned __int64)LockArray_high << 6;
        v99 = (char *)qword_1C0209B48 + v92;
        if ( *(_QWORD *)((char *)qword_1C0209B48 + v92 + 40) )
        {
          **((_QWORD **)v99 + 6) = v90;
          v99 = (char *)qword_1C0209B48 + v92;
        }
        else
        {
          *((_QWORD *)v99 + 5) = v90;
        }
        *((_QWORD *)v99 + 6) = v90;
        if ( !*(_DWORD *)v99 )
        {
          v100 = TcpQueryMicrosecondCount(LockArray_high, 0);
          TcpDeferExecution(v100 / 0x3E8, LockArray_high);
        }
        v94 = (__int64 *)v96;
      }
      v90 = *v94;
    }
    while ( *v94 );
    *((_QWORD *)SpinLock + 65) += v93;
    _InterlockedIncrement(SpinLock + 26);
    v101 = *((_QWORD *)SpinLock + 95);
    if ( (*(_DWORD *)(v101 + 32) & 0x200) == 0 )
      v4 = InitializeEndpointContextFromParentContext(*((_QWORD *)SpinLock + 95));
    if ( v4 >= 0 )
    {
      LOBYTE(v92) = 0;
      v102 = WfpStreamInspectReceive(v101, v92, v239, v94, v93, &v233, v234);
    }
    else
    {
      v102 = 0;
    }
    if ( dword_1C01FECA4 == 1 )
    {
      v249 = 0LL;
      if ( (byte_1C0206D4B & 0x10) != 0 )
      {
        LODWORD(v228) = v4;
        v249 = (unsigned __int64)SpinLock;
        McTemplateK0ppqqq_EtwWriteTransfer(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          (unsigned int)&INET_INSPECT,
          (unsigned int)&v249,
          (_DWORD)SpinLock,
          v101,
          3,
          v102,
          v228);
      }
    }
    if ( v233 )
      SpinLock[173] &= ~0x800u;
    if ( v102 == 1 )
    {
      v103 = v236;
      *((_QWORD *)SpinLock + 65) -= v93;
      TcpDeliverReceive(SpinLock, (KSPIN_LOCK *)SpinLock + 55, v239, v94, v93, v103, v230);
      if ( !SpinLock[26] )
        KeBugCheck(0x1Cu);
      if ( _InterlockedExchangeAdd(SpinLock + 26, 0xFFFFFFFF) == 1 )
        TcpCleanupTcb((__int64)SpinLock);
      goto LABEL_196;
    }
    if ( !v102 )
    {
      *((_QWORD *)SpinLock + 65) -= v93;
      SpinLock[29] |= 0x400u;
      TcpAbortTcbDelivery(SpinLock, -1073741790);
      TcpDereferenceTcb((__int64)SpinLock);
LABEL_196:
      v89 = (int *)v235;
      goto LABEL_197;
    }
    if ( v234[0] )
    {
      if ( !v93 )
        goto LABEL_196;
      TcpAdvanceTcbRcvWnd((__int64)SpinLock, v93);
      SpinLock[29] |= 0x800u;
      *((_QWORD *)SpinLock + 66) += v93;
      if ( !TcpExpectedReceiveNext(SpinLock) )
      {
        TcpDelayOrScheduleAck(v106, (unsigned int)v236, v230, 1LL);
        goto LABEL_196;
      }
LABEL_209:
      v89 = (int *)v235;
    }
    else
    {
      v107 = *((_WORD *)SpinLock + 268);
      v89 = (int *)v235;
      if ( v107 != -1 )
        *((_WORD *)SpinLock + 268) = v107 + 1;
    }
  }
LABEL_197:
  if ( (SpinLock[29] & 4) == 0 )
    goto LABEL_430;
  v104 = (_QWORD *)*((_QWORD *)SpinLock + 68);
  if ( v104 )
    v105 = v104[4] + v104[9] + v104[10];
  else
    v105 = 0LL;
  if ( *((_QWORD *)SpinLock + 65) + v105 + *((_QWORD *)SpinLock + 59) + *((_QWORD *)SpinLock + 64) )
    goto LABEL_304;
  v108 = v89[1];
  v109 = *v89;
  v231 = v108;
  v238 = v109;
  v110 = *((unsigned __int16 *)v237 + 26);
  if ( !*((_WORD *)v237 + 26) )
    goto LABEL_304;
  while ( 1 )
  {
    v111 = *((_BYTE *)SpinLock + 168);
    --v110;
    v28 = v111 == -1;
    v112 = v111 + 1;
    *((_BYTE *)SpinLock + 168) = v112;
    if ( v28 )
    {
      *((_BYTE *)SpinLock + 168) = -1;
      goto LABEL_292;
    }
    if ( v112 == *((_BYTE *)SpinLock + 675) )
      break;
    if ( v112 == 1 )
    {
      v113 = *((unsigned __int16 *)SpinLock + 336);
      v114 = *((_QWORD *)SpinLock + 7);
      v115 = SpinLock[29];
      v236 = v113;
      memset(&v244, 0, sizeof(v244));
      if ( (v115 & 8) == 0 )
        MicrosoftTelemetryAssertTriggeredNoArgsKM(v105, v92, v33);
      v116 = v113 + v108;
      if ( v113 + v108 != SpinLock[265] )
      {
        if ( !v116 )
          v116 = 1;
        SpinLock[265] = v116;
        v105 = (unsigned int)SpinLock[262];
        if ( !(_DWORD)v105 || v116 - (int)v105 < 0 )
        {
          v117 = PartitionCount;
          v118 = (char *)PartitionTable + 192 * (v114 % (unsigned __int16)PartitionCount);
          v119 = *(PKSPIN_LOCK *)v118;
          KeAcquireInStackQueuedSpinLockAtDpcLevel(*(PKSPIN_LOCK *)v118, &v244);
          while ( *((_DWORD *)v119 + 2) )
            ;
          if ( v117 != PartitionCount )
          {
            do
            {
              KeReleaseInStackQueuedSpinLockFromDpcLevel(&v244);
              v120 = PartitionCount;
              v118 = (char *)PartitionTable + 192 * (v114 % (unsigned __int16)PartitionCount);
              v121 = *(PKSPIN_LOCK *)v118;
              KeAcquireInStackQueuedSpinLockAtDpcLevel(*(PKSPIN_LOCK *)v118, &v244);
              while ( *((_DWORD *)v121 + 2) )
                ;
            }
            while ( v120 != PartitionCount );
          }
          if ( (unsigned __int8)RtlIsTimerWheelSuspended(*((_QWORD *)v118 + 8)) )
            RtlResumeTimerWheel(*((_QWORD *)v118 + 8), v108);
          if ( (unsigned __int8)RtlIndicateTimerWheelEntryTimerStart(*((_QWORD *)v118 + 8), SpinLock + 258) )
          {
            v122 = SpinLock[262];
            if ( (_DWORD)v122 )
            {
              v123 = *((_DWORD *)v118 + 40);
              if ( !v123 || (int)v122 - v123 < 0 )
              {
                *((_DWORD *)v118 + 40) = v122;
                v124 = (__int64)((unsigned __int128)((v118 - (_BYTE *)PartitionTable) * (__int128)0x2AAAAAAAAAAAAAABLL) >> 64) >> 5;
                v125 = (char *)TimerTable
                     + 408 * (((v124 >> 63) + (unsigned int)v124) % KeQueryActiveProcessorCountEx(0xFFFFu));
                KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)v125);
                if ( (v125[8] & 8) != 0 )
                {
                  v126 = *((_DWORD *)v125 + 86);
                  v127 = 0;
                  if ( !v126 || (int)v122 - v126 < 0 )
                  {
                    *((_DWORD *)v125 + 86) = v122;
                    v127 = 1;
                  }
                  v128 = HIDWORD(KeGetPcr()[1].LockArray);
                  if ( (TcpStartedModules & 0x100) != 0 )
                  {
                    v130 = (char *)TimerTable + 408 * v128;
                    v131 = MEMORY[0xFFFFF78000000008];
                    if ( MEMORY[0xFFFFF78000000008] != *((_QWORD *)v130 + 3) )
                    {
                      PerformanceFrequency.QuadPart = 0LL;
                      v132 = KeQueryPerformanceCounter(&PerformanceFrequency);
                      v133 = PerformanceFrequency;
                      v134 = *((unsigned __int16 *)v130 + 16);
                      v135 = v132;
                      v136 = ((1000000 * HIDWORD(v132.QuadPart) / (unsigned __int64)PerformanceFrequency.QuadPart) << 32)
                           + (((1000000 * HIDWORD(v132.QuadPart) % (unsigned __int64)PerformanceFrequency.QuadPart) << 32)
                            + 1000000LL * v132.LowPart)
                           / PerformanceFrequency.QuadPart;
                      v137 = v134 - 1;
                      if ( !(_WORD)v134 )
                        v137 = 2;
                      if ( *(_QWORD *)&v130[8 * v137 + 40] - v135.QuadPart > 0 )
                        v135 = *(LARGE_INTEGER *)&v130[8 * v137 + 40];
                      *(LARGE_INTEGER *)&v130[8 * v134 + 40] = v135;
                      if ( (__int64)(*(_QWORD *)&v130[8 * v137 + 88] - v136) <= 0 )
                      {
                        *(_QWORD *)&v130[8 * v134 + 88] = v136;
                      }
                      else
                      {
                        *(_QWORD *)&v130[8 * v134 + 88] = *(_QWORD *)&v130[8 * v137 + 88];
                        v136 = *(_QWORD *)&v130[8 * v137 + 88];
                      }
                      *(LARGE_INTEGER *)&v130[8 * v134 + 64] = v133;
                      *(_QWORD *)&v130[8 * v134 + 112] = v131;
                      v138 = *((_WORD *)v130 + 16) + 1;
                      *((_QWORD *)v130 + 2) = v136;
                      *((_QWORD *)v130 + 3) = v131;
                      *((_WORD *)v130 + 16) = v138 % 3u;
                    }
                    v129 = *((_QWORD *)v130 + 2);
                  }
                  else
                  {
                    v129 = TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008]);
                  }
                  v139 = v129 / 0x3E8;
                  if ( v127 )
                  {
LABEL_255:
                    v140 = *((_WORD *)v125 + 4);
                    if ( (v140 & 2) != 0 )
                      goto LABEL_282;
                    if ( (v140 & 4) != 0 )
                    {
                      v150 = WPP_GLOBAL_Control;
                      if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                        || *((_BYTE *)WPP_GLOBAL_Control + 41) < 6u
                        || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) == 0 )
                      {
                        goto LABEL_282;
                      }
                      v151 = v125
                           - (_BYTE *)TimerTable
                           + ((unsigned __int128)((v125 - (_BYTE *)TimerTable) * (__int128)(__int64)0xA0A0A0A0A0A0A0A1uLL) >> 64);
                      v152 = 11LL;
                    }
                    else
                    {
                      *((_WORD *)v125 + 4) = v140 | 4;
                      v141 = v139 + 10;
                      *((_DWORD *)v125 + 86) = v139 + 10;
                      if ( (_DWORD)v139 == -10 )
                      {
                        *((_DWORD *)v125 + 86) = 1;
                        v141 = 1;
                      }
                      v142 = *((_WORD *)v125 + 4);
                      LOBYTE(v143.LowPart) = 0;
                      v144 = *((_QWORD *)v125 + 18);
                      if ( v141 )
                      {
                        if ( (v142 & 1) != 0 )
                          *((_WORD *)v125 + 4) = v142 & 0xFFFE;
                        v145 = v141 - v139;
                        if ( v145 <= 0 )
                          v146 = 1LL;
                        else
                          v146 = 10000LL * v145;
                        v147 = v146 + MEMORY[0xFFFFF78000000008];
                        v143.QuadPart = -v146;
                        *((LARGE_INTEGER *)v125 + 20) = v143;
                        *((_QWORD *)v125 + 18) = v147;
                        UnbiasedInterruptTime = KeQueryUnbiasedInterruptTime();
                        v28 = (v125[8] & 8) == 0;
                        *((_QWORD *)v125 + 19) = UnbiasedInterruptTime;
                        v149 = 1;
                        if ( v28 )
                          v149 = 100;
                        KeSetTimerEx((PKTIMER)(v125 + 248), v143, v149, (PKDPC)(v125 + 184));
                      }
                      else if ( (v142 & 1) == 0 )
                      {
                        *((_WORD *)v125 + 4) = v142 | 1;
                        KeCancelTimer((PKTIMER)(v125 + 248));
                      }
                      if ( dword_1C01FECA4 == 1 && (byte_1C0206D46 & 8) != 0 )
                        McTemplateK0qqqqqxxiq_EtwWriteTransfer(
                          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                          (v125 - (_BYTE *)TimerTable) / 408,
                          (*((unsigned __int16 *)v125 + 4) >> 3) & 1,
                          1,
                          HIDWORD(KeGetPcr()[1].LockArray),
                          (v125 - (_BYTE *)TimerTable) / 408,
                          v139,
                          *((_DWORD *)v125 + 86),
                          v144,
                          *((_QWORD *)v125 + 18),
                          v143.QuadPart,
                          (*((_WORD *)v125 + 4) & 8) != 0);
                      v150 = WPP_GLOBAL_Control;
                      if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                        || *((_BYTE *)WPP_GLOBAL_Control + 41) < 6u
                        || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) == 0 )
                      {
                        goto LABEL_282;
                      }
                      v151 = v125
                           - (_BYTE *)TimerTable
                           + ((unsigned __int128)((v125 - (_BYTE *)TimerTable) * (__int128)(__int64)0xA0A0A0A0A0A0A0A1uLL) >> 64);
                      v152 = 10LL;
                    }
                    WPP_SF_Dd(
                      *((_QWORD *)v150 + 3),
                      v152,
                      &WPP_f2118e79fbe93dbfea7cec28d7e5edf7_Traceguids,
                      ((unsigned __int64)v151 >> 63) + (v151 >> 8),
                      v139);
                    goto LABEL_282;
                  }
                  if ( 10000 * (v122 - (unsigned int)v139) < (__int64)(*((_QWORD *)v125 + 19)
                                                                     - *((_QWORD *)v125 + 20)
                                                                     - KeQueryUnbiasedInterruptTime()) )
                  {
                    ++*((_DWORD *)v125 + 42);
                    goto LABEL_255;
                  }
LABEL_282:
                  v108 = v231;
                }
                KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)v125);
              }
            }
          }
          KeReleaseInStackQueuedSpinLockFromDpcLevel(&v244);
          LOBYTE(v113) = v236;
          v109 = v238;
        }
      }
      if ( byte_1C0206D41 < 0 )
      {
        v33 = (unsigned __int64)TimerTable;
        v105 = v109;
        v153 = 408LL * v109;
        v154 = *(unsigned __int16 *)((char *)TimerTable + v153 + 32);
        v92 = (unsigned int)(v154 - 1);
        if ( !(_WORD)v154 )
          LOWORD(v92) = 2;
        if ( dword_1C01FECA4 == 1 && (!TcpipTraceFiltersExist || (*((_WORD *)SpinLock + 345) & 0x200) != 0) )
        {
          v253[0] = SpinLock;
          v253[1] = 0LL;
          McTemplateK0pqqqxxii_EtwWriteTransfer(
            (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
            51 * v109 + (unsigned __int16)v92,
            (unsigned int)v253,
            (_DWORD)SpinLock,
            2,
            v113,
            v109,
            *(_QWORD *)((char *)TimerTable + v153 + 24),
            *(_QWORD *)((char *)TimerTable + v153 + 16),
            *((_QWORD *)TimerTable + 51 * v109 + (unsigned __int16)v92 + 5),
            *((_QWORD *)TimerTable + 51 * v109 + (unsigned __int16)v92 + 8));
        }
      }
    }
LABEL_292:
    if ( !v110 )
      goto LABEL_304;
  }
  v155 = SpinLock[29] | 0x2000;
  SpinLock[29] = v155;
  if ( (v155 & 0x800000) == 0 )
  {
    _InterlockedIncrement(SpinLock + 26);
    v156 = (char *)qword_1C0209B48;
    v92 = (unsigned __int64)(SpinLock + 148);
    SpinLock[29] |= 0x800000u;
    v33 = (unsigned __int64)v109 << 6;
    v157 = &v156[v33];
    *((_QWORD *)SpinLock + 74) = 0LL;
    if ( *((_QWORD *)v157 + 1) )
    {
      **((_QWORD **)v157 + 2) = v92;
      v157 = (char *)qword_1C0209B48 + v33;
    }
    else
    {
      *((_QWORD *)v157 + 1) = v92;
    }
    v28 = *(_DWORD *)v157 == 0;
    *((_QWORD *)v157 + 2) = v92;
    if ( v28 )
    {
      v158 = TcpQueryMicrosecondCount(v109, 0);
      TcpDeferExecution(v158 / 0x3E8, v109);
    }
  }
  if ( v110 )
  {
    v159 = *((unsigned __int8 *)SpinLock + 168);
    if ( (unsigned int)(v159 + v110) <= 0xFF )
      *((_BYTE *)SpinLock + 168) = v159 + v110;
    else
      *((_BYTE *)SpinLock + 168) = -1;
  }
LABEL_304:
  v160 = *((_DWORD *)v237 + 8);
  v161 = *((unsigned int *)v237 + 11);
  v162 = *v235;
  v163 = v235[1];
  v232 = *((_DWORD *)v237 + 11);
  if ( (*((_BYTE *)SpinLock + 682) & 2) == 0 )
  {
    if ( (SpinLock[173] & 0x200) == 0 )
      goto LABEL_336;
    TcpStopTimerTcbAndTraceInternal(SpinLock, 4LL, 4LL);
LABEL_335:
    LOBYTE(v161) = v232;
    goto LABEL_336;
  }
  v164 = SpinLock[163];
  *((_BYTE *)SpinLock + 642) = 0;
  v165 = *((_QWORD *)SpinLock + 7);
  v166 = SpinLock[29];
  memset(&v246, 0, sizeof(v246));
  if ( (v166 & 8) == 0 )
    MicrosoftTelemetryAssertTriggeredNoArgsKM(v161, v92, v33);
  v167 = v164 + v163;
  if ( v164 + v163 != SpinLock[267] )
  {
    if ( !v167 )
      v167 = 1;
    SpinLock[267] = v167;
    v168 = SpinLock[262];
    if ( !v168 || v167 - v168 < 0 )
    {
      v169 = TcpGetAndWriteLockPartitionAtDpcLevel(v165, &v246);
      if ( (unsigned __int8)RtlIsTimerWheelSuspended(*(_QWORD *)(v169 + 64)) )
        RtlResumeTimerWheel(*(_QWORD *)(v169 + 64), v163);
      if ( (unsigned __int8)RtlIndicateTimerWheelEntryTimerStart(*(_QWORD *)(v169 + 64), SpinLock + 258) )
        TcpPartitionUpdateNextExpirationTick(v169, SpinLock[262]);
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v246);
    }
  }
  if ( byte_1C0206D41 < 0 )
  {
    v170 = *((_WORD *)TimerTable + 204 * v162 + 16);
    v171 = v170 - 1;
    if ( !v170 )
      v171 = 2;
    if ( dword_1C01FECA4 == 1 && (!TcpipTraceFiltersExist || (*((_WORD *)SpinLock + 345) & 0x200) != 0) )
    {
      v254[1] = 0LL;
      v254[0] = SpinLock;
      McTemplateK0pqqqxxii_EtwWriteTransfer(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        51 * v162 + v171,
        (unsigned int)v254,
        (_DWORD)SpinLock,
        4,
        v164,
        v162,
        *((_QWORD *)TimerTable + 51 * v162 + 3),
        *((_QWORD *)TimerTable + 51 * v162 + 2),
        *((_QWORD *)TimerTable + 51 * v162 + v171 + 5),
        *((_QWORD *)TimerTable + 51 * v162 + v171 + 8));
    }
  }
  if ( (SpinLock[173] & 0x40) != 0 )
    goto LABEL_335;
  v172 = *((_QWORD *)SpinLock + 3);
  if ( v172 )
  {
    v173 = *((_QWORD *)SpinLock + 97);
    if ( v173 )
    {
      v174 = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
      if ( *(_DWORD *)(v172 + 32) == (_DWORD)v174 && *(_DWORD *)(v173 + 24) == (_DWORD)v174 )
        goto LABEL_335;
    }
  }
  SpinLock[29] |= 0x20000u;
  if ( (SpinLock[29] & 0x800000) == 0 )
  {
    _InterlockedIncrement(SpinLock + 26);
    v175 = (char *)qword_1C0209B48;
    v176 = (PKSPIN_LOCK)(SpinLock + 148);
    SpinLock[29] |= 0x800000u;
    v177 = &v175[64 * v162];
    *((_QWORD *)SpinLock + 74) = 0LL;
    if ( *((_QWORD *)v177 + 1) )
    {
      **((_QWORD **)v177 + 2) = v176;
      v177 = (char *)qword_1C0209B48 + 64 * v162;
    }
    else
    {
      *((_QWORD *)v177 + 1) = v176;
    }
    *((_QWORD *)v177 + 2) = v176;
    if ( !*(_DWORD *)v177 )
    {
      v178 = TcpQueryMicrosecondCount(v162, 0);
      TcpDeferExecution(v178 / 0x3E8, v162);
      goto LABEL_335;
    }
  }
  LOBYTE(v161) = v232;
LABEL_336:
  SpinLock[173] &= ~0x200u;
  if ( dword_1C01FECA4 == 1 && (!TcpipTraceFiltersExist || (*((_WORD *)SpinLock + 345) & 0x200) != 0) )
  {
    v250 = 0LL;
    if ( (byte_1C0206D42 & 0x10) != 0 )
    {
      v226[0] = v160;
      v250 = (unsigned __int64)SpinLock;
      McTemplateK0pqq_EtwWriteTransfer(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&TCP_DATA_TRANSFER_RECEIVE,
        (unsigned int)&v250,
        (_DWORD)SpinLock,
        v161,
        *(_QWORD *)v226);
    }
  }
  if ( *((char *)SpinLock + 664) < 0 )
  {
    v179 = HIDWORD(KeGetPcr()[1].LockArray);
    v180 = *((_DWORD *)v237 + 11);
    v181 = *(_QWORD *)(*((_QWORD *)SpinLock + 98) + 56LL);
    if ( (TcpStartedModules & 0x100) != 0 )
    {
      v183 = (char *)TimerTable + 408 * v179;
      v184 = MEMORY[0xFFFFF78000000008];
      if ( MEMORY[0xFFFFF78000000008] != *((_QWORD *)v183 + 3) )
      {
        *((_QWORD *)v183 + 2) = TcpConvertPerformanceCounterToMicroseconds(
                                  (__int64)TimerTable + 408 * v179,
                                  MEMORY[0xFFFFF78000000008]);
        *((_QWORD *)v183 + 3) = v184;
      }
      v182 = *((_QWORD *)v183 + 2);
    }
    else
    {
      LODWORD(v182) = TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008]);
    }
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 6u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
    {
      WPP_SF_qd(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        27LL,
        &WPP_cb769c99dfbc39b18c1d99d5507a0f9b_Traceguids,
        SpinLock,
        v180);
    }
    v185 = *(_DWORD *)(v181 + 20);
    v186 = *(_DWORD *)(v181 + 24);
    if ( (int)v182 - v185 - v186 >= 0 )
    {
      if ( v181 == *(_QWORD *)(*((_QWORD *)SpinLock + 98) + 56LL) )
      {
        TcpBwUpdateCwndEstimate(SpinLock);
        v186 = *(_DWORD *)(v181 + 24);
        v187 = 1;
        v185 = *(_DWORD *)(v181 + 20);
      }
      else
      {
        v187 = 0;
      }
      v188 = 0;
      v189 = v185 + v186;
      v190 = (SpinLock[166] & 0x100) != 0 && v181 == *(_QWORD *)(*((_QWORD *)SpinLock + 98) + 56LL);
      while ( (int)v182 - v189 >= 0 )
      {
        if ( v188 >= 0x10u )
          goto LABEL_378;
        if ( v190 )
        {
          v191 = TcpTotalAvailableTcbInput((__int64)SpinLock);
          v192 = *(_QWORD *)(*((_QWORD *)SpinLock + 98) + 64LL);
          v193 = *(_DWORD *)(v192 + 16);
          v194 = *(_DWORD *)(v192 + 8);
          if ( v193 )
            v195 = v193 + v194 - (v193 >> 4);
          else
            v195 = 16 * v194;
          v196 = *(_DWORD *)(v192 + 12);
          *(_DWORD *)(v192 + 16) = v195;
          if ( v196 <= v194 )
            v196 = v194;
          *(_DWORD *)(v192 + 12) = v196;
          *(_DWORD *)(v192 + 8) = 0;
          if ( v191 >= (unsigned int)SpinLock[162] >> 3 )
          {
            if ( v191 < SpinLock[162] - ((unsigned int)SpinLock[162] >> 4) )
              *(_BYTE *)(v192 + 24) |= 2u;
          }
          else
          {
            *(_BYTE *)(v192 + 24) |= 3u;
          }
        }
        v197 = *(_BYTE *)(v181 + 16);
        v198 = v197 + 1;
        v199 = *(_QWORD *)(v181 + 32);
        if ( v197 == 15 )
          v198 = 0;
        *(_BYTE *)(v181 + 16) = v198;
        *(_DWORD *)(v199 + 4LL * v198) = 0;
        *(_DWORD *)(v181 + 20) = v189;
        v189 += *(_DWORD *)(v181 + 24);
        ++v188;
      }
      if ( v188 < 0x10u )
        goto LABEL_381;
LABEL_378:
      v200 = 1000;
      *(_DWORD *)(v181 + 20) = v182;
      if ( (unsigned int)SpinLock[150] >> 3 > 0x3E8 )
        v200 = (unsigned int)SpinLock[150] >> 3;
      *(_DWORD *)(v181 + 24) = v200 / 0xF;
LABEL_381:
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
      {
        WPP_SF_qDd(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          20LL,
          &WPP_cb769c99dfbc39b18c1d99d5507a0f9b_Traceguids,
          SpinLock,
          v188,
          16);
      }
      TcpBwUpdateEre((__int64)SpinLock, (unsigned int *)v181, v188 >= 0x10u, v182);
      if ( v187 )
      {
        if ( *((char *)SpinLock + 664) < 0 )
        {
LABEL_389:
          v201 = *(_DWORD *)(v181 + 24);
          v202 = 1000LL;
          v203 = (unsigned int)SpinLock[150] >> 3;
          if ( v203 > 0x3E8 )
            v202 = v203;
          v205 = v202;
          v204 = (v202 * (unsigned __int128)0x8888888888888889uLL) >> 64;
          v206 = v202 / 0xF;
          v207 = v201 - v202 / 0xF;
          v208 = v202 / 0xF - v201;
          if ( (unsigned int)(v205 / 0xF) <= v201 )
            v208 = v207;
          if ( v201 >> 2 <= v208 )
          {
            if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
              && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
              && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
            {
              WPP_SF_qDd(
                *((_QWORD *)WPP_GLOBAL_Control + 3),
                21LL,
                &WPP_cb769c99dfbc39b18c1d99d5507a0f9b_Traceguids,
                SpinLock,
                v201,
                v204 >> 3);
            }
            *(_DWORD *)(v181 + 24) = v206;
            if ( v188 < 0x10u )
            {
              v209 = *(_OWORD **)(v181 + 32);
              *v209 = 0LL;
              v209[1] = 0LL;
              v209[2] = 0LL;
              v209[3] = 0LL;
              *(_DWORD *)(v181 + 20) = v182;
            }
          }
        }
      }
      else if ( (SpinLock[166] & 0x40) != 0 )
      {
        goto LABEL_389;
      }
    }
    if ( *((char *)SpinLock + 664) < 0 )
      *(_DWORD *)(*(_QWORD *)(v181 + 32) + 4LL * *(unsigned __int8 *)(v181 + 16)) += v180;
  }
  if ( (TcpStartedModules & 0x100) != 0 )
  {
    v211 = MEMORY[0xFFFFF78000000008];
    v212 = (char *)TimerTable + 408 * *v235;
    if ( MEMORY[0xFFFFF78000000008] != *((_QWORD *)v212 + 3) )
    {
      v243.QuadPart = 0LL;
      v213 = KeQueryPerformanceCounter(&v243);
      v214 = v243;
      v215 = *((unsigned __int16 *)v212 + 16);
      v216 = v213;
      v217 = ((1000000 * HIDWORD(v213.QuadPart) / (unsigned __int64)v243.QuadPart) << 32)
           + (((1000000 * HIDWORD(v213.QuadPart) % (unsigned __int64)v243.QuadPart) << 32) + 1000000LL * v213.LowPart)
           / v243.QuadPart;
      v218 = v215 - 1;
      if ( !(_WORD)v215 )
        v218 = 2;
      if ( *(_QWORD *)&v212[8 * v218 + 40] - v216.QuadPart > 0 )
        v216 = *(LARGE_INTEGER *)&v212[8 * v218 + 40];
      *(LARGE_INTEGER *)&v212[8 * v215 + 40] = v216;
      if ( (__int64)(*(_QWORD *)&v212[8 * v218 + 88] - v217) <= 0 )
      {
        *(_QWORD *)&v212[8 * v215 + 88] = v217;
      }
      else
      {
        *(_QWORD *)&v212[8 * v215 + 88] = *(_QWORD *)&v212[8 * v218 + 88];
        v217 = *(_QWORD *)&v212[8 * v218 + 88];
      }
      *(LARGE_INTEGER *)&v212[8 * v215 + 64] = v214;
      *(_QWORD *)&v212[8 * v215 + 112] = v211;
      v219 = *((_WORD *)v212 + 16) + 1;
      *((_QWORD *)v212 + 2) = v217;
      *((_QWORD *)v212 + 3) = v211;
      *((_WORD *)v212 + 16) = v219 % 3u;
    }
    v210 = *((_QWORD *)v212 + 2);
  }
  else
  {
    LODWORD(v210) = TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008]);
  }
  if ( (SpinLock[166] & 0x100) == 0 )
  {
    v220 = *((_BYTE *)SpinLock + 680);
    if ( v220 >= 0 || (SpinLock[171] & 0x10) != 0 )
    {
      v221 = SpinLock[108];
      if ( (unsigned int)v210 >= v221 || v221 - (unsigned int)v210 > 0x7FFFFFFF )
      {
        if ( TcpRcvWndGlobals )
        {
          v222 = SpinLock[162];
          if ( (0xFFFF << *((_BYTE *)SpinLock + 689)) - v222 >= SpinLock[41] )
          {
            v223 = SpinLock[107];
            v224 = (unsigned int)SpinLock[150] >> 3;
            if ( v223 && SpinLock[102] - v223 > 0 )
            {
              *(_QWORD *)(SpinLock + 107) = 0LL;
              TcpBeginTcbRcvWndTuning(SpinLock, (unsigned int)v210);
            }
            else if ( v224 < 0x3E8 )
            {
              if ( *((char *)SpinLock + 122) >= 0 && v220 >= 0 && (SpinLock[173] & 1) != 0 )
                TcpIncreaseRttRestrictedTcbRcvWnd(SpinLock);
            }
            else
            {
              SpinLock[107] = SpinLock[102] + ((unsigned int)(3 * v222) >> 2);
              SpinLock[108] = v210 + v224;
            }
          }
        }
      }
    }
  }
LABEL_430:
  *v237 = 0LL;
}
