/*
 * XREFs of TcpTcbSend @ 0x1C0006D60
 * Callers:
 *     TcpCreateAndConnectTcbRateLimitComplete @ 0x1C000412C (TcpCreateAndConnectTcbRateLimitComplete.c)
 *     TcpDisconnectTcb @ 0x1C00053B8 (TcpDisconnectTcb.c)
 *     TcpDeliverInput @ 0x1C0005D70 (TcpDeliverInput.c)
 *     TcpEnqueueTcbSend @ 0x1C0006470 (TcpEnqueueTcbSend.c)
 *     TcpCreateAndAcceptTcb @ 0x1C0039DF0 (TcpCreateAndAcceptTcb.c)
 *     TcpPeriodicTimeoutHandler @ 0x1C0061400 (TcpPeriodicTimeoutHandler.c)
 *     TcpFlushDelay @ 0x1C0064930 (TcpFlushDelay.c)
 *     TcpReceive @ 0x1C0066460 (TcpReceive.c)
 *     TcpTcbCarefulDatagram @ 0x1C006D070 (TcpTcbCarefulDatagram.c)
 * Callees:
 *     TcpQueryTimerTcb @ 0x1C0001EB0 (TcpQueryTimerTcb.c)
 *     TcpBeginProbeTcbSend @ 0x1C0001ED8 (TcpBeginProbeTcbSend.c)
 *     TcpConvertPerformanceCounterToMicroseconds @ 0x1C0003700 (TcpConvertPerformanceCounterToMicroseconds.c)
 *     TcpBeginTcbSend @ 0x1C0008750 (TcpBeginTcbSend.c)
 *     TcpUpdatePathInfoTcb @ 0x1C000AE80 (TcpUpdatePathInfoTcb.c)
 *     TcpTcbDelay @ 0x1C002EE74 (TcpTcbDelay.c)
 *     TcpPartitionUpdateNextExpirationTick @ 0x1C002FA30 (TcpPartitionUpdateNextExpirationTick.c)
 *     TcpTcbKeepAliveSend @ 0x1C005D4E4 (TcpTcbKeepAliveSend.c)
 *     TcpStartTimerTcbAndTraceInternal @ 0x1C005DAD8 (TcpStartTimerTcbAndTraceInternal.c)
 *     TcpTcbHeaderSend @ 0x1C0063AE0 (TcpTcbHeaderSend.c)
 *     SeqEq @ 0x1C006D05C (SeqEq.c)
 *     TcpGetAndWriteLockPartitionAtDpcLevel @ 0x1C00811AC (TcpGetAndWriteLockPartitionAtDpcLevel.c)
 *     TcpStopTimerTcbAndTraceInternal @ 0x1C00816AC (TcpStopTimerTcbAndTraceInternal.c)
 *     __security_check_cookie @ 0x1C009DD80 (__security_check_cookie.c)
 *     MicrosoftTelemetryAssertTriggeredNoArgsKM @ 0x1C009FD24 (MicrosoftTelemetryAssertTriggeredNoArgsKM.c)
 *     _guard_dispatch_icall_nop @ 0x1C00A0050 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00A0340 (memset.c)
 *     WPP_SF_Dd @ 0x1C00F1040 (WPP_SF_Dd.c)
 *     McTemplateK0pq_EtwWriteTransfer @ 0x1C00FD6D8 (McTemplateK0pq_EtwWriteTransfer.c)
 *     McTemplateK0pqpqqp_EtwWriteTransfer @ 0x1C00FD888 (McTemplateK0pqpqqp_EtwWriteTransfer.c)
 *     McTemplateK0pqq_EtwWriteTransfer @ 0x1C00FD938 (McTemplateK0pqq_EtwWriteTransfer.c)
 *     McTemplateK0pqqqqq_EtwWriteTransfer @ 0x1C00FDBB8 (McTemplateK0pqqqqq_EtwWriteTransfer.c)
 *     McTemplateK0pqqqxxii_EtwWriteTransfer @ 0x1C00FE184 (McTemplateK0pqqqxxii_EtwWriteTransfer.c)
 *     McTemplateK0pzqq_EtwWriteTransfer @ 0x1C00FE33C (McTemplateK0pzqq_EtwWriteTransfer.c)
 *     TcpComputePace @ 0x1C00FE660 (TcpComputePace.c)
 *     TcpHeaderSizeForSynSend @ 0x1C00FEC7C (TcpHeaderSizeForSynSend.c)
 *     TcpLoopbackTcbSend @ 0x1C00FEDCC (TcpLoopbackTcbSend.c)
 *     TcpTcbChangeFastopenState @ 0x1C00FFE94 (TcpTcbChangeFastopenState.c)
 *     McTemplateK0qqqqqxxiq_EtwWriteTransfer @ 0x1C010C16C (McTemplateK0qqqqqxxiq_EtwWriteTransfer.c)
 */

void __fastcall TcpTcbSend(KSPIN_LOCK *SpinLock, KIRQL a2, __int64 a3, __int64 a4)
{
  char *v4; // rdi
  PKSPIN_LOCK v5; // rsi
  unsigned int v6; // ecx
  __int64 v8; // rdx
  int v9; // r8d
  unsigned int v10; // r9d
  char v11; // al
  char v12; // cl
  _DWORD *v13; // r8
  unsigned __int8 v14; // r12
  __int64 v15; // rcx
  char v16; // al
  KSPIN_LOCK v17; // r13
  unsigned __int8 (__fastcall *v18)(KSPIN_LOCK, _QWORD, int *); // rax
  __int16 v19; // r8
  unsigned __int64 v20; // r13
  KSPIN_LOCK v21; // rbx
  int v22; // r9d
  int v23; // ecx
  unsigned int v24; // r15d
  unsigned int v25; // eax
  unsigned int v26; // r14d
  unsigned int v27; // ebx
  unsigned int v28; // r14d
  unsigned int v29; // r12d
  unsigned int v30; // edx
  bool v31; // zf
  bool v32; // al
  unsigned int v33; // eax
  unsigned int v34; // edi
  unsigned __int8 v35; // r12
  int v36; // r12d
  unsigned int v37; // ebx
  int v38; // r14d
  char v39; // dl
  unsigned int v40; // ecx
  bool v41; // cc
  char v42; // al
  KSPIN_LOCK v43; // rcx
  int v44; // edx
  int v45; // ecx
  KSPIN_LOCK v46; // rax
  KSPIN_LOCK v47; // rbx
  int v48; // r14d
  int v49; // eax
  int v50; // ecx
  __int64 v51; // rbx
  __int64 v52; // r9
  __int16 v53; // ax
  unsigned __int16 v54; // dx
  unsigned int v55; // ecx
  PVOID v56; // r14
  int v57; // eax
  __int64 v58; // rax
  char v59; // cl
  int v60; // edx
  unsigned int v61; // r10d
  unsigned int v62; // r13d
  char v63; // r11
  unsigned int v64; // r13d
  unsigned int v65; // eax
  unsigned int v66; // ecx
  int v67; // r8d
  int v68; // ecx
  __int16 v69; // r9
  unsigned int v70; // ecx
  unsigned __int64 v71; // rcx
  unsigned int v72; // r8d
  int v73; // ecx
  unsigned int v74; // edx
  KSPIN_LOCK v75; // r15
  int v76; // eax
  int v77; // eax
  int v78; // ecx
  __int16 v79; // r14
  char *v80; // rdi
  PKSPIN_LOCK v81; // rbx
  __int16 v82; // r14
  PKSPIN_LOCK v83; // rbx
  __int64 v84; // r15
  int v85; // ecx
  __int64 v86; // rbx
  char *v87; // r14
  int v88; // ecx
  char v89; // r12
  unsigned int LockArray_high; // ecx
  unsigned __int64 v91; // rbx
  char *v92; // rdi
  __int64 v93; // rbx
  LARGE_INTEGER v94; // rax
  LARGE_INTEGER v95; // r9
  __int64 v96; // r11
  LARGE_INTEGER v97; // rcx
  unsigned __int64 v98; // r8
  unsigned __int16 v99; // ax
  unsigned __int16 v100; // ax
  unsigned __int64 v101; // rbx
  __int16 v102; // ax
  int v103; // eax
  __int16 v104; // cx
  LARGE_INTEGER v105; // rdi
  __int64 v106; // r15
  int v107; // eax
  __int64 v108; // rdi
  __int64 v109; // rax
  ULONGLONG UnbiasedInterruptTime; // rax
  LONG v111; // r8d
  PDEVICE_OBJECT v112; // r10
  __int64 v113; // r8
  __int64 v114; // rdx
  __int64 v115; // r9
  __int16 v116; // ax
  unsigned __int16 v117; // dx
  int v118; // eax
  KSPIN_LOCK v119; // rcx
  int v120; // r10d
  int v121; // eax
  int TimerTcb; // eax
  unsigned int v123; // ecx
  unsigned int v124; // edx
  unsigned int v125; // r13d
  KSPIN_LOCK v126; // rax
  __int64 v127; // r15
  __int64 v128; // r12
  unsigned int v129; // ecx
  unsigned __int64 v130; // rcx
  __int64 v131; // rbx
  LARGE_INTEGER v132; // rax
  LARGE_INTEGER v133; // r9
  __int64 v134; // r11
  LARGE_INTEGER v135; // rcx
  unsigned __int64 v136; // r8
  unsigned __int16 v137; // ax
  unsigned __int16 v138; // ax
  unsigned __int64 v139; // rcx
  _QWORD *v140; // r12
  KSPIN_LOCK v141; // r14
  KSPIN_LOCK v142; // r13
  __int16 v143; // r15
  KSPIN_LOCK v144; // rbx
  KSPIN_LOCK v145; // rdi
  int v146; // r12d
  __int64 v147; // rdx
  KSPIN_LOCK v148; // r14
  __int64 v149; // rcx
  __int64 v150; // rax
  _QWORD *v151; // rax
  KIRQL v152; // dl
  KSPIN_LOCK *v153; // rcx
  int v154; // r8d
  __int16 v155; // ax
  KSPIN_LOCK v156; // rax
  int v157; // r9d
  int v158; // r10d
  int v159; // edx
  unsigned int v160; // ecx
  __int64 v161; // [rsp+30h] [rbp-D8h]
  char v162; // [rsp+30h] [rbp-D8h]
  int v163; // [rsp+38h] [rbp-D0h]
  int v164; // [rsp+38h] [rbp-D0h]
  int v165; // [rsp+40h] [rbp-C8h]
  unsigned int v167; // [rsp+6Ch] [rbp-9Ch]
  unsigned __int8 v168; // [rsp+70h] [rbp-98h]
  unsigned int v169; // [rsp+74h] [rbp-94h]
  _WORD v170[2]; // [rsp+78h] [rbp-90h] BYREF
  unsigned int v171; // [rsp+7Ch] [rbp-8Ch]
  unsigned __int16 v172; // [rsp+80h] [rbp-88h]
  __int16 v173; // [rsp+84h] [rbp-84h] BYREF
  unsigned __int8 v174; // [rsp+88h] [rbp-80h]
  int v175; // [rsp+8Ch] [rbp-7Ch] BYREF
  unsigned int v176; // [rsp+90h] [rbp-78h]
  _QWORD *v177; // [rsp+98h] [rbp-70h]
  int v178; // [rsp+A0h] [rbp-68h] BYREF
  unsigned int v179; // [rsp+A4h] [rbp-64h] BYREF
  int v180; // [rsp+A8h] [rbp-60h] BYREF
  PVOID P; // [rsp+B0h] [rbp-58h]
  KSPIN_LOCK v182; // [rsp+B8h] [rbp-50h]
  LARGE_INTEGER PerformanceFrequency; // [rsp+C0h] [rbp-48h] BYREF
  LARGE_INTEGER v184; // [rsp+C8h] [rbp-40h] BYREF
  KSPIN_LOCK v185; // [rsp+D0h] [rbp-38h]
  KSPIN_LOCK *v186; // [rsp+D8h] [rbp-30h]
  struct _KLOCK_QUEUE_HANDLE v187; // [rsp+E0h] [rbp-28h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+F8h] [rbp-10h] BYREF
  _QWORD v189[6]; // [rsp+118h] [rbp+10h] BYREF
  int v190; // [rsp+148h] [rbp+40h]
  int v191; // [rsp+14Ch] [rbp+44h]
  int v192; // [rsp+150h] [rbp+48h]
  unsigned int v193; // [rsp+154h] [rbp+4Ch]
  int v194; // [rsp+158h] [rbp+50h]
  unsigned int v195; // [rsp+15Ch] [rbp+54h]
  __int128 v196; // [rsp+160h] [rbp+58h]
  __int128 v197; // [rsp+170h] [rbp+68h]
  __int128 v198; // [rsp+180h] [rbp+78h]
  __int128 v199; // [rsp+190h] [rbp+88h]
  __int128 v200; // [rsp+1A0h] [rbp+98h]
  __int128 v201; // [rsp+1B0h] [rbp+A8h]
  __int128 v202; // [rsp+1C0h] [rbp+B8h]
  __int128 v203; // [rsp+1D0h] [rbp+C8h]
  _QWORD v204[26]; // [rsp+1E8h] [rbp+E0h] BYREF
  __int128 v205; // [rsp+2B8h] [rbp+1B0h] BYREF
  char v206; // [rsp+2C8h] [rbp+1C0h]
  __int128 v207; // [rsp+2D0h] [rbp+1C8h] BYREF
  __int128 v208; // [rsp+2E0h] [rbp+1D8h] BYREF
  __int128 v209; // [rsp+2F0h] [rbp+1E8h] BYREF
  __int128 v210; // [rsp+300h] [rbp+1F8h] BYREF
  __int128 v211; // [rsp+310h] [rbp+208h] BYREF
  _QWORD v212[2]; // [rsp+320h] [rbp+218h] BYREF
  _QWORD v213[2]; // [rsp+330h] [rbp+228h] BYREF

  LODWORD(v4) = 0;
  v186 = SpinLock;
  v167 = a4;
  v5 = SpinLock;
  v169 = a3;
  v6 = *((_DWORD *)SpinLock + 29);
  v173 = 0;
  v170[0] = 0;
  v206 = 0;
  P = 0LL;
  v205 = 0LL;
  if ( (v6 & 0x100000) != 0 || (*((_WORD *)v5 + 345) & 0x1000) != 0 )
  {
    *((_DWORD *)v5 + 29) = v6 | 0x4000;
    TcpTcbDelay(v5, (unsigned int)a3, a3, a4);
    KeReleaseSpinLock(v5, a2);
    return;
  }
  while ( 1 )
  {
    v8 = *((int *)v5 + 27);
    *((_DWORD *)v5 + 29) = v6 & 0xFFFFBFFF;
    v9 = TcpThFlags[v8];
    v175 = v9;
    if ( (_DWORD)v8 != 3 )
    {
      v9 = (unsigned __int8)v9;
      if ( (*((_BYTE *)v5 + 122) & 0x1F) == 0xC )
        v9 = 18;
      goto LABEL_8;
    }
    if ( *((_DWORD *)v5 + 32) - *((_DWORD *)v5 + 31) > 0 )
    {
      LOBYTE(v9) = v9 & 0xFD;
LABEL_8:
      v175 = v9;
    }
    v10 = *((_DWORD *)v5 + 32);
    v11 = (unsigned __int8)v9 >> 1;
    v12 = v9;
    v13 = (_DWORD *)v5[3];
    v174 = v11 & 1;
    LOBYTE(v172) = v12 & 1;
    v176 = v10;
    v14 = (v11 & 1) + (v12 & 1);
    v168 = v14;
    if ( v13[7] != *((_DWORD *)v5 + 43)
      || v13[6] != *(_DWORD *)(**(_QWORD **)(*(_QWORD *)v13 + 8LL) + 20LL)
      || (v15 = v10, (*((_BYTE *)v5 + 686) & 1) != 0) && (*((_BYTE *)v5 + 122) & 0x1F) == 0 )
    {
      TcpUpdatePathInfoTcb(v5, &v205, v170);
      v15 = *((unsigned int *)v5 + 32);
      LODWORD(v8) = *((_DWORD *)v5 + 27);
    }
    if ( (_DWORD)v8 == 2 )
    {
      v16 = *((_BYTE *)v5 + 686);
      v17 = 0LL;
      v178 = 0;
      if ( (v16 & 1) == 0 )
        goto LABEL_27;
      if ( (v16 & 2) == 0 )
      {
LABEL_22:
        P = &v205;
        if ( LOBYTE(v170[0]) )
        {
          v21 = v5[42];
          v17 = *((_DWORD *)v5 + 41)
              - (unsigned int)(unsigned __int8)TcpHeaderSizeForSynSend(
                                                 *((_BYTE *)v5 + 683) & 1,
                                                 (*((_BYTE *)v5 + 681) & 8) != 0,
                                                 *((_BYTE *)v5 + 681) & 1,
                                                 0,
                                                 (__int64)&v205)
              + 20;
          TcpTcbChangeFastopenState(v5, (unsigned int)(v22 + 5));
          if ( v21 <= v17 )
            v17 = v21;
        }
        else
        {
          TcpTcbChangeFastopenState(v5, 4LL);
        }
LABEL_27:
        v19 = *((_WORD *)v5 + 61);
        v20 = v14 + v17;
        goto LABEL_35;
      }
      v18 = *(unsigned __int8 (__fastcall **)(KSPIN_LOCK, _QWORD, int *))(*(_QWORD *)(v5[2] + 48) + 296LL);
      if ( !v18 )
        goto LABEL_21;
      if ( v18(v5[3], 0LL, &v178) )
        goto LABEL_22;
      if ( v178 == 1 )
      {
        TcpTcbChangeFastopenState(v5, 23LL);
        v19 = *((_WORD *)v5 + 61);
        v20 = v14;
      }
      else
      {
LABEL_21:
        TcpTcbChangeFastopenState(v5, 19LL);
        v19 = *((_WORD *)v5 + 61);
        v20 = v14;
      }
    }
    else
    {
      v19 = *((_WORD *)v5 + 61);
      if ( (v19 & 0x1F) == 2 )
      {
        P = (PVOID)v5[71];
        v5[71] = 0LL;
      }
      else if ( (v19 & 0x1F) == 0xC )
      {
        goto LABEL_34;
      }
      if ( (_DWORD)v8 == 3 && (unsigned __int8)SeqEq(v15, *((unsigned int *)v5 + 31)) )
      {
LABEL_34:
        v20 = v14;
        goto LABEL_35;
      }
      v20 = v5[42] + v14;
    }
LABEL_35:
    v23 = *((_DWORD *)v5 + 31);
    v24 = *((_DWORD *)v5 + 32) - v23;
    if ( (v19 & 0x2000) == 0 && (int)v24 > 0 && v5[42] > (unsigned int)(*((_DWORD *)v5 + 33) - v23 - 1) )
      --v24;
    v25 = *((_DWORD *)v5 + 37);
    if ( (*((_DWORD *)v5 + 29) & 0x80000) == 0 || v25 )
    {
      v27 = *((_DWORD *)v5 + 48);
      v28 = *((_DWORD *)v5 + 37);
      v173 = 0;
      if ( v25 >= v27 )
        v28 = v27;
      if ( v24 > v28 || (v26 = v28 - v24) == 0 )
      {
        v177 = 0LL;
        if ( !v25 && (v5[15] & 0x20) == 0 )
          TcpBeginProbeTcbSend((__int64)v5);
        goto LABEL_78;
      }
    }
    else
    {
      v26 = 1;
      v173 = 0;
      v27 = *((_DWORD *)v5 + 48);
    }
    if ( v24 <= v20 )
    {
      v29 = v20 - v24;
      if ( v20 - v24 > 0xFFFFFFFF )
        v29 = -1;
    }
    else
    {
      v29 = 0;
    }
    v30 = v26;
    if ( v29 <= v26 )
      v30 = v29;
    v31 = *((_DWORD *)v5 + 268) == 0;
    v171 = v30;
    if ( !v31 )
    {
      TcpStopTimerTcbAndTraceInternal(v5, 5LL, 5LL);
      v30 = v171;
      v27 = *((_DWORD *)v5 + 48);
    }
    if ( ((*((unsigned __int8 *)v5 + 686) >> 2) & 3) == 0 )
      goto LABEL_58;
    if ( ((*((unsigned __int8 *)v5 + 686) >> 2) & 3) != 1 )
    {
      if ( ((*((unsigned __int8 *)v5 + 686) >> 2) & 3) == 2 )
      {
        v27 = *((_DWORD *)v5 + 48);
        v32 = v27 < *((_DWORD *)v5 + 49);
      }
      else
      {
        if ( ((*((unsigned __int8 *)v5 + 686) >> 2) & 3) == 3 )
          goto LABEL_60;
LABEL_58:
        v32 = 0;
      }
      if ( !v32 )
        goto LABEL_72;
      goto LABEL_60;
    }
    if ( *((_DWORD *)v5 + 49) != -1 || v27 > 2 * *((_DWORD *)v5 + 41) * (unsigned int)*((unsigned __int16 *)v5 + 335) )
    {
LABEL_72:
      v33 = v171;
LABEL_73:
      v34 = v33;
      if ( v29 <= v26 )
      {
        v35 = v168;
      }
      else
      {
        v35 = v174;
        v168 = v174;
      }
      goto LABEL_76;
    }
LABEL_60:
    if ( v30 < 4 * *((_DWORD *)v5 + 41) )
      goto LABEL_72;
    v180 = 0;
    v179 = 0;
    v31 = (unsigned __int8)TcpComputePace(v5, &v180, &v179) == 0;
    v33 = v171;
    if ( v31 )
      goto LABEL_73;
    v34 = v179;
    if ( v171 <= v179 )
      goto LABEL_73;
    if ( dword_1C01FECA4 == 1 && (!TcpipTraceFiltersExist || (*((_WORD *)v5 + 345) & 0x200) != 0) )
    {
      v207 = 0LL;
      if ( (byte_1C0206D42 & 4) != 0 )
      {
        v162 = *((_DWORD *)v5 + 37);
        v207 = (unsigned __int64)v5;
        McTemplateK0pqqqqq_EtwWriteTransfer(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          (unsigned int)&TCP_PACING_SEND,
          (unsigned int)&v207,
          (_DWORD)v5,
          v27,
          v162,
          v20,
          v24,
          v179);
      }
    }
    TcpStartTimerTcbAndTraceInternal((_DWORD)v5, 5, v180, v167, v169, 5);
    v35 = v174;
    v168 = v174;
LABEL_76:
    if ( !v34 )
    {
      LODWORD(v4) = 0;
      v177 = 0LL;
LABEL_78:
      v36 = v167;
LABEL_79:
      v37 = v169;
LABEL_80:
      v38 = 2;
      goto LABEL_260;
    }
    if ( v34 >= *((_DWORD *)v5 + 41)
      || !v5[45]
      || (v39 = v34, v34 >= v5[46])
      || (v40 = *((_DWORD *)v5 + 38), v34 >= v40 >> 1)
      || (*((_DWORD *)v5 + 29) & 0x80000) != 0 )
    {
      if ( *((int *)v5 + 27) < 4 && (*((_BYTE *)v5 + 122) & 0x1F) != 0xD )
        goto LABEL_131;
      v55 = *((_DWORD *)v5 + 173) & 0xFFFFFF7F;
      v31 = (v5[15] & 0x10) == 0;
      *((_DWORD *)v5 + 173) = v55;
      if ( (v31 || !*(_BYTE *)(v5[99] + 34)) && (v55 & 0x500) == 0 )
      {
        *((_DWORD *)v5 + 264) = 0;
        if ( dword_1C01FECA4 != 1 )
          goto LABEL_131;
        if ( TcpipTraceFiltersExist && (*((_WORD *)v5 + 345) & 0x200) == 0 || (v209 = 0LL, byte_1C0206D41 >= 0) )
        {
LABEL_127:
          if ( !TcpipTraceFiltersExist || (*((_WORD *)v5 + 345) & 0x200) != 0 )
          {
            v210 = 0LL;
            if ( (byte_1C0206D42 & 4) != 0 )
            {
              v164 = *((_DWORD *)v5 + 32);
              v210 = (unsigned __int64)v5;
              McTemplateK0pzqq_EtwWriteTransfer(
                (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                (unsigned int)&TCP_SEND_TRANSMITTED,
                (unsigned int)&v210,
                (_DWORD)v5,
                (__int64)&unk_1C01CAD8C,
                v34,
                v164);
            }
          }
LABEL_131:
          v56 = P;
          v37 = v169;
          v57 = v35;
          v36 = v167;
          v58 = TcpBeginTcbSend(
                  (_DWORD)v5,
                  0,
                  v34 - v57,
                  (unsigned __int8)v175,
                  (__int64)&v173,
                  (__int64)v170 + 1,
                  v169,
                  v167,
                  (__int64)P);
          v59 = *((_BYTE *)v5 + 122) & 0x1F;
          v177 = (_QWORD *)v58;
          if ( v59 == 2 )
          {
            ExFreePoolWithTag(v56, 0x43466354u);
            TcpTcbChangeFastopenState(v5, 3LL);
          }
          if ( *((_DWORD *)v5 + 263) )
          {
            LODWORD(v4) = 0;
            goto LABEL_80;
          }
          v60 = *((_DWORD *)v5 + 27);
          v61 = *((_DWORD *)v5 + 32) - *((_DWORD *)v5 + 31);
          if ( (v5[15] & 0x2000) != 0 )
          {
            v62 = *((_DWORD *)v5 + 154);
          }
          else if ( v60 >= 4 )
          {
            v62 = *((unsigned __int16 *)v5 + 333);
            if ( v62 <= (unsigned int)(*((_DWORD *)v5 + 151) + (*((_DWORD *)v5 + 150) >> 3)) >> 10 )
              v62 = (unsigned int)(*((_DWORD *)v5 + 151) + (*((_DWORD *)v5 + 150) >> 3)) >> 10;
          }
          else
          {
            v62 = *((unsigned __int16 *)v5 + 334);
          }
          v63 = *((_BYTE *)v5 + 640);
          v64 = v62 << v63;
          if ( v60 >= 4 )
          {
            v65 = *((unsigned __int16 *)v5 + 336) + 1;
            if ( v64 < v65 )
              v64 += v65;
          }
          v66 = *((_DWORD *)v5 + 165);
          if ( v66 - 1 > 0xFFFFFFFD || (v67 = *((_DWORD *)v5 + 159), v66 >= v67 + v64) )
          {
            if ( v60 < 4 && *((_WORD *)v5 + 334) == 1000 && *((_BYTE *)v5 + 677) == 4 )
            {
              v68 = *((_DWORD *)v5 + 159);
              if ( v68 + v64 > 0x5208 )
                v64 = 21000 - v68;
            }
          }
          else
          {
            v64 = v66 - v67;
          }
          if ( v64 > 0xEA60 )
            v64 = 60000;
          if ( *((char *)v5 + 685) >= 0 )
            goto LABEL_176;
          v69 = *((_WORD *)v5 + 61);
          if ( (v69 & 0x40) != 0
            || *((_DWORD *)v5 + 32) != *((_DWORD *)v5 + 33)
            || (*((_DWORD *)v5 + 29) & 0x2000000) != 0
            || v63
            || *((int *)v5 + 27) < 4 )
          {
            goto LABEL_176;
          }
          v70 = *((_DWORD *)v5 + 37);
          if ( v70 >= *((_DWORD *)v5 + 48) )
            v70 = *((_DWORD *)v5 + 48);
          if ( v70 > v61 && ((v71 = v5[42]) == 0 || v71 > v61) )
          {
LABEL_176:
            *((_WORD *)v5 + 61) &= ~0x20u;
          }
          else
          {
            v72 = *((_DWORD *)v5 + 41);
            v73 = *((_DWORD *)v5 + 150) >> 13;
            if ( v61 > v72 )
              v74 = 2 * v73 + 2;
            else
              v74 = (*((_DWORD *)v5 + 150) >> 14) + (*((_DWORD *)v5 + 150) >> 13) + 200;
            if ( v64 >= v74 )
            {
              if ( v61 > v72 )
                v64 = 2 * v73 + 2;
              else
                v64 = (*((_DWORD *)v5 + 150) >> 14) + (*((_DWORD *)v5 + 150) >> 13) + 200;
            }
            *((_WORD *)v5 + 61) = v69 | 0x20;
            if ( dword_1C01FECA4 == 1 && (!TcpipTraceFiltersExist || (*((_WORD *)v5 + 345) & 0x200) != 0) )
            {
              v211 = 0LL;
              if ( (byte_1C0206D42 & 4) != 0 )
              {
                v211 = (unsigned __int64)v5;
                McTemplateK0pq_EtwWriteTransfer(
                  &MICROSOFT_TCPIP_PROVIDER_Context,
                  &TCP_TAIL_LOSS_PROBE_EVENT,
                  &v211,
                  v5,
                  1);
              }
            }
          }
          *((_DWORD *)v5 + 159) += v64;
          v75 = v5[7];
          v76 = *((_DWORD *)v5 + 29);
          memset(&v187, 0, sizeof(v187));
          if ( (v76 & 8) == 0 )
            MicrosoftTelemetryAssertTriggeredNoArgsKM();
          v77 = v167 + v64;
          if ( v167 + v64 == *((_DWORD *)v5 + 263) )
            goto LABEL_245;
          if ( !v77 )
            v77 = 1;
          *((_DWORD *)v5 + 263) = v77;
          v78 = *((_DWORD *)v5 + 262);
          if ( v78 )
          {
            if ( v77 - v78 >= 0 )
              goto LABEL_245;
          }
          v79 = PartitionCount;
          v80 = (char *)PartitionTable + 192 * (v75 % (unsigned __int16)PartitionCount);
          v81 = *(PKSPIN_LOCK *)v80;
          KeAcquireInStackQueuedSpinLockAtDpcLevel(*(PKSPIN_LOCK *)v80, &v187);
          while ( *((_DWORD *)v81 + 2) )
            ;
          if ( v79 != PartitionCount )
          {
            do
            {
              KeReleaseInStackQueuedSpinLockFromDpcLevel(&v187);
              v82 = PartitionCount;
              v80 = (char *)PartitionTable + 192 * (v75 % (unsigned __int16)PartitionCount);
              v83 = *(PKSPIN_LOCK *)v80;
              KeAcquireInStackQueuedSpinLockAtDpcLevel(*(PKSPIN_LOCK *)v80, &v187);
              while ( *((_DWORD *)v83 + 2) )
                ;
            }
            while ( v82 != PartitionCount );
          }
          if ( (unsigned __int8)RtlIsTimerWheelSuspended(*((_QWORD *)v80 + 8)) )
            RtlResumeTimerWheel(*((_QWORD *)v80 + 8), v167);
          if ( !(unsigned __int8)RtlIndicateTimerWheelEntryTimerStart(*((_QWORD *)v80 + 8), v5 + 129)
            || (v84 = *((int *)v5 + 262), !(_DWORD)v84)
            || (v85 = *((_DWORD *)v80 + 40)) != 0 && (int)v84 - v85 >= 0 )
          {
LABEL_244:
            KeReleaseInStackQueuedSpinLockFromDpcLevel(&v187);
LABEL_245:
            v38 = 2;
            if ( byte_1C0206D41 >= 0 )
            {
              v37 = v169;
              LODWORD(v4) = 0;
            }
            else
            {
              v37 = v169;
              v115 = 408LL * v169;
              v116 = *(_WORD *)((char *)TimerTable + v115 + 32);
              v117 = v116 - 1;
              if ( !v116 )
                v117 = 2;
              if ( dword_1C01FECA4 == 1 && (!TcpipTraceFiltersExist || (*((_WORD *)v5 + 345) & 0x200) != 0) )
              {
                LODWORD(v4) = 0;
                v213[1] = 0LL;
                v213[0] = v5;
                McTemplateK0pqqqxxii_EtwWriteTransfer(
                  (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                  51 * v169 + v117,
                  (unsigned int)v213,
                  (_DWORD)v5,
                  0,
                  v64,
                  v169,
                  *(_QWORD *)((char *)TimerTable + v115 + 24),
                  *(_QWORD *)((char *)TimerTable + v115 + 16),
                  *((_QWORD *)TimerTable + 51 * v169 + v117 + 5),
                  *((_QWORD *)TimerTable + 51 * v169 + v117 + 8));
              }
              else
              {
                LODWORD(v4) = 0;
              }
            }
            goto LABEL_260;
          }
          *((_DWORD *)v80 + 40) = v84;
          v86 = (v80 - (_BYTE *)PartitionTable) / 192;
          v87 = (char *)TimerTable + 408 * ((unsigned int)v86 % KeQueryActiveProcessorCountEx(0xFFFFu));
          KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)v87);
          if ( (v87[8] & 8) == 0 )
          {
LABEL_243:
            KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)v87);
            goto LABEL_244;
          }
          v88 = *((_DWORD *)v87 + 86);
          v89 = 0;
          if ( !v88 || (int)v84 - v88 < 0 )
          {
            *((_DWORD *)v87 + 86) = v84;
            v89 = 1;
          }
          LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
          if ( (TcpStartedModules & 0x100) != 0 )
          {
            v92 = (char *)TimerTable + 408 * LockArray_high;
            v93 = MEMORY[0xFFFFF78000000008];
            if ( MEMORY[0xFFFFF78000000008] != *((_QWORD *)v92 + 3) )
            {
              PerformanceFrequency.QuadPart = 0LL;
              v94 = KeQueryPerformanceCounter(&PerformanceFrequency);
              v95 = PerformanceFrequency;
              v96 = *((unsigned __int16 *)v92 + 16);
              v97 = v94;
              v98 = ((1000000 * HIDWORD(v94.QuadPart) / (unsigned __int64)PerformanceFrequency.QuadPart) << 32)
                  + (((1000000 * HIDWORD(v94.QuadPart) % (unsigned __int64)PerformanceFrequency.QuadPart) << 32)
                   + 1000000LL * v94.LowPart)
                  / PerformanceFrequency.QuadPart;
              v99 = v96 - 1;
              if ( !(_WORD)v96 )
                v99 = 2;
              if ( *(_QWORD *)&v92[8 * v99 + 40] - v97.QuadPart > 0 )
                v97 = *(LARGE_INTEGER *)&v92[8 * v99 + 40];
              *(LARGE_INTEGER *)&v92[8 * v96 + 40] = v97;
              if ( (__int64)(*(_QWORD *)&v92[8 * v99 + 88] - v98) <= 0 )
              {
                *(_QWORD *)&v92[8 * v96 + 88] = v98;
              }
              else
              {
                *(_QWORD *)&v92[8 * v96 + 88] = *(_QWORD *)&v92[8 * v99 + 88];
                v98 = *(_QWORD *)&v92[8 * v99 + 88];
              }
              *(LARGE_INTEGER *)&v92[8 * v96 + 64] = v95;
              *(_QWORD *)&v92[8 * v96 + 112] = v93;
              v100 = *((_WORD *)v92 + 16) + 1;
              *((_QWORD *)v92 + 2) = v98;
              *((_QWORD *)v92 + 3) = v93;
              *((_WORD *)v92 + 16) = v100 % 3u;
            }
            v91 = *((_QWORD *)v92 + 2);
          }
          else
          {
            v91 = TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008]);
          }
          v101 = v91 / 0x3E8;
          if ( !v89 )
          {
            if ( 10000 * (v84 - (unsigned int)v101) >= (__int64)(*((_QWORD *)v87 + 19)
                                                               - *((_QWORD *)v87 + 20)
                                                               - KeQueryUnbiasedInterruptTime()) )
              goto LABEL_242;
            ++*((_DWORD *)v87 + 42);
          }
          v102 = *((_WORD *)v87 + 4);
          if ( (v102 & 2) == 0 )
          {
            if ( (v102 & 4) != 0 )
            {
              v112 = WPP_GLOBAL_Control;
              if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                || *((_BYTE *)WPP_GLOBAL_Control + 41) < 6u
                || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) == 0 )
              {
                goto LABEL_242;
              }
              v113 = v87
                   - (_BYTE *)TimerTable
                   + ((unsigned __int128)((v87 - (_BYTE *)TimerTable) * (__int128)(__int64)0xA0A0A0A0A0A0A0A1uLL) >> 64);
              v114 = 11LL;
            }
            else
            {
              *((_WORD *)v87 + 4) = v102 | 4;
              v103 = v101 + 10;
              *((_DWORD *)v87 + 86) = v101 + 10;
              if ( (_DWORD)v101 == -10 )
              {
                *((_DWORD *)v87 + 86) = 1;
                v103 = 1;
              }
              v104 = *((_WORD *)v87 + 4);
              LOBYTE(v105.LowPart) = 0;
              v106 = *((_QWORD *)v87 + 18);
              if ( v103 )
              {
                if ( (v104 & 1) != 0 )
                  *((_WORD *)v87 + 4) = v104 & 0xFFFE;
                v107 = v103 - v101;
                if ( v107 <= 0 )
                  v108 = 1LL;
                else
                  v108 = 10000LL * v107;
                v109 = v108 + MEMORY[0xFFFFF78000000008];
                v105.QuadPart = -v108;
                *((LARGE_INTEGER *)v87 + 20) = v105;
                *((_QWORD *)v87 + 18) = v109;
                UnbiasedInterruptTime = KeQueryUnbiasedInterruptTime();
                v31 = (v87[8] & 8) == 0;
                *((_QWORD *)v87 + 19) = UnbiasedInterruptTime;
                v111 = 1;
                if ( v31 )
                  v111 = 100;
                KeSetTimerEx((PKTIMER)(v87 + 248), v105, v111, (PKDPC)(v87 + 184));
              }
              else if ( (v104 & 1) == 0 )
              {
                *((_WORD *)v87 + 4) = v104 | 1;
                KeCancelTimer((PKTIMER)(v87 + 248));
              }
              if ( dword_1C01FECA4 == 1 && (byte_1C0206D46 & 8) != 0 )
                McTemplateK0qqqqqxxiq_EtwWriteTransfer(
                  (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                  (v87 - (_BYTE *)TimerTable) / 408,
                  (*((unsigned __int16 *)v87 + 4) >> 3) & 1,
                  1,
                  HIDWORD(KeGetPcr()[1].LockArray),
                  (v87 - (_BYTE *)TimerTable) / 408,
                  v101,
                  *((_DWORD *)v87 + 86),
                  v106,
                  *((_QWORD *)v87 + 18),
                  v105.QuadPart,
                  (*((_WORD *)v87 + 4) & 8) != 0);
              v112 = WPP_GLOBAL_Control;
              if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                || *((_BYTE *)WPP_GLOBAL_Control + 41) < 6u
                || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) == 0 )
              {
                goto LABEL_242;
              }
              v113 = v87
                   - (_BYTE *)TimerTable
                   + ((unsigned __int128)((v87 - (_BYTE *)TimerTable) * (__int128)(__int64)0xA0A0A0A0A0A0A0A1uLL) >> 64);
              v114 = 10LL;
            }
            WPP_SF_Dd(
              *((_QWORD *)v112 + 3),
              v114,
              &WPP_f2118e79fbe93dbfea7cec28d7e5edf7_Traceguids,
              (v113 >> 8) + ((unsigned __int64)v113 >> 63),
              v101);
          }
LABEL_242:
          v36 = v167;
          goto LABEL_243;
        }
        LODWORD(v161) = 0;
        v209 = (unsigned __int64)v5;
        McTemplateK0pqq_EtwWriteTransfer(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          (unsigned int)&TCP_TCB_STOP_TIMER,
          (unsigned int)&v209,
          (_DWORD)v5,
          7,
          v161);
      }
      if ( dword_1C01FECA4 != 1 )
        goto LABEL_131;
      goto LABEL_127;
    }
    LODWORD(v4) = 0;
    v41 = *((_DWORD *)v5 + 27) < 4;
    v177 = 0LL;
    if ( v41 && (*((_BYTE *)v5 + 122) & 0x1F) != 0xD )
      goto LABEL_78;
    *((_DWORD *)v5 + 173) |= 0x80u;
    if ( dword_1C01FECA4 == 1 && (!TcpipTraceFiltersExist || (*((_WORD *)v5 + 345) & 0x200) != 0) )
    {
      v208 = 0LL;
      if ( (byte_1C0206D42 & 0x20) != 0 )
      {
        v42 = v40;
        v43 = v5[2];
        v165 = *((_DWORD *)v5 + 48);
        v163 = *((_DWORD *)v5 + 84);
        v208 = (unsigned __int64)v5;
        McTemplateK0pqpqqp_EtwWriteTransfer(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          (unsigned int)&TCP_SWS_AVOIDANCE_BEGIN,
          (unsigned int)&v208,
          (_DWORD)v5,
          *(_DWORD *)(v43 + 176),
          v39,
          v163,
          v165,
          v42);
      }
    }
    v44 = *((_DWORD *)v5 + 264);
    v36 = v167;
    if ( v44 )
    {
      v45 = 0;
      if ( (int)(v44 - v167) >= 0 )
        v45 = v44 - v167;
      if ( v45 <= *(_DWORD *)(v5[2] + 176) )
        goto LABEL_79;
    }
    v46 = v5[2];
    v47 = v5[7];
    memset(&LockHandle, 0, sizeof(LockHandle));
    v48 = *(_DWORD *)(v46 + 176);
    if ( (*((_DWORD *)v5 + 29) & 8) == 0 )
    {
      MicrosoftTelemetryAssertTriggeredNoArgsKM();
      v44 = *((_DWORD *)v5 + 264);
    }
    v49 = v167 + v48;
    if ( v167 + v48 != v44 )
    {
      if ( !v49 )
        v49 = 1;
      *((_DWORD *)v5 + 264) = v49;
      v50 = *((_DWORD *)v5 + 262);
      if ( !v50 || v49 - v50 < 0 )
      {
        v51 = TcpGetAndWriteLockPartitionAtDpcLevel(v47, &LockHandle);
        if ( (unsigned __int8)RtlIsTimerWheelSuspended(*(_QWORD *)(v51 + 64)) )
          RtlResumeTimerWheel(*(_QWORD *)(v51 + 64), v167);
        if ( (unsigned __int8)RtlIndicateTimerWheelEntryTimerStart(*(_QWORD *)(v51 + 64), v5 + 129) )
          TcpPartitionUpdateNextExpirationTick(v51, *((unsigned int *)v5 + 262));
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
      }
    }
    if ( byte_1C0206D41 >= 0 )
    {
      v37 = v169;
      v38 = 2;
    }
    else
    {
      v37 = v169;
      v52 = 408LL * v169;
      v53 = *(_WORD *)((char *)TimerTable + v52 + 32);
      v54 = v53 - 1;
      if ( !v53 )
        v54 = 2;
      if ( dword_1C01FECA4 == 1 && (!TcpipTraceFiltersExist || (*((_WORD *)v5 + 345) & 0x200) != 0) )
      {
        v212[1] = 0LL;
        v212[0] = v5;
        McTemplateK0pqqqxxii_EtwWriteTransfer(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          51 * v169 + v54,
          (unsigned int)v212,
          (_DWORD)v5,
          7,
          v48,
          v169,
          *(_QWORD *)((char *)TimerTable + v52 + 24),
          *(_QWORD *)((char *)TimerTable + v52 + 16),
          *((_QWORD *)TimerTable + 51 * v169 + v54 + 5),
          *((_QWORD *)TimerTable + 51 * v169 + v54 + 8));
        v38 = 2;
      }
      else
      {
        v38 = 2;
      }
    }
LABEL_260:
    if ( (*((_BYTE *)v5 + 122) & 0x1F) == 1 )
      TcpTcbChangeFastopenState(v5, 13LL);
    v118 = *((_DWORD *)v5 + 29);
    if ( (v118 & 0x80000) != 0 )
    {
      v31 = (v5[15] & 0x20) == 0;
      *((_DWORD *)v5 + 29) = v118 & 0xFFF7FFFF;
      if ( !v31 )
        ++*((_BYTE *)v5 + 640);
    }
    if ( (_BYTE)v172 )
    {
      v119 = v5[71];
      v120 = *(_DWORD *)(v119 + 32);
      if ( v120 )
      {
        v121 = *((_DWORD *)v5 + 173);
        if ( (v121 & 0x400) == 0 )
        {
          *((_DWORD *)v5 + 173) = v121 | 0x400;
          *(_DWORD *)(v119 + 36) = v36 + v120;
          if ( !*((_DWORD *)v5 + 264) || (TimerTcb = TcpQueryTimerTcb((__int64)v5, 129, v36), TimerTcb > v120) )
            TcpStartTimerTcbAndTraceInternal((_DWORD)v5, 129, v120, v36, v37, 6);
        }
      }
    }
    v123 = *((_DWORD *)v5 + 37);
    v124 = *((_DWORD *)v5 + 48);
    v125 = *((_DWORD *)v5 + 32) - v176;
    if ( (v123 & 0x80000000) != 0 )
      v123 = 0;
    v126 = v123;
    if ( (v124 & 0x80000000) != 0 )
      v124 = 0;
    if ( v123 >= v124 )
      v126 = v124;
    if ( v5[42] >= v126 )
    {
      if ( v124 >= v123 )
      {
        v38 = 1;
        v127 = 37LL;
        v128 = 38LL;
      }
      else
      {
        v127 = 39LL;
        v128 = 40LL;
      }
    }
    else
    {
      v127 = 35LL;
      v38 = 0;
      v128 = 36LL;
    }
    if ( *((_DWORD *)v5 + 97) != v38 )
    {
      v129 = HIDWORD(KeGetPcr()[1].LockArray);
      if ( (TcpStartedModules & 0x100) != 0 )
      {
        v4 = (char *)TimerTable + 408 * v129;
        v131 = MEMORY[0xFFFFF78000000008];
        if ( MEMORY[0xFFFFF78000000008] != *((_QWORD *)v4 + 3) )
        {
          v184.QuadPart = 0LL;
          v132 = KeQueryPerformanceCounter(&v184);
          v133 = v184;
          v134 = *((unsigned __int16 *)v4 + 16);
          v135 = v132;
          v136 = ((1000000 * HIDWORD(v132.QuadPart) / (unsigned __int64)v184.QuadPart) << 32)
               + (((1000000 * HIDWORD(v132.QuadPart) % (unsigned __int64)v184.QuadPart) << 32) + 1000000LL
                                                                                               * v132.LowPart)
               / v184.QuadPart;
          v137 = v134 - 1;
          if ( !(_WORD)v134 )
            v137 = 2;
          if ( *(_QWORD *)&v4[8 * v137 + 40] - v135.QuadPart > 0 )
            v135 = *(LARGE_INTEGER *)&v4[8 * v137 + 40];
          *(LARGE_INTEGER *)&v4[8 * v134 + 40] = v135;
          if ( (__int64)(*(_QWORD *)&v4[8 * v137 + 88] - v136) <= 0 )
          {
            *(_QWORD *)&v4[8 * v134 + 88] = v136;
          }
          else
          {
            *(_QWORD *)&v4[8 * v134 + 88] = *(_QWORD *)&v4[8 * v137 + 88];
            v136 = *(_QWORD *)&v4[8 * v137 + 88];
          }
          *(LARGE_INTEGER *)&v4[8 * v134 + 64] = v133;
          *(_QWORD *)&v4[8 * v134 + 112] = v131;
          v138 = *((_WORD *)v4 + 16) + 1;
          *((_QWORD *)v4 + 2) = v136;
          *((_QWORD *)v4 + 3) = v131;
          *((_WORD *)v4 + 16) = v138 % 3u;
        }
        v130 = *((_QWORD *)v4 + 2);
        LODWORD(v4) = 0;
      }
      else
      {
        v130 = TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008]);
      }
      v139 = v130 / 0x3E8;
      if ( *((_DWORD *)v5 + 97) != 3 )
        HIDWORD(v5[2 * *((int *)v5 + 97) + 35]) += v139 - *((_DWORD *)v5 + 82);
      ++LODWORD(v5[v127]);
      *((_DWORD *)v5 + 82) = v139;
      *((_DWORD *)v5 + 97) = v38;
    }
    v5[v128] += (int)(v125 + v168);
    v140 = v177;
    if ( !v177 )
      break;
    v141 = v5[97];
    v182 = v141;
    if ( v141 )
      (*(void (__fastcall **)(KSPIN_LOCK))(*(_QWORD *)(v5[2] + 48) + 120LL))(v141);
    *((_DWORD *)v5 + 29) |= 0x100000u;
    KeReleaseSpinLockFromDpcLevel(v5);
    v142 = v5[3];
    v143 = v173 & 2;
    v144 = v5[95];
    v145 = v5[2];
    v176 = *((_DWORD *)v5 + 83);
    v172 = *((_WORD *)v5 + 85);
    v171 = HIBYTE(v170[0]);
    v185 = v5[96];
    if ( v142 && v141 && ((v173 & 2) == 0 || (*((_DWORD *)v5 + 173) & 0x40) != 0) && !v140[21] )
    {
      v146 = EQoSPolicyEpoch;
      v31 = (*(_DWORD *)(v144 + 32) & 0x40000000) == 0;
      v175 = 0;
      if ( v31
        && (*(_DWORD *)(v144 + 248) & 1) == 0
        && (unsigned int)KfdGetLayerCacheEpoch(*(unsigned __int16 *)(v144 + 400), &v175)
        && *(_DWORD *)(v144 + 376) == v175
        && (v144 == -640LL || *(_DWORD *)(v144 + 660) == v146) )
      {
        v148 = v182;
        v149 = *(_QWORD *)(v145 + 40);
        LOBYTE(v147) = 1;
        v194 = 0;
        v189[3] = v185;
        v189[2] = v5 + 14;
        v191 = v172;
        v193 = v171;
        v195 = v176;
        v150 = *(_QWORD *)(v145 + 48);
        v189[0] = v177;
        v190 = 16;
        v192 = 6;
        v196 = 0LL;
        v189[1] = v144;
        v197 = 0LL;
        v189[4] = v142;
        v198 = 0LL;
        v189[5] = v182;
        v199 = 0LL;
        v200 = 0LL;
        v201 = 0LL;
        v202 = 0LL;
        v203 = 0LL;
        (*(void (__fastcall **)(__int64, __int64, _QWORD *))(v150 + 24))(v149, v147, v189);
        goto LABEL_321;
      }
      v141 = v182;
      v140 = v177;
    }
    memset(v204, 0, 0xC8uLL);
    v204[3] = v185;
    LOWORD(v204[7]) = 6;
    v204[2] = v5 + 14;
    HIDWORD(v204[7]) = v171;
    v204[5] = v141;
    HIDWORD(v204[6]) = v172;
    HIDWORD(v204[8]) = v176;
    v204[1] = v144;
    v204[4] = v142;
    do
    {
      v151 = v140;
      v204[0] = v140;
      if ( v140[20] || v140[40] )
      {
        LOWORD(v204[6]) = -1;
      }
      else
      {
        LOWORD(v204[6]) = 16;
        LOWORD(v204[8]) = v143;
      }
      v140 = (_QWORD *)*v140;
      *v151 = 0LL;
      (*(void (__fastcall **)(_QWORD, _QWORD *))(*(_QWORD *)(v145 + 48) + 16LL))(*(_QWORD *)(v145 + 40), v204);
    }
    while ( v140 );
    v5 = v186;
    v148 = v182;
LABEL_321:
    if ( v148 )
      (*(void (__fastcall **)(KSPIN_LOCK))(*(_QWORD *)(v5[2] + 48) + 128LL))(v148);
    KeAcquireSpinLockAtDpcLevel(v5);
    v6 = *((_DWORD *)v5 + 29) & 0xFFEFFFFF;
    v31 = (v5[15] & 2) == 0;
    *((_DWORD *)v5 + 29) = v6;
    if ( !v31 || (v6 & 0x4000) == 0 )
    {
      v152 = a2;
      v153 = v5;
      goto LABEL_329;
    }
    if ( (*((_BYTE *)v5 + 690) & 2) != 0 )
    {
      TcpLoopbackTcbSend(v5);
      return;
    }
    LODWORD(v4) = 0;
  }
  v154 = *((_DWORD *)v5 + 29);
  if ( (v154 & 0x2000) != 0 )
    goto LABEL_341;
  v155 = *((_DWORD *)v5 + 29);
  if ( (v154 & 0x800) == 0 || (v154 & 0x6000) != 0 )
    goto LABEL_342;
  v156 = v5[68];
  v157 = *((_DWORD *)v5 + 106);
  if ( v156 )
    v4 = *(char **)(v156 + 24);
  v158 = *((_DWORD *)v5 + 106);
  v159 = *((_DWORD *)v5 + 162) - *((_DWORD *)v5 + 116) - (_DWORD)v4;
  v160 = *((_DWORD *)v5 + 162) >> 1;
  if ( v160 >= *((_DWORD *)v5 + 41) )
    v160 = *((_DWORD *)v5 + 41);
  if ( v159 - v157 >= (int)v160 )
  {
    *((_DWORD *)v5 + 106) = v159;
    v158 = v159;
  }
  v155 = v154 & 0xF7FF;
  *((_DWORD *)v5 + 29) = v154 & 0xFFFFF7FF;
  if ( v157 == v158 )
  {
LABEL_342:
    v153 = v5;
    if ( v155 < 0 )
    {
      TcpTcbKeepAliveSend(v5);
      KeLowerIrql(a2);
      return;
    }
    v152 = a2;
LABEL_329:
    KeReleaseSpinLock(v153, v152);
    return;
  }
  *((_DWORD *)v5 + 29) = v154 & 0xFFFFD7FF | 0x2000;
LABEL_341:
  TcpTcbHeaderSend(v5);
}
