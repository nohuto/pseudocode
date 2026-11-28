/*
 * XREFs of TcpReceive @ 0x1C0030270
 * Callers:
 *     TcpNlClientReceiveDatagrams @ 0x1C002CE40 (TcpNlClientReceiveDatagrams.c)
 *     TcpNlClientReceivePreValidatedDatagrams @ 0x1C0061A40 (TcpNlClientReceivePreValidatedDatagrams.c)
 * Callees:
 *     TcpTcbKeepAliveSend @ 0x1C0001C7C (TcpTcbKeepAliveSend.c)
 *     TcpValidateReceive @ 0x1C0032040 (TcpValidateReceive.c)
 *     TcpMatchReceive @ 0x1C0032820 (TcpMatchReceive.c)
 *     TcpConvertPerformanceCounterToMicroseconds @ 0x1C003C1A8 (TcpConvertPerformanceCounterToMicroseconds.c)
 *     TcpNotifyTcbDelay @ 0x1C003DD78 (TcpNotifyTcbDelay.c)
 *     TcpPeriodicTimeoutHandler @ 0x1C003F180 (TcpPeriodicTimeoutHandler.c)
 *     TcpTcbHeaderSend @ 0x1C00417A0 (TcpTcbHeaderSend.c)
 *     TcpTcbSend @ 0x1C0043550 (TcpTcbSend.c)
 *     TcpCleanupTcbWorkQueueRoutine @ 0x1C004D080 (TcpCleanupTcbWorkQueueRoutine.c)
 *     TcpTimerUpdateNextExpirationTick @ 0x1C004F144 (TcpTimerUpdateNextExpirationTick.c)
 *     TcpReenterReceiveDpc @ 0x1C0067038 (TcpReenterReceiveDpc.c)
 *     WPP_SF_d @ 0x1C0132414 (WPP_SF_d.c)
 *     WPP_SF_Dd @ 0x1C0133778 (WPP_SF_Dd.c)
 *     TcpEncodeIpHash @ 0x1C013B320 (TcpEncodeIpHash.c)
 *     McTemplateK0qqqqqxxiq @ 0x1C0142D1C (McTemplateK0qqqqqxxiq.c)
 *     TcpCheckSynRcvdLimit @ 0x1C0143894 (TcpCheckSynRcvdLimit.c)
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
  __int64 v51; // r8
  char v52; // al
  unsigned int v53; // ecx
  bool v54; // r15
  _QWORD *v55; // rcx
  __int64 v56; // rcx
  __int64 v57; // rcx
  int v58; // eax
  __int64 v59; // rax
  __int64 v60; // rdx
  __int64 v61; // rbx
  __int64 v62; // r8
  int v63; // ebx
  int v64; // eax
  __int64 v65; // r9
  __int64 v66; // rax
  char *v67; // rax
  unsigned __int64 v68; // rcx
  KSPIN_LOCK v69; // rdi
  LARGE_INTEGER v70; // rax
  LARGE_INTEGER v71; // r8
  LARGE_INTEGER v72; // rcx
  unsigned __int64 v73; // rtt
  LONGLONG v74; // r11
  unsigned __int64 v75; // r9
  unsigned __int64 v76; // rax
  unsigned __int64 v77; // rbx
  unsigned __int16 v78; // dx
  unsigned __int16 v79; // ax
  unsigned int v80; // eax
  unsigned int v81; // r8d
  int v82; // ecx
  char *v83; // r13
  __int64 v84; // rbx
  bool v85; // cf
  KSPIN_LOCK *v86; // rcx
  PKSPIN_LOCK v87; // r13
  __int64 v88; // r8
  int v89; // ecx
  unsigned int LockArray_high; // ecx
  KSPIN_LOCK v91; // rbx
  KSPIN_LOCK *v92; // r12
  unsigned __int64 v93; // rbx
  unsigned __int64 v94; // rbx
  __int16 v95; // ax
  int v96; // eax
  __int16 v97; // dx
  _QWORD *v98; // r9
  LARGE_INTEGER v99; // rdi
  int v100; // eax
  __int64 v101; // rdi
  __int64 v102; // rax
  ULONGLONG UnbiasedInterruptTime; // rax
  LONG v104; // r8d
  LARGE_INTEGER v105; // rax
  LARGE_INTEGER v106; // r9
  LARGE_INTEGER v107; // r8
  unsigned __int16 v108; // dx
  unsigned __int64 v109; // rcx
  unsigned __int16 v110; // ax
  unsigned __int16 v111; // ax
  __int64 v112; // r9
  unsigned __int64 v113; // rcx
  bool v114; // al
  LARGE_INTEGER v115; // rax
  LARGE_INTEGER v116; // r9
  LARGE_INTEGER v117; // r8
  unsigned __int16 v118; // dx
  unsigned __int64 v119; // rcx
  unsigned __int16 v120; // ax
  unsigned __int16 v121; // ax
  signed int v122; // eax
  __int64 v123; // r13
  __int64 v124; // rdi
  unsigned int v125; // edx
  signed __int32 v126; // ecx
  int v127; // eax
  signed int ActiveProcessorCount; // eax
  __int64 v129; // r13
  unsigned int v130; // edx
  signed __int32 v131; // ecx
  int v132; // eax
  __int64 v133; // rcx
  __int64 v134; // r9
  __int64 v135; // rdx
  _QWORD *v136; // rbx
  __int64 v137; // r15
  _QWORD *v138; // rdi
  __int16 v139; // [rsp+60h] [rbp-41h] BYREF
  LARGE_INTEGER v140; // [rsp+68h] [rbp-39h] BYREF
  LARGE_INTEGER PerformanceFrequency; // [rsp+70h] [rbp-31h] BYREF
  LARGE_INTEGER v142; // [rsp+78h] [rbp-29h] BYREF
  LARGE_INTEGER v143; // [rsp+80h] [rbp-21h] BYREF
  __int64 v144; // [rsp+88h] [rbp-19h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+90h] [rbp-11h] BYREF
  __int16 v147; // [rsp+100h] [rbp+5Fh]
  __int16 v148; // [rsp+108h] [rbp+67h] BYREF
  PVOID DeferredContext; // [rsp+110h] [rbp+6Fh]
  char v150; // [rsp+118h] [rbp+77h]

  v150 = a4;
  LODWORD(DeferredContext) = a3;
  v5 = a5;
  v6 = 0LL;
  v8 = a4;
  v9 = a1;
  v10 = 0;
  if ( !a5 )
  {
    v11 = (char *)qword_1C020B1E0;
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
      v24 = TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008], 0xFFFFF78000000008uLL);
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
          v129 = (unsigned int)ActiveProcessorCount;
          do
          {
            TcpTimerUpdateNextExpirationTick((PKSPIN_LOCK)((char *)TimerTable + (_QWORD)v6));
            v6 += 51;
            --v129;
          }
          while ( v129 );
          v9 = a1;
          LOWORD(v6) = 0;
        }
      }
      do
      {
        v130 = v12[8];
        v131 = _InterlockedExchangeAdd((volatile signed __int32 *)&qword_1C0209E20, 0);
        v12[8] = v131;
        v30 = TcpMpcb[2 * (v131 & 1) + 1];
      }
      while ( v130 != v131 );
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
      v132 = SynDropRate;
      if ( v30 > SynDropRate )
        v132 = v30;
      v12[6] = v132;
    }
LABEL_18:
    v8 = v150;
    goto LABEL_19;
  }
  v12 = (unsigned int *)*a5;
  if ( !*a5 )
  {
    v67 = (char *)qword_1C020B1E0;
    v12 = (unsigned int *)((char *)ReceiveDpcTable + 64 * (unsigned __int64)a3);
    v68 = (unsigned __int64)*v12 << 6;
    v12[9] = 1;
    ++*(_DWORD *)&v67[v68];
    if ( (TcpStartedModules & 0x100) != 0 )
    {
      v69 = MEMORY[0xFFFFF78000000008];
      v6 = &TimerTable[51 * *v12];
      v140.QuadPart = 0LL;
      v70 = KeQueryPerformanceCounter(&v140);
      v71 = v140;
      v72 = v70;
      v73 = 1000000 * HIDWORD(v70.QuadPart);
      v74 = v73 / v140.QuadPart;
      v75 = ((v73 % v140.QuadPart) << 32) + 1000000LL * v70.LowPart;
      if ( v140.QuadPart == 10000000 )
        v76 = v75 / 0x989680;
      else
        v76 = v75 / v140.QuadPart;
      v77 = v76 + (v74 << 32);
      if ( v6 )
      {
        v78 = *((_WORD *)v6 + 16);
        v79 = v78 - 1;
        if ( !v78 )
          v79 = 2;
        if ( (__int64)(v6[v79 + 5] - v72.QuadPart) > 0 )
          v6[v78 + 5] = v6[v79 + 5];
        else
          v6[v78 + 5] = v72.QuadPart;
        if ( (__int64)(v6[v79 + 11] - v77) > 0 )
        {
          v6[v78 + 11] = v6[v79 + 11];
          v77 = v6[v79 + 11];
        }
        else
        {
          v6[v78 + 11] = v77;
        }
        v6[v78 + 8] = v71.QuadPart;
        v6[v78 + 14] = v69;
        *((_WORD *)v6 + 16) = (unsigned __int16)(*((_WORD *)v6 + 16) + 1) % 3u;
      }
      v6[3] = v69;
      v5 = a5;
      v6[2] = v77;
      LODWORD(v6) = 0;
    }
    else
    {
      v77 = TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008], 0xFFFFF78000000008uLL);
    }
    v12[1] = v77 / 0x3E8;
    v37 = KeReadStateEvent(HighNonPagedPoolEvent) == 0;
    v28 = 1LL;
    v80 = v12[7];
    if ( !v37 )
      LODWORD(v6) = 1;
    if ( !(_DWORD)v6 || HIWORD(v80) )
    {
      if ( (v80 & 1) != (_DWORD)v6 && !(_DWORD)v6 )
      {
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41)
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
        {
          WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 3), 16LL, &WPP_ec6868f5980836ba609ffac1579a46b0_Traceguids, 0LL);
        }
        v122 = KeQueryActiveProcessorCountEx(0xFFFFu);
        if ( v122 > 0 )
        {
          v123 = (unsigned int)v122;
          v124 = 0LL;
          do
          {
            TcpTimerUpdateNextExpirationTick(&TimerTable[v124]);
            v124 += 51LL;
            --v123;
          }
          while ( v123 );
          v5 = a5;
        }
      }
      do
      {
        v125 = v12[8];
        v126 = _InterlockedExchangeAdd((volatile signed __int32 *)&qword_1C0209E20, 0);
        v12[8] = v126;
        v81 = TcpMpcb[2 * (v126 & 1) + 1];
      }
      while ( v125 != v126 );
      v9 = a1;
      v28 = 1LL;
    }
    else
    {
      v81 = 0;
    }
    *((_WORD *)v12 + 15) = v81;
    if ( (_DWORD)v6 )
    {
      v82 = 1;
      LOWORD(v6) = 0;
    }
    else
    {
      LOWORD(v6) = 0;
      v82 = 0;
    }
    v12[7] = v82 | v12[7] & 0xFFFFFFFE;
    v12[6] = v81;
    if ( SynAttackInProgress )
    {
      v127 = SynDropRate;
      if ( v81 > SynDropRate )
        v127 = v81;
      v12[6] = v127;
    }
    *v5 = v12;
    goto LABEL_18;
  }
  TcpReenterReceiveDpc(*a5, 0LL, 0xFFFFF78000000008uLL);
LABEL_19:
  v31 = 0;
  v147 = 0;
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
      v33 = v147;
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
      v57 = a2[1];
      v28 = *(unsigned __int16 *)(v35 + 2);
      LOWORD(v6) = *(_WORD *)v35;
      LOBYTE(a5) = *(_BYTE *)(v35 + 13);
      v58 = *(_DWORD *)(v57 + 216);
      v147 = v28;
      if ( (_BYTE)v58 != 1 )
      {
LABEL_63:
        v59 = a2[3];
        v139 = v28;
        v60 = a2[4];
        v148 = (__int16)v6;
        v144 = v59;
        v61 = *(_QWORD *)(v60 + 48);
        if ( !v61 )
        {
          LODWORD(v61) = RtlComputeToeplitzHash(
                           &TcpToeplitzHashContext,
                           **(_QWORD **)(v60 + 16),
                           *(unsigned __int16 *)(v9 + 72),
                           *(unsigned __int16 *)(v9 + 72));
          v59 = v144;
        }
        v62 = *(unsigned __int16 *)(v9 + 72);
        if ( *(_WORD *)(v9 + 24) == 23 )
        {
          v63 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, v59, v62, 0LL) ^ v61;
          v64 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, &v148, 2LL, 32LL);
          v65 = 34LL;
        }
        else
        {
          v63 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, v59, v62, 0LL) ^ v61;
          v64 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, &v148, 2LL, 8LL);
          v65 = 10LL;
        }
        v66 = (unsigned int)RtlComputeToeplitzHash(&TcpToeplitzHashContext, &v139, 2LL, v65) ^ v64 ^ v63;
        goto LABEL_68;
      }
      if ( (v58 & 0x1200) != 0 )
      {
        v66 = *(unsigned int *)(v57 + 208);
      }
      else
      {
        if ( (v58 & 0x500) == 0 )
          goto LABEL_63;
        v66 = (unsigned int)TcpEncodeIpHash(
                              *(unsigned int *)(v57 + 208),
                              (unsigned __int16)v6,
                              (unsigned __int16)v28,
                              v9);
      }
LABEL_68:
      a2[10] = v66 | 0x80000000LL;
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
    v8 = v150;
    v33 = v147;
    if ( !a2 )
      break;
    v31 = (char)a5;
  }
  if ( v32 )
    TcpMatchReceive(v9, (_DWORD)v32, 0, (_DWORD)v12, v147, (__int16)v6, v38);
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
      v87 = TimerTable;
      KeAcquireSpinLockAtDpcLevel(TimerTable);
      if ( (v87[1] & 8) == 0 )
        goto LABEL_134;
      LOBYTE(a5) = 0;
      if ( v43 )
      {
        v89 = *((_DWORD *)v87 + 87);
        if ( !v89 || v43 - v89 < 0 )
        {
          *((_DWORD *)v87 + 87) = v43;
          LOBYTE(a5) = 1;
        }
      }
      LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
      if ( (TcpStartedModules & 0x100) != 0 )
      {
        v91 = MEMORY[0xFFFFF78000000008];
        v92 = &TimerTable[51 * LockArray_high];
        if ( MEMORY[0xFFFFF78000000008] != v92[3] )
        {
          v142.QuadPart = 0LL;
          v115 = KeQueryPerformanceCounter(&v142);
          v116 = v142;
          v117 = v115;
          v118 = *((_WORD *)v92 + 16);
          v119 = ((1000000 * HIDWORD(v115.QuadPart) / (unsigned __int64)v142.QuadPart) << 32)
               + (((1000000 * HIDWORD(v115.QuadPart) % (unsigned __int64)v142.QuadPart) << 32) + 1000000LL
                                                                                               * v115.LowPart)
               / v142.QuadPart;
          v120 = v118 - 1;
          if ( !v118 )
            v120 = 2;
          if ( (__int64)(v92[v120 + 5] - v117.QuadPart) > 0 )
            v92[v118 + 5] = v92[v120 + 5];
          else
            v92[v118 + 5] = v117.QuadPart;
          if ( (__int64)(v92[v120 + 11] - v119) > 0 )
          {
            v92[v118 + 11] = v92[v120 + 11];
            v119 = v92[v120 + 11];
          }
          else
          {
            v92[v118 + 11] = v119;
          }
          v92[v118 + 8] = v116.QuadPart;
          v92[v118 + 14] = v91;
          v121 = *((_WORD *)v92 + 16) + 1;
          v92[2] = v119;
          v92[3] = v91;
          *((_WORD *)v92 + 16) = v121 % 3u;
        }
        v93 = v92[2];
      }
      else
      {
        v93 = TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008], v88);
      }
      v94 = v93 / 0x3E8;
      if ( !(_BYTE)a5 )
      {
        if ( !v43
          || (__int64)(10000 * (v43 - (unsigned __int64)(unsigned int)v94)) >= (__int64)(v87[19]
                                                                                       - v87[20]
                                                                                       - KeQueryUnbiasedInterruptTime()) )
        {
          goto LABEL_134;
        }
        ++*((_DWORD *)v87 + 42);
      }
      v95 = *((_WORD *)v87 + 4);
      if ( (v95 & 2) != 0 )
      {
LABEL_134:
        KeReleaseSpinLockFromDpcLevel(v87);
        goto LABEL_40;
      }
      if ( (v95 & 4) != 0 )
      {
        if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          || *((_BYTE *)WPP_GLOBAL_Control + 41) < 6u
          || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) == 0 )
        {
          goto LABEL_134;
        }
        v133 = *((_QWORD *)WPP_GLOBAL_Control + 3);
        v134 = (char *)v87
             - (char *)TimerTable
             + ((unsigned __int128)(((char *)v87 - (char *)TimerTable) * (__int128)(__int64)0xA0A0A0A0A0A0A0A1uLL) >> 64);
        v135 = 11LL;
        goto LABEL_226;
      }
      *((_WORD *)v87 + 4) = v95 | 4;
      v96 = v94 + 10;
      *((_DWORD *)v87 + 87) = v94 + 10;
      if ( (_DWORD)v94 == -10 )
      {
        *((_DWORD *)v87 + 87) = 1;
        v96 = 1;
      }
      v97 = *((_WORD *)v87 + 4);
      v98 = (_QWORD *)v87[18];
      LOBYTE(v99.LowPart) = 0;
      a5 = v98;
      if ( v96 )
      {
        if ( (v97 & 1) != 0 )
          *((_WORD *)v87 + 4) = v97 & 0xFFFE;
        v100 = v96 - v94;
        if ( v100 <= 0 )
          v101 = 1LL;
        else
          v101 = 10000LL * v100;
        v102 = v101 + MEMORY[0xFFFFF78000000008];
        v99.QuadPart = -v101;
        v87[20] = v99.QuadPart;
        v87[18] = v102;
        UnbiasedInterruptTime = KeQueryUnbiasedInterruptTime();
        v37 = (v87[1] & 8) == 0;
        v87[19] = UnbiasedInterruptTime;
        if ( v37 )
          v104 = 100;
        else
          v104 = 1;
        KeSetTimerEx((PKTIMER)(v87 + 31), v99, v104, (PKDPC)(v87 + 23));
      }
      else
      {
        if ( (v97 & 1) != 0 )
        {
LABEL_129:
          if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C020ACB6 & 8) != 0 )
            McTemplateK0qqqqqxxiq(
              (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
              ((char *)v87 - (char *)TimerTable) / 408,
              (*((unsigned __int16 *)v87 + 4) >> 3) & 1,
              1,
              HIDWORD(KeGetPcr()[1].LockArray),
              ((char *)v87 - (char *)TimerTable) / 408,
              v94,
              *((_DWORD *)v87 + 87),
              (char)v98,
              v87[18],
              v99.QuadPart,
              (v87[1] & 8) != 0);
          if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            || *((_BYTE *)WPP_GLOBAL_Control + 41) < 6u
            || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) == 0 )
          {
            goto LABEL_134;
          }
          v133 = *((_QWORD *)WPP_GLOBAL_Control + 3);
          v134 = (char *)v87
               - (char *)TimerTable
               + ((unsigned __int128)(((char *)v87 - (char *)TimerTable) * (__int128)(__int64)0xA0A0A0A0A0A0A0A1uLL) >> 64);
          v135 = 10LL;
LABEL_226:
          WPP_SF_Dd(
            v133,
            v135,
            &WPP_c91310176d5f3ce1e0b4868d0344baea_Traceguids,
            ((unsigned __int64)v134 >> 63) + (v134 >> 8),
            v94);
          goto LABEL_134;
        }
        *((_WORD *)v87 + 4) = v97 | 1;
        KeCancelTimer((PKTIMER)(v87 + 31));
      }
      LOBYTE(v98) = (_BYTE)a5;
      goto LABEL_129;
    }
  }
LABEL_40:
  v44 = 408 * v39;
  v45 = &TimerTable[51 * v39];
  v144 = 408 * v39;
  if ( ++*((_DWORD *)v45 + 99) == 500 )
  {
    *((_BYTE *)v45 + 404) = 1;
    TcpPeriodicTimeoutHandler((struct _KDPC *)(v45 + 23), (PVOID)v39, 0LL, 0LL);
    *((_BYTE *)v45 + 404) = 0;
    *((_DWORD *)v45 + 99) = 0;
  }
  result = qword_1C020B1E0;
  --*(_DWORD *)((char *)qword_1C020B1E0 + v41);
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
    v52 = *((_BYTE *)v50 + 120);
    v53 = *((_DWORD *)v50 + 29) & 0xFF7FFFFF;
    *((_DWORD *)v50 + 29) = v53;
    if ( (v52 & 2) == 0 )
    {
      if ( (v53 & 0x20000) != 0 )
      {
        v51 = v50[3];
        if ( v51 && (v112 = v50[90]) != 0 )
        {
          v113 = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
          v114 = *(_DWORD *)(v51 + 32) == (_DWORD)v113 && *(_DWORD *)(v112 + 24) == (_DWORD)v113;
          v53 = *((_DWORD *)v50 + 29);
        }
        else
        {
          v114 = 0;
        }
        if ( v114 )
        {
          v53 &= ~0x20000u;
          *((_DWORD *)v50 + 29) = v53;
        }
      }
      v54 = (v53 & 0x70000) != 0 || (v53 & 0x20000000) != 0 && (*((_DWORD *)v50 + 161) & 0x80000) != 0;
      if ( (v53 & 0x4000) != 0 )
      {
        if ( (*((_WORD *)v50 + 321) & 0x1000) != 0 )
        {
          TcpTcbHeaderSend(v50);
          KeAcquireSpinLockAtDpcLevel(v50);
          *((_WORD *)v50 + 321) &= ~0x1000u;
        }
        if ( (TcpStartedModules & 0x100) != 0 )
        {
          v83 = (char *)TimerTable + v44;
          v84 = MEMORY[0xFFFFF78000000008];
          if ( MEMORY[0xFFFFF78000000008] != *((_QWORD *)v83 + 3) )
          {
            v143.QuadPart = 0LL;
            v105 = KeQueryPerformanceCounter(&v143);
            v106 = v143;
            v107 = v105;
            v108 = *((_WORD *)v83 + 16);
            v109 = ((1000000 * HIDWORD(v105.QuadPart) / (unsigned __int64)v143.QuadPart) << 32)
                 + (((1000000 * HIDWORD(v105.QuadPart) % (unsigned __int64)v143.QuadPart) << 32)
                  + 1000000LL * v105.LowPart)
                 / v143.QuadPart;
            v110 = v108 - 1;
            if ( !v108 )
              v110 = 2;
            if ( *(_QWORD *)&v83[8 * v110 + 40] - v107.QuadPart > 0 )
              *(_QWORD *)&v83[8 * v108 + 40] = *(_QWORD *)&v83[8 * v110 + 40];
            else
              *(LARGE_INTEGER *)&v83[8 * v108 + 40] = v107;
            if ( (__int64)(*(_QWORD *)&v83[8 * v110 + 88] - v109) > 0 )
            {
              *(_QWORD *)&v83[8 * v108 + 88] = *(_QWORD *)&v83[8 * v110 + 88];
              v109 = *(_QWORD *)&v83[8 * v110 + 88];
            }
            else
            {
              *(_QWORD *)&v83[8 * v108 + 88] = v109;
            }
            *(LARGE_INTEGER *)&v83[8 * v108 + 64] = v106;
            *(_QWORD *)&v83[8 * v108 + 112] = v84;
            v111 = *((_WORD *)v83 + 16) + 1;
            *((_QWORD *)v83 + 2) = v109;
            *((_QWORD *)v83 + 3) = v84;
            *((_WORD *)v83 + 16) = v111 % 3u;
          }
          v44 = v144;
        }
        else
        {
          TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008], v51);
        }
        TcpTcbSend(v50);
      }
      else
      {
        if ( (v53 & 0x2000) != 0 )
        {
          TcpTcbHeaderSend(v50);
          goto LABEL_52;
        }
        v85 = (v53 & 0x8000) != 0;
        v86 = v50;
        if ( !v85 )
        {
LABEL_101:
          TcpNotifyTcbDelay(v86);
          goto LABEL_53;
        }
        TcpTcbKeepAliveSend((unsigned int *)v50, 0LL);
      }
LABEL_52:
      if ( !v54 )
        goto LABEL_53;
      KeAcquireSpinLockAtDpcLevel(v50);
      if ( (v50[15] & 2) == 0 )
      {
        v86 = v50;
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
  result = qword_1C020B1E0;
  v47 = (unsigned int)a5;
LABEL_57:
  v55 = *(_QWORD **)&result[v41 + 24];
  *(_QWORD *)&result[v41 + 24] = 0LL;
  *(_QWORD *)&result[v41 + 32] = 0LL;
  if ( v55 )
  {
    do
    {
      v136 = v55 - 9;
      memset(&LockHandle, 0, sizeof(LockHandle));
      v137 = *(v55 - 9);
      v138 = (_QWORD *)*v55;
      KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v137, &LockHandle);
      while ( *(_DWORD *)(v137 + 8) )
        ;
      *((_BYTE *)v136 + 164) = 0;
      if ( *((_BYTE *)v136 + 165) )
        TcpCheckSynRcvdLimit(v136, v47);
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
      v55 = v138;
    }
    while ( v138 );
    result = qword_1C020B1E0;
  }
  v56 = *(_QWORD *)&result[v41 + 40];
  if ( v56 )
  {
    LOBYTE(v28) = 1;
    *(_QWORD *)&result[v41 + 40] = 0LL;
    *(_QWORD *)&result[v41 + 48] = 0LL;
    result = (_BYTE *)NetioDereferenceNetBufferListChain(v56, v28);
  }
LABEL_60:
  *((_DWORD *)v42 + 9) = 0;
  return result;
}
