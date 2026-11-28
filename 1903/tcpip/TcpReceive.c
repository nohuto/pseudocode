/*
 * XREFs of TcpReceive @ 0x1C0020260
 * Callers:
 *     TcpNlClientReceiveDatagrams @ 0x1C001CE70 (TcpNlClientReceiveDatagrams.c)
 *     TcpNlClientReceivePreValidatedDatagrams @ 0x1C003CD40 (TcpNlClientReceivePreValidatedDatagrams.c)
 * Callees:
 *     TcpValidateReceive @ 0x1C0022030 (TcpValidateReceive.c)
 *     TcpMatchReceive @ 0x1C0022810 (TcpMatchReceive.c)
 *     TcpTimerUpdateNextExpirationTick @ 0x1C002BD34 (TcpTimerUpdateNextExpirationTick.c)
 *     TcpTcbKeepAliveSend @ 0x1C002C268 (TcpTcbKeepAliveSend.c)
 *     TcpReenterReceiveDpc @ 0x1C0041BE8 (TcpReenterReceiveDpc.c)
 *     TcpConvertPerformanceCounterToMicroseconds @ 0x1C005597C (TcpConvertPerformanceCounterToMicroseconds.c)
 *     TcpNotifyTcbDelay @ 0x1C005754C (TcpNotifyTcbDelay.c)
 *     TcpPeriodicTimeoutHandler @ 0x1C0058950 (TcpPeriodicTimeoutHandler.c)
 *     TcpTcbHeaderSend @ 0x1C005AF70 (TcpTcbHeaderSend.c)
 *     TcpTcbSend @ 0x1C005CD20 (TcpTcbSend.c)
 *     TcpCleanupTcbWorkQueueRoutine @ 0x1C0066190 (TcpCleanupTcbWorkQueueRoutine.c)
 *     WPP_SF_d @ 0x1C0132AA4 (WPP_SF_d.c)
 *     WPP_SF_Dd @ 0x1C0133E08 (WPP_SF_Dd.c)
 *     TcpEncodeIpHash @ 0x1C013B990 (TcpEncodeIpHash.c)
 *     McTemplateK0qqqqqxxiq @ 0x1C014338C (McTemplateK0qqqqqxxiq.c)
 *     TcpCheckSynRcvdLimit @ 0x1C0143F04 (TcpCheckSynRcvdLimit.c)
 */

_BYTE *__fastcall TcpReceive(__int64 a1, _QWORD *a2, unsigned int a3, char a4, _QWORD *a5)
{
  _QWORD *v5; // rdi
  KSPIN_LOCK *v6; // r15
  char v8; // bl
  __int64 v9; // r13
  unsigned int v10; // r14d
  char *v11; // rax
  unsigned int *v12; // r12
  unsigned __int64 v13; // rcx
  KSPIN_LOCK v14; // rdi
  __int64 v15; // r15
  KSPIN_LOCK *v16; // r15
  LARGE_INTEGER v17; // rax
  LARGE_INTEGER v18; // r8
  LARGE_INTEGER v19; // rcx
  unsigned __int64 v20; // rtt
  LONGLONG v21; // r11
  unsigned __int64 v22; // r9
  unsigned __int64 v23; // rax
  unsigned __int64 v24; // rbx
  unsigned __int16 v25; // dx
  unsigned __int16 v26; // ax
  LONG StateEvent; // eax
  __int64 v28; // rdx
  BOOL v29; // edi
  unsigned int v30; // r8d
  char v31; // r9
  _QWORD *v32; // rdi
  __int16 v33; // r8
  __int64 v34; // rax
  __int64 v35; // rbx
  __int64 v36; // rcx
  bool v37; // zf
  char v38; // al
  unsigned __int64 v39; // r15
  unsigned __int64 v40; // rcx
  unsigned __int64 v41; // rsi
  char *v42; // r14
  signed __int32 v43; // edi
  __int64 v44; // r13
  KSPIN_LOCK *v45; // rbx
  _BYTE *result; // rax
  unsigned int v47; // r12d
  _QWORD *v48; // rdi
  _QWORD *v49; // r12
  _QWORD *v50; // rdi
  char v51; // al
  unsigned int v52; // ecx
  bool v53; // r15
  _QWORD *v54; // rcx
  __int64 v55; // rcx
  __int64 v56; // rcx
  int v57; // eax
  __int64 v58; // rax
  __int64 v59; // rdx
  __int64 v60; // rbx
  __int64 v61; // r8
  int v62; // ebx
  int v63; // eax
  __int64 v64; // r9
  __int64 v65; // rax
  char *v66; // rax
  unsigned __int64 v67; // rcx
  KSPIN_LOCK v68; // rdi
  LARGE_INTEGER v69; // rax
  LARGE_INTEGER v70; // r8
  LARGE_INTEGER v71; // rcx
  unsigned __int64 v72; // rtt
  LONGLONG v73; // r11
  unsigned __int64 v74; // r9
  unsigned __int64 v75; // rax
  unsigned __int64 v76; // rbx
  unsigned __int16 v77; // dx
  unsigned __int16 v78; // ax
  unsigned int v79; // eax
  unsigned int v80; // r8d
  int v81; // ecx
  char *v82; // r13
  __int64 v83; // rbx
  bool v84; // cf
  KSPIN_LOCK *v85; // rcx
  PKSPIN_LOCK v86; // r13
  int v87; // ecx
  unsigned int LockArray_high; // ecx
  KSPIN_LOCK v89; // rbx
  KSPIN_LOCK *v90; // r12
  unsigned __int64 v91; // rbx
  unsigned __int64 v92; // rbx
  __int16 v93; // ax
  int v94; // eax
  __int16 v95; // dx
  _QWORD *v96; // r9
  LARGE_INTEGER v97; // rdi
  int v98; // eax
  __int64 v99; // rdi
  __int64 v100; // rax
  ULONGLONG UnbiasedInterruptTime; // rax
  LONG v102; // r8d
  LARGE_INTEGER v103; // rax
  LARGE_INTEGER v104; // r9
  LARGE_INTEGER v105; // r8
  unsigned __int16 v106; // dx
  unsigned __int64 v107; // rcx
  unsigned __int16 v108; // ax
  unsigned __int16 v109; // ax
  __int64 v110; // r8
  __int64 v111; // r9
  unsigned __int64 v112; // rcx
  bool v113; // al
  LARGE_INTEGER v114; // rax
  LARGE_INTEGER v115; // r9
  LARGE_INTEGER v116; // r8
  unsigned __int16 v117; // dx
  unsigned __int64 v118; // rcx
  unsigned __int16 v119; // ax
  unsigned __int16 v120; // ax
  signed int v121; // eax
  __int64 v122; // r13
  __int64 v123; // rdi
  unsigned int v124; // edx
  signed __int32 v125; // ecx
  int v126; // eax
  signed int ActiveProcessorCount; // eax
  __int64 v128; // r13
  unsigned int v129; // edx
  signed __int32 v130; // ecx
  int v131; // eax
  __int64 v132; // rcx
  __int64 v133; // r9
  __int64 v134; // rdx
  _QWORD *v135; // rbx
  __int64 v136; // r15
  _QWORD *v137; // rdi
  __int16 v138; // [rsp+60h] [rbp-41h] BYREF
  LARGE_INTEGER v139; // [rsp+68h] [rbp-39h] BYREF
  LARGE_INTEGER PerformanceFrequency; // [rsp+70h] [rbp-31h] BYREF
  LARGE_INTEGER v141; // [rsp+78h] [rbp-29h] BYREF
  LARGE_INTEGER v142; // [rsp+80h] [rbp-21h] BYREF
  __int64 v143; // [rsp+88h] [rbp-19h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+90h] [rbp-11h] BYREF
  __int16 v146; // [rsp+100h] [rbp+5Fh]
  __int16 v147; // [rsp+108h] [rbp+67h] BYREF
  PVOID DeferredContext; // [rsp+110h] [rbp+6Fh]
  char v149; // [rsp+118h] [rbp+77h]

  v149 = a4;
  LODWORD(DeferredContext) = a3;
  v5 = a5;
  v6 = 0LL;
  v8 = a4;
  v9 = a1;
  v10 = 0;
  if ( !a5 )
  {
    v11 = (char *)qword_1C020B1A0;
    v12 = (unsigned int *)((char *)ReceiveDpcTable + 64 * (unsigned __int64)a3);
    v13 = (unsigned __int64)*v12 << 6;
    v12[9] = 1;
    ++*(_DWORD *)&v11[v13];
    if ( (TcpStartedModules & 0x100) != 0 )
    {
      v14 = MEMORY[0xFFFFF78000000008];
      v15 = 51LL * *v12;
      PerformanceFrequency.QuadPart = 0LL;
      v16 = &TimerTable[v15];
      v17 = KeQueryPerformanceCounter(&PerformanceFrequency);
      v18 = PerformanceFrequency;
      v19 = v17;
      v20 = 1000000 * HIDWORD(v17.QuadPart);
      v21 = v20 / PerformanceFrequency.QuadPart;
      v22 = ((v20 % PerformanceFrequency.QuadPart) << 32) + 1000000LL * v17.LowPart;
      if ( PerformanceFrequency.QuadPart == 10000000 )
        v23 = v22 / 0x989680;
      else
        v23 = v22 / PerformanceFrequency.QuadPart;
      v24 = v23 + (v21 << 32);
      if ( v16 )
      {
        v25 = *((_WORD *)v16 + 16);
        v26 = v25 - 1;
        if ( !v25 )
          v26 = 2;
        if ( (__int64)(v16[v26 + 5] - v19.QuadPart) > 0 )
          v16[v25 + 5] = v16[v26 + 5];
        else
          v16[v25 + 5] = v19.QuadPart;
        if ( (__int64)(v16[v26 + 11] - v24) > 0 )
        {
          v16[v25 + 11] = v16[v26 + 11];
          v24 = v16[v26 + 11];
        }
        else
        {
          v16[v25 + 11] = v24;
        }
        v16[v25 + 8] = v18.QuadPart;
        v16[v25 + 14] = v14;
        *((_WORD *)v16 + 16) = (unsigned __int16)(*((_WORD *)v16 + 16) + 1) % 3u;
      }
      v16[2] = v24;
      v16[3] = v14;
      v6 = 0LL;
    }
    else
    {
      v24 = TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008]);
    }
    v12[1] = v24 / 0x3E8;
    StateEvent = KeReadStateEvent(HighNonPagedPoolEvent);
    v28 = 1LL;
    v29 = StateEvent != 0;
    if ( !StateEvent || HIWORD(v12[7]) )
    {
      if ( (v12[7] & 1) != v29 && !StateEvent )
      {
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41)
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
        {
          WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 3), 16LL, &WPP_ec6868f5980836ba609ffac1579a46b0_Traceguids, 0LL);
        }
        ActiveProcessorCount = KeQueryActiveProcessorCountEx(0xFFFFu);
        if ( ActiveProcessorCount > 0 )
        {
          v128 = (unsigned int)ActiveProcessorCount;
          do
          {
            TcpTimerUpdateNextExpirationTick((PKSPIN_LOCK)((char *)TimerTable + (_QWORD)v6));
            v6 += 51;
            --v128;
          }
          while ( v128 );
          v9 = a1;
          LOWORD(v6) = 0;
        }
      }
      do
      {
        v129 = v12[8];
        v130 = _InterlockedExchangeAdd((volatile signed __int32 *)&qword_1C0209E00, 0);
        v12[8] = v130;
        v30 = TcpMpcb[2 * (v130 & 1) + 1];
      }
      while ( v129 != v130 );
      v28 = 1LL;
    }
    else
    {
      v30 = 0;
    }
    *((_WORD *)v12 + 15) = v30;
    v12[7] = v29 | v12[7] & 0xFFFFFFFE;
    v12[6] = v30;
    if ( SynAttackInProgress )
    {
      v131 = SynDropRate;
      if ( v30 > SynDropRate )
        v131 = v30;
      v12[6] = v131;
    }
LABEL_18:
    v8 = v149;
    goto LABEL_19;
  }
  v12 = (unsigned int *)*a5;
  if ( !*a5 )
  {
    v66 = (char *)qword_1C020B1A0;
    v12 = (unsigned int *)((char *)ReceiveDpcTable + 64 * (unsigned __int64)a3);
    v67 = (unsigned __int64)*v12 << 6;
    v12[9] = 1;
    ++*(_DWORD *)&v66[v67];
    if ( (TcpStartedModules & 0x100) != 0 )
    {
      v68 = MEMORY[0xFFFFF78000000008];
      v6 = &TimerTable[51 * *v12];
      v139.QuadPart = 0LL;
      v69 = KeQueryPerformanceCounter(&v139);
      v70 = v139;
      v71 = v69;
      v72 = 1000000 * HIDWORD(v69.QuadPart);
      v73 = v72 / v139.QuadPart;
      v74 = ((v72 % v139.QuadPart) << 32) + 1000000LL * v69.LowPart;
      if ( v139.QuadPart == 10000000 )
        v75 = v74 / 0x989680;
      else
        v75 = v74 / v139.QuadPart;
      v76 = v75 + (v73 << 32);
      if ( v6 )
      {
        v77 = *((_WORD *)v6 + 16);
        v78 = v77 - 1;
        if ( !v77 )
          v78 = 2;
        if ( (__int64)(v6[v78 + 5] - v71.QuadPart) > 0 )
          v6[v77 + 5] = v6[v78 + 5];
        else
          v6[v77 + 5] = v71.QuadPart;
        if ( (__int64)(v6[v78 + 11] - v76) > 0 )
        {
          v6[v77 + 11] = v6[v78 + 11];
          v76 = v6[v78 + 11];
        }
        else
        {
          v6[v77 + 11] = v76;
        }
        v6[v77 + 8] = v70.QuadPart;
        v6[v77 + 14] = v68;
        *((_WORD *)v6 + 16) = (unsigned __int16)(*((_WORD *)v6 + 16) + 1) % 3u;
      }
      v6[3] = v68;
      v5 = a5;
      v6[2] = v76;
      LODWORD(v6) = 0;
    }
    else
    {
      v76 = TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008]);
    }
    v12[1] = v76 / 0x3E8;
    v37 = KeReadStateEvent(HighNonPagedPoolEvent) == 0;
    v28 = 1LL;
    v79 = v12[7];
    if ( !v37 )
      LODWORD(v6) = 1;
    if ( !(_DWORD)v6 || HIWORD(v79) )
    {
      if ( (v79 & 1) != (_DWORD)v6 && !(_DWORD)v6 )
      {
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41)
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
        {
          WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 3), 16LL, &WPP_ec6868f5980836ba609ffac1579a46b0_Traceguids, 0LL);
        }
        v121 = KeQueryActiveProcessorCountEx(0xFFFFu);
        if ( v121 > 0 )
        {
          v122 = (unsigned int)v121;
          v123 = 0LL;
          do
          {
            TcpTimerUpdateNextExpirationTick(&TimerTable[v123]);
            v123 += 51LL;
            --v122;
          }
          while ( v122 );
          v5 = a5;
        }
      }
      do
      {
        v124 = v12[8];
        v125 = _InterlockedExchangeAdd((volatile signed __int32 *)&qword_1C0209E00, 0);
        v12[8] = v125;
        v80 = TcpMpcb[2 * (v125 & 1) + 1];
      }
      while ( v124 != v125 );
      v9 = a1;
      v28 = 1LL;
    }
    else
    {
      v80 = 0;
    }
    *((_WORD *)v12 + 15) = v80;
    if ( (_DWORD)v6 )
    {
      v81 = 1;
      LOWORD(v6) = 0;
    }
    else
    {
      LOWORD(v6) = 0;
      v81 = 0;
    }
    v12[7] = v81 | v12[7] & 0xFFFFFFFE;
    v12[6] = v80;
    if ( SynAttackInProgress )
    {
      v126 = SynDropRate;
      if ( v80 > SynDropRate )
        v126 = v80;
      v12[6] = v126;
    }
    *v5 = v12;
    goto LABEL_18;
  }
  TcpReenterReceiveDpc(*a5, 0LL, 0xFFFFF78000000008uLL);
LABEL_19:
  v31 = 0;
  v146 = 0;
  LOBYTE(a5) = 0;
  v32 = 0LL;
  v33 = 0;
  if ( !a2 )
    goto LABEL_36;
  while ( 1 )
  {
    ++v10;
    if ( v8 )
    {
      v34 = TcpValidateReceive(v9, a2, (unsigned int)DeferredContext);
      v33 = v146;
      v31 = (char)a5;
      a2[9] = v34;
    }
    v35 = a2[9];
    if ( v35 )
    {
      if ( !v32 )
        goto LABEL_62;
      if ( (_WORD)v6 == *(_WORD *)v35 && v33 == *(_WORD *)(v35 + 2) && v32[4] == a2[4] )
      {
        v36 = a2[3];
        v28 = v32[3];
        if ( *(_WORD *)(v9 + 24) != 23 )
        {
          v37 = *(_DWORD *)v28 == *(_DWORD *)v36;
          goto LABEL_31;
        }
        if ( *(_QWORD *)(v28 + 8) == *(_QWORD *)(v36 + 8) )
        {
          v37 = *(_QWORD *)v28 == *(_QWORD *)v36;
LABEL_31:
          if ( v37 )
          {
            LOBYTE(a5) = *(_BYTE *)(v35 + 13) | v31;
            v38 = (char)a5;
            goto LABEL_33;
          }
        }
      }
      TcpMatchReceive(v9, (_DWORD)v32, (_DWORD)a2, (_DWORD)v12, v33, (__int16)v6, v31);
LABEL_62:
      v32 = a2;
      v56 = a2[1];
      v28 = *(unsigned __int16 *)(v35 + 2);
      LOWORD(v6) = *(_WORD *)v35;
      LOBYTE(a5) = *(_BYTE *)(v35 + 13);
      v57 = *(_DWORD *)(v56 + 216);
      v146 = v28;
      if ( (_BYTE)v57 != 1 )
      {
LABEL_63:
        v58 = a2[3];
        v138 = v28;
        v59 = a2[4];
        v147 = (__int16)v6;
        v143 = v58;
        v60 = *(_QWORD *)(v59 + 48);
        if ( !v60 )
        {
          LODWORD(v60) = RtlComputeToeplitzHash(
                           &TcpToeplitzHashContext,
                           **(_QWORD **)(v59 + 16),
                           *(unsigned __int16 *)(v9 + 72),
                           *(unsigned __int16 *)(v9 + 72));
          v58 = v143;
        }
        v61 = *(unsigned __int16 *)(v9 + 72);
        if ( *(_WORD *)(v9 + 24) == 23 )
        {
          v62 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, v58, v61, 0LL) ^ v60;
          v63 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, &v147, 2LL, 32LL);
          v64 = 34LL;
        }
        else
        {
          v62 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, v58, v61, 0LL) ^ v60;
          v63 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, &v147, 2LL, 8LL);
          v64 = 10LL;
        }
        v65 = (unsigned int)RtlComputeToeplitzHash(&TcpToeplitzHashContext, &v138, 2LL, v64) ^ v63 ^ v62;
        goto LABEL_68;
      }
      if ( (v57 & 0x1200) != 0 )
      {
        v65 = *(unsigned int *)(v56 + 208);
      }
      else
      {
        if ( (v57 & 0x500) == 0 )
          goto LABEL_63;
        v65 = (unsigned int)TcpEncodeIpHash(
                              *(unsigned int *)(v56 + 208),
                              (unsigned __int16)v6,
                              (unsigned __int16)v28,
                              v9);
      }
LABEL_68:
      a2[10] = v65 | 0x80000000LL;
LABEL_69:
      v38 = (char)a5;
      goto LABEL_33;
    }
    if ( !v32 )
      goto LABEL_69;
    TcpMatchReceive(v9, (_DWORD)v32, (_DWORD)a2, (_DWORD)v12, v33, (__int16)v6, v31);
    v38 = 0;
    v32 = 0LL;
    LOBYTE(a5) = 0;
LABEL_33:
    a2 = (_QWORD *)*a2;
    v8 = v149;
    v33 = v146;
    if ( !a2 )
      break;
    v31 = (char)a5;
  }
  if ( v32 )
    TcpMatchReceive(v9, (_DWORD)v32, 0, (_DWORD)v12, v146, (__int16)v6, v38);
LABEL_36:
  v39 = (unsigned int)DeferredContext;
  v40 = *(_QWORD *)(v9 + 128) + ((unsigned __int64)(unsigned int)DeferredContext << 7);
  v41 = (unsigned __int64)(unsigned int)DeferredContext << 6;
  *(_QWORD *)(v40 + 24) += v10;
  v42 = (char *)ReceiveDpcTable + v41;
  if ( (*(_DWORD *)((_BYTE *)ReceiveDpcTable + v41 + 36) & 2) != 0 )
  {
    v43 = *((_DWORD *)v42 + 1) + 100;
    if ( *((_DWORD *)v42 + 1) == -100 )
      v43 = 1;
    if ( !_InterlockedCompareExchange(&TcpLastInputQueueUpdateTick, v43, 0) )
    {
      v86 = TimerTable;
      KeAcquireSpinLockAtDpcLevel(TimerTable);
      if ( (v86[1] & 8) == 0 )
        goto LABEL_134;
      LOBYTE(a5) = 0;
      if ( v43 )
      {
        v87 = *((_DWORD *)v86 + 87);
        if ( !v87 || v43 - v87 < 0 )
        {
          *((_DWORD *)v86 + 87) = v43;
          LOBYTE(a5) = 1;
        }
      }
      LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
      if ( (TcpStartedModules & 0x100) != 0 )
      {
        v89 = MEMORY[0xFFFFF78000000008];
        v90 = &TimerTable[51 * LockArray_high];
        if ( MEMORY[0xFFFFF78000000008] != v90[3] )
        {
          v141.QuadPart = 0LL;
          v114 = KeQueryPerformanceCounter(&v141);
          v115 = v141;
          v116 = v114;
          v117 = *((_WORD *)v90 + 16);
          v118 = ((1000000 * HIDWORD(v114.QuadPart) / (unsigned __int64)v141.QuadPart) << 32)
               + (((1000000 * HIDWORD(v114.QuadPart) % (unsigned __int64)v141.QuadPart) << 32) + 1000000LL
                                                                                               * v114.LowPart)
               / v141.QuadPart;
          v119 = v117 - 1;
          if ( !v117 )
            v119 = 2;
          if ( (__int64)(v90[v119 + 5] - v116.QuadPart) > 0 )
            v90[v117 + 5] = v90[v119 + 5];
          else
            v90[v117 + 5] = v116.QuadPart;
          if ( (__int64)(v90[v119 + 11] - v118) > 0 )
          {
            v90[v117 + 11] = v90[v119 + 11];
            v118 = v90[v119 + 11];
          }
          else
          {
            v90[v117 + 11] = v118;
          }
          v90[v117 + 8] = v115.QuadPart;
          v90[v117 + 14] = v89;
          v120 = *((_WORD *)v90 + 16) + 1;
          v90[2] = v118;
          v90[3] = v89;
          *((_WORD *)v90 + 16) = v120 % 3u;
        }
        v91 = v90[2];
      }
      else
      {
        v91 = TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008]);
      }
      v92 = v91 / 0x3E8;
      if ( !(_BYTE)a5 )
      {
        if ( !v43
          || (__int64)(10000 * (v43 - (unsigned __int64)(unsigned int)v92)) >= (__int64)(v86[19]
                                                                                       - v86[20]
                                                                                       - KeQueryUnbiasedInterruptTime()) )
        {
          goto LABEL_134;
        }
        ++*((_DWORD *)v86 + 42);
      }
      v93 = *((_WORD *)v86 + 4);
      if ( (v93 & 2) != 0 )
      {
LABEL_134:
        KeReleaseSpinLockFromDpcLevel(v86);
        goto LABEL_40;
      }
      if ( (v93 & 4) != 0 )
      {
        if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          || *((_BYTE *)WPP_GLOBAL_Control + 41) < 6u
          || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) == 0 )
        {
          goto LABEL_134;
        }
        v132 = *((_QWORD *)WPP_GLOBAL_Control + 3);
        v133 = (char *)v86
             - (char *)TimerTable
             + ((unsigned __int128)(((char *)v86 - (char *)TimerTable) * (__int128)(__int64)0xA0A0A0A0A0A0A0A1uLL) >> 64);
        v134 = 11LL;
        goto LABEL_226;
      }
      *((_WORD *)v86 + 4) = v93 | 4;
      v94 = v92 + 10;
      *((_DWORD *)v86 + 87) = v92 + 10;
      if ( (_DWORD)v92 == -10 )
      {
        *((_DWORD *)v86 + 87) = 1;
        v94 = 1;
      }
      v95 = *((_WORD *)v86 + 4);
      v96 = (_QWORD *)v86[18];
      LOBYTE(v97.LowPart) = 0;
      a5 = v96;
      if ( v94 )
      {
        if ( (v95 & 1) != 0 )
          *((_WORD *)v86 + 4) = v95 & 0xFFFE;
        v98 = v94 - v92;
        if ( v98 <= 0 )
          v99 = 1LL;
        else
          v99 = 10000LL * v98;
        v100 = v99 + MEMORY[0xFFFFF78000000008];
        v97.QuadPart = -v99;
        v86[20] = v97.QuadPart;
        v86[18] = v100;
        UnbiasedInterruptTime = KeQueryUnbiasedInterruptTime();
        v37 = (v86[1] & 8) == 0;
        v86[19] = UnbiasedInterruptTime;
        if ( v37 )
          v102 = 100;
        else
          v102 = 1;
        KeSetTimerEx((PKTIMER)(v86 + 31), v97, v102, (PKDPC)(v86 + 23));
      }
      else
      {
        if ( (v95 & 1) != 0 )
        {
LABEL_129:
          if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C020AC96 & 8) != 0 )
            McTemplateK0qqqqqxxiq(
              (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
              ((char *)v86 - (char *)TimerTable) / 408,
              (*((unsigned __int16 *)v86 + 4) >> 3) & 1,
              1,
              HIDWORD(KeGetPcr()[1].LockArray),
              ((char *)v86 - (char *)TimerTable) / 408,
              v92,
              *((_DWORD *)v86 + 87),
              (char)v96,
              v86[18],
              v97.QuadPart,
              (v86[1] & 8) != 0);
          if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            || *((_BYTE *)WPP_GLOBAL_Control + 41) < 6u
            || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) == 0 )
          {
            goto LABEL_134;
          }
          v132 = *((_QWORD *)WPP_GLOBAL_Control + 3);
          v133 = (char *)v86
               - (char *)TimerTable
               + ((unsigned __int128)(((char *)v86 - (char *)TimerTable) * (__int128)(__int64)0xA0A0A0A0A0A0A0A1uLL) >> 64);
          v134 = 10LL;
LABEL_226:
          WPP_SF_Dd(
            v132,
            v134,
            &WPP_c91310176d5f3ce1e0b4868d0344baea_Traceguids,
            ((unsigned __int64)v133 >> 63) + (v133 >> 8),
            v92);
          goto LABEL_134;
        }
        *((_WORD *)v86 + 4) = v95 | 1;
        KeCancelTimer((PKTIMER)(v86 + 31));
      }
      LOBYTE(v96) = (_BYTE)a5;
      goto LABEL_129;
    }
  }
LABEL_40:
  v44 = 408 * v39;
  v45 = &TimerTable[51 * v39];
  v143 = 408 * v39;
  if ( ++*((_DWORD *)v45 + 99) == 500 )
  {
    *((_BYTE *)v45 + 404) = 1;
    TcpPeriodicTimeoutHandler((struct _KDPC *)(v45 + 23), (PVOID)v39, 0LL, 0LL);
    *((_BYTE *)v45 + 404) = 0;
    *((_DWORD *)v45 + 99) = 0;
  }
  result = qword_1C020B1A0;
  --*(_DWORD *)((char *)qword_1C020B1A0 + v41);
  v37 = result[v41 + 56] == 0;
  v47 = *((_DWORD *)v42 + 1);
  LODWORD(a5) = v47;
  if ( !v37 )
    goto LABEL_60;
  v48 = *(_QWORD **)&result[v41 + 8];
  *(_QWORD *)&result[v41 + 8] = 0LL;
  *(_QWORD *)&result[v41 + 16] = 0LL;
  if ( !v48 )
    goto LABEL_57;
  while ( 2 )
  {
    v49 = (_QWORD *)*v48;
    v50 = v48 - 68;
    KeAcquireSpinLockAtDpcLevel(v50);
    v51 = *((_BYTE *)v50 + 120);
    v52 = *((_DWORD *)v50 + 29) & 0xFF7FFFFF;
    *((_DWORD *)v50 + 29) = v52;
    if ( (v51 & 2) == 0 )
    {
      if ( (v52 & 0x20000) != 0 )
      {
        v110 = v50[3];
        if ( v110 && (v111 = v50[90]) != 0 )
        {
          v112 = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
          v113 = *(_DWORD *)(v110 + 32) == (_DWORD)v112 && *(_DWORD *)(v111 + 24) == (_DWORD)v112;
          v52 = *((_DWORD *)v50 + 29);
        }
        else
        {
          v113 = 0;
        }
        if ( v113 )
        {
          v52 &= ~0x20000u;
          *((_DWORD *)v50 + 29) = v52;
        }
      }
      v53 = (v52 & 0x70000) != 0 || (v52 & 0x20000000) != 0 && (*((_DWORD *)v50 + 161) & 0x80000) != 0;
      if ( (v52 & 0x4000) != 0 )
      {
        if ( (*((_WORD *)v50 + 321) & 0x1000) != 0 )
        {
          TcpTcbHeaderSend(v50);
          KeAcquireSpinLockAtDpcLevel(v50);
          *((_WORD *)v50 + 321) &= ~0x1000u;
        }
        if ( (TcpStartedModules & 0x100) != 0 )
        {
          v82 = (char *)TimerTable + v44;
          v83 = MEMORY[0xFFFFF78000000008];
          if ( MEMORY[0xFFFFF78000000008] != *((_QWORD *)v82 + 3) )
          {
            v142.QuadPart = 0LL;
            v103 = KeQueryPerformanceCounter(&v142);
            v104 = v142;
            v105 = v103;
            v106 = *((_WORD *)v82 + 16);
            v107 = ((1000000 * HIDWORD(v103.QuadPart) / (unsigned __int64)v142.QuadPart) << 32)
                 + (((1000000 * HIDWORD(v103.QuadPart) % (unsigned __int64)v142.QuadPart) << 32)
                  + 1000000LL * v103.LowPart)
                 / v142.QuadPart;
            v108 = v106 - 1;
            if ( !v106 )
              v108 = 2;
            if ( *(_QWORD *)&v82[8 * v108 + 40] - v105.QuadPart > 0 )
              *(_QWORD *)&v82[8 * v106 + 40] = *(_QWORD *)&v82[8 * v108 + 40];
            else
              *(LARGE_INTEGER *)&v82[8 * v106 + 40] = v105;
            if ( (__int64)(*(_QWORD *)&v82[8 * v108 + 88] - v107) > 0 )
            {
              *(_QWORD *)&v82[8 * v106 + 88] = *(_QWORD *)&v82[8 * v108 + 88];
              v107 = *(_QWORD *)&v82[8 * v108 + 88];
            }
            else
            {
              *(_QWORD *)&v82[8 * v106 + 88] = v107;
            }
            *(LARGE_INTEGER *)&v82[8 * v106 + 64] = v104;
            *(_QWORD *)&v82[8 * v106 + 112] = v83;
            v109 = *((_WORD *)v82 + 16) + 1;
            *((_QWORD *)v82 + 2) = v107;
            *((_QWORD *)v82 + 3) = v83;
            *((_WORD *)v82 + 16) = v109 % 3u;
          }
          v44 = v143;
        }
        else
        {
          TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008]);
        }
        TcpTcbSend(v50);
      }
      else
      {
        if ( (v52 & 0x2000) != 0 )
        {
          TcpTcbHeaderSend(v50);
          goto LABEL_52;
        }
        v84 = (v52 & 0x8000) != 0;
        v85 = v50;
        if ( !v84 )
        {
LABEL_101:
          TcpNotifyTcbDelay(v85);
          goto LABEL_53;
        }
        TcpTcbKeepAliveSend(v50);
      }
LABEL_52:
      if ( !v53 )
        goto LABEL_53;
      KeAcquireSpinLockAtDpcLevel(v50);
      if ( (v50[15] & 2) == 0 )
      {
        v85 = v50;
        goto LABEL_101;
      }
    }
    KeReleaseSpinLockFromDpcLevel(v50);
LABEL_53:
    if ( !*((_DWORD *)v50 + 26) )
      KeBugCheck(0x1Cu);
    if ( !_InterlockedDecrement((volatile signed __int32 *)v50 + 26) )
    {
      if ( (*((_DWORD *)v50 + 29) & 0x40000001) == 0x40000000 || !KeGetCurrentIrql() )
      {
        v50[67] = 0LL;
        TcpCleanupTcbWorkQueueRoutine();
      }
      else
      {
        NetioInsertWorkQueue(&TcpCleanupTcbWorkQueue, v50 + 67);
      }
    }
    v48 = v49;
    if ( v49 )
      continue;
    break;
  }
  result = qword_1C020B1A0;
  v47 = (unsigned int)a5;
LABEL_57:
  v54 = *(_QWORD **)&result[v41 + 24];
  *(_QWORD *)&result[v41 + 24] = 0LL;
  *(_QWORD *)&result[v41 + 32] = 0LL;
  if ( v54 )
  {
    do
    {
      v135 = v54 - 9;
      memset(&LockHandle, 0, sizeof(LockHandle));
      v136 = *(v54 - 9);
      v137 = (_QWORD *)*v54;
      KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v136, &LockHandle);
      while ( *(_DWORD *)(v136 + 8) )
        ;
      *((_BYTE *)v135 + 164) = 0;
      if ( *((_BYTE *)v135 + 165) )
        TcpCheckSynRcvdLimit(v135, v47);
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
      v54 = v137;
    }
    while ( v137 );
    result = qword_1C020B1A0;
  }
  v55 = *(_QWORD *)&result[v41 + 40];
  if ( v55 )
  {
    LOBYTE(v28) = 1;
    *(_QWORD *)&result[v41 + 40] = 0LL;
    *(_QWORD *)&result[v41 + 48] = 0LL;
    result = (_BYTE *)NetioDereferenceNetBufferListChain(v55, v28);
  }
LABEL_60:
  *((_DWORD *)v42 + 9) = 0;
  return result;
}
