/*
 * XREFs of TcpTcbSend @ 0x1C0022A90
 * Callers:
 *     TcpCreateAndAcceptTcb @ 0x1C001C120 (TcpCreateAndAcceptTcb.c)
 *     TcpDeliverInput @ 0x1C0020CC0 (TcpDeliverInput.c)
 *     TcpEnqueueTcbSend @ 0x1C0021F30 (TcpEnqueueTcbSend.c)
 *     TcpTcbCarefulDatagram @ 0x1C0026150 (TcpTcbCarefulDatagram.c)
 *     TcpReceive @ 0x1C00271F0 (TcpReceive.c)
 *     TcpPeriodicTimeoutHandler @ 0x1C0034DF0 (TcpPeriodicTimeoutHandler.c)
 *     TcpDisconnectTcb @ 0x1C003CB70 (TcpDisconnectTcb.c)
 *     TcpCreateAndConnectTcbRateLimitComplete @ 0x1C005C3D8 (TcpCreateAndConnectTcbRateLimitComplete.c)
 *     TcpOutputTcbDelay @ 0x1C014A060 (TcpOutputTcbDelay.c)
 * Callees:
 *     TcpUpdatePathInfoTcb @ 0x1C0020050 (TcpUpdatePathInfoTcb.c)
 *     TcpBeginTcbSend @ 0x1C0023FA0 (TcpBeginTcbSend.c)
 *     SeqEq @ 0x1C0027198 (SeqEq.c)
 *     TcpConvertPerformanceCounterToMicroseconds @ 0x1C003147C (TcpConvertPerformanceCounterToMicroseconds.c)
 *     TcpPartitionUpdateNextExpirationTick @ 0x1C0031570 (TcpPartitionUpdateNextExpirationTick.c)
 *     TcpTcbKeepAliveSend @ 0x1C0034408 (TcpTcbKeepAliveSend.c)
 *     TcpTcbHeaderSend @ 0x1C00380E0 (TcpTcbHeaderSend.c)
 *     TcpStopTimerTcbAndTraceInternal @ 0x1C0045FAC (TcpStopTimerTcbAndTraceInternal.c)
 *     TcpGetAndWriteLockPartitionAtDpcLevel @ 0x1C005E054 (TcpGetAndWriteLockPartitionAtDpcLevel.c)
 *     TcpStartTimerTcbAndTraceInternal @ 0x1C005E624 (TcpStartTimerTcbAndTraceInternal.c)
 *     RtlAcquireScalableWriteLockAtDpcLevel @ 0x1C0065BB8 (RtlAcquireScalableWriteLockAtDpcLevel.c)
 *     TcpComputeRtoTcbSendInternal @ 0x1C0086B50 (TcpComputeRtoTcbSendInternal.c)
 *     TcpBeginProbeTcbSend @ 0x1C009A8CC (TcpBeginProbeTcbSend.c)
 *     TcpQueryTimerTcb @ 0x1C00DCD80 (TcpQueryTimerTcb.c)
 *     __security_check_cookie @ 0x1C00E2880 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00E5800 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00E5B80 (memset.c)
 *     WPP_SF_Dd @ 0x1C0131400 (WPP_SF_Dd.c)
 *     McTemplateK0pqpqqp @ 0x1C0133EF4 (McTemplateK0pqpqqp.c)
 *     McTemplateK0pqq @ 0x1C0133FA4 (McTemplateK0pqq.c)
 *     McTemplateK0pqqqqq @ 0x1C013414C (McTemplateK0pqqqqq.c)
 *     McTemplateK0pqqqxxii @ 0x1C01345E4 (McTemplateK0pqqqxxii.c)
 *     McTemplateK0pzqq @ 0x1C0134798 (McTemplateK0pzqq.c)
 *     TcpComputePace @ 0x1C0134A18 (TcpComputePace.c)
 *     TcpHeaderSizeForSynSend @ 0x1C0134F04 (TcpHeaderSizeForSynSend.c)
 *     TcpLoopbackTcbSend @ 0x1C0135054 (TcpLoopbackTcbSend.c)
 *     TcpRecordLimitOnTcbSend @ 0x1C0135570 (TcpRecordLimitOnTcbSend.c)
 *     TcpTcbChangeFastopenState @ 0x1C0135D74 (TcpTcbChangeFastopenState.c)
 *     McTemplateK0qqqqqxxiq @ 0x1C01413CC (McTemplateK0qqqqqxxiq.c)
 */

void __fastcall TcpTcbSend(KSPIN_LOCK *SpinLock, KIRQL a2, unsigned int a3, unsigned int a4)
{
  KSPIN_LOCK v4; // rbx
  PKSPIN_LOCK v5; // r14
  unsigned int v6; // ecx
  __int64 v7; // rdx
  int v8; // r8d
  __int64 v9; // r9
  char v10; // al
  char v11; // cl
  _DWORD *v12; // r8
  unsigned __int8 v13; // si
  __int64 v14; // rcx
  bool v15; // zf
  KSPIN_LOCK v16; // rax
  unsigned __int8 (__fastcall *v17)(KSPIN_LOCK, _QWORD, int *); // rax
  __int64 v18; // rdx
  KSPIN_LOCK v19; // rbx
  unsigned __int8 v20; // al
  __int64 v21; // r9
  KSPIN_LOCK v22; // rdi
  __int64 v23; // r8
  unsigned __int64 v24; // rdi
  int v25; // ecx
  unsigned int v26; // r15d
  unsigned int v27; // esi
  unsigned int v28; // ecx
  unsigned int v29; // esi
  unsigned int v30; // eax
  unsigned int v31; // r12d
  unsigned int v32; // edx
  bool v33; // al
  unsigned int v34; // eax
  unsigned int v35; // ebx
  unsigned __int8 v36; // di
  _QWORD *v37; // r12
  char v38; // dl
  unsigned int v39; // ecx
  bool v40; // cc
  int v41; // edx
  unsigned int v42; // r15d
  int v43; // ecx
  KSPIN_LOCK v44; // rcx
  int v45; // esi
  int v46; // eax
  int v47; // edx
  __int64 v48; // rbx
  unsigned int v49; // edi
  __int16 v50; // ax
  unsigned __int16 v51; // dx
  unsigned int v52; // ecx
  PVOID v53; // rsi
  int v54; // eax
  char v55; // cl
  __int64 v56; // r8
  __int64 v57; // r9
  int v58; // eax
  char v59; // r10
  KSPIN_LOCK v60; // rdx
  int v61; // ecx
  int v62; // eax
  __int16 v63; // r15
  __int16 v64; // si
  char *v65; // rdi
  PKSPIN_LOCK v66; // rbx
  int v67; // edx
  _DWORD *v68; // rcx
  __int16 v69; // bx
  __int64 v70; // r15
  int v71; // ecx
  __int64 v72; // rbx
  KSPIN_LOCK *v73; // rsi
  int v74; // ecx
  char v75; // r12
  unsigned int LockArray_high; // ecx
  unsigned __int64 v77; // rbx
  KSPIN_LOCK *v78; // rdi
  KSPIN_LOCK v79; // rbx
  LARGE_INTEGER v80; // rax
  LARGE_INTEGER v81; // r9
  __int64 v82; // r11
  LARGE_INTEGER v83; // rcx
  unsigned __int64 v84; // r8
  unsigned __int16 v85; // ax
  unsigned __int16 v86; // ax
  unsigned __int64 v87; // rbx
  __int16 v88; // ax
  int v89; // eax
  KSPIN_LOCK v90; // r15
  __int16 v91; // cx
  int v92; // eax
  __int64 v93; // rdi
  __int64 v94; // rax
  LARGE_INTEGER v95; // rdi
  ULONGLONG UnbiasedInterruptTime; // rax
  LONG v97; // r8d
  PDEVICE_OBJECT v98; // r10
  __int64 v99; // rdx
  __int16 v100; // ax
  unsigned __int16 v101; // dx
  int v102; // eax
  KSPIN_LOCK v103; // rcx
  int v104; // r10d
  int v105; // eax
  int TimerTcb; // eax
  KSPIN_LOCK v107; // r15
  KSPIN_LOCK v108; // r13
  __int16 v109; // si
  KSPIN_LOCK v110; // rdi
  __int64 v111; // rcx
  __int64 v112; // rdx
  __int64 v113; // rax
  _QWORD *v114; // rax
  KIRQL v115; // dl
  KSPIN_LOCK *v116; // rcx
  int v117; // r8d
  __int16 v118; // ax
  KSPIN_LOCK v119; // rax
  int v120; // r9d
  int v121; // r10d
  int v122; // edx
  unsigned int v123; // ecx
  int v124; // [rsp+28h] [rbp-E0h]
  __int64 v125; // [rsp+30h] [rbp-D8h]
  char v126; // [rsp+30h] [rbp-D8h]
  KIRQL v127; // [rsp+68h] [rbp-A0h]
  unsigned __int8 v128; // [rsp+69h] [rbp-9Fh]
  unsigned __int8 v129; // [rsp+6Ah] [rbp-9Eh] BYREF
  unsigned int v130; // [rsp+6Ch] [rbp-9Ch]
  unsigned int v131; // [rsp+70h] [rbp-98h]
  unsigned int v132; // [rsp+74h] [rbp-94h]
  unsigned __int16 v133; // [rsp+78h] [rbp-90h]
  int v134; // [rsp+7Ch] [rbp-8Ch]
  unsigned __int8 v135; // [rsp+80h] [rbp-88h]
  __int16 v136; // [rsp+84h] [rbp-84h] BYREF
  _QWORD *v137; // [rsp+88h] [rbp-80h]
  int v138; // [rsp+90h] [rbp-78h]
  int v139; // [rsp+94h] [rbp-74h] BYREF
  char v140[4]; // [rsp+98h] [rbp-70h] BYREF
  int v141; // [rsp+9Ch] [rbp-6Ch] BYREF
  int v142; // [rsp+A0h] [rbp-68h] BYREF
  PVOID P; // [rsp+A8h] [rbp-60h]
  LARGE_INTEGER v144; // [rsp+B0h] [rbp-58h]
  KSPIN_LOCK v145; // [rsp+B8h] [rbp-50h]
  LARGE_INTEGER PerformanceFrequency; // [rsp+C0h] [rbp-48h] BYREF
  KSPIN_LOCK *v147; // [rsp+C8h] [rbp-40h]
  KSPIN_LOCK v148; // [rsp+D0h] [rbp-38h]
  struct _KLOCK_QUEUE_HANDLE v149; // [rsp+D8h] [rbp-30h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+F0h] [rbp-18h] BYREF
  _QWORD v151[28]; // [rsp+108h] [rbp+0h] BYREF
  _QWORD v152[28]; // [rsp+1E8h] [rbp+E0h] BYREF
  _QWORD v153[2]; // [rsp+2C8h] [rbp+1C0h] BYREF
  _QWORD v154[2]; // [rsp+2D8h] [rbp+1D0h] BYREF
  _QWORD v155[2]; // [rsp+2E8h] [rbp+1E0h] BYREF
  _QWORD v156[4]; // [rsp+2F8h] [rbp+1F0h] BYREF
  _QWORD v157[2]; // [rsp+318h] [rbp+210h] BYREF
  _BYTE v158[24]; // [rsp+328h] [rbp+220h] BYREF

  LODWORD(v4) = 0;
  v147 = SpinLock;
  v5 = SpinLock;
  v130 = a4;
  v6 = *((_DWORD *)SpinLock + 29);
  v131 = a3;
  v127 = a2;
  v129 = 0;
  P = 0LL;
  if ( (v6 & 0x100000) != 0 || (*((_WORD *)v5 + 345) & 0x1000) != 0 )
  {
    *((_DWORD *)v5 + 29) = v6 | 0x4000;
    KeReleaseSpinLock(v5, a2);
    return;
  }
  while ( 1 )
  {
    v7 = *((int *)v5 + 27);
    *((_DWORD *)v5 + 29) = v6 & 0xFFFFBFFF;
    v8 = TcpThFlags[v7];
    v134 = v8;
    if ( (_DWORD)v7 != 3 )
    {
      v8 = (unsigned __int8)v8;
      if ( (*((_BYTE *)v5 + 122) & 0x1F) == 0xC )
        v8 = 18;
      goto LABEL_8;
    }
    if ( *((_DWORD *)v5 + 32) - *((_DWORD *)v5 + 31) > 0 )
    {
      LOBYTE(v8) = v8 & 0xFD;
LABEL_8:
      v134 = v8;
    }
    v9 = *((unsigned int *)v5 + 32);
    v10 = (unsigned __int8)v8 >> 1;
    v11 = v8;
    v12 = (_DWORD *)v5[3];
    v135 = v10 & 1;
    LOBYTE(v133) = v11 & 1;
    v138 = v9;
    v13 = (v10 & 1) + (v11 & 1);
    v128 = v13;
    if ( v12[7] != *((_DWORD *)v5 + 43)
      || v12[6] != *(_DWORD *)(**(_QWORD **)(*(_QWORD *)v12 + 8LL) + 20LL)
      || (v14 = (unsigned int)v9, (*((_BYTE *)v5 + 686) & 1) != 0) && (*((_BYTE *)v5 + 122) & 0x1F) == 0 )
    {
      TcpUpdatePathInfoTcb((__int64)v5, (__int64)v158);
      v14 = *((unsigned int *)v5 + 32);
      LODWORD(v7) = *((_DWORD *)v5 + 27);
    }
    if ( (_DWORD)v7 == 2 )
    {
      v15 = (*((_BYTE *)v5 + 686) & 1) == 0;
      v139 = 0;
      if ( v15 )
        goto LABEL_28;
      v16 = v5[2];
      if ( *(_BYTE *)(v16 + 220) )
      {
        v17 = *(unsigned __int8 (__fastcall **)(KSPIN_LOCK, _QWORD, int *))(*(_QWORD *)(v16 + 48) + 304LL);
        if ( !v17 )
          goto LABEL_21;
        if ( !v17(v5[3], 0LL, &v139) )
        {
          if ( v139 == 1 )
            v18 = 23LL;
          else
LABEL_21:
            v18 = 19LL;
LABEL_27:
          TcpTcbChangeFastopenState(v5, v18, v12, v9);
LABEL_28:
          v23 = *((unsigned __int16 *)v5 + 61);
          v24 = v13;
          goto LABEL_36;
        }
      }
      P = v158;
      if ( !v158[0] )
      {
        v18 = 4LL;
        goto LABEL_27;
      }
      v19 = v5[42];
      v20 = TcpHeaderSizeForSynSend(
              *((_BYTE *)v5 + 683) & 1,
              (*((_BYTE *)v5 + 681) & 8) != 0,
              *((_BYTE *)v5 + 681) & 1,
              0,
              (__int64)v158);
      v22 = *((_DWORD *)v5 + 41) - (unsigned int)v20 + 20;
      TcpTcbChangeFastopenState(v5, (unsigned int)(v21 + 5), v20, v21);
      v23 = *((unsigned __int16 *)v5 + 61);
      if ( v19 <= v22 )
        v22 = v19;
      LODWORD(v4) = 0;
      v24 = v13 + v22;
    }
    else
    {
      v23 = *((unsigned __int16 *)v5 + 61);
      if ( (*((_WORD *)v5 + 61) & 0x1F) == 2 )
      {
        P = (PVOID)v5[71];
        v5[71] = 0LL;
      }
      else if ( (*((_WORD *)v5 + 61) & 0x1F) == 0xC )
      {
        goto LABEL_35;
      }
      if ( (_DWORD)v7 == 3 && (unsigned __int8)SeqEq(v14, *((unsigned int *)v5 + 31)) )
      {
LABEL_35:
        v24 = v13;
        goto LABEL_36;
      }
      v24 = v5[42] + v13;
    }
LABEL_36:
    v25 = *((_DWORD *)v5 + 31);
    v26 = *((_DWORD *)v5 + 32) - v25;
    if ( (v23 & 0x4000) == 0 && (int)v26 > 0 && v5[42] > (unsigned int)(*((_DWORD *)v5 + 33) - v25 - 1) )
      --v26;
    if ( (*((_DWORD *)v5 + 29) & 0x80000) == 0 || *((_DWORD *)v5 + 37) )
    {
      v28 = *((_DWORD *)v5 + 37);
      v29 = v28;
      v30 = *((_DWORD *)v5 + 48);
      v136 = 0;
      if ( v28 >= v30 )
        v29 = v30;
      if ( v26 > v29 || (v27 = v29 - v26) == 0 )
      {
        v137 = 0LL;
        v37 = 0LL;
        if ( !v28 && (v5[15] & 0x20) == 0 )
          TcpBeginProbeTcbSend(v5, 0xFFFFFFFFLL);
        goto LABEL_207;
      }
    }
    else
    {
      v136 = 0;
      v27 = 1;
    }
    if ( v26 <= v24 )
    {
      v31 = v24 - v26;
      if ( v24 - v26 > 0xFFFFFFFF )
        v31 = -1;
    }
    else
    {
      v31 = 0;
    }
    v32 = v27;
    if ( v31 <= v27 )
      v32 = v31;
    v15 = *((_DWORD *)v5 + 260) == 0;
    v132 = v32;
    if ( !v15 )
    {
      TcpStopTimerTcbAndTraceInternal(v5, 5LL, 5LL);
      v32 = v132;
    }
    if ( ((*((unsigned __int8 *)v5 + 686) >> 1) & 3) == 0 )
      goto LABEL_59;
    if ( ((*((unsigned __int8 *)v5 + 686) >> 1) & 3) != 1 )
    {
      if ( ((*((unsigned __int8 *)v5 + 686) >> 1) & 3) == 2 )
      {
        v33 = *((_DWORD *)v5 + 48) < *((_DWORD *)v5 + 49);
      }
      else
      {
        if ( ((*((unsigned __int8 *)v5 + 686) >> 1) & 3) == 3 )
          goto LABEL_61;
LABEL_59:
        v33 = 0;
      }
      if ( !v33 )
        goto LABEL_73;
      goto LABEL_61;
    }
    if ( *((_DWORD *)v5 + 49) != -1
      || *((_DWORD *)v5 + 48) > 2 * *((_DWORD *)v5 + 41) * (unsigned int)*((unsigned __int16 *)v5 + 335) )
    {
LABEL_73:
      v34 = v132;
LABEL_74:
      v35 = v34;
      if ( v31 <= v27 )
      {
        v36 = v128;
      }
      else
      {
        v36 = v135;
        v128 = v135;
      }
      goto LABEL_77;
    }
LABEL_61:
    if ( v32 < 4 * *((_DWORD *)v5 + 41) )
      goto LABEL_73;
    v15 = (unsigned __int8)TcpComputePace(v5, &v141, v140) == 0;
    v34 = v132;
    if ( v15 )
      goto LABEL_74;
    v35 = *(_DWORD *)v140;
    if ( v132 <= *(_DWORD *)v140 )
      goto LABEL_74;
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
      && (!TcpipTraceFiltersExist || (*((_WORD *)v5 + 345) & 0x200) != 0)
      && (byte_1C0206F32 & 4) != 0 )
    {
      v153[1] = 0LL;
      v126 = *((_DWORD *)v5 + 37);
      v124 = *((_DWORD *)v5 + 48);
      v153[0] = v5;
      McTemplateK0pqqqqq(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&TCP_PACING_SEND,
        (unsigned int)v153,
        (_DWORD)v5,
        v124,
        v126,
        v24,
        v26,
        v140[0]);
    }
    TcpStartTimerTcbAndTraceInternal((_DWORD)v5, 5, v141, v130, v131, 5);
    v36 = v135;
    v128 = v135;
LABEL_77:
    if ( !v35 )
    {
      LODWORD(v4) = 0;
      v37 = 0LL;
      v137 = 0LL;
LABEL_207:
      v42 = v130;
LABEL_208:
      v49 = v131;
      goto LABEL_209;
    }
    if ( v35 >= *((_DWORD *)v5 + 41)
      || !v5[45]
      || (v38 = v35, v35 >= v5[46])
      || (v39 = *((_DWORD *)v5 + 38), v35 >= v39 >> 1)
      || (*((_DWORD *)v5 + 29) & 0x80000) != 0 )
    {
      if ( *((int *)v5 + 27) >= 4 || (*((_BYTE *)v5 + 122) & 0x1F) == 0xD )
      {
        v52 = *((_DWORD *)v5 + 173) & 0xFFFFFF7F;
        v15 = (v5[15] & 0x10) == 0;
        *((_DWORD *)v5 + 173) = v52;
        if ( !v15 && *(_BYTE *)(v5[97] + 34) || (v52 & 0x500) != 0 )
        {
LABEL_122:
          if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 )
            goto LABEL_123;
        }
        else
        {
          *((_DWORD *)v5 + 256) = 0;
          if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 )
          {
            if ( (!TcpipTraceFiltersExist || (*((_WORD *)v5 + 345) & 0x200) != 0) && byte_1C0206F31 < 0 )
            {
              LODWORD(v125) = 0;
              v156[0] = v5;
              v156[1] = 0LL;
              McTemplateK0pqq(
                (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                (unsigned int)&TCP_TCB_STOP_TIMER,
                (unsigned int)v156,
                (_DWORD)v5,
                7,
                v125);
              goto LABEL_122;
            }
LABEL_123:
            if ( (!TcpipTraceFiltersExist || (*((_WORD *)v5 + 345) & 0x200) != 0) && (byte_1C0206F32 & 4) != 0 )
            {
              v156[2] = v5;
              v156[3] = 0LL;
              McTemplateK0pzqq(
                (PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context,
                &TCP_SEND_TRANSMITTED,
                (__int64)&qword_1C01CB278,
                v35,
                *((_DWORD *)v5 + 32));
            }
          }
        }
      }
      v53 = P;
      v42 = v130;
      v54 = v36;
      v49 = v131;
      v37 = (_QWORD *)TcpBeginTcbSend(
                        (_DWORD)v5,
                        0,
                        v35 - v54,
                        (unsigned __int8)v134,
                        (__int64)&v136,
                        (__int64)&v129,
                        v131,
                        v130,
                        (__int64)P);
      v55 = *((_BYTE *)v5 + 122) & 0x1F;
      v137 = v37;
      if ( v55 == 2 )
      {
        ExFreePoolWithTag(v53, 0x43466354u);
        TcpTcbChangeFastopenState(v5, 3LL, v56, v57);
      }
      if ( !*((_DWORD *)v5 + 255) )
      {
        v58 = TcpComputeRtoTcbSendInternal(v5, 0LL);
        *((_DWORD *)v5 + 159) += v58;
        v59 = v58;
        v60 = v5[7];
        v134 = v58;
        v61 = v42 + v58;
        if ( v42 + v58 != *((_DWORD *)v5 + 255) )
        {
          if ( !v61 )
            v61 = 1;
          *((_DWORD *)v5 + 255) = v61;
          v62 = *((_DWORD *)v5 + 254);
          if ( !v62 || v61 - v62 < 0 )
          {
            v63 = PartitionMask;
            v64 = v60;
            v65 = (char *)PartitionTable + 152 * (v60 & (unsigned __int16)PartitionMask);
            v66 = *(PKSPIN_LOCK *)v65;
            KeAcquireInStackQueuedSpinLockAtDpcLevel(*(PKSPIN_LOCK *)v65, &v149);
            v67 = 0;
            if ( *((int *)v66 + 2) >= 0 )
            {
              v68 = v66 + 8;
              do
              {
                while ( *v68 )
                  ;
                ++v67;
                v68 += 16;
              }
              while ( v67 <= *((_DWORD *)v66 + 2) );
            }
            if ( v63 != PartitionMask )
            {
              do
              {
                KeReleaseInStackQueuedSpinLockFromDpcLevel(&v149);
                v69 = PartitionMask;
                v65 = (char *)PartitionTable + 152 * (unsigned __int16)(v64 & PartitionMask);
                RtlAcquireScalableWriteLockAtDpcLevel(*(_QWORD *)v65, &v149);
              }
              while ( v69 != PartitionMask );
            }
            if ( (unsigned __int8)RtlIsTimerWheelSuspended(*((_QWORD *)v65 + 3)) )
              RtlResumeTimerWheel(*((_QWORD *)v65 + 3), v130);
            if ( (unsigned __int8)RtlIndicateTimerWheelEntryTimerStart(*((_QWORD *)v65 + 3), v5 + 125) )
            {
              v70 = *((int *)v5 + 254);
              if ( (_DWORD)v70 )
              {
                v71 = *((_DWORD *)v65 + 34);
                if ( !v71 || (int)v70 - v71 < 0 )
                {
                  *((_DWORD *)v65 + 34) = v70;
                  v72 = (v65 - (_BYTE *)PartitionTable) / 152;
                  v73 = &TimerTable[51 * ((unsigned int)v72 % KeQueryActiveProcessorCountEx(0xFFFFu))];
                  KeAcquireSpinLockAtDpcLevel(v73);
                  if ( (v73[1] & 8) != 0 )
                  {
                    v74 = *((_DWORD *)v73 + 87);
                    v75 = 0;
                    if ( !v74 || (int)v70 - v74 < 0 )
                    {
                      *((_DWORD *)v73 + 87) = v70;
                      v75 = 1;
                    }
                    LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
                    if ( (TcpStartedModules & 0x100) != 0 )
                    {
                      v78 = &TimerTable[51 * LockArray_high];
                      v79 = MEMORY[0xFFFFF78000000008];
                      if ( MEMORY[0xFFFFF78000000008] != v78[3] )
                      {
                        v80 = KeQueryPerformanceCounter(&PerformanceFrequency);
                        v81 = PerformanceFrequency;
                        v82 = *((unsigned __int16 *)v78 + 16);
                        v83 = v80;
                        v84 = ((1000000 * HIDWORD(v80.QuadPart) / (unsigned __int64)PerformanceFrequency.QuadPart) << 32)
                            + (((1000000 * HIDWORD(v80.QuadPart) % (unsigned __int64)PerformanceFrequency.QuadPart) << 32)
                             + 1000000LL * v80.LowPart)
                            / PerformanceFrequency.QuadPart;
                        v85 = v82 - 1;
                        if ( !(_WORD)v82 )
                          v85 = 2;
                        if ( (__int64)(v78[v85 + 5] - v83.QuadPart) > 0 )
                          v83.QuadPart = v78[v85 + 5];
                        v78[v82 + 5] = v83.QuadPart;
                        if ( (__int64)(v78[v85 + 11] - v84) <= 0 )
                        {
                          v78[v82 + 11] = v84;
                        }
                        else
                        {
                          v78[v82 + 11] = v78[v85 + 11];
                          v84 = v78[v85 + 11];
                        }
                        v78[v82 + 8] = v81.QuadPart;
                        v78[v82 + 14] = v79;
                        v86 = *((_WORD *)v78 + 16) + 1;
                        v78[2] = v84;
                        v78[3] = v79;
                        *((_WORD *)v78 + 16) = v86 % 3u;
                      }
                      v77 = v78[2];
                    }
                    else
                    {
                      v77 = TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008]);
                    }
                    v87 = v77 / 0x3E8;
                    if ( v75 )
                    {
LABEL_166:
                      v88 = *((_WORD *)v73 + 4);
                      if ( (v88 & 2) != 0 )
                        goto LABEL_193;
                      if ( (v88 & 4) != 0 )
                      {
                        v98 = WPP_GLOBAL_Control;
                        if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                          || *((_BYTE *)WPP_GLOBAL_Control + 41) < 6u
                          || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) == 0 )
                        {
                          goto LABEL_193;
                        }
                        v99 = 11LL;
                      }
                      else
                      {
                        *((_WORD *)v73 + 4) = v88 | 4;
                        v89 = v87 + 10;
                        *((_DWORD *)v73 + 87) = v87 + 10;
                        if ( (_DWORD)v87 == -10 )
                        {
                          *((_DWORD *)v73 + 87) = 1;
                          v89 = 1;
                        }
                        v90 = v73[18];
                        v144.QuadPart = 0LL;
                        v91 = *((_WORD *)v73 + 4);
                        if ( v89 )
                        {
                          if ( (v91 & 1) != 0 )
                            *((_WORD *)v73 + 4) = v91 & 0xFFFE;
                          v92 = v89 - v87;
                          if ( v92 <= 0 )
                            v93 = 1LL;
                          else
                            v93 = 10000LL * v92;
                          v94 = v93 + MEMORY[0xFFFFF78000000008];
                          v95.QuadPart = -v93;
                          v144 = v95;
                          v73[20] = v95.QuadPart;
                          v73[18] = v94;
                          UnbiasedInterruptTime = KeQueryUnbiasedInterruptTime();
                          v15 = (v73[1] & 8) == 0;
                          v73[19] = UnbiasedInterruptTime;
                          v97 = 1;
                          if ( v15 )
                            v97 = 100;
                          KeSetTimerEx((PKTIMER)(v73 + 31), v95, v97, (PKDPC)(v73 + 23));
                        }
                        else if ( (v91 & 1) == 0 )
                        {
                          *((_WORD *)v73 + 4) = v91 | 1;
                          KeCancelTimer((PKTIMER)(v73 + 31));
                        }
                        if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C0206F36 & 8) != 0 )
                          McTemplateK0qqqqqxxiq(
                            (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                            ((char *)v73 - (char *)TimerTable) / 408,
                            (*((unsigned __int16 *)v73 + 4) >> 3) & 1,
                            1,
                            HIDWORD(KeGetPcr()[1].LockArray),
                            ((char *)v73 - (char *)TimerTable) / 408,
                            v87,
                            *((_DWORD *)v73 + 87),
                            v90,
                            v73[18],
                            v144.QuadPart,
                            (v73[1] & 8) != 0);
                        v98 = WPP_GLOBAL_Control;
                        if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                          || *((_BYTE *)WPP_GLOBAL_Control + 41) < 6u
                          || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) == 0 )
                        {
                          goto LABEL_193;
                        }
                        v99 = 10LL;
                      }
                      WPP_SF_Dd(*((_QWORD *)v98 + 3), v99, &WPP_c91310176d5f3ce1e0b4868d0344baea_Traceguids);
                      goto LABEL_193;
                    }
                    if ( 10000 * (v70 - (unsigned int)v87) < (__int64)(v73[19] - v73[20] - KeQueryUnbiasedInterruptTime()) )
                    {
                      ++*((_DWORD *)v73 + 42);
                      goto LABEL_166;
                    }
LABEL_193:
                    v37 = v137;
                  }
                  KeReleaseSpinLockFromDpcLevel(v73);
                }
              }
            }
            KeReleaseInStackQueuedSpinLockFromDpcLevel(&v149);
            v59 = v134;
            v42 = v130;
            v49 = v131;
          }
        }
        if ( byte_1C0206F31 < 0 )
        {
          v23 = (__int64)TimerTable;
          v9 = 408LL * v49;
          v100 = *(_WORD *)((char *)TimerTable + v9 + 32);
          v101 = v100 - 1;
          if ( !v100 )
            v101 = 2;
          if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
            && (!TcpipTraceFiltersExist || (*((_WORD *)v5 + 345) & 0x200) != 0) )
          {
            v157[1] = 0LL;
            LODWORD(v4) = 0;
            v157[0] = v5;
            McTemplateK0pqqqxxii(
              (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
              51 * v49 + v101,
              (unsigned int)v157,
              (_DWORD)v5,
              0,
              v59,
              v49,
              *(PKSPIN_LOCK)((char *)TimerTable + v9 + 24),
              *(PKSPIN_LOCK)((char *)TimerTable + v9 + 16),
              TimerTable[51 * v49 + 5 + v101],
              TimerTable[51 * v49 + 8 + v101]);
            goto LABEL_209;
          }
        }
      }
      LODWORD(v4) = 0;
      goto LABEL_209;
    }
    LODWORD(v4) = 0;
    v40 = *((_DWORD *)v5 + 27) < 4;
    v37 = 0LL;
    v137 = 0LL;
    if ( v40 && (*((_BYTE *)v5 + 122) & 0x1F) != 0xD )
      goto LABEL_207;
    *((_DWORD *)v5 + 173) |= 0x80u;
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 )
    {
      if ( !TcpipTraceFiltersExist || (v23 = 512LL, (*((_WORD *)v5 + 345) & 0x200) != 0) )
      {
        if ( (byte_1C0206F32 & 0x20) != 0 )
        {
          v154[0] = v5;
          v154[1] = 0LL;
          McTemplateK0pqpqqp(
            (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
            (unsigned int)&TCP_SWS_AVOIDANCE_BEGIN,
            (unsigned int)v154,
            (_DWORD)v5,
            *(_DWORD *)(v5[2] + 176),
            v38,
            *((_DWORD *)v5 + 84),
            *((_DWORD *)v5 + 48),
            v39);
        }
      }
    }
    v41 = *((_DWORD *)v5 + 256);
    v42 = v130;
    if ( v41 )
    {
      v43 = 0;
      if ( (int)(v41 - v130) >= 0 )
        v43 = v41 - v130;
      if ( v43 <= *(_DWORD *)(v5[2] + 176) )
        goto LABEL_208;
    }
    v44 = v5[7];
    v45 = *(_DWORD *)(v5[2] + 176);
    v46 = v130 + v45;
    if ( v130 + v45 != v41 )
    {
      if ( !v46 )
        v46 = 1;
      *((_DWORD *)v5 + 256) = v46;
      v47 = *((_DWORD *)v5 + 254);
      if ( !v47 || v46 - v47 < 0 )
      {
        v48 = TcpGetAndWriteLockPartitionAtDpcLevel(v44, &LockHandle);
        if ( (unsigned __int8)RtlIsTimerWheelSuspended(*(_QWORD *)(v48 + 24)) )
          RtlResumeTimerWheel(*(_QWORD *)(v48 + 24), v42);
        if ( (unsigned __int8)RtlIndicateTimerWheelEntryTimerStart(*(_QWORD *)(v48 + 24), v5 + 125) )
          TcpPartitionUpdateNextExpirationTick(v48, *((unsigned int *)v5 + 254));
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
        LODWORD(v4) = 0;
      }
    }
    if ( byte_1C0206F31 >= 0 )
      goto LABEL_208;
    v49 = v131;
    v23 = (__int64)TimerTable;
    v9 = 408LL * v131;
    v50 = *(_WORD *)((char *)TimerTable + v9 + 32);
    v51 = v50 - 1;
    if ( !v50 )
      v51 = 2;
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
      && (!TcpipTraceFiltersExist || (*((_WORD *)v5 + 345) & 0x200) != 0) )
    {
      v155[1] = 0LL;
      v155[0] = v5;
      McTemplateK0pqqqxxii(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        51 * v131 + v51,
        (unsigned int)v155,
        (_DWORD)v5,
        7,
        v45,
        v131,
        *(PKSPIN_LOCK)((char *)TimerTable + v9 + 24),
        *(PKSPIN_LOCK)((char *)TimerTable + v9 + 16),
        TimerTable[51 * v131 + 5 + v51],
        TimerTable[51 * v131 + 8 + v51]);
    }
LABEL_209:
    if ( (*((_BYTE *)v5 + 122) & 0x1F) == 1 )
      TcpTcbChangeFastopenState(v5, 13LL, v23, v9);
    v102 = *((_DWORD *)v5 + 29);
    if ( (v102 & 0x80000) != 0 )
    {
      v15 = (v5[15] & 0x20) == 0;
      *((_DWORD *)v5 + 29) = v102 & 0xFFF7FFFF;
      if ( !v15 )
        ++*((_BYTE *)v5 + 640);
    }
    if ( (_BYTE)v133 )
    {
      v103 = v5[71];
      v104 = *(_DWORD *)(v103 + 32);
      if ( v104 )
      {
        v105 = *((_DWORD *)v5 + 173);
        if ( (v105 & 0x400) == 0 )
        {
          *((_DWORD *)v5 + 173) = v105 | 0x400;
          *(_DWORD *)(v103 + 36) = v42 + v104;
          if ( !*((_DWORD *)v5 + 256) || (TimerTcb = TcpQueryTimerTcb(v5, 129LL, v42), TimerTcb > v104) )
            TcpStartTimerTcbAndTraceInternal((_DWORD)v5, 129, v104, v42, v49, 6);
        }
      }
    }
    TcpRecordLimitOnTcbSend(v5, *((_DWORD *)v5 + 32) + (unsigned int)v128 - v138);
    if ( !v37 )
      break;
    v107 = v5[95];
    v148 = v107;
    if ( v107 )
      (*(void (__fastcall **)(KSPIN_LOCK))(*(_QWORD *)(v5[2] + 48) + 128LL))(v107);
    *((_DWORD *)v5 + 29) |= 0x100000u;
    KeReleaseSpinLockFromDpcLevel(v5);
    v108 = v5[3];
    v109 = v136 & 2;
    v4 = v5[93];
    v110 = v5[2];
    v132 = *((_DWORD *)v5 + 83);
    v133 = *((_WORD *)v5 + 85);
    v134 = v129;
    v145 = v5[94];
    if ( v108 && v107 && ((v136 & 2) == 0 || (*((_DWORD *)v5 + 173) & 0x40) != 0) && !v37[21] )
    {
      v15 = (*(_DWORD *)(v4 + 32) & 0x40000000) == 0;
      v138 = EQoSPolicyEpoch;
      if ( v15
        && (*(_DWORD *)(v4 + 248) & 1) == 0
        && (unsigned int)KfdGetLayerCacheEpoch(*(unsigned __int16 *)(v4 + 400), &v142)
        && *(_DWORD *)(v4 + 376) == v142
        && (v4 == -640LL || *(_DWORD *)(v4 + 660) == v138) )
      {
        memset(v152, 0, 0xD8uLL);
        v111 = *(_QWORD *)(v110 + 40);
        LOBYTE(v112) = 1;
        v152[0] = v137;
        v152[3] = v145;
        LOWORD(v152[7]) = 6;
        v152[2] = v5 + 14;
        HIDWORD(v152[6]) = v133;
        HIDWORD(v152[7]) = v134;
        LOWORD(v152[6]) = 16;
        HIDWORD(v152[8]) = v132;
        v113 = *(_QWORD *)(v110 + 48);
        v152[1] = v4;
        v152[4] = v108;
        v152[5] = v107;
        (*(void (__fastcall **)(__int64, __int64, _QWORD *))(v113 + 24))(v111, v112, v152);
        LODWORD(v4) = 0;
        goto LABEL_242;
      }
      v37 = v137;
    }
    memset(v151, 0, 0xD8uLL);
    v151[1] = v4;
    v151[10] = 0LL;
    LODWORD(v4) = 0;
    LODWORD(v151[9]) = 0;
    v151[3] = v145;
    LOWORD(v151[7]) = 6;
    v151[2] = v5 + 14;
    HIDWORD(v151[7]) = v134;
    HIDWORD(v151[6]) = v133;
    v151[5] = v107;
    HIDWORD(v151[8]) = v132;
    v151[4] = v108;
    do
    {
      v114 = v37;
      v151[0] = v37;
      if ( v37[20] )
      {
        LOWORD(v151[6]) = -1;
      }
      else
      {
        LOWORD(v151[6]) = 16;
        LOWORD(v151[8]) = v109;
      }
      v37 = (_QWORD *)*v37;
      *v114 = 0LL;
      (*(void (__fastcall **)(_QWORD, _QWORD *))(*(_QWORD *)(v110 + 48) + 16LL))(*(_QWORD *)(v110 + 40), v151);
    }
    while ( v37 );
    v5 = v147;
    v107 = v148;
LABEL_242:
    if ( v107 )
      (*(void (__fastcall **)(KSPIN_LOCK))(*(_QWORD *)(v5[2] + 48) + 136LL))(v107);
    KeAcquireSpinLockAtDpcLevel(v5);
    v6 = *((_DWORD *)v5 + 29) & 0xFFEFFFFF;
    v15 = (v5[15] & 2) == 0;
    *((_DWORD *)v5 + 29) = v6;
    if ( !v15 || (v6 & 0x4000) == 0 )
    {
      v115 = v127;
      v116 = v5;
      goto LABEL_249;
    }
    if ( (*((_BYTE *)v5 + 690) & 2) != 0 )
    {
      TcpLoopbackTcbSend(v5);
      return;
    }
  }
  v117 = *((_DWORD *)v5 + 29);
  if ( (v117 & 0x2000) != 0 )
    goto LABEL_261;
  v118 = *((_DWORD *)v5 + 29);
  if ( (v117 & 0x800) == 0 || (v117 & 0x6000) != 0 )
    goto LABEL_262;
  v119 = v5[68];
  v120 = *((_DWORD *)v5 + 106);
  if ( v119 )
    v4 = *(_QWORD *)(v119 + 24);
  v121 = *((_DWORD *)v5 + 106);
  v122 = *((_DWORD *)v5 + 162) - *((_DWORD *)v5 + 116) - v4;
  v123 = *((_DWORD *)v5 + 162) >> 1;
  if ( v123 >= *((_DWORD *)v5 + 41) )
    v123 = *((_DWORD *)v5 + 41);
  if ( v122 - v120 >= (int)v123 )
  {
    *((_DWORD *)v5 + 106) = v122;
    v121 = v122;
  }
  v118 = v117 & 0xF7FF;
  *((_DWORD *)v5 + 29) = v117 & 0xFFFFF7FF;
  if ( v120 == v121 )
  {
LABEL_262:
    v116 = v5;
    if ( v118 < 0 )
    {
      TcpTcbKeepAliveSend(v5);
      KeLowerIrql(v127);
      return;
    }
    v115 = v127;
LABEL_249:
    KeReleaseSpinLock(v116, v115);
    return;
  }
  *((_DWORD *)v5 + 29) = v117 & 0xFFFFD7FF | 0x2000;
LABEL_261:
  TcpTcbHeaderSend(v5);
}
