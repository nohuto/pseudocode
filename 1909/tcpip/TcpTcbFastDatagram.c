/*
 * XREFs of TcpTcbFastDatagram @ 0x1C0034160
 * Callers:
 *     TcpTcbReceive @ 0x1C0033D20 (TcpTcbReceive.c)
 * Callees:
 *     TcpIncreaseRttRestrictedTcbRcvWnd @ 0x1C0001AF8 (TcpIncreaseRttRestrictedTcbRcvWnd.c)
 *     InitializeEndpointContextFromParentContext @ 0x1C002510C (InitializeEndpointContextFromParentContext.c)
 *     TcpCcmCumulativeAck @ 0x1C00336D0 (TcpCcmCumulativeAck.c)
 *     TcpDeliverReceive @ 0x1C0036340 (TcpDeliverReceive.c)
 *     TcpAdvanceTcbRcvWnd @ 0x1C0036F80 (TcpAdvanceTcbRcvWnd.c)
 *     TcpDequeueTcbSend @ 0x1C0037830 (TcpDequeueTcbSend.c)
 *     TcpBwUpdateEre @ 0x1C003A138 (TcpBwUpdateEre.c)
 *     TcpBwUpdateCwndEstimate @ 0x1C003AFA8 (TcpBwUpdateCwndEstimate.c)
 *     TcpStopTimerTcbAndTraceInternal @ 0x1C003B344 (TcpStopTimerTcbAndTraceInternal.c)
 *     TcpDelayOrScheduleAck @ 0x1C003BBC8 (TcpDelayOrScheduleAck.c)
 *     TcpTcbDelay @ 0x1C003C094 (TcpTcbDelay.c)
 *     TcpConvertPerformanceCounterToMicroseconds @ 0x1C003C1A8 (TcpConvertPerformanceCounterToMicroseconds.c)
 *     TcpExpectedReceiveNext @ 0x1C0048AE4 (TcpExpectedReceiveNext.c)
 *     TcpQueryMicrosecondCount @ 0x1C0048DF8 (TcpQueryMicrosecondCount.c)
 *     TcpAbortTcbDelivery @ 0x1C004926C (TcpAbortTcbDelivery.c)
 *     TcpCleanupTcb @ 0x1C004E73C (TcpCleanupTcb.c)
 *     TcpPartitionUpdateNextExpirationTick @ 0x1C004F0B8 (TcpPartitionUpdateNextExpirationTick.c)
 *     TcpBeginTcbRcvWndTuning @ 0x1C00618CC (TcpBeginTcbRcvWndTuning.c)
 *     TcpComputeBacklogTcbSend @ 0x1C00626F8 (TcpComputeBacklogTcbSend.c)
 *     TcpScheduleFlushDelay @ 0x1C0064968 (TcpScheduleFlushDelay.c)
 *     TcpDereferenceTcb @ 0x1C0065F5C (TcpDereferenceTcb.c)
 *     TcpGetAndWriteLockPartitionAtDpcLevel @ 0x1C0092C30 (TcpGetAndWriteLockPartitionAtDpcLevel.c)
 *     TcpRtbNotifyBucketChange @ 0x1C00C46C8 (TcpRtbNotifyBucketChange.c)
 *     TcpDeferExecution @ 0x1C00CEEA4 (TcpDeferExecution.c)
 *     __security_check_cookie @ 0x1C00D6130 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D7140 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00D74C0 (memset.c)
 *     McTemplateK0ppqqq @ 0x1C01335F8 (McTemplateK0ppqqq.c)
 *     WPP_SF_Dd @ 0x1C0133778 (WPP_SF_Dd.c)
 *     McTemplateK0pqq @ 0x1C01361E8 (McTemplateK0pqq.c)
 *     McTemplateK0pqqqq @ 0x1C01363C8 (McTemplateK0pqqqq.c)
 *     McTemplateK0pqqqxxii @ 0x1C0136900 (McTemplateK0pqqqxxii.c)
 *     WPP_SF_qd @ 0x1C0138600 (WPP_SF_qd.c)
 *     WPP_SF_qDd @ 0x1C0138654 (WPP_SF_qDd.c)
 *     McTemplateK0qqqqqxxiq @ 0x1C0142D1C (McTemplateK0qqqqqxxiq.c)
 *     McTemplateK0qqqqq @ 0x1C014E344 (McTemplateK0qqqqq.c)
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
  __int64 v45; // r13
  _QWORD *v46; // rax
  __int64 v47; // rcx
  int v48; // r12d
  int v49; // edx
  unsigned int v50; // ebx
  char v51; // al
  char v52; // al
  int v53; // r8d
  KSPIN_LOCK v54; // rcx
  int v55; // eax
  int v56; // edx
  char *v57; // rbx
  PKSPIN_LOCK v58; // rdi
  int v59; // ecx
  int v60; // edx
  unsigned __int64 v61; // rbx
  unsigned __int64 v62; // rbx
  ULONG ActiveProcessorCount; // ecx
  unsigned int v64; // ebx
  LARGE_INTEGER v65; // rdi
  __int64 v66; // r8
  int v67; // ecx
  unsigned int v68; // ecx
  KSPIN_LOCK v69; // rbx
  KSPIN_LOCK *v70; // r10
  unsigned __int64 v71; // rbx
  unsigned __int64 v72; // rbx
  __int16 v73; // ax
  int v74; // eax
  LARGE_INTEGER v75; // rcx
  __int16 v76; // r8
  __int64 v77; // r9
  int v78; // eax
  __int64 v79; // rdi
  __int64 v80; // rax
  ULONGLONG UnbiasedInterruptTime; // rax
  LONG v82; // r8d
  PDEVICE_OBJECT v83; // rcx
  int v84; // ecx
  int v85; // edx
  __int64 v86; // r12
  unsigned int v87; // ebx
  int v88; // edi
  KSPIN_LOCK v89; // rcx
  int v90; // eax
  KSPIN_LOCK v91; // r9
  KSPIN_LOCK v92; // r8
  unsigned __int64 v93; // rcx
  unsigned __int64 v94; // r8
  KSPIN_LOCK v95; // rbx
  KSPIN_LOCK *v96; // rdi
  KSPIN_LOCK v97; // rax
  char v98; // dl
  unsigned int v99; // ecx
  int v100; // eax
  unsigned int v101; // ebx
  char *v102; // rcx
  PKSPIN_LOCK v103; // rdx
  unsigned __int64 v104; // r8
  char *v105; // rcx
  unsigned int v106; // ecx
  int v107; // r12d
  __int64 v108; // rdi
  KSPIN_LOCK v109; // rbx
  KSPIN_LOCK *v110; // r12
  KSPIN_LOCK v111; // rbx
  __int64 v112; // rdx
  int v113; // ecx
  int v114; // eax
  char *v115; // rcx
  PKSPIN_LOCK v116; // r8
  unsigned __int64 v117; // rdx
  char *v118; // rcx
  int v119; // ecx
  int v120; // r9d
  int v121; // r10d
  __int64 v122; // r8
  unsigned int v123; // edi
  char v124; // cl
  unsigned __int8 v125; // al
  unsigned __int8 v126; // r9
  __int64 v127; // rdx
  unsigned int v128; // r8d
  __int64 v129; // rax
  __int64 *v130; // rcx
  _DWORD *v131; // rax
  __int64 v132; // rcx
  _DWORD **v133; // rdx
  __int64 v134; // rcx
  void (__fastcall *v135)(__int64, __int64 *, __int64, _QWORD); // rax
  __int64 *v136; // r8
  unsigned int v137; // edx
  unsigned int LockArray_high; // r9d
  unsigned __int64 v139; // rdx
  char *v140; // rcx
  __int64 *v141; // r9
  KSPIN_LOCK v142; // rbx
  int v143; // edx
  int v144; // eax
  int v145; // r8d
  char *v146; // rcx
  PKSPIN_LOCK v147; // r8
  char *v148; // rcx
  LARGE_INTEGER v149; // rax
  LARGE_INTEGER v150; // r9
  LARGE_INTEGER v151; // rcx
  unsigned __int64 v152; // rtt
  LONGLONG v153; // r11
  unsigned __int64 v154; // r8
  unsigned __int64 v155; // rax
  unsigned __int16 v156; // dx
  unsigned __int64 v157; // r8
  unsigned __int16 v158; // ax
  unsigned __int16 v159; // cx
  int v160; // r8d
  unsigned int v161; // r9d
  unsigned int v162; // ecx
  unsigned int v163; // r10d
  int v164; // r8d
  int v165; // edx
  KSPIN_LOCK v166; // r10
  KSPIN_LOCK v167; // r9
  unsigned __int64 v168; // rcx
  LARGE_INTEGER v169; // rax
  LARGE_INTEGER v170; // r9
  LARGE_INTEGER v171; // r8
  unsigned __int64 v172; // rcx
  unsigned __int16 v173; // dx
  unsigned __int16 v174; // ax
  unsigned __int16 v175; // ax
  _QWORD *v176; // rax
  PKSPIN_LOCK v177; // rcx
  __int64 v178; // rdx
  int v179; // ecx
  __int64 v180; // r8
  char v181; // dl
  unsigned __int8 v182; // cl
  __int64 v183; // rax
  unsigned int v184; // r9d
  unsigned __int64 v185; // rcx
  unsigned int v186; // edx
  unsigned __int64 v187; // kr20_8
  unsigned int v188; // eax
  unsigned int v189; // ecx
  char v190; // al
  __int64 v191; // rcx
  unsigned __int64 v192; // rcx
  __int64 v193; // rcx
  int v194; // eax
  unsigned int v195; // ecx
  char *v196; // rax
  PKSPIN_LOCK v197; // rdx
  unsigned __int64 v198; // r8
  unsigned int v199; // eax
  bool v200; // r9
  unsigned int v201; // r11d
  unsigned __int64 v202; // rax
  __int64 v203; // rax
  unsigned __int32 v204; // edx
  unsigned int *v205; // rcx
  char v206; // al
  unsigned __int64 MicrosecondCount; // rax
  int v208; // eax
  char v209; // dl
  __int64 v210; // rdx
  __int64 v211; // rbx
  __int16 v212; // ax
  unsigned __int16 v213; // dx
  unsigned int *v214; // rcx
  unsigned __int64 v215; // rax
  __int64 *v216; // rdx
  __int64 v217; // r8
  __int64 v218; // rcx
  int v219; // eax
  unsigned __int64 v220; // rax
  __int16 v221; // ax
  __int16 v222; // di
  int v223; // r8d
  __int64 v224; // r9
  __int64 v225; // rdx
  KSPIN_LOCK *v226; // r11
  __int16 v227; // ax
  unsigned __int16 v228; // r9
  unsigned __int64 v229; // rax
  __int64 v230; // rdx
  LARGE_INTEGER v231; // rbx
  __int16 v232; // ax
  unsigned __int16 v233; // r8
  int v234; // [rsp+20h] [rbp-E0h]
  char v235; // [rsp+28h] [rbp-D8h]
  char LowPart; // [rsp+50h] [rbp-B0h]
  char v237; // [rsp+60h] [rbp-A0h]
  unsigned __int8 v238; // [rsp+60h] [rbp-A0h]
  __int16 v239; // [rsp+64h] [rbp-9Ch]
  int v240; // [rsp+64h] [rbp-9Ch]
  char v241; // [rsp+64h] [rbp-9Ch]
  __int16 v242; // [rsp+64h] [rbp-9Ch]
  char v243; // [rsp+64h] [rbp-9Ch]
  __int16 v244; // [rsp+64h] [rbp-9Ch]
  unsigned int v245; // [rsp+68h] [rbp-98h]
  char v246; // [rsp+68h] [rbp-98h]
  __int16 v247; // [rsp+68h] [rbp-98h]
  unsigned __int8 v248; // [rsp+68h] [rbp-98h]
  int v249; // [rsp+70h] [rbp-90h]
  char v250; // [rsp+70h] [rbp-90h]
  int v251; // [rsp+70h] [rbp-90h]
  int v252; // [rsp+74h] [rbp-8Ch]
  int v253; // [rsp+74h] [rbp-8Ch]
  unsigned int v254; // [rsp+74h] [rbp-8Ch]
  unsigned int v255; // [rsp+74h] [rbp-8Ch]
  __int16 v256; // [rsp+78h] [rbp-88h]
  KSPIN_LOCK *v257; // [rsp+78h] [rbp-88h]
  __int64 v258; // [rsp+78h] [rbp-88h]
  char v259; // [rsp+78h] [rbp-88h]
  KSPIN_LOCK v260; // [rsp+78h] [rbp-88h]
  PKSPIN_LOCK v261; // [rsp+78h] [rbp-88h]
  int v262; // [rsp+80h] [rbp-80h]
  int v263; // [rsp+80h] [rbp-80h]
  int v264; // [rsp+88h] [rbp-78h]
  LARGE_INTEGER v265; // [rsp+88h] [rbp-78h]
  char v266; // [rsp+90h] [rbp-70h]
  __int64 v267; // [rsp+90h] [rbp-70h]
  __int64 v268; // [rsp+90h] [rbp-70h]
  __int64 *v269; // [rsp+98h] [rbp-68h]
  LARGE_INTEGER v270; // [rsp+A0h] [rbp-60h] BYREF
  __int64 v271; // [rsp+A8h] [rbp-58h] BYREF
  unsigned __int64 v272; // [rsp+B0h] [rbp-50h]
  __int64 v273; // [rsp+B8h] [rbp-48h] BYREF
  PEPROCESS Process; // [rsp+C0h] [rbp-40h]
  _DWORD *v275; // [rsp+C8h] [rbp-38h]
  _DWORD *v276; // [rsp+D0h] [rbp-30h]
  LARGE_INTEGER PerformanceFrequency; // [rsp+D8h] [rbp-28h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+E0h] [rbp-20h] BYREF
  struct _KLOCK_QUEUE_HANDLE v279; // [rsp+F8h] [rbp-8h] BYREF
  struct _KLOCK_QUEUE_HANDLE v280; // [rsp+110h] [rbp+10h] BYREF
  __int64 v281; // [rsp+128h] [rbp+28h] BYREF
  __int64 v282; // [rsp+130h] [rbp+30h]
  _QWORD v283[2]; // [rsp+138h] [rbp+38h] BYREF
  int *v284; // [rsp+148h] [rbp+48h] BYREF
  __int64 v285; // [rsp+150h] [rbp+50h]
  int *v286; // [rsp+158h] [rbp+58h] BYREF
  __int64 v287; // [rsp+160h] [rbp+60h]
  int *v288; // [rsp+168h] [rbp+68h] BYREF
  __int64 v289; // [rsp+170h] [rbp+70h]
  int *v290; // [rsp+178h] [rbp+78h] BYREF
  __int64 v291; // [rsp+180h] [rbp+80h]
  _DWORD v292[14]; // [rsp+188h] [rbp+88h] BYREF
  _QWORD v293[2]; // [rsp+1C0h] [rbp+C0h] BYREF
  _QWORD v294[2]; // [rsp+1D0h] [rbp+D0h] BYREF
  _QWORD v295[2]; // [rsp+1E0h] [rbp+E0h] BYREF
  _QWORD v296[2]; // [rsp+1F0h] [rbp+F0h] BYREF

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
      v190 = *v11;
      if ( *v11 == 1 )
      {
        v191 = 1LL;
      }
      else
      {
        if ( !v190 )
          break;
        v192 = v13 - (_QWORD)v11;
        if ( v190 == 5 )
        {
          if ( v192 < 2 )
            break;
          v193 = (unsigned __int8)v11[1];
          if ( (__int64)(v13 - (_QWORD)v11) < v193 || (unsigned __int8)v193 < 2u || (((_BYTE)v193 - 2) & 7) != 0 )
            break;
          a2[2] = (__int64)v11;
          v191 = (unsigned __int8)v11[1];
        }
        else if ( v190 == 8 )
        {
          if ( v192 < 0xA || v11[1] != 10 )
            break;
          a2[1] = (__int64)v11;
          v191 = 10LL;
        }
        else
        {
          if ( v192 < 2 )
            break;
          v191 = (unsigned __int8)v11[1];
          if ( (__int64)(v13 - (_QWORD)v11) < v191 || (unsigned __int8)v191 < 2u )
            break;
        }
      }
      v11 += v191;
    }
    while ( (unsigned __int64)v11 < v13 );
  }
  *((_BYTE *)a2 + 49) = 1;
  if ( a2[2] && (*((_BYTE *)SpinLock + 633) & 1) != 0 )
    return;
  if ( (*((_BYTE *)SpinLock + 633) & 4) != 0 )
  {
    v203 = a2[1];
    if ( v203 )
    {
      v204 = _byteswap_ulong(*(_DWORD *)(v203 + 2));
      if ( (int)(v204 - *((_DWORD *)a2 + 14) - SpinLock[142]) < 0 )
        return;
      if ( *((_DWORD *)a2 + 8) - SpinLock[146] <= 0 )
      {
        SpinLock[142] = v204;
        SpinLock[143] = a4[1];
      }
    }
  }
  v14 = *((_DWORD *)a2 + 9);
  v15 = SpinLock[31];
  if ( v14 - v15 > 0 && v14 - SpinLock[33] <= 0 )
  {
    TcpDequeueTcbSend(SpinLock, (__int64)&v273, *a4, a4[1]);
    v16 = (volatile signed __int32 *)v272;
    if ( v272 != v273 )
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
      while ( v16 != (volatile signed __int32 *)v273 );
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
      v205 = *(unsigned int **)(*((_QWORD *)SpinLock + 91) + 32LL);
      if ( *v205 > v18 )
        *v205 = v18;
    }
    v22 = *((_DWORD *)a2 + 9) - v15;
    TcpCcmCumulativeAck((__int64)SpinLock, v22, *((_DWORD *)a2 + 9));
    *((_WORD *)SpinLock + 61) &= ~0x40u;
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
      && (!TcpipTraceFiltersExist || (*((_WORD *)SpinLock + 321) & 0x200) != 0) )
    {
      v284 = 0LL;
      v285 = 0LL;
      if ( (byte_1C020ACB2 & 8) != 0 )
      {
        v206 = SpinLock[31] - v22;
        v285 = 0LL;
        v235 = SpinLock[37];
        v234 = SpinLock[48];
        v284 = SpinLock;
        McTemplateK0pqqqq(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          (unsigned int)&TCP_DATA_TRANSFER_CUM_ACK,
          (unsigned int)&v284,
          (_DWORD)SpinLock,
          v234,
          v235,
          v22,
          v206);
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
        v146 = (char *)qword_1C020B1E0;
        v147 = (PKSPIN_LOCK)(SpinLock + 136);
        SpinLock[29] |= 0x800000u;
        v148 = &v146[64 * v24];
        *((_QWORD *)SpinLock + 68) = 0LL;
        if ( *((_QWORD *)v148 + 1) )
        {
          **((_QWORD **)v148 + 2) = v147;
          v148 = (char *)qword_1C020B1E0 + 64 * v24;
        }
        else
        {
          *((_QWORD *)v148 + 1) = v147;
        }
        *((_QWORD *)v148 + 2) = v147;
        if ( !*(_DWORD *)v148 )
        {
          MicrosecondCount = TcpQueryMicrosecondCount((unsigned int)v24, 0LL);
          TcpDeferExecution(MicrosecondCount / 0x3E8, (unsigned int)v24);
        }
      }
    }
    if ( (SpinLock[161] & 0x1000) != 0 )
    {
      v123 = *a4;
      v124 = 0;
      if ( SystemHasMemoryAvailable )
      {
        v125 = *((_BYTE *)SpinLock + 630);
        if ( v125 )
        {
          v161 = SpinLock[39];
          v127 = (unsigned int)SpinLock[37];
          v162 = v127 & (-1024 * v125);
          if ( *((_QWORD *)SpinLock + 36) < (unsigned __int64)v161 >> 1 )
            goto LABEL_30;
          v163 = SpinLock[48];
          v164 = v125 >> 2;
          if ( v163 < v164 + v161 && (v163 >= SpinLock[49] || v163 < v161 - v164) )
            goto LABEL_30;
          if ( v161 >= v162 )
            goto LABEL_30;
          SpinLock[39] = v162;
        }
        else
        {
          v126 = *((_BYTE *)SpinLock + 161);
          if ( v126 >= 0xFu )
            goto LABEL_30;
          v127 = (unsigned int)SpinLock[37];
          do
          {
            v128 = TcpBackLogRange[v126];
            if ( (unsigned int)v127 < v128 )
              break;
            if ( *((_QWORD *)SpinLock + 36) < (unsigned __int64)v128 >> 1 )
              break;
            v201 = SpinLock[48];
            if ( v201 < v128 + (v128 >> 2) && (v201 >= SpinLock[49] || v201 < v128 - (v128 >> 2)) )
              break;
            ++v126;
            v124 = 1;
            *((_BYTE *)SpinLock + 161) = v126;
          }
          while ( v126 < 0xFu );
          if ( !v124 )
            goto LABEL_30;
        }
        if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
          && (!TcpipTraceFiltersExist || (*((_WORD *)SpinLock + 321) & 0x200) != 0)
          && (byte_1C020ACB2 & 1) != 0 )
        {
          v293[1] = 0LL;
          v293[0] = SpinLock;
          v208 = TcpComputeBacklogTcbSend(SpinLock, v127);
          McTemplateK0qqqqq(
            (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
            (unsigned int)&TCP_TCB_CHANGE_ISB,
            (unsigned int)v293,
            v208,
            SpinLock[48],
            v209,
            SpinLock[72],
            SpinLock[49]);
        }
        SpinLock[29] |= 0x10000u;
        TcpTcbDelay(SpinLock, v123);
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
        memset(&v279, 0, sizeof(v279));
        v30 = v28 + v27;
        if ( v28 + v27 != SpinLock[249] )
        {
          if ( !v30 )
            v30 = 1;
          SpinLock[249] = v30;
          v165 = SpinLock[244];
          if ( !v165 || v30 - v165 < 0 )
          {
            v268 = TcpGetAndWriteLockPartitionAtDpcLevel(v29, &v279);
            if ( (unsigned __int8)RtlIsTimerWheelSuspended(*(_QWORD *)(v268 + 64)) )
            {
              v210 = v27;
              v211 = v268;
              RtlResumeTimerWheel(*(_QWORD *)(v268 + 64), v210);
            }
            else
            {
              v211 = v268;
            }
            if ( (unsigned __int8)RtlIndicateTimerWheelEntryTimerStart(*(_QWORD *)(v211 + 64), SpinLock + 240) )
              TcpPartitionUpdateNextExpirationTick(v211, (unsigned int)SpinLock[244]);
            KeReleaseInStackQueuedSpinLockFromDpcLevel(&v279);
          }
        }
        if ( byte_1C020ACB1 < 0 )
        {
          v212 = TimerTable[51 * v26 + 4];
          v213 = v212 - 1;
          if ( !v212 )
            v213 = 2;
          if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
            && (!TcpipTraceFiltersExist || (*((_WORD *)SpinLock + 321) & 0x200) != 0) )
          {
            v294[1] = 0LL;
            v294[0] = SpinLock;
            McTemplateK0pqqqxxii(
              (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
              51 * v26 + v213,
              (unsigned int)v294,
              (_DWORD)SpinLock,
              4,
              v28,
              v26,
              TimerTable[51 * v26 + 3],
              TimerTable[51 * v26 + 2],
              TimerTable[51 * v26 + 5 + v213],
              TimerTable[51 * v26 + 8 + v213]);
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
              v176 = qword_1C020B1E0;
              v177 = (PKSPIN_LOCK)(SpinLock + 136);
              SpinLock[29] |= 0x800000u;
              v178 = v26 << 6;
              *((_QWORD *)SpinLock + 68) = 0LL;
              if ( v176[8 * v26 + 1] )
              {
                **(_QWORD **)((char *)v176 + v178 + 16) = v177;
                v176 = qword_1C020B1E0;
              }
              else
              {
                *(_QWORD *)((char *)v176 + v178 + 8) = v177;
              }
              *(_QWORD *)((char *)v176 + v178 + 16) = v177;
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
        v286 = 0LL;
        v287 = 0LL;
        if ( (byte_1C020ACB2 & 0x10) != 0 )
        {
          v287 = 0LL;
          v286 = SpinLock;
          McTemplateK0pqq(
            (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
            (unsigned int)&TCP_DATA_TRANSFER_RECEIVE,
            (unsigned int)&v286,
            (_DWORD)SpinLock,
            0,
            v25);
        }
      }
      v34 = *a4;
      v35 = *a2;
      v36 = (unsigned __int64)(unsigned int)*a4 << 6;
      v37 = (char *)qword_1C020B1E0 + v36;
      v38 = *(_QWORD *)(*a2 + 8);
      if ( *(_QWORD *)((char *)qword_1C020B1E0 + v36 + 40) )
      {
        **((_QWORD **)v37 + 6) = v38;
        v37 = (char *)qword_1C020B1E0 + v36;
      }
      else
      {
        *((_QWORD *)v37 + 5) = v38;
      }
      v21 = *(_DWORD *)v37 == 0;
      *((_QWORD *)v37 + 6) = v38;
      if ( v21 )
      {
        v202 = TcpQueryMicrosecondCount(v34, 0LL);
        TcpDeferExecution(v202 / 0x3E8, v34);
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
      v200 = v41 > SpinLock[37];
      SpinLock[35] = v40 - 1;
      if ( v200 )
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
          v214 = *(unsigned int **)(*((_QWORD *)SpinLock + 91) + 32LL);
          if ( *v214 > v41 )
            *v214 = v41;
        }
      }
    }
  }
  if ( *((_QWORD *)SpinLock + 36) || (TcpThFlags[SpinLock[27]] & 3) != 0 )
  {
    v100 = SpinLock[29] | 0x4000;
    SpinLock[29] = v100;
    v101 = *a4;
    if ( (v100 & 0x800000) == 0 )
    {
      _InterlockedIncrement(SpinLock + 26);
      v102 = (char *)qword_1C020B1E0;
      v103 = (PKSPIN_LOCK)(SpinLock + 136);
      SpinLock[29] |= 0x800000u;
      v104 = (unsigned __int64)v101 << 6;
      v105 = &v102[v104];
      *((_QWORD *)SpinLock + 68) = 0LL;
      if ( *((_QWORD *)v105 + 1) )
      {
        **((_QWORD **)v105 + 2) = v103;
        v105 = (char *)qword_1C020B1E0 + v104;
      }
      else
      {
        *((_QWORD *)v105 + 1) = v103;
      }
      *((_QWORD *)v105 + 2) = v103;
      if ( !*(_DWORD *)v105 )
      {
        v215 = TcpQueryMicrosecondCount(v101, 0LL);
        TcpDeferExecution(v215 / 0x3E8, v101);
      }
    }
  }
LABEL_56:
  if ( *((_DWORD *)a2 + 8) + *((_DWORD *)a2 + 11) - SpinLock[93] > 0 && (SpinLock[161] & 0x40) == 0 )
  {
    v166 = *((_QWORD *)SpinLock + 3);
    SpinLock[93] = SpinLock[94] + SpinLock[90];
    if ( !v166
      || (v167 = *((_QWORD *)SpinLock + 90)) == 0
      || (v168 = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4, *(_DWORD *)(v166 + 32) != (_DWORD)v168)
      || *(_DWORD *)(v167 + 24) != (_DWORD)v168 )
    {
      v194 = SpinLock[29] | 0x20000;
      SpinLock[29] = v194;
      v195 = *a4;
      if ( (v194 & 0x800000) == 0 )
      {
        _InterlockedIncrement(SpinLock + 26);
        v196 = (char *)qword_1C020B1E0;
        v197 = (PKSPIN_LOCK)(SpinLock + 136);
        SpinLock[29] |= 0x800000u;
        v198 = (unsigned __int64)v195 << 6;
        *((_QWORD *)SpinLock + 68) = 0LL;
        if ( *(_QWORD *)&v196[v198 + 8] )
        {
          **(_QWORD **)&v196[v198 + 16] = v197;
          *(_QWORD *)((char *)qword_1C020B1E0 + v198 + 16) = v197;
        }
        else
        {
          *(_QWORD *)&v196[v198 + 8] = v197;
          *(_QWORD *)&v196[v198 + 16] = v197;
        }
        ((void (*)(void))TcpScheduleFlushDelay)();
      }
    }
    if ( (SpinLock[161] & 0x3800000u) < 0x3800000 )
      SpinLock[161] ^= (SpinLock[161] ^ (SpinLock[161] + 0x800000)) & 0x3800000;
  }
  v44 = *(_QWORD *)(*a2 + 8);
  *(_QWORD *)(*a2 + 8) = 0LL;
  v45 = *((unsigned int *)a2 + 11);
  v264 = a4[1];
  v249 = *a4;
  if ( (SpinLock[161] & 0x800) != 0 )
  {
    v271 = v44;
    v269 = &v271;
    do
    {
      if ( (*(_DWORD *)(v44 + 136) & 0x10000000) != 0 )
      {
        v141 = (__int64 *)v44;
      }
      else
      {
        v129 = NetioAllocateAndReferenceCopyNetBufferListEx(v44, NetioCompleteCopyNetBufferListChain, 0LL, 0LL);
        v258 = v129;
        if ( !v129 )
          goto LABEL_59;
        NetioCopyNetBufferListInformation(v129, v44);
        v130 = (__int64 *)*((_QWORD *)SpinLock + 3);
        v247 = *((_WORD *)SpinLock + 57);
        v242 = *((_WORD *)SpinLock + 56);
        v131 = (_DWORD *)v130[2];
        v132 = *v130;
        v276 = v131;
        v133 = *(_DWORD ***)(v132 + 16);
        v134 = *(_QWORD *)(v44 + 8);
        v275 = *v133;
        v262 = *(_DWORD *)(v134 + 24);
        Process = (PEPROCESS)*((_QWORD *)SpinLock + 84);
        v281 = 0LL;
        v282 = 0LL;
        memset(v283, 0, 12);
        v267 = qword_1C020AA80;
        memset(v292, 0, 0x34uLL);
        v135 = (void (__fastcall *)(__int64, __int64 *, __int64, _QWORD))qword_1C020AA80;
        if ( qword_1C020AA80 )
        {
          if ( *((_WORD *)SpinLock + 325) == 2 )
          {
            if ( Process )
            {
              LODWORD(v281) = (unsigned int)PsGetProcessId(Process);
              v135 = (void (__fastcall *)(__int64, __int64 *, __int64, _QWORD))v267;
            }
            HIDWORD(v281) = v262;
            v216 = &v281;
            HIDWORD(v282) = *v275;
            LODWORD(v282) = *v276;
            WORD1(v283[0]) = v242;
            LOWORD(v283[0]) = v247;
            *(_QWORD *)((char *)v283 + 4) = 0LL;
            v217 = 28LL;
            v218 = 1554LL;
          }
          else
          {
            v219 = 1554;
            if ( dword_1C020A730 == 6 )
              v219 = 1570;
            v255 = v219;
            if ( Process )
              v292[0] = (unsigned int)PsGetProcessId(Process);
            v292[1] = v262;
            v292[6] = *v275;
            v292[2] = *v276;
            v292[7] = v275[1];
            v292[3] = v276[1];
            v292[8] = v275[2];
            v292[4] = v276[2];
            v216 = (__int64 *)v292;
            v292[9] = v275[3];
            v292[5] = v276[3];
            HIWORD(v292[10]) = v242;
            LOWORD(v292[10]) = v247;
            v218 = v255;
            v217 = 52LL;
            *(_QWORD *)&v292[11] = 0LL;
            v135 = (void (__fastcall *)(__int64, __int64 *, __int64, _QWORD))v267;
          }
          v135(v218, v216, v217, 0LL);
        }
        v136 = (__int64 *)v258;
        v137 = *(_DWORD *)(v258 + 136) | 0x80000000;
        if ( *(int *)(v44 + 136) >= 0 )
          v137 = *(_DWORD *)(v258 + 136) & 0x7FFFFFFF;
        *(_DWORD *)(v258 + 136) = v137;
        *v269 = v258;
        *(_QWORD *)v258 = *(_QWORD *)v44;
        *(_QWORD *)v44 = 0LL;
        LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
        v139 = (unsigned __int64)LockArray_high << 6;
        v140 = (char *)qword_1C020B1E0 + v139;
        v254 = LockArray_high;
        if ( *(_QWORD *)((char *)qword_1C020B1E0 + v139 + 40) )
        {
          **((_QWORD **)v140 + 6) = v44;
          v140 = (char *)qword_1C020B1E0 + v139;
        }
        else
        {
          *((_QWORD *)v140 + 5) = v44;
        }
        *((_QWORD *)v140 + 6) = v44;
        if ( !*(_DWORD *)v140 )
        {
          v220 = TcpQueryMicrosecondCount(LockArray_high, 0LL);
          TcpDeferExecution(v220 / 0x3E8, v254);
          v136 = (__int64 *)v258;
        }
        v141 = v136;
      }
      v44 = *v141;
      v269 = v141;
    }
    while ( *v141 );
    *((_QWORD *)SpinLock + 59) += v45;
    _InterlockedIncrement(SpinLock + 26);
    v142 = *((_QWORD *)SpinLock + 88);
    v143 = 0;
    v259 = 0;
    if ( (*(_DWORD *)(v142 + 32) & 0x200) == 0 )
    {
      v143 = InitializeEndpointContextFromParentContext(v142);
      v259 = v143;
    }
    if ( v143 < 0 )
    {
      v145 = 0;
      v263 = 0;
    }
    else
    {
      v144 = WfpStreamInspectReceive(v142, 0LL, v271);
      LOBYTE(v143) = v259;
      v145 = v144;
      v263 = v144;
    }
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 )
    {
      v288 = 0LL;
      v289 = 0LL;
      if ( (byte_1C020ACBB & 0x10) != 0 )
      {
        v289 = 0LL;
        v288 = SpinLock;
        McTemplateK0ppqqq(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          (unsigned int)&INET_INSPECT,
          (unsigned int)&v288,
          (_DWORD)SpinLock,
          v142,
          3,
          v145,
          v143);
        v145 = v263;
      }
    }
    if ( v145 == 1 )
    {
      *((_QWORD *)SpinLock + 59) -= v45;
      TcpDeliverReceive((PKSPIN_LOCK)SpinLock, v45, v249, v264);
      if ( !SpinLock[26] )
        KeBugCheck(0x1Cu);
      if ( _InterlockedExchangeAdd(SpinLock + 26, 0xFFFFFFFF) == 1 )
        TcpCleanupTcb(SpinLock);
    }
    else if ( v145 )
    {
      v221 = *((_WORD *)SpinLock + 244);
      if ( v221 != -1 )
        *((_WORD *)SpinLock + 244) = v221 + 1;
    }
    else
    {
      *((_QWORD *)SpinLock + 59) -= v45;
      SpinLock[29] |= 0x400u;
      TcpAbortTcbDelivery((PKSPIN_LOCK)SpinLock);
      TcpDereferenceTcb(SpinLock);
    }
  }
  else
  {
    TcpDeliverReceive((PKSPIN_LOCK)SpinLock, v45, *a4, a4[1]);
  }
LABEL_59:
  if ( (SpinLock[29] & 4) == 0 )
    goto LABEL_136;
  v46 = (_QWORD *)*((_QWORD *)SpinLock + 62);
  if ( v46 )
    v47 = v46[4] + v46[9] + v46[10];
  else
    v47 = 0LL;
  if ( *((_QWORD *)SpinLock + 59) + v47 + *((_QWORD *)SpinLock + 53) + *((_QWORD *)SpinLock + 58) )
    goto LABEL_114;
  v48 = *((unsigned __int16 *)a2 + 26);
  v49 = a4[1];
  v50 = *a4;
  v245 = v49;
  v252 = *a4;
  if ( !*((_WORD *)a2 + 26) )
    goto LABEL_114;
  while ( 1 )
  {
    v51 = *((_BYTE *)SpinLock + 168);
    --v48;
    v21 = v51 == -1;
    v52 = v51 + 1;
    *((_BYTE *)SpinLock + 168) = v52;
    if ( v21 )
    {
      *((_BYTE *)SpinLock + 168) = -1;
      goto LABEL_113;
    }
    if ( v52 == *((_BYTE *)SpinLock + 627) )
      break;
    if ( v52 == 1 )
    {
      v53 = *((unsigned __int16 *)SpinLock + 312);
      v54 = *((_QWORD *)SpinLock + 7);
      memset(&LockHandle, 0, sizeof(LockHandle));
      v55 = v53 + v49;
      v250 = v53;
      if ( v53 + v49 != SpinLock[247] )
      {
        if ( !v55 )
          v55 = 1;
        SpinLock[247] = v55;
        v56 = SpinLock[244];
        if ( !v56 || v55 - v56 < 0 )
        {
          v239 = PartitionMask;
          v256 = v54;
          v57 = (char *)PartitionTable + 192 * (v54 & (unsigned __int16)PartitionMask);
          v58 = *(PKSPIN_LOCK *)v57;
          KeAcquireInStackQueuedSpinLockAtDpcLevel(*(PKSPIN_LOCK *)v57, &LockHandle);
          while ( *((_DWORD *)v58 + 2) )
            ;
          if ( v239 != PartitionMask )
          {
            v222 = v256;
            do
            {
              KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
              v244 = PartitionMask;
              v57 = (char *)PartitionTable + 192 * (unsigned __int16)(v222 & PartitionMask);
              v261 = *(PKSPIN_LOCK *)v57;
              KeAcquireInStackQueuedSpinLockAtDpcLevel(*(PKSPIN_LOCK *)v57, &LockHandle);
              while ( *((_DWORD *)v261 + 2) )
                ;
            }
            while ( v244 != PartitionMask );
          }
          if ( (unsigned __int8)RtlIsTimerWheelSuspended(*((_QWORD *)v57 + 8)) )
            RtlResumeTimerWheel(*((_QWORD *)v57 + 8), v245);
          if ( (unsigned __int8)RtlIndicateTimerWheelEntryTimerStart(*((_QWORD *)v57 + 8), SpinLock + 240) )
          {
            v59 = SpinLock[244];
            v240 = v59;
            if ( v59 )
            {
              v60 = *((_DWORD *)v57 + 40);
              if ( !v60 || v59 - v60 < 0 )
              {
                *((_DWORD *)v57 + 40) = v59;
                v61 = (__int64)((unsigned __int128)((v57 - (_BYTE *)PartitionTable) * (__int128)0x2AAAAAAAAAAAAAABLL) >> 64) >> 5;
                v62 = (v61 >> 63) + v61;
                ActiveProcessorCount = KeQueryActiveProcessorCountEx(0xFFFFu);
                if ( ActiveProcessorCount == 24 )
                  v64 = (unsigned int)v62 % 0x18;
                else
                  v64 = (unsigned int)v62 % ActiveProcessorCount;
                v65.QuadPart = (LONGLONG)&TimerTable[51 * v64];
                v265 = v65;
                KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)v65.QuadPart);
                if ( (*(_BYTE *)(v65.QuadPart + 8) & 8) != 0 )
                {
                  v67 = *(_DWORD *)(v65.QuadPart + 348);
                  v237 = 0;
                  if ( !v67 || v240 - v67 < 0 )
                  {
                    *(_DWORD *)(v65.QuadPart + 348) = v240;
                    v237 = 1;
                  }
                  v68 = HIDWORD(KeGetPcr()[1].LockArray);
                  if ( (TcpStartedModules & 0x100) != 0 )
                  {
                    v69 = MEMORY[0xFFFFF78000000008];
                    v70 = &TimerTable[51 * v68];
                    v257 = v70;
                    if ( MEMORY[0xFFFFF78000000008] != v70[3] )
                    {
                      v270.QuadPart = 0LL;
                      v169 = KeQueryPerformanceCounter(&v270);
                      v170 = v270;
                      v171 = v169;
                      v172 = ((1000000 * HIDWORD(v169.QuadPart) / (unsigned __int64)v270.QuadPart) << 32)
                           + (((1000000 * HIDWORD(v169.QuadPart) % (unsigned __int64)v270.QuadPart) << 32)
                            + 1000000LL * v169.LowPart)
                           / v270.QuadPart;
                      v70 = v257;
                      v173 = *((_WORD *)v257 + 16);
                      v174 = v173 - 1;
                      if ( !v173 )
                        v174 = 2;
                      v260 = v257[v174 + 5];
                      if ( (__int64)(v260 - v171.QuadPart) > 0 )
                        v70[v173 + 5] = v260;
                      else
                        v70[v173 + 5] = v171.QuadPart;
                      if ( (__int64)(v70[v174 + 11] - v172) > 0 )
                      {
                        v70[v173 + 11] = v70[v174 + 11];
                        v172 = v70[v174 + 11];
                      }
                      else
                      {
                        v70[v173 + 11] = v172;
                      }
                      v70[v173 + 8] = v170.QuadPart;
                      v70[v173 + 14] = v69;
                      v175 = *((_WORD *)v70 + 16) + 1;
                      v70[2] = v172;
                      v70[3] = v69;
                      *((_WORD *)v70 + 16) = v175 % 3u;
                    }
                    v71 = v70[2];
                  }
                  else
                  {
                    v71 = TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008], v66);
                  }
                  v72 = v71 / 0x3E8;
                  if ( v237 )
                  {
LABEL_91:
                    v73 = *(_WORD *)(v65.QuadPart + 8);
                    if ( (v73 & 2) == 0 )
                    {
                      if ( (v73 & 4) != 0 )
                      {
                        v83 = WPP_GLOBAL_Control;
                        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 6u
                          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
                        {
                          v224 = v65.QuadPart
                               - (_QWORD)TimerTable
                               + ((unsigned __int128)((v65.QuadPart - (__int64)TimerTable)
                                                    * (__int128)(__int64)0xA0A0A0A0A0A0A0A1uLL) >> 64);
                          v225 = 11LL;
LABEL_410:
                          WPP_SF_Dd(
                            *((_QWORD *)v83 + 3),
                            v225,
                            &WPP_c91310176d5f3ce1e0b4868d0344baea_Traceguids,
                            ((unsigned __int64)v224 >> 63) + (v224 >> 8),
                            v72);
                        }
                      }
                      else
                      {
                        *(_WORD *)(v65.QuadPart + 8) = v73 | 4;
                        v74 = v72 + 10;
                        *(_DWORD *)(v65.QuadPart + 348) = v72 + 10;
                        if ( (_DWORD)v72 == -10 )
                        {
                          *(_DWORD *)(v65.QuadPart + 348) = 1;
                          v74 = 1;
                        }
                        v75 = v65;
                        LOBYTE(v65.LowPart) = 0;
                        v76 = *(_WORD *)(v265.QuadPart + 8);
                        v77 = *(_QWORD *)(v265.QuadPart + 144);
                        v266 = v77;
                        if ( v74 )
                        {
                          if ( (v76 & 1) != 0 )
                            *(_WORD *)(v265.QuadPart + 8) = v76 & 0xFFFE;
                          v78 = v74 - v72;
                          if ( v78 <= 0 )
                            v79 = 1LL;
                          else
                            v79 = 10000LL * v78;
                          v80 = v79 + MEMORY[0xFFFFF78000000008];
                          v65.QuadPart = -v79;
                          *(LARGE_INTEGER *)(v265.QuadPart + 160) = v65;
                          *(_QWORD *)(v265.QuadPart + 144) = v80;
                          UnbiasedInterruptTime = KeQueryUnbiasedInterruptTime();
                          v21 = (*(_BYTE *)(v265.QuadPart + 8) & 8) == 0;
                          *(_QWORD *)(v265.QuadPart + 152) = UnbiasedInterruptTime;
                          if ( v21 )
                            v82 = 100;
                          else
                            v82 = 1;
                          KeSetTimerEx((PKTIMER)(v265.QuadPart + 248), v65, v82, (PKDPC)(v265.QuadPart + 184));
LABEL_103:
                          v75 = v265;
                          LOBYTE(v77) = v266;
                        }
                        else if ( (v76 & 1) == 0 )
                        {
                          *(_WORD *)(v265.QuadPart + 8) = v76 | 1;
                          KeCancelTimer((PKTIMER)(v265.QuadPart + 248));
                          goto LABEL_103;
                        }
                        if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C020ACB6 & 8) != 0 )
                        {
                          v223 = (*(unsigned __int16 *)(v75.QuadPart + 8) >> 3) & 1;
                          LowPart = v65.LowPart;
                          v65 = v265;
                          McTemplateK0qqqqqxxiq(
                            (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                            (v75.QuadPart - (__int64)TimerTable) / 408,
                            v223,
                            1,
                            HIDWORD(KeGetPcr()[1].LockArray),
                            (v75.QuadPart - (__int64)TimerTable) / 408,
                            v72,
                            *(_DWORD *)(v265.QuadPart + 348),
                            v77,
                            *(_QWORD *)(v265.QuadPart + 144),
                            LowPart,
                            v223);
                        }
                        else
                        {
                          v65 = v265;
                        }
                        v83 = WPP_GLOBAL_Control;
                        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 6u
                          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
                        {
                          v224 = v65.QuadPart
                               - (_QWORD)TimerTable
                               + ((unsigned __int128)((v65.QuadPart - (__int64)TimerTable)
                                                    * (__int128)(__int64)0xA0A0A0A0A0A0A0A1uLL) >> 64);
                          v225 = 10LL;
                          goto LABEL_410;
                        }
                      }
                    }
                  }
                  else if ( (__int64)(10000 * (v240 - (unsigned __int64)(unsigned int)v72)) < (__int64)(*(_QWORD *)(v65.QuadPart + 152) - *(_QWORD *)(v65.QuadPart + 160) - KeQueryUnbiasedInterruptTime()) )
                  {
                    ++*(_DWORD *)(v65.QuadPart + 168);
                    goto LABEL_91;
                  }
                }
                KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)v65.QuadPart);
              }
            }
          }
          KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
          LOBYTE(v53) = v250;
          v50 = v252;
        }
        v49 = v245;
      }
      if ( byte_1C020ACB1 < 0 )
      {
        v226 = &TimerTable[51 * v50];
        v227 = *((_WORD *)v226 + 16);
        v228 = v227 - 1;
        if ( !v227 )
          v228 = 2;
        if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 )
        {
          if ( !TcpipTraceFiltersExist || (LOBYTE(v53) = v250, (*((_WORD *)SpinLock + 321) & 0x200) != 0) )
          {
            v295[1] = 0LL;
            v295[0] = SpinLock;
            McTemplateK0pqqqxxii(
              (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
              v228 + 51 * v50,
              (unsigned int)v295,
              (_DWORD)SpinLock,
              2,
              v53,
              v50,
              v226[3],
              v226[2],
              TimerTable[51 * v50 + 5 + v228],
              TimerTable[51 * v50 + 8 + v228]);
            v49 = v245;
          }
        }
      }
    }
LABEL_113:
    if ( !v48 )
      goto LABEL_114;
  }
  v114 = SpinLock[29] | 0x2000;
  SpinLock[29] = v114;
  if ( (v114 & 0x800000) == 0 )
  {
    _InterlockedIncrement(SpinLock + 26);
    v115 = (char *)qword_1C020B1E0;
    v116 = (PKSPIN_LOCK)(SpinLock + 136);
    SpinLock[29] |= 0x800000u;
    v117 = (unsigned __int64)v50 << 6;
    v118 = &v115[v117];
    *((_QWORD *)SpinLock + 68) = 0LL;
    if ( *((_QWORD *)v118 + 1) )
    {
      **((_QWORD **)v118 + 2) = v116;
      v118 = (char *)qword_1C020B1E0 + v117;
    }
    else
    {
      *((_QWORD *)v118 + 1) = v116;
    }
    *((_QWORD *)v118 + 2) = v116;
    if ( !*(_DWORD *)v118 )
    {
      v229 = TcpQueryMicrosecondCount(v50, 0LL);
      TcpDeferExecution(v229 / 0x3E8, v50);
    }
  }
  if ( v48 )
  {
    v119 = *((unsigned __int8 *)SpinLock + 168);
    if ( (unsigned int)(v48 + v119) > 0xFF )
      *((_BYTE *)SpinLock + 168) = -1;
    else
      *((_BYTE *)SpinLock + 168) = v119 + v48;
  }
LABEL_114:
  v84 = *((_DWORD *)a2 + 8);
  v85 = *((_DWORD *)a2 + 11);
  v86 = (unsigned int)*a4;
  v87 = a4[1];
  v246 = v84;
  v241 = v85;
  if ( (*((_BYTE *)SpinLock + 634) & 2) != 0 )
  {
    v88 = SpinLock[151];
    *((_BYTE *)SpinLock + 594) = 0;
    v89 = *((_QWORD *)SpinLock + 7);
    memset(&v280, 0, sizeof(v280));
    v90 = v88 + v87;
    if ( v88 + v87 != SpinLock[249] )
    {
      if ( !v90 )
        v90 = 1;
      SpinLock[249] = v90;
      v160 = SpinLock[244];
      if ( !v160 || v90 - v160 < 0 )
      {
        v270.QuadPart = TcpGetAndWriteLockPartitionAtDpcLevel(v89, &v280);
        if ( (unsigned __int8)RtlIsTimerWheelSuspended(*(_QWORD *)(v270.QuadPart + 64)) )
        {
          v230 = v87;
          v231 = v270;
          RtlResumeTimerWheel(*(_QWORD *)(v270.QuadPart + 64), v230);
        }
        else
        {
          v231 = v270;
        }
        if ( (unsigned __int8)RtlIndicateTimerWheelEntryTimerStart(*(_QWORD *)(v231.QuadPart + 64), SpinLock + 240) )
          ((void (__fastcall *)(_QWORD, _QWORD))TcpPartitionUpdateNextExpirationTick)(
            (LARGE_INTEGER)v231.QuadPart,
            (unsigned int)SpinLock[244]);
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&v280);
        LOBYTE(v85) = v241;
      }
    }
    if ( byte_1C020ACB1 < 0 )
    {
      v232 = TimerTable[51 * v86 + 4];
      v233 = v232 - 1;
      if ( !v232 )
        v233 = 2;
      if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
        && (!TcpipTraceFiltersExist || (*((_WORD *)SpinLock + 321) & 0x200) != 0) )
      {
        v296[1] = 0LL;
        v296[0] = SpinLock;
        McTemplateK0pqqqxxii(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          v233 + 51 * v86,
          (unsigned int)v296,
          (_DWORD)SpinLock,
          4,
          v88,
          v86,
          TimerTable[51 * v86 + 3],
          TimerTable[51 * v86 + 2],
          TimerTable[51 * v86 + 5 + v233],
          TimerTable[51 * v86 + 8 + v233]);
        LOBYTE(v85) = v241;
      }
    }
    if ( (SpinLock[161] & 0x40) == 0 )
    {
      v91 = *((_QWORD *)SpinLock + 3);
      if ( !v91
        || (v92 = *((_QWORD *)SpinLock + 90)) == 0
        || (v93 = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4, *(_DWORD *)(v91 + 32) != (_DWORD)v93)
        || *(_DWORD *)(v92 + 24) != (_DWORD)v93 )
      {
        SpinLock[29] |= 0x20000u;
        TcpTcbDelay(SpinLock, (unsigned int)v86);
      }
LABEL_122:
      LOBYTE(v85) = v241;
    }
    LOBYTE(v84) = v246;
    v94 = 512LL;
  }
  else
  {
    v94 = 512LL;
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
    v290 = 0LL;
    v291 = 0LL;
    if ( (byte_1C020ACB2 & 0x10) != 0 )
    {
      v291 = 0LL;
      v290 = SpinLock;
      McTemplateK0pqq(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&TCP_DATA_TRANSFER_RECEIVE,
        (unsigned int)&v290,
        (_DWORD)SpinLock,
        v85,
        v84);
    }
  }
  if ( *((char *)SpinLock + 616) < 0 )
  {
    v106 = HIDWORD(KeGetPcr()[1].LockArray);
    v107 = *((_DWORD *)a2 + 11);
    v253 = v107;
    v108 = *(_QWORD *)(*((_QWORD *)SpinLock + 91) + 56LL);
    if ( (TcpStartedModules & 0x100) != 0 )
    {
      v109 = MEMORY[0xFFFFF78000000008];
      v110 = &TimerTable[51 * v106];
      if ( MEMORY[0xFFFFF78000000008] != v110[3] )
      {
        v110[2] = TcpConvertPerformanceCounterToMicroseconds(&TimerTable[51 * v106], MEMORY[0xFFFFF78000000008], v94);
        v110[3] = v109;
      }
      v111 = v110[2];
      v107 = v253;
    }
    else
    {
      LODWORD(v111) = TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008], v94);
    }
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 6u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
    {
      WPP_SF_qd(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        27LL,
        &WPP_e5be942a766338fbacd957041a8bf7f3_Traceguids,
        SpinLock,
        v107);
    }
    v112 = *(unsigned int *)(v108 + 20);
    v113 = *(_DWORD *)(v108 + 24);
    if ( (int)v111 - (int)v112 - v113 < 0 )
      goto LABEL_152;
    if ( v108 == *(_QWORD *)(*((_QWORD *)SpinLock + 91) + 56LL) )
    {
      TcpBwUpdateCwndEstimate(SpinLock, v112, v94);
      v113 = *(_DWORD *)(v108 + 24);
      v112 = *(unsigned int *)(v108 + 20);
      v243 = 1;
    }
    else
    {
      v243 = 0;
    }
    v179 = v112 + v113;
    v180 = 256LL;
    LOBYTE(v112) = 0;
    v251 = v179;
    v238 = 0;
    LOBYTE(v180) = (SpinLock[154] & 0x100) != 0 && v108 == *(_QWORD *)(*((_QWORD *)SpinLock + 91) + 56LL);
    v248 = v180;
    while ( (int)v111 - v179 >= 0 )
    {
      if ( (unsigned __int8)v112 >= 0x10u )
        goto LABEL_308;
      if ( (_BYTE)v180 )
      {
        TcpRtbNotifyBucketChange(SpinLock, v112, v180, 0LL);
        v180 = v248;
      }
      v181 = *(_BYTE *)(v108 + 16);
      v182 = v181 + 1;
      v183 = *(_QWORD *)(v108 + 32);
      if ( v181 == 15 )
        v182 = 0;
      *(_BYTE *)(v108 + 16) = v182;
      *(_DWORD *)(v183 + 4LL * v182) = 0;
      v112 = v238;
      *(_DWORD *)(v108 + 20) = v251;
      v179 = *(_DWORD *)(v108 + 24) + v251;
      LOBYTE(v112) = v238 + 1;
      v251 = v179;
      ++v238;
    }
    if ( (unsigned __int8)v112 < 0x10u )
      goto LABEL_277;
LABEL_308:
    v199 = 1000;
    *(_DWORD *)(v108 + 20) = v111;
    if ( (unsigned int)SpinLock[138] >> 3 > 0x3E8 )
      v199 = (unsigned int)SpinLock[138] >> 3;
    *(_DWORD *)(v108 + 24) = v199 / 0xF;
    LOBYTE(v112) = v238;
LABEL_277:
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
    {
      WPP_SF_qDd(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        20LL,
        &WPP_e5be942a766338fbacd957041a8bf7f3_Traceguids,
        SpinLock,
        (unsigned __int8)v112,
        16);
      LOBYTE(v112) = v238;
    }
    LOBYTE(v180) = (unsigned __int8)v112 >= 0x10u;
    TcpBwUpdateEre(SpinLock, v108, v180, (unsigned int)v111);
    if ( v243 )
    {
      if ( *((char *)SpinLock + 616) < 0 )
      {
LABEL_281:
        v184 = *(_DWORD *)(v108 + 24);
        v185 = 1000LL;
        v186 = (unsigned int)SpinLock[138] >> 3;
        if ( v186 > 0x3E8 )
          v185 = v186;
        v187 = v185;
        v94 = v185 / 0xF;
        v188 = v184 - v185 / 0xF;
        v272 = v185 / 0xF;
        v189 = v185 / 0xF - v184;
        if ( (unsigned int)(v187 / 0xF) <= v184 )
          v189 = v188;
        if ( v184 >> 2 <= v189 )
        {
          if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
          {
            WPP_SF_qDd(
              *((_QWORD *)WPP_GLOBAL_Control + 3),
              21LL,
              &WPP_e5be942a766338fbacd957041a8bf7f3_Traceguids,
              SpinLock,
              v184,
              v94);
            v94 = v272;
          }
          *(_DWORD *)(v108 + 24) = v94;
          if ( v238 < 0x10u )
          {
            memset(*(void **)(v108 + 32), 0, 0x40uLL);
            *(_DWORD *)(v108 + 20) = v111;
          }
        }
      }
    }
    else if ( (SpinLock[154] & 0x40) != 0 )
    {
      goto LABEL_281;
    }
LABEL_152:
    if ( *((char *)SpinLock + 616) < 0 )
      *(_DWORD *)(*(_QWORD *)(v108 + 32) + 4LL * *(unsigned __int8 *)(v108 + 16)) += v107;
  }
  if ( (TcpStartedModules & 0x100) != 0 )
  {
    v95 = MEMORY[0xFFFFF78000000008];
    v96 = &TimerTable[51 * (unsigned int)*a4];
    if ( MEMORY[0xFFFFF78000000008] != v96[3] )
    {
      PerformanceFrequency.QuadPart = 0LL;
      v149 = KeQueryPerformanceCounter(&PerformanceFrequency);
      v150 = PerformanceFrequency;
      v151 = v149;
      v152 = 1000000 * HIDWORD(v149.QuadPart);
      v153 = v152 / PerformanceFrequency.QuadPart;
      v154 = ((v152 % PerformanceFrequency.QuadPart) << 32) + 1000000LL * v149.LowPart;
      if ( PerformanceFrequency.QuadPart == 10000000 )
        v155 = v154 / 0x989680;
      else
        v155 = v154 / PerformanceFrequency.QuadPart;
      v156 = *((_WORD *)v96 + 16);
      v157 = v155 + (v153 << 32);
      v158 = v156 - 1;
      if ( !v156 )
        v158 = 2;
      if ( (__int64)(v96[v158 + 5] - v151.QuadPart) > 0 )
        v96[v156 + 5] = v96[v158 + 5];
      else
        v96[v156 + 5] = v151.QuadPart;
      if ( (__int64)(v96[v158 + 11] - v157) > 0 )
      {
        v96[v156 + 11] = v96[v158 + 11];
        v157 = v96[v158 + 11];
      }
      else
      {
        v96[v156 + 11] = v157;
      }
      v96[v156 + 8] = v150.QuadPart;
      v96[v156 + 14] = v95;
      v159 = *((_WORD *)v96 + 16) + 1;
      v96[2] = v157;
      v96[3] = v95;
      *((_WORD *)v96 + 16) = v159 % 3u;
    }
    v97 = v96[2];
  }
  else
  {
    LODWORD(v97) = TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008], v94);
  }
  if ( (SpinLock[154] & 0x100) == 0 )
  {
    v98 = *((_BYTE *)SpinLock + 632);
    if ( v98 >= 0 || (SpinLock[159] & 0x10) != 0 )
    {
      v99 = SpinLock[96];
      if ( (unsigned int)v97 >= v99 || v99 - (unsigned int)v97 > 0x7FFFFFFF )
      {
        if ( TcpRcvWndGlobals )
        {
          v120 = SpinLock[150];
          if ( (0xFFFF << *((_BYTE *)SpinLock + 641)) - v120 >= SpinLock[41] )
          {
            v121 = SpinLock[95];
            v122 = (unsigned int)SpinLock[138] >> 3;
            if ( v121 && SpinLock[90] - v121 > 0 )
            {
              *(_QWORD *)(SpinLock + 95) = 0LL;
              TcpBeginTcbRcvWndTuning(SpinLock, (unsigned int)v97, v122);
            }
            else if ( (unsigned int)v122 < 0x3E8 )
            {
              if ( *((char *)SpinLock + 122) >= 0 && v98 >= 0 && (SpinLock[161] & 1) != 0 )
                TcpIncreaseRttRestrictedTcbRcvWnd((__int64)SpinLock);
            }
            else
            {
              SpinLock[95] = SpinLock[90] + ((unsigned int)(3 * v120) >> 2);
              SpinLock[96] = v97 + v122;
            }
          }
        }
      }
    }
  }
LABEL_136:
  *a2 = 0LL;
}
