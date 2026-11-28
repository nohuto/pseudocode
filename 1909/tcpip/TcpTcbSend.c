/*
 * XREFs of TcpTcbSend @ 0x1C0043550
 * Callers:
 *     TcpReceive @ 0x1C0030270 (TcpReceive.c)
 *     TcpPeriodicTimeoutHandler @ 0x1C003F180 (TcpPeriodicTimeoutHandler.c)
 *     TcpDeliverInput @ 0x1C00422C0 (TcpDeliverInput.c)
 *     TcpEnqueueTcbSend @ 0x1C00429C0 (TcpEnqueueTcbSend.c)
 *     TcpTcbCarefulDatagram @ 0x1C0046D30 (TcpTcbCarefulDatagram.c)
 *     TcpDisconnectTcb @ 0x1C004C458 (TcpDisconnectTcb.c)
 *     TcpCreateAndConnectTcbRateLimitComplete @ 0x1C0050A8C (TcpCreateAndConnectTcbRateLimitComplete.c)
 *     TcpCreateAndAcceptTcb @ 0x1C00B5360 (TcpCreateAndAcceptTcb.c)
 *     TcpOutputTcbDelay @ 0x1C014B580 (TcpOutputTcbDelay.c)
 * Callees:
 *     TcpTcbKeepAliveSend @ 0x1C0001C7C (TcpTcbKeepAliveSend.c)
 *     TcpUpdatePathInfoTcb @ 0x1C0005580 (TcpUpdatePathInfoTcb.c)
 *     TcpStopTimerTcbAndTraceInternal @ 0x1C003B344 (TcpStopTimerTcbAndTraceInternal.c)
 *     TcpConvertPerformanceCounterToMicroseconds @ 0x1C003C1A8 (TcpConvertPerformanceCounterToMicroseconds.c)
 *     TcpTcbHeaderSend @ 0x1C00417A0 (TcpTcbHeaderSend.c)
 *     TcpBeginTcbSend @ 0x1C0044B00 (TcpBeginTcbSend.c)
 *     SeqEq @ 0x1C0048BA0 (SeqEq.c)
 *     TcpPartitionUpdateNextExpirationTick @ 0x1C004F0B8 (TcpPartitionUpdateNextExpirationTick.c)
 *     TcpStartTimerTcbAndTraceInternal @ 0x1C00508F0 (TcpStartTimerTcbAndTraceInternal.c)
 *     TcpQueryTimerTcb @ 0x1C0050A68 (TcpQueryTimerTcb.c)
 *     TcpComputeRtoTcbSendInternal @ 0x1C0056300 (TcpComputeRtoTcbSendInternal.c)
 *     TcpGetAndWriteLockPartitionAtDpcLevel @ 0x1C0092C30 (TcpGetAndWriteLockPartitionAtDpcLevel.c)
 *     __security_check_cookie @ 0x1C00D6130 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D7140 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00D74C0 (memset.c)
 *     WPP_SF_Dd @ 0x1C0133778 (WPP_SF_Dd.c)
 *     McTemplateK0pqpqqp @ 0x1C0136138 (McTemplateK0pqpqqp.c)
 *     McTemplateK0pqq @ 0x1C01361E8 (McTemplateK0pqq.c)
 *     McTemplateK0pqqqqq @ 0x1C0136468 (McTemplateK0pqqqqq.c)
 *     McTemplateK0pqqqxxii @ 0x1C0136900 (McTemplateK0pqqqxxii.c)
 *     McTemplateK0pzqq @ 0x1C0136AB4 (McTemplateK0pzqq.c)
 *     TcpBeginProbeTcbSend @ 0x1C0136C24 (TcpBeginProbeTcbSend.c)
 *     TcpComputePace @ 0x1C0136E3C (TcpComputePace.c)
 *     TcpHeaderSizeForSynSend @ 0x1C013743C (TcpHeaderSizeForSynSend.c)
 *     TcpLoopbackTcbSend @ 0x1C013758C (TcpLoopbackTcbSend.c)
 *     TcpRecordLimitOnTcbSend @ 0x1C0137AB8 (TcpRecordLimitOnTcbSend.c)
 *     TcpTcbChangeFastopenState @ 0x1C01382B0 (TcpTcbChangeFastopenState.c)
 *     McTemplateK0qqqqqxxiq @ 0x1C0142D1C (McTemplateK0qqqqqxxiq.c)
 */

void __fastcall TcpTcbSend(KSPIN_LOCK *SpinLock, KIRQL a2, unsigned int a3, unsigned int a4)
{
  KSPIN_LOCK v4; // rbx
  PKSPIN_LOCK v5; // rsi
  unsigned int v6; // ecx
  unsigned int v7; // r14d
  __int64 v8; // rdx
  int v9; // r8d
  unsigned int v10; // r9d
  char v11; // al
  char v12; // r13
  _DWORD *v13; // r8
  char v14; // r13
  unsigned __int8 v15; // r12
  __int64 v16; // rcx
  bool v17; // zf
  KSPIN_LOCK v18; // rdi
  KSPIN_LOCK v19; // rax
  unsigned __int8 (__fastcall *v20)(KSPIN_LOCK, _QWORD, int *); // rax
  __int16 v21; // r8
  unsigned __int64 v22; // rdi
  KSPIN_LOCK v23; // rbx
  unsigned __int8 v24; // al
  int v25; // r9d
  int v26; // ecx
  unsigned int v27; // r15d
  __int64 v28; // r8
  int v29; // eax
  __int64 v30; // rdx
  unsigned int v31; // ecx
  unsigned int v32; // r14d
  unsigned int v33; // eax
  unsigned int v34; // r12d
  unsigned int v35; // r13d
  bool v36; // al
  unsigned int v37; // ebx
  _QWORD *v38; // r15
  unsigned int v39; // edi
  unsigned int v40; // r14d
  int v41; // eax
  KSPIN_LOCK v42; // rcx
  int v43; // r10d
  int v44; // eax
  int TimerTcb; // eax
  KSPIN_LOCK v46; // r12
  KSPIN_LOCK v47; // r13
  __int16 v48; // r14
  KSPIN_LOCK v49; // rdi
  __int64 v50; // rcx
  __int64 v51; // rdx
  __int64 v52; // rax
  unsigned int v53; // ecx
  bool v54; // cc
  char v55; // al
  KSPIN_LOCK v56; // rcx
  int v57; // ecx
  KSPIN_LOCK v58; // rcx
  int v59; // r14d
  int v60; // eax
  __int64 v61; // rbx
  __int64 v62; // r9
  int v63; // eax
  unsigned int v64; // ecx
  PVOID v65; // r13
  char v66; // cl
  __int64 v67; // r8
  int v68; // eax
  char v69; // r13
  int v70; // ecx
  int v71; // eax
  __int16 v72; // r14
  __int16 v73; // r12
  char *v74; // rbx
  PKSPIN_LOCK v75; // rdi
  __int16 v76; // r14
  PKSPIN_LOCK v77; // rdi
  __int64 v78; // r15
  int v79; // ecx
  unsigned __int64 v80; // rbx
  KSPIN_LOCK *v81; // r14
  int v82; // ecx
  char v83; // r12
  unsigned int LockArray_high; // ecx
  unsigned __int64 v85; // rbx
  KSPIN_LOCK *v86; // rdi
  KSPIN_LOCK v87; // rbx
  LARGE_INTEGER v88; // rax
  LARGE_INTEGER v89; // r9
  __int64 v90; // r11
  LARGE_INTEGER v91; // rcx
  unsigned __int64 v92; // r8
  unsigned __int16 v93; // ax
  unsigned __int16 v94; // ax
  unsigned __int64 v95; // rbx
  __int16 v96; // ax
  int v97; // eax
  __int16 v98; // cx
  LARGE_INTEGER v99; // rdi
  KSPIN_LOCK v100; // r15
  int v101; // eax
  __int64 v102; // rdi
  __int64 v103; // rax
  ULONGLONG UnbiasedInterruptTime; // rax
  LONG v105; // r8d
  PDEVICE_OBJECT v106; // r10
  __int64 v107; // r8
  __int64 v108; // rdx
  __int64 v109; // r9
  int v110; // eax
  _QWORD *v111; // rax
  KIRQL v112; // dl
  KSPIN_LOCK *v113; // rcx
  int v114; // r8d
  __int16 v115; // ax
  KSPIN_LOCK v116; // rax
  int v117; // r9d
  int v118; // r10d
  unsigned int v119; // ecx
  int v120; // [rsp+28h] [rbp-E0h]
  __int64 v121; // [rsp+30h] [rbp-D8h]
  char v122[4]; // [rsp+30h] [rbp-D8h]
  int v123; // [rsp+38h] [rbp-D0h]
  int v124; // [rsp+38h] [rbp-D0h]
  int v125; // [rsp+40h] [rbp-C8h]
  char v126; // [rsp+68h] [rbp-A0h]
  unsigned __int8 v128; // [rsp+6Ah] [rbp-9Eh]
  __int16 v130[2]; // [rsp+70h] [rbp-98h] BYREF
  unsigned int v131; // [rsp+74h] [rbp-94h]
  int v132; // [rsp+78h] [rbp-90h]
  int v133; // [rsp+7Ch] [rbp-8Ch]
  int v134; // [rsp+80h] [rbp-88h] BYREF
  _DWORD *v135; // [rsp+88h] [rbp-80h]
  unsigned int v136; // [rsp+90h] [rbp-78h]
  int v137; // [rsp+94h] [rbp-74h] BYREF
  char v138[4]; // [rsp+98h] [rbp-70h] BYREF
  int v139; // [rsp+9Ch] [rbp-6Ch] BYREF
  int v140; // [rsp+A0h] [rbp-68h] BYREF
  PVOID P; // [rsp+A8h] [rbp-60h]
  LARGE_INTEGER PerformanceFrequency; // [rsp+B0h] [rbp-58h] BYREF
  KSPIN_LOCK v143; // [rsp+B8h] [rbp-50h]
  struct _KLOCK_QUEUE_HANDLE v144; // [rsp+C0h] [rbp-48h] BYREF
  KSPIN_LOCK *v145; // [rsp+D8h] [rbp-30h]
  KSPIN_LOCK v146; // [rsp+E0h] [rbp-28h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+E8h] [rbp-20h] BYREF
  _QWORD v148[6]; // [rsp+108h] [rbp+0h] BYREF
  __int16 v149; // [rsp+138h] [rbp+30h]
  __int16 v150; // [rsp+13Ah] [rbp+32h]
  int v151; // [rsp+13Ch] [rbp+34h]
  __int16 v152; // [rsp+140h] [rbp+38h]
  __int16 v153; // [rsp+142h] [rbp+3Ah]
  int v154; // [rsp+144h] [rbp+3Ch]
  int v155; // [rsp+148h] [rbp+40h]
  unsigned int v156; // [rsp+14Ch] [rbp+44h]
  _BYTE v157[144]; // [rsp+150h] [rbp+48h] BYREF
  _QWORD v158[28]; // [rsp+1E8h] [rbp+E0h] BYREF
  _QWORD v159[2]; // [rsp+2C8h] [rbp+1C0h] BYREF
  char v160; // [rsp+2D8h] [rbp+1D0h]
  PKSPIN_LOCK v161; // [rsp+2E0h] [rbp+1D8h] BYREF
  __int64 v162; // [rsp+2E8h] [rbp+1E0h]
  PKSPIN_LOCK v163; // [rsp+2F0h] [rbp+1E8h] BYREF
  __int64 v164; // [rsp+2F8h] [rbp+1F0h]
  PKSPIN_LOCK v165; // [rsp+300h] [rbp+1F8h] BYREF
  __int64 v166; // [rsp+308h] [rbp+200h]
  PKSPIN_LOCK v167; // [rsp+310h] [rbp+208h]
  __int64 v168; // [rsp+318h] [rbp+210h]
  _QWORD v169[2]; // [rsp+320h] [rbp+218h] BYREF
  _QWORD v170[2]; // [rsp+330h] [rbp+228h] BYREF

  v145 = SpinLock;
  LODWORD(v4) = 0;
  v5 = SpinLock;
  v131 = a3;
  v6 = *((_DWORD *)SpinLock + 29);
  LOBYTE(v130[0]) = 0;
  v159[0] = 0LL;
  v159[1] = 0LL;
  v160 = 0;
  P = 0LL;
  if ( (v6 & 0x100000) != 0 || (*((_WORD *)v5 + 321) & 0x1000) != 0 )
  {
    *((_DWORD *)v5 + 29) = v6 | 0x4000;
    KeReleaseSpinLock(v5, a2);
    return;
  }
  while ( 1 )
  {
    v7 = 1;
    v8 = *((int *)v5 + 27);
    *((_DWORD *)v5 + 29) = v6 & 0xFFFFBFFF;
    v9 = (unsigned __int8)TcpThFlags[v8];
    v133 = v9;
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
      v133 = v9;
    }
    v10 = *((_DWORD *)v5 + 32);
    v11 = (unsigned __int8)v9 >> 1;
    v12 = v9;
    v13 = (_DWORD *)v5[3];
    v14 = v12 & 1;
    LOBYTE(v132) = v11 & 1;
    v126 = v14;
    v136 = v10;
    v15 = (v11 & 1) + v14;
    v128 = v15;
    if ( v13[7] != *((_DWORD *)v5 + 43)
      || v13[6] != *(_DWORD *)(**(_QWORD **)(*(_QWORD *)v13 + 8LL) + 20LL)
      || (v16 = v10, (*((_BYTE *)v5 + 638) & 1) != 0) && (*((_BYTE *)v5 + 122) & 0x1F) == 0 )
    {
      TcpUpdatePathInfoTcb((__int64)v5, (__int64)v159);
      v16 = *((unsigned int *)v5 + 32);
      LODWORD(v8) = *((_DWORD *)v5 + 27);
    }
    if ( (_DWORD)v8 == 2 )
    {
      v17 = (*((_BYTE *)v5 + 638) & 1) == 0;
      v18 = 0LL;
      v137 = 0;
      if ( v17 )
        goto LABEL_28;
      v19 = v5[2];
      if ( !*(_BYTE *)(v19 + 220) )
      {
LABEL_22:
        P = v159;
        if ( LOBYTE(v159[0]) )
        {
          v23 = v5[36];
          v24 = TcpHeaderSizeForSynSend(
                  *((_BYTE *)v5 + 635) & 1,
                  (*((_BYTE *)v5 + 633) & 8) != 0,
                  *((_BYTE *)v5 + 633) & 1,
                  0,
                  (__int64)v159);
          v18 = *((_DWORD *)v5 + 41) - (unsigned int)v24 + 20;
          TcpTcbChangeFastopenState(v5, (unsigned int)(v25 + 5), v24);
          if ( v23 <= v18 )
            v18 = v23;
          LODWORD(v4) = 0;
        }
        else
        {
          TcpTcbChangeFastopenState(v5, 4LL, v13);
        }
        v7 = 1;
LABEL_28:
        v21 = *((_WORD *)v5 + 61);
        v22 = v15 + v18;
        goto LABEL_36;
      }
      v20 = *(unsigned __int8 (__fastcall **)(KSPIN_LOCK, _QWORD, int *))(*(_QWORD *)(v19 + 48) + 304LL);
      if ( !v20 )
        goto LABEL_21;
      if ( v20(v5[3], 0LL, &v137) )
        goto LABEL_22;
      if ( v137 == 1 )
      {
        TcpTcbChangeFastopenState(v5, 23LL, v13);
        v21 = *((_WORD *)v5 + 61);
        v22 = v15;
      }
      else
      {
LABEL_21:
        TcpTcbChangeFastopenState(v5, 19LL, v13);
        v21 = *((_WORD *)v5 + 61);
        v22 = v15;
      }
    }
    else
    {
      v21 = *((_WORD *)v5 + 61);
      if ( (v21 & 0x1F) == 2 )
      {
        P = (PVOID)v5[65];
        v5[65] = 0LL;
      }
      else if ( (v21 & 0x1F) == 0xC )
      {
        goto LABEL_35;
      }
      if ( (_DWORD)v8 == 3 && (unsigned __int8)SeqEq(v16, *((unsigned int *)v5 + 31)) )
      {
LABEL_35:
        v22 = v15;
        goto LABEL_36;
      }
      v22 = v5[36] + v15;
    }
LABEL_36:
    v26 = *((_DWORD *)v5 + 31);
    v27 = *((_DWORD *)v5 + 32) - v26;
    v17 = (v21 & 0x2000) == 0;
    v28 = 0xFFFFFFFFLL;
    if ( v17 && (int)v27 > 0 && v5[36] > (unsigned int)(*((_DWORD *)v5 + 33) - v26 - 1) )
      --v27;
    v29 = *((_DWORD *)v5 + 29);
    v30 = (__int64)v5 + 148;
    v135 = (_DWORD *)v5 + 37;
    if ( (v29 & 0x80000) == 0 || *(_DWORD *)v30 )
    {
      v31 = *(_DWORD *)v30;
      v32 = *(_DWORD *)v30;
      v33 = *((_DWORD *)v5 + 48);
      LOWORD(v134) = 0;
      if ( v31 >= v33 )
        v32 = v33;
      if ( v27 > v32 || (v135 = (_DWORD *)v5 + 37, (v7 = v32 - v27) == 0) )
      {
        v135 = 0LL;
        v38 = 0LL;
        if ( !v31 && (v5[15] & 0x20) == 0 )
          TcpBeginProbeTcbSend(v5, v30, 0xFFFFFFFFLL);
        goto LABEL_79;
      }
    }
    else
    {
      LOWORD(v134) = 0;
    }
    if ( v27 <= v22 )
    {
      v34 = v22 - v27;
      if ( v22 - v27 > 0xFFFFFFFF )
        v34 = -1;
    }
    else
    {
      v34 = 0;
    }
    v35 = v7;
    if ( v34 <= v7 )
      v35 = v34;
    if ( *((_DWORD *)v5 + 250) )
      TcpStopTimerTcbAndTraceInternal((__int64)v5, 5, 5);
    if ( ((*((unsigned __int8 *)v5 + 638) >> 1) & 3) == 0 )
      goto LABEL_59;
    if ( ((*((unsigned __int8 *)v5 + 638) >> 1) & 3) != 1 )
    {
      if ( ((*((unsigned __int8 *)v5 + 638) >> 1) & 3) == 2 )
      {
        v36 = *((_DWORD *)v5 + 48) < *((_DWORD *)v5 + 49);
      }
      else
      {
        if ( ((*((unsigned __int8 *)v5 + 638) >> 1) & 3) == 3 )
          goto LABEL_61;
LABEL_59:
        v36 = 0;
      }
      if ( !v36 )
        goto LABEL_73;
      goto LABEL_61;
    }
    if ( *((_DWORD *)v5 + 49) != -1
      || *((_DWORD *)v5 + 48) > 2 * *((_DWORD *)v5 + 41) * (unsigned int)*((unsigned __int16 *)v5 + 311) )
    {
LABEL_73:
      v37 = v35;
      if ( v34 <= v7 )
      {
        v15 = v128;
      }
      else
      {
        v15 = v132;
        v128 = v132;
      }
      goto LABEL_76;
    }
LABEL_61:
    if ( v35 < 4 * *((_DWORD *)v5 + 41) )
      goto LABEL_73;
    if ( !(unsigned __int8)TcpComputePace(v5, &v139, v138) )
      goto LABEL_73;
    v37 = *(_DWORD *)v138;
    if ( v35 <= *(_DWORD *)v138 )
      goto LABEL_73;
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
      && (!TcpipTraceFiltersExist || (*((_WORD *)v5 + 321) & 0x200) != 0) )
    {
      v161 = 0LL;
      v162 = 0LL;
      if ( (byte_1C020ACB2 & 4) != 0 )
      {
        v162 = 0LL;
        *(_DWORD *)v122 = *v135;
        v120 = *((_DWORD *)v5 + 48);
        v161 = v5;
        McTemplateK0pqqqqq(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          (unsigned int)&TCP_PACING_SEND,
          (unsigned int)&v161,
          (_DWORD)v5,
          v120,
          v122[0],
          v22,
          v27,
          v138[0]);
      }
    }
    TcpStartTimerTcbAndTraceInternal((_DWORD)v5, 5, v139, a4, v131, 5);
    v15 = v132;
    v128 = v132;
LABEL_76:
    if ( !v37 )
    {
      LODWORD(v4) = 0;
      v38 = 0LL;
      v135 = 0LL;
      goto LABEL_78;
    }
    if ( v37 >= *((_DWORD *)v5 + 41)
      || !v5[39]
      || (v30 = v37, v37 >= v5[40])
      || (v53 = *((_DWORD *)v5 + 38), v37 >= v53 >> 1)
      || (*((_DWORD *)v5 + 29) & 0x80000) != 0 )
    {
      if ( *((int *)v5 + 27) < 4 && (*((_BYTE *)v5 + 122) & 0x1F) != 0xD )
        goto LABEL_158;
      v64 = *((_DWORD *)v5 + 161) & 0xFFFFFF7F;
      v17 = (v5[15] & 0x10) == 0;
      *((_DWORD *)v5 + 161) = v64;
      if ( (v17 || !*(_BYTE *)(v5[92] + 34)) && (v64 & 0x500) == 0 )
      {
        *((_DWORD *)v5 + 246) = 0;
        if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) != 1 )
          goto LABEL_158;
        if ( TcpipTraceFiltersExist && (*((_WORD *)v5 + 321) & 0x200) == 0
          || (v165 = 0LL, v166 = 0LL, byte_1C020ACB1 >= 0) )
        {
LABEL_154:
          if ( !TcpipTraceFiltersExist || (*((_WORD *)v5 + 321) & 0x200) != 0 )
          {
            v167 = 0LL;
            v168 = 0LL;
            if ( (byte_1C020ACB2 & 4) != 0 )
            {
              v124 = *((_DWORD *)v5 + 32);
              v168 = 0LL;
              v167 = v5;
              McTemplateK0pzqq(
                (PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context,
                &TCP_SEND_TRANSMITTED,
                (__int64)&qword_1C01CEE08,
                v37,
                v124);
            }
          }
LABEL_158:
          v65 = P;
          v40 = a4;
          v39 = v131;
          v38 = (_QWORD *)TcpBeginTcbSend(
                            (_DWORD)v5,
                            0,
                            v37 - v15,
                            (unsigned __int8)v133,
                            (__int64)&v134,
                            (__int64)v130,
                            v131,
                            a4,
                            (__int64)P);
          v66 = *((_BYTE *)v5 + 122) & 0x1F;
          v135 = v38;
          if ( v66 == 2 )
          {
            ExFreePoolWithTag(v65, 0x43466354u);
            TcpTcbChangeFastopenState(v5, 3LL, v67);
          }
          if ( *((_DWORD *)v5 + 245) )
          {
LABEL_234:
            v14 = v126;
            LODWORD(v4) = 0;
            goto LABEL_81;
          }
          v68 = TcpComputeRtoTcbSendInternal(v5, 0LL);
          *((_DWORD *)v5 + 147) += v68;
          v69 = v68;
          v30 = v5[7];
          memset(&v144, 0, sizeof(v144));
          v70 = a4 + v68;
          if ( a4 + v68 == *((_DWORD *)v5 + 245) )
            goto LABEL_227;
          v28 = 1LL;
          if ( !v70 )
            v70 = 1;
          *((_DWORD *)v5 + 245) = v70;
          v71 = *((_DWORD *)v5 + 244);
          if ( v71 )
          {
            if ( v70 - v71 >= 0 )
            {
LABEL_227:
              if ( byte_1C020ACB1 < 0 )
              {
                v28 = (__int64)TimerTable;
                v109 = 51LL * v39;
                v110 = LOWORD(TimerTable[v109 + 4]);
                v30 = (unsigned int)(v110 - 1);
                if ( !(_WORD)v110 )
                  LOWORD(v30) = 2;
                if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
                  && (!TcpipTraceFiltersExist || (*((_WORD *)v5 + 321) & 0x200) != 0) )
                {
                  LODWORD(v4) = 0;
                  v170[1] = 0LL;
                  v170[0] = v5;
                  McTemplateK0pqqqxxii(
                    (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                    51 * v39 + (unsigned __int16)v30,
                    (unsigned int)v170,
                    (_DWORD)v5,
                    0,
                    v69,
                    v39,
                    TimerTable[v109 + 3],
                    TimerTable[v109 + 2],
                    TimerTable[51 * v39 + 5 + (unsigned __int16)v30],
                    TimerTable[51 * v39 + 8 + (unsigned __int16)v30]);
                  v14 = v126;
                  goto LABEL_81;
                }
              }
              goto LABEL_234;
            }
          }
          v72 = PartitionMask;
          v73 = v30;
          v74 = (char *)PartitionTable + 192 * (unsigned __int16)(v30 & PartitionMask);
          v75 = *(PKSPIN_LOCK *)v74;
          KeAcquireInStackQueuedSpinLockAtDpcLevel(*(PKSPIN_LOCK *)v74, &v144);
          while ( *((_DWORD *)v75 + 2) )
            ;
          if ( v72 != PartitionMask )
          {
            do
            {
              KeReleaseInStackQueuedSpinLockFromDpcLevel(&v144);
              v76 = PartitionMask;
              v74 = (char *)PartitionTable + 192 * (unsigned __int16)(v73 & PartitionMask);
              v77 = *(PKSPIN_LOCK *)v74;
              KeAcquireInStackQueuedSpinLockAtDpcLevel(*(PKSPIN_LOCK *)v74, &v144);
              while ( *((_DWORD *)v77 + 2) )
                ;
            }
            while ( v76 != PartitionMask );
          }
          if ( (unsigned __int8)RtlIsTimerWheelSuspended(*((_QWORD *)v74 + 8)) )
            RtlResumeTimerWheel(*((_QWORD *)v74 + 8), a4);
          if ( !(unsigned __int8)RtlIndicateTimerWheelEntryTimerStart(*((_QWORD *)v74 + 8), v5 + 120) )
          {
LABEL_226:
            KeReleaseInStackQueuedSpinLockFromDpcLevel(&v144);
            v15 = v128;
            v40 = a4;
            v39 = v131;
            goto LABEL_227;
          }
          v78 = *((int *)v5 + 244);
          if ( !(_DWORD)v78 || (v79 = *((_DWORD *)v74 + 40)) != 0 && (int)v78 - v79 >= 0 )
          {
LABEL_225:
            v38 = v135;
            goto LABEL_226;
          }
          *((_DWORD *)v74 + 40) = v78;
          v80 = (__int64)((unsigned __int128)((v74 - (_BYTE *)PartitionTable) * (__int128)0x2AAAAAAAAAAAAAABLL) >> 64) >> 5;
          v81 = &TimerTable[51 * (((v80 >> 63) + (unsigned int)v80) % KeQueryActiveProcessorCountEx(0xFFFFu))];
          KeAcquireSpinLockAtDpcLevel(v81);
          if ( (v81[1] & 8) != 0 )
          {
            v82 = *((_DWORD *)v81 + 87);
            v83 = 0;
            if ( !v82 || (int)v78 - v82 < 0 )
            {
              *((_DWORD *)v81 + 87) = v78;
              v83 = 1;
            }
            LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
            if ( (TcpStartedModules & 0x100) != 0 )
            {
              v86 = &TimerTable[51 * LockArray_high];
              v87 = MEMORY[0xFFFFF78000000008];
              if ( MEMORY[0xFFFFF78000000008] != v86[3] )
              {
                PerformanceFrequency.QuadPart = 0LL;
                v88 = KeQueryPerformanceCounter(&PerformanceFrequency);
                v89 = PerformanceFrequency;
                v90 = *((unsigned __int16 *)v86 + 16);
                v91 = v88;
                v92 = ((1000000 * HIDWORD(v88.QuadPart) / (unsigned __int64)PerformanceFrequency.QuadPart) << 32)
                    + (((1000000 * HIDWORD(v88.QuadPart) % (unsigned __int64)PerformanceFrequency.QuadPart) << 32)
                     + 1000000LL * v88.LowPart)
                    / PerformanceFrequency.QuadPart;
                v93 = v90 - 1;
                if ( !(_WORD)v90 )
                  v93 = 2;
                if ( (__int64)(v86[v93 + 5] - v91.QuadPart) > 0 )
                  v91.QuadPart = v86[v93 + 5];
                v86[v90 + 5] = v91.QuadPart;
                if ( (__int64)(v86[v93 + 11] - v92) <= 0 )
                {
                  v86[v90 + 11] = v92;
                }
                else
                {
                  v86[v90 + 11] = v86[v93 + 11];
                  v92 = v86[v93 + 11];
                }
                v86[v90 + 8] = v89.QuadPart;
                v86[v90 + 14] = v87;
                v94 = *((_WORD *)v86 + 16) + 1;
                v86[2] = v92;
                v86[3] = v87;
                *((_WORD *)v86 + 16) = v94 % 3u;
              }
              v85 = v86[2];
            }
            else
            {
              v85 = TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008]);
            }
            v95 = v85 / 0x3E8;
            if ( !v83 )
            {
              if ( 10000 * (v78 - (unsigned int)v95) >= (__int64)(v81[19] - v81[20] - KeQueryUnbiasedInterruptTime()) )
                goto LABEL_224;
              ++*((_DWORD *)v81 + 42);
            }
            v96 = *((_WORD *)v81 + 4);
            if ( (v96 & 2) == 0 )
            {
              if ( (v96 & 4) != 0 )
              {
                v106 = WPP_GLOBAL_Control;
                if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                  || *((_BYTE *)WPP_GLOBAL_Control + 41) < 6u
                  || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) == 0 )
                {
                  goto LABEL_224;
                }
                v107 = (char *)v81
                     - (char *)TimerTable
                     + ((unsigned __int128)(((char *)v81 - (char *)TimerTable) * (__int128)(__int64)0xA0A0A0A0A0A0A0A1uLL) >> 64);
                v108 = 11LL;
              }
              else
              {
                *((_WORD *)v81 + 4) = v96 | 4;
                v97 = v95 + 10;
                *((_DWORD *)v81 + 87) = v95 + 10;
                if ( (_DWORD)v95 == -10 )
                {
                  *((_DWORD *)v81 + 87) = 1;
                  v97 = 1;
                }
                v98 = *((_WORD *)v81 + 4);
                LOBYTE(v99.LowPart) = 0;
                v100 = v81[18];
                if ( v97 )
                {
                  if ( (v98 & 1) != 0 )
                    *((_WORD *)v81 + 4) = v98 & 0xFFFE;
                  v101 = v97 - v95;
                  if ( v101 <= 0 )
                    v102 = 1LL;
                  else
                    v102 = 10000LL * v101;
                  v103 = v102 + MEMORY[0xFFFFF78000000008];
                  v99.QuadPart = -v102;
                  v81[20] = v99.QuadPart;
                  v81[18] = v103;
                  UnbiasedInterruptTime = KeQueryUnbiasedInterruptTime();
                  v17 = (v81[1] & 8) == 0;
                  v81[19] = UnbiasedInterruptTime;
                  v105 = 1;
                  if ( v17 )
                    v105 = 100;
                  KeSetTimerEx((PKTIMER)(v81 + 31), v99, v105, (PKDPC)(v81 + 23));
                }
                else if ( (v98 & 1) == 0 )
                {
                  *((_WORD *)v81 + 4) = v98 | 1;
                  KeCancelTimer((PKTIMER)(v81 + 31));
                }
                if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C020ACB6 & 8) != 0 )
                  McTemplateK0qqqqqxxiq(
                    (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                    ((char *)v81 - (char *)TimerTable) / 408,
                    (*((unsigned __int16 *)v81 + 4) >> 3) & 1,
                    1,
                    HIDWORD(KeGetPcr()[1].LockArray),
                    ((char *)v81 - (char *)TimerTable) / 408,
                    v95,
                    *((_DWORD *)v81 + 87),
                    v100,
                    v81[18],
                    v99.QuadPart,
                    (v81[1] & 8) != 0);
                v106 = WPP_GLOBAL_Control;
                if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                  || *((_BYTE *)WPP_GLOBAL_Control + 41) < 6u
                  || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) == 0 )
                {
                  goto LABEL_224;
                }
                v107 = (char *)v81
                     - (char *)TimerTable
                     + ((unsigned __int128)(((char *)v81 - (char *)TimerTable) * (__int128)(__int64)0xA0A0A0A0A0A0A0A1uLL) >> 64);
                v108 = 10LL;
              }
              WPP_SF_Dd(
                *((_QWORD *)v106 + 3),
                v108,
                &WPP_c91310176d5f3ce1e0b4868d0344baea_Traceguids,
                (v107 >> 8) + ((unsigned __int64)v107 >> 63),
                v95);
            }
          }
LABEL_224:
          KeReleaseSpinLockFromDpcLevel(v81);
          goto LABEL_225;
        }
        LODWORD(v121) = 0;
        v166 = 0LL;
        v165 = v5;
        McTemplateK0pqq(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          (unsigned int)&TCP_TCB_STOP_TIMER,
          (unsigned int)&v165,
          (_DWORD)v5,
          7,
          v121);
      }
      if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) != 1 )
        goto LABEL_158;
      goto LABEL_154;
    }
    LODWORD(v4) = 0;
    v54 = *((_DWORD *)v5 + 27) < 4;
    v38 = 0LL;
    v135 = 0LL;
    if ( v54 && (*((_BYTE *)v5 + 122) & 0x1F) != 0xD )
      goto LABEL_78;
    *((_DWORD *)v5 + 161) |= 0x80u;
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 )
    {
      if ( !TcpipTraceFiltersExist || (v28 = 512LL, (*((_WORD *)v5 + 321) & 0x200) != 0) )
      {
        v163 = 0LL;
        v164 = 0LL;
        if ( (byte_1C020ACB2 & 0x20) != 0 )
        {
          v55 = v53;
          v164 = 0LL;
          v56 = v5[2];
          v125 = *((_DWORD *)v5 + 48);
          v123 = *((_DWORD *)v5 + 72);
          v163 = v5;
          McTemplateK0pqpqqp(
            (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
            (unsigned int)&TCP_SWS_AVOIDANCE_BEGIN,
            (unsigned int)&v163,
            (_DWORD)v5,
            *(_DWORD *)(v56 + 176),
            v30,
            v123,
            v125,
            v55);
        }
      }
    }
    v30 = *((unsigned int *)v5 + 246);
    if ( !(_DWORD)v30 )
      goto LABEL_125;
    v40 = a4;
    v57 = 0;
    if ( (int)(v30 - a4) >= 0 )
      v57 = v30 - a4;
    if ( v57 > *(_DWORD *)(v5[2] + 176) )
    {
LABEL_125:
      v58 = v5[7];
      v59 = *(_DWORD *)(v5[2] + 176);
      memset(&LockHandle, 0, sizeof(LockHandle));
      v60 = v59 + a4;
      if ( v59 + a4 != (_DWORD)v30 )
      {
        v28 = 1LL;
        if ( !v60 )
          v60 = 1;
        *((_DWORD *)v5 + 246) = v60;
        v30 = *((unsigned int *)v5 + 244);
        if ( !(_DWORD)v30 || v60 - (int)v30 < 0 )
        {
          v61 = TcpGetAndWriteLockPartitionAtDpcLevel(v58, &LockHandle);
          if ( (unsigned __int8)RtlIsTimerWheelSuspended(*(_QWORD *)(v61 + 64)) )
            RtlResumeTimerWheel(*(_QWORD *)(v61 + 64), a4);
          if ( (unsigned __int8)RtlIndicateTimerWheelEntryTimerStart(*(_QWORD *)(v61 + 64), v5 + 120) )
            TcpPartitionUpdateNextExpirationTick(v61, *((unsigned int *)v5 + 244));
          KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
          LODWORD(v4) = 0;
        }
      }
      if ( byte_1C020ACB1 < 0 )
      {
        v39 = v131;
        v28 = (__int64)TimerTable;
        v62 = 51LL * v131;
        v63 = LOWORD(TimerTable[v62 + 4]);
        v30 = (unsigned int)(v63 - 1);
        if ( !(_WORD)v63 )
          LOWORD(v30) = 2;
        if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
          && (!TcpipTraceFiltersExist || (*((_WORD *)v5 + 321) & 0x200) != 0) )
        {
          v169[1] = 0LL;
          v169[0] = v5;
          McTemplateK0pqqqxxii(
            (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
            51 * v131 + (unsigned __int16)v30,
            (unsigned int)v169,
            (_DWORD)v5,
            7,
            v59,
            v131,
            TimerTable[v62 + 3],
            TimerTable[v62 + 2],
            TimerTable[51 * v131 + 5 + (unsigned __int16)v30],
            TimerTable[51 * v131 + 8 + (unsigned __int16)v30]);
        }
        v14 = v126;
        goto LABEL_80;
      }
LABEL_78:
      v14 = v126;
LABEL_79:
      v39 = v131;
LABEL_80:
      v40 = a4;
      goto LABEL_81;
    }
    v14 = v126;
    v39 = v131;
LABEL_81:
    if ( (*((_BYTE *)v5 + 122) & 0x1F) == 1 )
      TcpTcbChangeFastopenState(v5, 13LL, v28);
    v41 = *((_DWORD *)v5 + 29);
    if ( (v41 & 0x80000) != 0 )
    {
      v17 = (v5[15] & 0x20) == 0;
      *((_DWORD *)v5 + 29) = v41 & 0xFFF7FFFF;
      if ( !v17 )
        ++*((_BYTE *)v5 + 592);
    }
    if ( v14 )
    {
      v42 = v5[65];
      v43 = *(_DWORD *)(v42 + 32);
      if ( v43 )
      {
        v44 = *((_DWORD *)v5 + 161);
        if ( (v44 & 0x400) == 0 )
        {
          *((_DWORD *)v5 + 161) = v44 | 0x400;
          *(_DWORD *)(v42 + 36) = v40 + v43;
          if ( !*((_DWORD *)v5 + 246) || (TimerTcb = TcpQueryTimerTcb(v5, 129LL, v40), TimerTcb > v43) )
            TcpStartTimerTcbAndTraceInternal((_DWORD)v5, 129, v43, v40, v39, 6);
        }
      }
    }
    if ( (v5[77] & 4) != 0 )
      TcpRecordLimitOnTcbSend(v5, *((_DWORD *)v5 + 32) + v15 - v136);
    if ( !v38 )
      break;
    v46 = v5[90];
    v146 = v46;
    if ( v46 )
      (*(void (__fastcall **)(KSPIN_LOCK))(*(_QWORD *)(v5[2] + 48) + 128LL))(v46);
    *((_DWORD *)v5 + 29) |= 0x100000u;
    KeReleaseSpinLockFromDpcLevel(v5);
    v47 = v5[3];
    v48 = v134 & 2;
    v4 = v5[88];
    v49 = v5[2];
    v136 = *((_DWORD *)v5 + 70);
    LOWORD(v132) = *((_WORD *)v5 + 85);
    v133 = LOBYTE(v130[0]);
    v143 = v5[89];
    if ( v47 && v46 && ((v134 & 2) == 0 || (*((_DWORD *)v5 + 161) & 0x40) != 0) && !v38[21] )
    {
      v17 = (*(_DWORD *)(v4 + 32) & 0x40000000) == 0;
      v134 = EQoSPolicyEpoch;
      if ( v17
        && (*(_DWORD *)(v4 + 248) & 1) == 0
        && (unsigned int)KfdGetLayerCacheEpoch(*(unsigned __int16 *)(v4 + 400), &v140)
        && *(_DWORD *)(v4 + 376) == v140
        && (v4 == -640LL || *(_DWORD *)(v4 + 660) == v134) )
      {
        v150 = 0;
        v153 = 0;
        v155 = 0;
        memset(v157, 0, sizeof(v157));
        v50 = *(_QWORD *)(v49 + 40);
        LOBYTE(v51) = 1;
        v148[0] = v135;
        v148[3] = v143;
        v152 = 6;
        v148[2] = v5 + 14;
        v151 = (unsigned __int16)v132;
        v154 = v133;
        v149 = 16;
        v156 = v136;
        v52 = *(_QWORD *)(v49 + 48);
        v148[1] = v4;
        v148[4] = v47;
        v148[5] = v46;
        (*(void (__fastcall **)(__int64, __int64, _QWORD *))(v52 + 24))(v50, v51, v148);
        LODWORD(v4) = 0;
        goto LABEL_247;
      }
      v38 = v135;
    }
    memset(v158, 0, 0xD8uLL);
    v158[3] = v143;
    LOWORD(v158[7]) = 6;
    v158[2] = v5 + 14;
    HIDWORD(v158[7]) = v133;
    v158[1] = v4;
    LODWORD(v4) = 0;
    HIDWORD(v158[6]) = (unsigned __int16)v132;
    v158[5] = v46;
    HIDWORD(v158[8]) = v136;
    v158[4] = v47;
    do
    {
      v111 = v38;
      v158[0] = v38;
      if ( v38[20] || v38[40] )
      {
        LOWORD(v158[6]) = -1;
      }
      else
      {
        LOWORD(v158[6]) = 16;
        LOWORD(v158[8]) = v48;
      }
      v38 = (_QWORD *)*v38;
      *v111 = 0LL;
      (*(void (__fastcall **)(_QWORD, _QWORD *))(*(_QWORD *)(v49 + 48) + 16LL))(*(_QWORD *)(v49 + 40), v158);
    }
    while ( v38 );
    v5 = v145;
    v46 = v146;
LABEL_247:
    if ( v46 )
      (*(void (__fastcall **)(KSPIN_LOCK))(*(_QWORD *)(v5[2] + 48) + 136LL))(v46);
    KeAcquireSpinLockAtDpcLevel(v5);
    v6 = *((_DWORD *)v5 + 29) & 0xFFEFFFFF;
    v17 = (v5[15] & 2) == 0;
    *((_DWORD *)v5 + 29) = v6;
    if ( !v17 || (v6 & 0x4000) == 0 )
    {
      v112 = a2;
      v113 = v5;
      goto LABEL_254;
    }
    if ( (*((_BYTE *)v5 + 642) & 2) != 0 )
    {
      TcpLoopbackTcbSend(v5);
      return;
    }
  }
  v114 = *((_DWORD *)v5 + 29);
  if ( (v114 & 0x2000) != 0 )
    goto LABEL_266;
  v115 = *((_DWORD *)v5 + 29);
  if ( (v114 & 0x800) == 0 || (v114 & 0x6000) != 0 )
    goto LABEL_267;
  v116 = v5[62];
  v117 = *((_DWORD *)v5 + 94);
  if ( v116 )
    v4 = *(_QWORD *)(v116 + 24);
  v118 = *((_DWORD *)v5 + 94);
  v30 = (unsigned int)(*((_DWORD *)v5 + 150) - *((_DWORD *)v5 + 104) - v4);
  v119 = *((_DWORD *)v5 + 150) >> 1;
  if ( v119 >= *((_DWORD *)v5 + 41) )
    v119 = *((_DWORD *)v5 + 41);
  if ( (int)v30 - v117 >= (int)v119 )
  {
    *((_DWORD *)v5 + 94) = v30;
    v118 = v30;
  }
  v115 = v114 & 0xF7FF;
  *((_DWORD *)v5 + 29) = v114 & 0xFFFFF7FF;
  if ( v117 == v118 )
  {
LABEL_267:
    v113 = v5;
    if ( v115 < 0 )
    {
      TcpTcbKeepAliveSend((unsigned int *)v5, 0LL);
      KeLowerIrql(a2);
      return;
    }
    v112 = a2;
LABEL_254:
    KeReleaseSpinLock(v113, v112);
    return;
  }
  *((_DWORD *)v5 + 29) = v114 & 0xFFFFD7FF | 0x2000;
LABEL_266:
  LOBYTE(v30) = 16;
  TcpTcbHeaderSend(v5, v30, a2);
}
