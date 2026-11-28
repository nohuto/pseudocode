/*
 * XREFs of TcpTcbSend @ 0x1C00243F0
 * Callers:
 *     TcpFlushDelay @ 0x1C001A840 (TcpFlushDelay.c)
 *     TcpTcbCarefulDatagram @ 0x1C0029260 (TcpTcbCarefulDatagram.c)
 *     TcpCreateAndAcceptTcb @ 0x1C0058620 (TcpCreateAndAcceptTcb.c)
 *     TcpCreateAndConnectTcbRateLimitComplete @ 0x1C0063248 (TcpCreateAndConnectTcbRateLimitComplete.c)
 *     TcpDeliverInput @ 0x1C0066820 (TcpDeliverInput.c)
 *     TcpDisconnectTcb @ 0x1C006AE58 (TcpDisconnectTcb.c)
 *     TcpEnqueueTcbSendOlmNotifySendComplete @ 0x1C006E0F0 (TcpEnqueueTcbSendOlmNotifySendComplete.c)
 * Callees:
 *     RtlAcquireScalableWriteLockAtDpcLevel @ 0x1C000E044 (RtlAcquireScalableWriteLockAtDpcLevel.c)
 *     TcpBeginTcbSend @ 0x1C0022BA0 (TcpBeginTcbSend.c)
 *     TcpTcbHeaderSend @ 0x1C0028950 (TcpTcbHeaderSend.c)
 *     TcpUpdatePathInfoTcb @ 0x1C005A6F0 (TcpUpdatePathInfoTcb.c)
 *     TcpPartitionUpdateNextExpirationTick @ 0x1C0069BFC (TcpPartitionUpdateNextExpirationTick.c)
 *     TcpConvertPerformanceCounterToMicroseconds @ 0x1C0069EC8 (TcpConvertPerformanceCounterToMicroseconds.c)
 *     TcpTcbKeepAliveSend @ 0x1C006AB0C (TcpTcbKeepAliveSend.c)
 *     TcpStartTimerTcbAndTraceInternal @ 0x1C006B700 (TcpStartTimerTcbAndTraceInternal.c)
 *     TcpGetAndWriteLockPartitionAtDpcLevel @ 0x1C006B800 (TcpGetAndWriteLockPartitionAtDpcLevel.c)
 *     TcpBeginProbeTcbSend @ 0x1C006E344 (TcpBeginProbeTcbSend.c)
 *     TcpComputeRtoTcbSendInternal @ 0x1C006FD60 (TcpComputeRtoTcbSendInternal.c)
 *     TcpStopTimerTcbAndTraceInternal @ 0x1C0079F40 (TcpStopTimerTcbAndTraceInternal.c)
 *     __security_check_cookie @ 0x1C0094880 (__security_check_cookie.c)
 *     McTemplateK0pqqqqq @ 0x1C0094968 (McTemplateK0pqqqqq.c)
 *     _guard_dispatch_icall_nop @ 0x1C00950D0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C0095440 (memset.c)
 *     WPP_SF_Dd @ 0x1C00EA728 (WPP_SF_Dd.c)
 *     McTemplateK0pqpqqp @ 0x1C00EE718 (McTemplateK0pqpqqp.c)
 *     McTemplateK0pqq @ 0x1C00EE7C8 (McTemplateK0pqq.c)
 *     McTemplateK0pqqqxxii @ 0x1C00EEE28 (McTemplateK0pqqqxxii.c)
 *     McTemplateK0pzqq @ 0x1C00EEFDC (McTemplateK0pzqq.c)
 *     SeqEq @ 0x1C00EF294 (SeqEq.c)
 *     TcpComputePace @ 0x1C00EF41C (TcpComputePace.c)
 *     TcpHeaderSizeForSynSend @ 0x1C00EF9BC (TcpHeaderSizeForSynSend.c)
 *     TcpQueryTimerTcb @ 0x1C00EFFF0 (TcpQueryTimerTcb.c)
 *     TcpRecordLimitOnTcbSend @ 0x1C00F0014 (TcpRecordLimitOnTcbSend.c)
 *     TcpTcbChangeFastopenState @ 0x1C00F0BD0 (TcpTcbChangeFastopenState.c)
 *     McTemplateK0qqqqqxxiq @ 0x1C00FD4D4 (McTemplateK0qqqqqxxiq.c)
 */

char __fastcall TcpTcbSend(__int64 a1, KIRQL a2, unsigned int a3, unsigned int a4)
{
  __int64 v4; // r10
  __int64 v5; // rsi
  unsigned int v6; // ecx
  unsigned int v7; // edi
  __int64 v8; // rdx
  unsigned int v9; // ecx
  unsigned __int8 v10; // r8
  unsigned int v11; // r9d
  char v12; // al
  unsigned __int8 v13; // al
  unsigned __int8 v14; // r15
  _DWORD *v15; // r8
  char v16; // r15
  unsigned __int8 v17; // r14
  __int64 v18; // rcx
  bool v19; // zf
  unsigned __int64 v20; // rbx
  __int64 v21; // rax
  unsigned __int8 (__fastcall *v22)(_QWORD, _QWORD, int *); // rax
  unsigned __int16 v23; // r8
  unsigned __int64 v24; // rbx
  unsigned __int8 v25; // al
  int v26; // r9d
  __int64 v27; // rdx
  __int16 v28; // ax
  int v29; // ecx
  unsigned int v30; // r12d
  unsigned int v31; // ecx
  unsigned int v32; // edi
  unsigned int v33; // eax
  unsigned int v34; // r14d
  unsigned int v35; // r15d
  bool v36; // al
  unsigned int v37; // ebx
  __int64 v38; // rdi
  __int64 v39; // rbx
  char v40; // dl
  unsigned int v41; // ecx
  bool v42; // cc
  int v43; // edx
  unsigned int v44; // r12d
  int v45; // ecx
  __int64 v46; // r8
  int v47; // r14d
  int v48; // eax
  int v49; // ecx
  __int64 v50; // rbx
  unsigned int v51; // r13d
  __int64 v52; // r9
  __int16 v53; // ax
  unsigned __int16 v54; // dx
  unsigned int v55; // ecx
  PVOID v56; // rdi
  char v57; // cl
  int v58; // eax
  char v59; // r10
  __int64 v60; // rdx
  int v61; // ecx
  int v62; // eax
  __int16 v63; // r15
  __int16 v64; // r14
  char *v65; // rdi
  PKSPIN_LOCK v66; // rbx
  int v67; // edx
  _DWORD *v68; // rcx
  __int16 v69; // bx
  __int64 v70; // r15
  int v71; // ecx
  __int64 v72; // rbx
  KSPIN_LOCK *v73; // r14
  int v74; // ecx
  char v75; // r12
  unsigned int LockArray_high; // ecx
  unsigned __int64 v77; // rdi
  KSPIN_LOCK *v78; // rdi
  KSPIN_LOCK v79; // rbx
  unsigned __int64 v80; // rdi
  __int16 v81; // ax
  int v82; // eax
  KSPIN_LOCK v83; // r15
  __int16 v84; // cx
  int v85; // eax
  __int64 v86; // rbx
  __int64 v87; // rax
  LARGE_INTEGER v88; // rbx
  ULONGLONG UnbiasedInterruptTime; // rax
  LONG v90; // r8d
  PDEVICE_OBJECT v91; // r10
  __int64 v92; // r8
  __int64 v93; // rdx
  __int64 v94; // r9
  __int16 v95; // ax
  unsigned __int16 v96; // dx
  int v97; // eax
  __int64 v98; // rcx
  int v99; // r10d
  int v100; // eax
  int TimerTcb; // eax
  unsigned __int64 v102; // rdx
  __int64 v103; // r12
  unsigned __int16 v104; // bx
  unsigned int v105; // edi
  __int64 v106; // rax
  int v107; // r13d
  __int64 v108; // r14
  __int64 v109; // r15
  int v110; // edi
  _QWORD *v112; // rbx
  _QWORD *v113; // r9
  _QWORD *v114; // rdx
  _QWORD *v115; // r8
  __int64 v116; // rcx
  _QWORD *v117; // rdi
  _QWORD *v118; // rax
  __int16 v119; // cx
  __int16 v120; // ax
  int v122; // r8d
  unsigned int v123; // eax
  __int64 v124; // rax
  int v125; // r9d
  int v126; // r10d
  int v127; // edx
  unsigned int v128; // ecx
  int v129; // [rsp+28h] [rbp-E0h]
  __int64 v130; // [rsp+30h] [rbp-D8h]
  int v131; // [rsp+30h] [rbp-D8h]
  char v132; // [rsp+68h] [rbp-A0h]
  unsigned __int8 v133; // [rsp+69h] [rbp-9Fh]
  unsigned __int8 v137; // [rsp+74h] [rbp-94h]
  __int16 v138; // [rsp+74h] [rbp-94h]
  unsigned __int8 v139; // [rsp+76h] [rbp-92h] BYREF
  int v140; // [rsp+78h] [rbp-90h]
  __int16 v141; // [rsp+7Ch] [rbp-8Ch] BYREF
  unsigned int v142; // [rsp+80h] [rbp-88h]
  _QWORD *v143; // [rsp+88h] [rbp-80h]
  unsigned __int64 v144; // [rsp+90h] [rbp-78h]
  int v145; // [rsp+98h] [rbp-70h] BYREF
  unsigned int v146; // [rsp+9Ch] [rbp-6Ch] BYREF
  int v147; // [rsp+A0h] [rbp-68h] BYREF
  int v148; // [rsp+A4h] [rbp-64h] BYREF
  PVOID P; // [rsp+A8h] [rbp-60h]
  LARGE_INTEGER v150; // [rsp+B0h] [rbp-58h]
  __int64 v151; // [rsp+B8h] [rbp-50h]
  __int64 v152; // [rsp+C0h] [rbp-48h]
  struct _KLOCK_QUEUE_HANDLE v153; // [rsp+C8h] [rbp-40h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+E0h] [rbp-28h] BYREF
  _QWORD v155[28]; // [rsp+F8h] [rbp-10h] BYREF
  _QWORD v156[28]; // [rsp+1D8h] [rbp+D0h] BYREF
  _QWORD v157[2]; // [rsp+2B8h] [rbp+1B0h] BYREF
  _QWORD v158[2]; // [rsp+2C8h] [rbp+1C0h] BYREF
  _QWORD v159[2]; // [rsp+2D8h] [rbp+1D0h] BYREF
  _QWORD v160[2]; // [rsp+2E8h] [rbp+1E0h] BYREF
  _QWORD v161[2]; // [rsp+2F8h] [rbp+1F0h] BYREF
  _QWORD v162[2]; // [rsp+308h] [rbp+200h] BYREF
  _BYTE v163[24]; // [rsp+318h] [rbp+210h] BYREF

  v4 = 0LL;
  v152 = a1;
  v5 = a1;
  v6 = *(_DWORD *)(a1 + 116);
  v139 = 0;
  P = 0LL;
  if ( (v6 & 0x400000) != 0 || (*(_WORD *)(v5 + 618) & 0x1000) != 0 )
  {
    *(_DWORD *)(v5 + 116) = v6 | 0x10000;
    KeReleaseSpinLock((PKSPIN_LOCK)v5, a2);
    return 0;
  }
  while ( 1 )
  {
    v7 = 1;
    v8 = *(int *)(v5 + 108);
    *(_DWORD *)(v5 + 116) = v6 & 0xFFFEFFFF;
    v9 = *(_DWORD *)(v5 + 128);
    v10 = TcpThFlags[v8];
    v137 = v10;
    if ( (_DWORD)v8 == 3 && (int)(v9 - *(_DWORD *)(v5 + 124)) > 0 )
    {
      v10 &= ~2u;
      v11 = *(_DWORD *)(v5 + 128);
LABEL_9:
      v142 = v9;
      v137 = v10;
      goto LABEL_10;
    }
    v142 = *(_DWORD *)(v5 + 128);
    v11 = v9;
    if ( (_DWORD)v8 != 3 )
    {
      v12 = *(_BYTE *)(v5 + 122) & 0x3E;
      v142 = v9;
      if ( v12 == 24 )
      {
        v10 = 18;
        goto LABEL_9;
      }
    }
LABEL_10:
    v13 = v10;
    v14 = v10;
    v15 = *(_DWORD **)(v5 + 24);
    v16 = v14 & 1;
    v132 = v16;
    LOBYTE(v140) = (v13 & 2) != 0;
    v17 = v140 + v16;
    v133 = v140 + v16;
    if ( v15[7] != *(_DWORD *)(v5 + 172)
      || v15[6] != *(_DWORD *)(**(_QWORD **)(*(_QWORD *)v15 + 8LL) + 20LL)
      || (v18 = v11, (*(_BYTE *)(v5 + 614) & 1) != 0) && (*(_BYTE *)(v5 + 122) & 0x3E) == 0 )
    {
      TcpUpdatePathInfoTcb(v5, v163);
      v18 = *(unsigned int *)(v5 + 128);
      v4 = 0LL;
      LODWORD(v8) = *(_DWORD *)(v5 + 108);
    }
    if ( (_DWORD)v8 == 2 )
    {
      v19 = (*(_BYTE *)(v5 + 614) & 1) == 0;
      v20 = 0LL;
      v145 = 0;
      if ( v19 )
        goto LABEL_29;
      v21 = *(_QWORD *)(v5 + 16);
      if ( !*(_BYTE *)(v21 + 220) )
      {
LABEL_23:
        P = v163;
        if ( v163[0] )
        {
          v20 = *(_QWORD *)(v5 + 280);
          v25 = TcpHeaderSizeForSynSend(
                  (*(_BYTE *)(v5 + 611) & 4) != 0,
                  (*(_BYTE *)(v5 + 609) & 0x20) != 0,
                  (*(_BYTE *)(v5 + 609) & 4) != 0,
                  0,
                  (__int64)v163);
          v27 = (unsigned int)(v26 + 5);
          if ( v20 > *(_DWORD *)(v5 + 164) - (unsigned int)v25 + 20 )
            v20 = *(_DWORD *)(v5 + 164) - (unsigned int)v25 + 20;
        }
        else
        {
          v27 = 4LL;
        }
        TcpTcbChangeFastopenState(v5, v27);
        v4 = 0LL;
        v7 = 1;
LABEL_29:
        v23 = *(_WORD *)(v5 + 122);
        v24 = v17 + v20;
        goto LABEL_37;
      }
      v22 = *(unsigned __int8 (__fastcall **)(_QWORD, _QWORD, int *))(*(_QWORD *)(v21 + 48) + 376LL);
      if ( !v22 )
        goto LABEL_22;
      if ( v22(*(_QWORD *)(v5 + 24), 0LL, &v145) )
        goto LABEL_23;
      if ( v145 == 1 )
      {
        TcpTcbChangeFastopenState(v5, 23LL);
        v23 = *(_WORD *)(v5 + 122);
        v4 = 0LL;
        v24 = v17;
      }
      else
      {
LABEL_22:
        TcpTcbChangeFastopenState(v5, 19LL);
        v23 = *(_WORD *)(v5 + 122);
        v4 = 0LL;
        v24 = v17;
      }
    }
    else
    {
      v23 = *(_WORD *)(v5 + 122);
      v28 = (v23 >> 1) & 0x1F;
      if ( v28 == 2 )
      {
        P = *(PVOID *)(v5 + 504);
        *(_QWORD *)(v5 + 504) = 0LL;
      }
      else if ( v28 == 12 )
      {
        goto LABEL_36;
      }
      if ( (_DWORD)v8 == 3 && (unsigned __int8)SeqEq(v18, *(unsigned int *)(v5 + 124)) )
      {
LABEL_36:
        v24 = v17;
        goto LABEL_37;
      }
      v24 = *(_QWORD *)(v5 + 280) + v17;
    }
LABEL_37:
    v29 = *(_DWORD *)(v5 + 124);
    v30 = *(_DWORD *)(v5 + 128) - v29;
    v144 = v24;
    if ( (v23 & 0x2000) == 0
      && (int)v30 > 0
      && *(_QWORD *)(v5 + 280) > (unsigned __int64)(unsigned int)(*(_DWORD *)(v5 + 132) - v29 - 1) )
    {
      --v30;
    }
    if ( (*(_DWORD *)(v5 + 116) & 0x200000) == 0 || *(_DWORD *)(v5 + 148) )
    {
      v31 = *(_DWORD *)(v5 + 148);
      v32 = v31;
      v33 = *(_DWORD *)(v5 + 192);
      v141 = v4;
      if ( v31 >= v33 )
        v32 = v33;
      if ( v30 > v32 || (v7 = v32 - v30) == 0 )
      {
        v39 = v4;
        v143 = (_QWORD *)v4;
        if ( !v31 && (*(_BYTE *)(v5 + 120) & 0x20) == 0 )
          TcpBeginProbeTcbSend(v5, 0xFFFFFFFFLL);
LABEL_204:
        LODWORD(v38) = 0;
        goto LABEL_205;
      }
    }
    else
    {
      v141 = v4;
    }
    if ( v30 <= v24 )
    {
      v34 = v24 - v30;
      if ( v24 - v30 > 0xFFFFFFFF )
        v34 = -1;
    }
    else
    {
      v34 = v4;
    }
    v35 = v7;
    if ( v34 <= v7 )
      v35 = v34;
    if ( *(_DWORD *)(v5 + 832) )
      TcpStopTimerTcbAndTraceInternal(v5, 5LL, 5LL);
    if ( ((*(unsigned __int8 *)(v5 + 614) >> 1) & 3) == 0 )
      goto LABEL_60;
    if ( ((*(unsigned __int8 *)(v5 + 614) >> 1) & 3) != 1 )
    {
      if ( ((*(unsigned __int8 *)(v5 + 614) >> 1) & 3) == 2 )
      {
        v36 = *(_DWORD *)(v5 + 192) < *(_DWORD *)(v5 + 196);
      }
      else
      {
        if ( ((*(unsigned __int8 *)(v5 + 614) >> 1) & 3) == 3 )
          goto LABEL_62;
LABEL_60:
        v36 = 0;
      }
      if ( !v36 )
        goto LABEL_74;
      goto LABEL_62;
    }
    if ( *(_DWORD *)(v5 + 196) != -1
      || *(_DWORD *)(v5 + 192) > 2 * *(_DWORD *)(v5 + 164) * (unsigned int)*(unsigned __int16 *)(v5 + 598) )
    {
LABEL_74:
      v37 = v35;
      if ( v34 <= v7 )
      {
        v17 = v133;
      }
      else
      {
        v17 = v140;
        v133 = v140;
      }
      goto LABEL_77;
    }
LABEL_62:
    if ( v35 < 4 * *(_DWORD *)(v5 + 164) )
      goto LABEL_74;
    if ( !(unsigned __int8)TcpComputePace(v5, &v147, &v146) )
      goto LABEL_74;
    v37 = v146;
    if ( v35 <= v146 )
      goto LABEL_74;
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
      && (!TcpipTraceFiltersExist || (*(_WORD *)(v5 + 618) & 0x200) != 0)
      && (Microsoft_Windows_TCPIPEnableBits & 0x40000) != 0 )
    {
      v157[1] = 0LL;
      v131 = *(_DWORD *)(v5 + 148);
      v129 = *(_DWORD *)(v5 + 192);
      v157[0] = v5;
      McTemplateK0pqqqqq(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&TCP_PACING_SEND,
        (unsigned int)v157,
        v5,
        v129,
        v131,
        v144,
        v30,
        v146);
    }
    TcpStartTimerTcbAndTraceInternal(v5, 5, v147, a4, a3, 5);
    v17 = v140;
    v133 = v140;
LABEL_77:
    if ( !v37 )
    {
      v16 = v132;
      LODWORD(v38) = 0;
      v39 = 0LL;
      v143 = 0LL;
LABEL_205:
      v44 = a4;
LABEL_206:
      v51 = a3;
      goto LABEL_207;
    }
    if ( v37 < *(_DWORD *)(v5 + 164) )
    {
      if ( *(_QWORD *)(v5 + 304) )
      {
        v40 = v37;
        if ( (unsigned __int64)v37 < *(_QWORD *)(v5 + 312) )
        {
          v41 = *(_DWORD *)(v5 + 152);
          if ( v37 < v41 >> 1 && (*(_DWORD *)(v5 + 116) & 0x200000) == 0 )
          {
            v42 = *(_DWORD *)(v5 + 108) < 4;
            v39 = 0LL;
            v143 = 0LL;
            if ( !v42 || (*(_BYTE *)(v5 + 122) & 0x3E) == 0x1A )
            {
              *(_DWORD *)(v5 + 620) |= 0x100u;
              if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
                && (!TcpipTraceFiltersExist || (*(_WORD *)(v5 + 618) & 0x200) != 0)
                && (Microsoft_Windows_TCPIPEnableBits & 0x200000) != 0 )
              {
                v158[0] = v5;
                v158[1] = 0LL;
                McTemplateK0pqpqqp(
                  (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                  (unsigned int)&TCP_SWS_AVOIDANCE_BEGIN,
                  (unsigned int)v158,
                  v5,
                  *(_DWORD *)(*(_QWORD *)(v5 + 16) + 176LL),
                  v40,
                  *(_DWORD *)(v5 + 280),
                  *(_DWORD *)(v5 + 192),
                  v41);
              }
              v43 = *(_DWORD *)(v5 + 816);
              v44 = a4;
              if ( !v43 )
                goto LABEL_95;
              v45 = 0;
              if ( (int)(v43 - a4) >= 0 )
                v45 = v43 - a4;
              if ( v45 > *(_DWORD *)(*(_QWORD *)(v5 + 16) + 176LL) )
              {
LABEL_95:
                v46 = *(_QWORD *)(v5 + 56);
                v47 = *(_DWORD *)(*(_QWORD *)(v5 + 16) + 176LL);
                v48 = a4 + v47;
                if ( a4 + v47 != v43 )
                {
                  if ( !v48 )
                    v48 = 1;
                  *(_DWORD *)(v5 + 816) = v48;
                  v49 = *(_DWORD *)(v5 + 808);
                  if ( !v49 || v48 - v49 < 0 )
                  {
                    v50 = TcpGetAndWriteLockPartitionAtDpcLevel(v46, &LockHandle);
                    if ( (unsigned __int8)RtlIsTimerWheelSuspended(*(_QWORD *)(v50 + 24)) )
                      RtlResumeTimerWheel(*(_QWORD *)(v50 + 24), a4);
                    if ( (unsigned __int8)RtlIndicateTimerWheelEntryTimerStart(*(_QWORD *)(v50 + 24), v5 + 792) )
                      TcpPartitionUpdateNextExpirationTick(v50, *(unsigned int *)(v5 + 808));
                    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
                    v39 = (__int64)v143;
                  }
                }
                if ( (Microsoft_Windows_TCPIPEnableBits & 0x8000) != 0 )
                {
                  v51 = a3;
                  v52 = 51LL * a3;
                  v53 = TimerTable[v52 + 4];
                  v54 = v53 - 1;
                  if ( !v53 )
                    v54 = 2;
                  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
                    && (!TcpipTraceFiltersExist || (*(_WORD *)(v5 + 618) & 0x200) != 0) )
                  {
                    v159[1] = 0LL;
                    v159[0] = v5;
                    McTemplateK0pqqqxxii(
                      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                      51 * a3 + v54,
                      (unsigned int)v159,
                      v5,
                      7,
                      v47,
                      a3,
                      TimerTable[v52 + 3],
                      TimerTable[v52 + 2],
                      TimerTable[51 * a3 + 5 + v54],
                      TimerTable[51 * a3 + 8 + v54]);
                  }
                  v17 = v133;
LABEL_113:
                  v16 = v132;
                  LODWORD(v38) = 0;
                  goto LABEL_207;
                }
                v17 = v133;
              }
              v16 = v132;
              LODWORD(v38) = 0;
              goto LABEL_206;
            }
            v16 = v132;
            goto LABEL_204;
          }
        }
      }
    }
    if ( *(int *)(v5 + 108) >= 4 || (*(_BYTE *)(v5 + 122) & 0x3E) == 0x1A )
    {
      v55 = *(_DWORD *)(v5 + 620) & 0xFFFFFEFF;
      v19 = (*(_BYTE *)(v5 + 120) & 0x10) == 0;
      *(_DWORD *)(v5 + 620) = v55;
      if ( (v19 || !*(_BYTE *)(*(_QWORD *)(v5 + 712) + 34LL)) && (v55 & 0xA00) == 0 )
      {
        *(_DWORD *)(v5 + 816) = 0;
        if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) != 1 )
          goto LABEL_129;
        if ( TcpipTraceFiltersExist && (*(_WORD *)(v5 + 618) & 0x200) == 0
          || (Microsoft_Windows_TCPIPEnableBits & 0x8000) == 0 )
        {
LABEL_125:
          if ( (!TcpipTraceFiltersExist || (*(_WORD *)(v5 + 618) & 0x200) != 0)
            && (Microsoft_Windows_TCPIPEnableBits & 0x40000) != 0 )
          {
            v161[0] = v5;
            v161[1] = 0LL;
            McTemplateK0pzqq(
              (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
              (unsigned int)&TCP_SEND_TRANSMITTED,
              (unsigned int)v161,
              v5,
              (__int64)&unk_1C01B2C18,
              v37,
              *(_DWORD *)(v5 + 128));
          }
          goto LABEL_129;
        }
        LODWORD(v130) = 0;
        v160[0] = v5;
        v160[1] = 0LL;
        McTemplateK0pqq(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          (unsigned int)&TCP_TCB_STOP_TIMER,
          (unsigned int)v160,
          v5,
          7,
          v130);
      }
      if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) != 1 )
        goto LABEL_129;
      goto LABEL_125;
    }
LABEL_129:
    v56 = P;
    v44 = a4;
    v51 = a3;
    v39 = TcpBeginTcbSend(v5, 0LL, v37 - v17, v137, &v141, &v139, a3, a4, P);
    v57 = *(_BYTE *)(v5 + 122) & 0x3E;
    v143 = (_QWORD *)v39;
    if ( v57 == 4 )
    {
      ExFreePoolWithTag(v56, 0x43466354u);
      TcpTcbChangeFastopenState(v5, 3LL);
    }
    if ( *(_DWORD *)(v5 + 812) )
      goto LABEL_113;
    v58 = TcpComputeRtoTcbSendInternal(v5, 0LL);
    *(_DWORD *)(v5 + 564) += v58;
    v59 = v58;
    v60 = *(_QWORD *)(v5 + 56);
    v140 = v58;
    v61 = a4 + v58;
    if ( a4 + v58 == *(_DWORD *)(v5 + 812) )
      goto LABEL_191;
    if ( !v61 )
      v61 = 1;
    *(_DWORD *)(v5 + 812) = v61;
    v62 = *(_DWORD *)(v5 + 808);
    if ( v62 )
    {
      if ( v61 - v62 >= 0 )
        goto LABEL_191;
    }
    v63 = PartitionMask;
    v64 = v60;
    v65 = (char *)PartitionTable + 152 * (unsigned __int16)(v60 & PartitionMask);
    v66 = *(PKSPIN_LOCK *)v65;
    KeAcquireInStackQueuedSpinLockAtDpcLevel(*(PKSPIN_LOCK *)v65, &v153);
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
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&v153);
        v69 = PartitionMask;
        v65 = (char *)PartitionTable + 152 * (unsigned __int16)(v64 & PartitionMask);
        RtlAcquireScalableWriteLockAtDpcLevel(*(_QWORD *)v65, &v153);
      }
      while ( v69 != PartitionMask );
    }
    if ( (unsigned __int8)RtlIsTimerWheelSuspended(*((_QWORD *)v65 + 3)) )
      RtlResumeTimerWheel(*((_QWORD *)v65 + 3), a4);
    if ( (unsigned __int8)RtlIndicateTimerWheelEntryTimerStart(*((_QWORD *)v65 + 3), v5 + 792) )
    {
      v70 = *(int *)(v5 + 808);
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
                v78[2] = TcpConvertPerformanceCounterToMicroseconds(
                           &TimerTable[51 * LockArray_high],
                           MEMORY[0xFFFFF78000000008]);
                v78[3] = v79;
              }
              v77 = v78[2];
            }
            else
            {
              v77 = TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008]);
            }
            v80 = v77 / 0x3E8;
            if ( v75 )
            {
LABEL_161:
              v81 = *((_WORD *)v73 + 4);
              if ( (v81 & 2) != 0 )
                goto LABEL_188;
              if ( (v81 & 4) != 0 )
              {
                v91 = WPP_GLOBAL_Control;
                if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                  || *((_BYTE *)WPP_GLOBAL_Control + 41) < 6u
                  || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) == 0 )
                {
                  goto LABEL_188;
                }
                v92 = (char *)v73
                    - (char *)TimerTable
                    + ((unsigned __int128)(((char *)v73 - (char *)TimerTable) * (__int128)(__int64)0xA0A0A0A0A0A0A0A1uLL) >> 64);
                v93 = 11LL;
              }
              else
              {
                *((_WORD *)v73 + 4) = v81 | 4;
                v82 = v80 + 10;
                *((_DWORD *)v73 + 87) = v80 + 10;
                if ( (_DWORD)v80 == -10 )
                {
                  *((_DWORD *)v73 + 87) = 1;
                  v82 = 1;
                }
                v83 = v73[18];
                v150.QuadPart = 0LL;
                v84 = *((_WORD *)v73 + 4);
                if ( v82 )
                {
                  if ( (v84 & 1) != 0 )
                    *((_WORD *)v73 + 4) = v84 & 0xFFFE;
                  v85 = v82 - v80;
                  if ( v85 <= 0 )
                    v86 = 1LL;
                  else
                    v86 = 10000LL * v85;
                  v87 = v86 + MEMORY[0xFFFFF78000000008];
                  v88.QuadPart = -v86;
                  v150 = v88;
                  v73[20] = v88.QuadPart;
                  v73[18] = v87;
                  UnbiasedInterruptTime = KeQueryUnbiasedInterruptTime();
                  v19 = (v73[1] & 8) == 0;
                  v73[19] = UnbiasedInterruptTime;
                  v90 = 1;
                  if ( v19 )
                    v90 = 100;
                  KeSetTimerEx((PKTIMER)(v73 + 31), v88, v90, (PKDPC)(v73 + 23));
                }
                else if ( (v84 & 1) == 0 )
                {
                  *((_WORD *)v73 + 4) = v84 | 1;
                  KeCancelTimer((PKTIMER)(v73 + 31));
                }
                if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (dword_1C01E9F14 & 0x80000) != 0 )
                  McTemplateK0qqqqqxxiq(
                    (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                    ((int)v73 - (int)TimerTable) / 408,
                    (*((unsigned __int16 *)v73 + 4) >> 3) & 1,
                    1,
                    HIDWORD(KeGetPcr()[1].LockArray),
                    ((int)v73 - (int)TimerTable) / 408,
                    v80,
                    *((_DWORD *)v73 + 87),
                    v83,
                    v73[18],
                    v150.QuadPart,
                    (v73[1] & 8) != 0);
                v91 = WPP_GLOBAL_Control;
                if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                  || *((_BYTE *)WPP_GLOBAL_Control + 41) < 6u
                  || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) == 0 )
                {
                  goto LABEL_188;
                }
                v92 = (char *)v73
                    - (char *)TimerTable
                    + ((unsigned __int128)(((char *)v73 - (char *)TimerTable) * (__int128)(__int64)0xA0A0A0A0A0A0A0A1uLL) >> 64);
                v93 = 10LL;
              }
              WPP_SF_Dd(
                *((_QWORD *)v91 + 3),
                v93,
                &WPP_d533ccb23836395fea9e50c051de7cb2_Traceguids,
                (v92 >> 8) + ((unsigned __int64)v92 >> 63),
                v80);
              goto LABEL_188;
            }
            if ( 10000 * (v70 - (unsigned int)v80) < (__int64)(v73[19] - v73[20] - KeQueryUnbiasedInterruptTime()) )
            {
              ++*((_DWORD *)v73 + 42);
              goto LABEL_161;
            }
LABEL_188:
            v44 = a4;
          }
          KeReleaseSpinLockFromDpcLevel(v73);
        }
      }
    }
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v153);
    v59 = v140;
    v39 = (__int64)v143;
    v17 = v133;
LABEL_191:
    if ( (Microsoft_Windows_TCPIPEnableBits & 0x8000) == 0 )
      goto LABEL_113;
    v94 = 51LL * a3;
    v95 = TimerTable[v94 + 4];
    v96 = v95 - 1;
    if ( !v95 )
      v96 = 2;
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) != 1
      || TcpipTraceFiltersExist && (*(_WORD *)(v5 + 618) & 0x200) == 0 )
    {
      goto LABEL_113;
    }
    v162[1] = 0LL;
    LODWORD(v38) = 0;
    v162[0] = v5;
    McTemplateK0pqqqxxii(
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
      51 * a3 + v96,
      (unsigned int)v162,
      v5,
      0,
      v59,
      a3,
      TimerTable[v94 + 3],
      TimerTable[v94 + 2],
      TimerTable[51 * a3 + 5 + v96],
      TimerTable[51 * a3 + 8 + v96]);
    v16 = v132;
LABEL_207:
    if ( (*(_BYTE *)(v5 + 122) & 0x3E) == 2 )
      TcpTcbChangeFastopenState(v5, 13LL);
    v97 = *(_DWORD *)(v5 + 116);
    if ( (v97 & 0x200000) != 0 )
    {
      *(_DWORD *)(v5 + 116) = v97 & 0xFFDFFFFF;
      if ( (*(_BYTE *)(v5 + 120) & 0x20) != 0 )
        ++*(_BYTE *)(v5 + 568);
    }
    if ( v16 )
    {
      v98 = *(_QWORD *)(v5 + 504);
      v99 = *(_DWORD *)(v98 + 32);
      if ( v99 )
      {
        v100 = *(_DWORD *)(v5 + 620);
        if ( (v100 & 0x800) == 0 )
        {
          *(_DWORD *)(v5 + 620) = v100 | 0x800;
          *(_DWORD *)(v98 + 36) = v44 + v99;
          if ( !*(_DWORD *)(v5 + 816) || (TimerTcb = TcpQueryTimerTcb(v5, 129LL, v44), TimerTcb > v99) )
            TcpStartTimerTcbAndTraceInternal(v5, 129, v99, v44, v51, 6);
        }
      }
    }
    if ( (*(_BYTE *)(v5 + 592) & 4) != 0 )
      TcpRecordLimitOnTcbSend(v5, *(_DWORD *)(v5 + 128) + v17 - v142);
    if ( !v39 )
      break;
    v102 = *(_QWORD *)(v5 + 688);
    v144 = v102;
    if ( v102 )
      (*(void (__fastcall **)(unsigned __int64))(*(_QWORD *)(*(_QWORD *)(v5 + 16) + 48LL) + 152LL))(v102);
    *(_DWORD *)(v5 + 116) |= 0x400000u;
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)v5);
    v103 = *(_QWORD *)(v5 + 24);
    v104 = *(_WORD *)(v5 + 170);
    v105 = v139;
    v106 = *(_QWORD *)(v5 + 680);
    v107 = *(_DWORD *)(v5 + 272);
    v108 = *(_QWORD *)(v5 + 672);
    v109 = *(_QWORD *)(v5 + 16);
    LOWORD(v140) = v104;
    v138 = v141 & 2;
    v142 = v139;
    v151 = v106;
    if ( !v103 || !v144 || (v141 & 2) != 0 && (*(_DWORD *)(v5 + 620) & 0x80u) == 0 )
      goto LABEL_244;
    if ( v143[21] )
    {
      v113 = v143;
    }
    else
    {
      v110 = EQoSPolicyEpoch;
      if ( (*(_DWORD *)(v108 + 32) & 0x40000000) != 0
        || (*(_DWORD *)(v108 + 248) & 1) != 0
        || !(unsigned int)KfdGetLayerCacheEpoch(*(unsigned __int16 *)(v108 + 400), &v148)
        || *(_DWORD *)(v108 + 376) != v148
        || v108 != -640 && *(_DWORD *)(v108 + 660) != v110 )
      {
        v104 = v140;
        v105 = v142;
        goto LABEL_244;
      }
      v112 = 0LL;
      memset(v156, 0, 0xD8uLL);
      v113 = v143;
      v105 = v142;
      v156[3] = v151;
      v156[5] = v144;
      LOWORD(v156[7]) = 6;
      v156[2] = v5 + 112;
      HIDWORD(v156[6]) = (unsigned __int16)v140;
      LOWORD(v156[6]) = 16;
      v156[0] = v143;
      v156[1] = v108;
      v156[4] = v103;
      HIDWORD(v156[7]) = v142;
      HIDWORD(v156[8]) = v107;
      do
      {
        v114 = v113;
        v115 = v112;
        v116 = *(_QWORD *)v113[1];
        if ( v116 )
          break;
        v112 = v113;
        v113 = (_QWORD *)*v113;
      }
      while ( v113 );
      v143 = v113;
      if ( v116 )
        v114 = v115;
      if ( v114 )
      {
        *v114 = 0LL;
        LOBYTE(v114) = 1;
        (*(void (__fastcall **)(_QWORD, _QWORD *, _QWORD *))(*(_QWORD *)(v109 + 48) + 24LL))(
          *(_QWORD *)(v109 + 40),
          v114,
          v156);
        v104 = v140;
LABEL_244:
        v113 = v143;
        goto LABEL_245;
      }
      v104 = v140;
    }
LABEL_245:
    if ( v113 )
    {
      memset(v155, 0, 0xD8uLL);
      HIDWORD(v155[7]) = v105;
      v117 = v143;
      v155[10] = 0LL;
      LODWORD(v155[9]) = 0;
      v155[3] = v151;
      LOWORD(v155[7]) = 6;
      v155[2] = v5 + 112;
      v155[5] = v144;
      HIDWORD(v155[6]) = v104;
      v155[1] = v108;
      v155[4] = v103;
      HIDWORD(v155[8]) = v107;
      do
      {
        v118 = v117;
        v155[0] = v117;
        if ( v117[20] )
        {
          v119 = -1;
        }
        else
        {
          v119 = 16;
          LOWORD(v155[8]) = v138;
        }
        LOWORD(v155[6]) = v119;
        v117 = (_QWORD *)*v117;
        *v118 = 0LL;
        (*(void (__fastcall **)(_QWORD, _QWORD *))(*(_QWORD *)(v109 + 48) + 16LL))(*(_QWORD *)(v109 + 40), v155);
      }
      while ( v117 );
      v5 = v152;
    }
    if ( v144 )
      (*(void (__fastcall **)(unsigned __int64))(*(_QWORD *)(*(_QWORD *)(v5 + 16) + 48LL) + 160LL))(v144);
    KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)v5);
    v120 = *(_WORD *)(v5 + 120);
    v6 = *(_DWORD *)(v5 + 116) & 0xFFBFFFFF;
    *(_DWORD *)(v5 + 116) = v6;
    if ( (v120 & 0x40) != 0 )
    {
      if ( (v6 & 0x1800000) == 0 )
        return 1;
LABEL_263:
      KeReleaseSpinLock((PKSPIN_LOCK)v5, a2);
      return 0;
    }
    if ( (v120 & 2) != 0 || (v6 & 0x10000) == 0 )
      goto LABEL_263;
    v4 = 0LL;
  }
  v122 = *(_DWORD *)(v5 + 116);
  if ( (v122 & 0x8000) != 0 )
    goto LABEL_275;
  v123 = *(_DWORD *)(v5 + 116);
  if ( (v122 & 0x800) == 0 || (v122 & 0x18000) != 0 )
    goto LABEL_276;
  v124 = *(_QWORD *)(v5 + 480);
  v125 = *(_DWORD *)(v5 + 360);
  if ( v124 )
    v38 = *(_QWORD *)(v124 + 24);
  v126 = *(_DWORD *)(v5 + 360);
  v127 = *(_DWORD *)(v5 + 576) - *(_DWORD *)(v5 + 400) - v38;
  v128 = *(_DWORD *)(v5 + 576) >> 1;
  if ( v128 >= *(_DWORD *)(v5 + 164) )
    v128 = *(_DWORD *)(v5 + 164);
  if ( v127 - v125 >= (int)v128 )
  {
    *(_DWORD *)(v5 + 360) = v127;
    v126 = v127;
  }
  v123 = v122 & 0xFFFFF7FF;
  *(_DWORD *)(v5 + 116) = v122 & 0xFFFFF7FF;
  if ( v125 == v126 )
  {
LABEL_276:
    if ( (v123 & 0x20000) != 0 )
    {
      TcpTcbKeepAliveSend((PKSPIN_LOCK)v5);
      KeLowerIrql(a2);
    }
    else
    {
      KeReleaseSpinLock((PKSPIN_LOCK)v5, a2);
    }
    return 0;
  }
  else
  {
    *(_DWORD *)(v5 + 116) = v122 & 0xFFFF77FF | 0x8000;
LABEL_275:
    TcpTcbHeaderSend((PKSPIN_LOCK)v5);
    return 0;
  }
}
