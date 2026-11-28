/*
 * XREFs of TcpReceive @ 0x1C00271F0
 * Callers:
 *     TcpNlClientReceivePreValidatedDatagrams @ 0x1C00271B0 (TcpNlClientReceivePreValidatedDatagrams.c)
 *     TcpNlClientReceiveDatagrams @ 0x1C0094740 (TcpNlClientReceiveDatagrams.c)
 * Callees:
 *     TcpTcbSend @ 0x1C0022A90 (TcpTcbSend.c)
 *     TcpValidateReceive @ 0x1C0028070 (TcpValidateReceive.c)
 *     TcpMatchReceive @ 0x1C0028230 (TcpMatchReceive.c)
 *     TcpTimerUpdateNextExpirationTick @ 0x1C00311F0 (TcpTimerUpdateNextExpirationTick.c)
 *     TcpConvertPerformanceCounterToMicroseconds @ 0x1C003147C (TcpConvertPerformanceCounterToMicroseconds.c)
 *     TcpTcbKeepAliveSend @ 0x1C0034408 (TcpTcbKeepAliveSend.c)
 *     TcpNotifyTcbDelay @ 0x1C00349C8 (TcpNotifyTcbDelay.c)
 *     TcpPeriodicTimeoutHandler @ 0x1C0034DF0 (TcpPeriodicTimeoutHandler.c)
 *     TcpTcbHeaderSend @ 0x1C00380E0 (TcpTcbHeaderSend.c)
 *     TcpCleanupTcbWorkQueueRoutine @ 0x1C003DA90 (TcpCleanupTcbWorkQueueRoutine.c)
 *     RtlAcquireScalableWriteLockAtDpcLevel @ 0x1C0065BB8 (RtlAcquireScalableWriteLockAtDpcLevel.c)
 *     TcpReenterReceiveDpc @ 0x1C00E0B10 (TcpReenterReceiveDpc.c)
 *     WPP_SF_d @ 0x1C0130158 (WPP_SF_d.c)
 *     WPP_SF_Dd @ 0x1C0131400 (WPP_SF_Dd.c)
 *     TcpEncodeIpHash @ 0x1C0138D3C (TcpEncodeIpHash.c)
 *     McTemplateK0qqqqqxxiq @ 0x1C01413CC (McTemplateK0qqqqqxxiq.c)
 *     TcpCheckSynRcvdLimit @ 0x1C0141F0C (TcpCheckSynRcvdLimit.c)
 */

_BYTE *__fastcall TcpReceive(__int64 a1, _QWORD *a2, unsigned int a3, char a4, _QWORD *a5)
{
  _QWORD *v5; // r12
  __int64 v6; // r13
  __int64 v8; // rbx
  unsigned int v9; // r15d
  unsigned int *v10; // r14
  char *v11; // rax
  unsigned __int64 v12; // rcx
  KSPIN_LOCK v13; // rdi
  KSPIN_LOCK *v14; // rbp
  LARGE_INTEGER v15; // rax
  LARGE_INTEGER v16; // r8
  LARGE_INTEGER v17; // rcx
  unsigned __int64 v18; // rtt
  LONGLONG v19; // r11
  unsigned __int64 v20; // r9
  unsigned __int64 v21; // rax
  unsigned __int64 v22; // rbx
  unsigned __int16 v23; // dx
  unsigned __int16 v24; // ax
  bool v25; // zf
  __int64 v26; // rdx
  BOOL v27; // edi
  unsigned int v28; // r8d
  char v29; // bp
  _QWORD *v30; // rdi
  unsigned __int16 v31; // r12
  __int64 v32; // rbx
  int v33; // r10d
  __int64 v34; // rcx
  bool v35; // zf
  unsigned __int64 v36; // r14
  unsigned __int64 v37; // rsi
  unsigned __int64 v38; // rcx
  char *v39; // rbp
  signed __int32 v40; // edi
  __int64 v41; // rdi
  KSPIN_LOCK *v42; // rbx
  _BYTE *result; // rax
  unsigned int v44; // r15d
  _QWORD *v45; // rcx
  _QWORD *v46; // rcx
  __int64 v47; // rcx
  __int64 v48; // rcx
  int v49; // eax
  __int64 v50; // rax
  __int64 v51; // rdx
  __int64 v52; // rcx
  __int64 v53; // rbx
  __int64 v54; // r8
  int v55; // ebx
  int v56; // eax
  __int64 v57; // r9
  _QWORD *v58; // r13
  _QWORD *v59; // r14
  char v60; // al
  unsigned int v61; // ecx
  bool v62; // r12
  char *v63; // rax
  unsigned __int64 v64; // rcx
  KSPIN_LOCK v65; // rdi
  KSPIN_LOCK *v66; // rbp
  LARGE_INTEGER v67; // rax
  LARGE_INTEGER v68; // r8
  LARGE_INTEGER v69; // rcx
  unsigned __int64 v70; // rtt
  LONGLONG v71; // r11
  unsigned __int64 v72; // r9
  unsigned __int64 v73; // rax
  unsigned __int64 v74; // rbx
  unsigned __int16 v75; // dx
  unsigned __int16 v76; // ax
  bool v77; // zf
  BOOL v78; // edi
  unsigned int v79; // r8d
  KSPIN_LOCK v80; // rbx
  KSPIN_LOCK *v81; // r10
  unsigned __int64 v82; // rcx
  bool v83; // cf
  KSPIN_LOCK *v84; // rcx
  __int64 v85; // r8
  __int64 v86; // r9
  unsigned __int64 v87; // rcx
  bool v88; // al
  PKSPIN_LOCK v89; // r15
  char v90; // r12
  int v91; // ecx
  unsigned int LockArray_high; // ecx
  KSPIN_LOCK v93; // rbx
  KSPIN_LOCK *v94; // r13
  unsigned __int64 v95; // rbx
  unsigned __int64 v96; // rbx
  __int16 v97; // ax
  int v98; // eax
  __int16 v99; // dx
  KSPIN_LOCK v100; // r12
  int v101; // eax
  __int64 v102; // rdi
  __int64 v103; // rax
  ULONGLONG UnbiasedInterruptTime; // rax
  LONG v105; // r8d
  LARGE_INTEGER v106; // rax
  LARGE_INTEGER v107; // r9
  LARGE_INTEGER v108; // r8
  unsigned __int64 v109; // rcx
  unsigned __int16 v110; // dx
  unsigned __int16 v111; // ax
  unsigned __int16 v112; // ax
  LARGE_INTEGER v113; // rax
  LARGE_INTEGER v114; // r9
  LARGE_INTEGER v115; // r8
  unsigned __int16 v116; // dx
  unsigned __int64 v117; // rcx
  unsigned __int16 v118; // ax
  unsigned __int16 v119; // ax
  signed int v120; // eax
  __int64 v121; // rbp
  signed __int32 v122; // ecx
  int v123; // eax
  signed int ActiveProcessorCount; // eax
  __int64 v125; // r12
  __int64 v126; // rbp
  signed __int32 v127; // ecx
  int v128; // eax
  int v129; // eax
  __int64 v130; // rcx
  __int64 v131; // rdx
  _QWORD *v132; // rdi
  _QWORD *v133; // rbx
  __int64 v134; // [rsp+60h] [rbp-98h]
  LARGE_INTEGER PerformanceFrequency; // [rsp+68h] [rbp-90h] BYREF
  LARGE_INTEGER v136; // [rsp+70h] [rbp-88h] BYREF
  __int64 v137; // [rsp+78h] [rbp-80h]
  LARGE_INTEGER v138; // [rsp+80h] [rbp-78h] BYREF
  LARGE_INTEGER v139; // [rsp+88h] [rbp-70h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+90h] [rbp-68h] BYREF
  KSPIN_LOCK *v142; // [rsp+100h] [rbp+8h]
  KSPIN_LOCK v143; // [rsp+100h] [rbp+8h]
  __int16 v144; // [rsp+108h] [rbp+10h] BYREF
  PVOID DeferredContext; // [rsp+110h] [rbp+18h]
  char v146; // [rsp+118h] [rbp+20h]

  v146 = a4;
  LODWORD(DeferredContext) = a3;
  v5 = a5;
  LOWORD(v6) = 0;
  v8 = a1;
  v9 = 0;
  if ( !a5 )
  {
    v63 = (char *)qword_1C0207420;
    v10 = (unsigned int *)((char *)ReceiveDpcTable + 64 * (unsigned __int64)a3);
    v64 = (unsigned __int64)*v10 << 6;
    v10[9] = 1;
    ++*(_DWORD *)&v63[v64];
    if ( (TcpStartedModules & 0x100) != 0 )
    {
      v65 = MEMORY[0xFFFFF78000000008];
      v66 = &TimerTable[51 * *v10];
      v67 = KeQueryPerformanceCounter(&v136);
      v68 = v136;
      v69 = v67;
      v70 = 1000000 * HIDWORD(v67.QuadPart);
      v71 = v70 / v136.QuadPart;
      v72 = ((v70 % v136.QuadPart) << 32) + 1000000LL * v67.LowPart;
      if ( v136.QuadPart == 10000000 )
        v73 = v72 / 0x989680;
      else
        v73 = v72 / v136.QuadPart;
      v74 = v73 + (v71 << 32);
      if ( v66 )
      {
        v75 = *((_WORD *)v66 + 16);
        v76 = v75 - 1;
        if ( !v75 )
          v76 = 2;
        if ( (__int64)(v66[v76 + 5] - v69.QuadPart) > 0 )
          v66[v75 + 5] = v66[v76 + 5];
        else
          v66[v75 + 5] = v69.QuadPart;
        if ( (__int64)(v66[v76 + 11] - v74) > 0 )
        {
          v66[v75 + 11] = v66[v76 + 11];
          v74 = v66[v76 + 11];
        }
        else
        {
          v66[v75 + 11] = v74;
        }
        v66[v75 + 8] = v68.QuadPart;
        v66[v75 + 14] = v65;
        *((_WORD *)v66 + 16) = (unsigned __int16)(*((_WORD *)v66 + 16) + 1) % 3u;
      }
      v66[2] = v74;
      v66[3] = v65;
    }
    else
    {
      v74 = TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008]);
    }
    v10[1] = v74 / 0x3E8;
    v77 = KeReadStateEvent(HighNonPagedPoolEvent) == 0;
    v78 = !v77;
    if ( v77 || HIWORD(v10[7]) )
    {
      if ( (v10[7] & 1) != v78 && v77 )
      {
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41)
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
        {
          WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 3), 16LL, &WPP_ec6868f5980836ba609ffac1579a46b0_Traceguids);
        }
        ActiveProcessorCount = KeQueryActiveProcessorCountEx(0xFFFFu);
        if ( ActiveProcessorCount > 0 )
        {
          v125 = 0LL;
          v126 = (unsigned int)ActiveProcessorCount;
          do
          {
            TcpTimerUpdateNextExpirationTick(&TimerTable[v125]);
            v125 += 51LL;
            --v126;
          }
          while ( v126 );
        }
      }
      do
      {
        v26 = v10[8];
        v127 = _InterlockedExchangeAdd((volatile signed __int32 *)&qword_1C0206080, 0);
        v10[8] = v127;
        v79 = TcpMpcb[2 * (v127 & 1) + 1];
      }
      while ( (_DWORD)v26 != v127 );
    }
    else
    {
      v79 = 0;
    }
    *((_WORD *)v10 + 15) = v79;
    v10[7] = v78 | v10[7] & 0xFFFFFFFE;
    v10[6] = v79;
    if ( SynAttackInProgress )
    {
      v128 = SynDropRate;
      if ( v79 > SynDropRate )
        v128 = v79;
      v10[6] = v128;
    }
    goto LABEL_20;
  }
  v10 = (unsigned int *)*a5;
  if ( !*a5 )
  {
    v11 = (char *)qword_1C0207420;
    v10 = (unsigned int *)((char *)ReceiveDpcTable + 64 * (unsigned __int64)a3);
    v12 = (unsigned __int64)*v10 << 6;
    v10[9] = 1;
    ++*(_DWORD *)&v11[v12];
    if ( (TcpStartedModules & 0x100) != 0 )
    {
      v13 = MEMORY[0xFFFFF78000000008];
      v14 = &TimerTable[51 * *v10];
      v15 = KeQueryPerformanceCounter(&PerformanceFrequency);
      v16 = PerformanceFrequency;
      v17 = v15;
      v18 = 1000000 * HIDWORD(v15.QuadPart);
      v19 = v18 / PerformanceFrequency.QuadPart;
      v20 = ((v18 % PerformanceFrequency.QuadPart) << 32) + 1000000LL * v15.LowPart;
      if ( PerformanceFrequency.QuadPart == 10000000 )
        v21 = v20 / 0x989680;
      else
        v21 = v20 / PerformanceFrequency.QuadPart;
      v22 = v21 + (v19 << 32);
      if ( v14 )
      {
        v23 = *((_WORD *)v14 + 16);
        v24 = v23 - 1;
        if ( !v23 )
          v24 = 2;
        if ( (__int64)(v14[v24 + 5] - v17.QuadPart) > 0 )
          v14[v23 + 5] = v14[v24 + 5];
        else
          v14[v23 + 5] = v17.QuadPart;
        if ( (__int64)(v14[v24 + 11] - v22) > 0 )
        {
          v14[v23 + 11] = v14[v24 + 11];
          v22 = v14[v24 + 11];
        }
        else
        {
          v14[v23 + 11] = v22;
        }
        v14[v23 + 8] = v16.QuadPart;
        v14[v23 + 14] = v13;
        *((_WORD *)v14 + 16) = (unsigned __int16)(*((_WORD *)v14 + 16) + 1) % 3u;
      }
      v14[2] = v22;
      v14[3] = v13;
    }
    else
    {
      v22 = TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008]);
    }
    v10[1] = v22 / 0x3E8;
    v25 = KeReadStateEvent(HighNonPagedPoolEvent) == 0;
    v27 = !v25;
    if ( v25 || HIWORD(v10[7]) )
    {
      if ( (v10[7] & 1) != v27 && v25 )
      {
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41)
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
        {
          WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 3), 16LL, &WPP_ec6868f5980836ba609ffac1579a46b0_Traceguids);
        }
        v120 = KeQueryActiveProcessorCountEx(0xFFFFu);
        if ( v120 > 0 )
        {
          v121 = 0LL;
          v6 = (unsigned int)v120;
          do
          {
            TcpTimerUpdateNextExpirationTick(&TimerTable[v121]);
            v121 += 51LL;
            --v6;
          }
          while ( v6 );
        }
      }
      do
      {
        v26 = v10[8];
        v122 = _InterlockedExchangeAdd((volatile signed __int32 *)&qword_1C0206080, 0);
        v10[8] = v122;
        v28 = TcpMpcb[2 * (v122 & 1) + 1];
      }
      while ( (_DWORD)v26 != v122 );
    }
    else
    {
      v28 = 0;
    }
    *((_WORD *)v10 + 15) = v28;
    v10[7] = v27 | v10[7] & 0xFFFFFFFE;
    v10[6] = v28;
    if ( SynAttackInProgress )
    {
      v123 = SynDropRate;
      if ( v28 > SynDropRate )
        v123 = v28;
      v10[6] = v123;
    }
    *v5 = v10;
LABEL_20:
    v8 = a1;
    goto LABEL_21;
  }
  TcpReenterReceiveDpc(*a5, 0LL);
LABEL_21:
  v29 = 0;
  v30 = 0LL;
  v31 = 0;
  if ( !a2 )
    goto LABEL_38;
  while ( 1 )
  {
    ++v9;
    if ( v146 )
      a2[9] = TcpValidateReceive(v8, a2, (unsigned int)DeferredContext);
    v32 = a2[9];
    if ( v32 )
    {
      if ( !v30 )
        goto LABEL_52;
      if ( (_WORD)v6 == *(_WORD *)v32 && v31 == *(_WORD *)(v32 + 2) )
      {
        v33 = a1;
        if ( v30[4] == a2[4] )
        {
          v34 = a2[3];
          v26 = v30[3];
          if ( *(_WORD *)(a1 + 24) != 23 )
          {
            v35 = *(_DWORD *)v26 == *(_DWORD *)v34;
            goto LABEL_33;
          }
          if ( *(_QWORD *)(v26 + 8) == *(_QWORD *)(v34 + 8) )
          {
            v35 = *(_QWORD *)v26 == *(_QWORD *)v34;
LABEL_33:
            if ( v35 )
            {
              v29 |= *(_BYTE *)(v32 + 13);
              goto LABEL_35;
            }
          }
        }
      }
      else
      {
        v33 = a1;
      }
      TcpMatchReceive(v33, (_DWORD)v30, (_DWORD)a2, (_DWORD)v10, v31, v6, v29);
LABEL_52:
      v48 = a2[1];
      v30 = a2;
      v29 = *(_BYTE *)(v32 + 13);
      v31 = *(_WORD *)(v32 + 2);
      LOWORD(v6) = *(_WORD *)v32;
      v49 = *(_DWORD *)(v48 + 216);
      if ( (_BYTE)v49 == 1 )
      {
        if ( (v49 & 0x1200) != 0 )
        {
          v50 = *(unsigned int *)(v48 + 208);
LABEL_55:
          a2[10] = v50 | 0x80000000LL;
          goto LABEL_35;
        }
        if ( (v49 & 0x500) != 0 )
        {
          v50 = (unsigned int)TcpEncodeIpHash(*(unsigned int *)(v48 + 208), (unsigned __int16)v6, v31, a1);
          goto LABEL_55;
        }
      }
      v51 = a2[4];
      v52 = a2[3];
      v144 = *(_WORD *)(v32 + 2);
      LOWORD(a5) = v6;
      v53 = *(_QWORD *)(v51 + 48);
      v137 = v52;
      if ( !v53 )
      {
        v129 = RtlComputeToeplitzHash(
                 &TcpToeplitzHashContext,
                 **(_QWORD **)(v51 + 16),
                 *(unsigned __int16 *)(a1 + 72),
                 *(unsigned __int16 *)(a1 + 72));
        v52 = v137;
        LODWORD(v53) = v129;
      }
      v54 = *(unsigned __int16 *)(a1 + 72);
      if ( *(_WORD *)(a1 + 24) == 23 )
      {
        v55 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, v52, v54, 0LL) ^ v53;
        v56 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, &a5, 2LL, 32LL);
        v57 = 34LL;
      }
      else
      {
        v55 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, v52, v54, 0LL) ^ v53;
        v56 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, &a5, 2LL, 8LL);
        v57 = 10LL;
      }
      v50 = (unsigned int)RtlComputeToeplitzHash(&TcpToeplitzHashContext, &v144, 2LL, v57) ^ v56 ^ v55;
      goto LABEL_55;
    }
    if ( v30 )
    {
      TcpMatchReceive(a1, (_DWORD)v30, (_DWORD)a2, (_DWORD)v10, v31, v6, v29);
      v30 = 0LL;
      v29 = 0;
    }
LABEL_35:
    a2 = (_QWORD *)*a2;
    if ( !a2 )
      break;
    v8 = a1;
  }
  if ( v30 )
    TcpMatchReceive(a1, (_DWORD)v30, 0, (_DWORD)v10, v31, v6, v29);
LABEL_38:
  v36 = (unsigned int)DeferredContext;
  v37 = (unsigned __int64)(unsigned int)DeferredContext << 6;
  v38 = *(_QWORD *)(a1 + 128) + ((unsigned __int64)(unsigned int)DeferredContext << 7);
  *(_QWORD *)(v38 + 24) += v9;
  v39 = (char *)ReceiveDpcTable + v37;
  if ( (*(_DWORD *)((_BYTE *)ReceiveDpcTable + v37 + 36) & 2) != 0 )
  {
    v40 = *((_DWORD *)v39 + 1) + 100;
    if ( *((_DWORD *)v39 + 1) == -100 )
      v40 = 1;
    if ( !_InterlockedCompareExchange(&TcpLastInputQueueUpdateTick, v40, 0) )
    {
      v89 = TimerTable;
      KeAcquireSpinLockAtDpcLevel(TimerTable);
      if ( (v89[1] & 8) != 0 )
      {
        v90 = 0;
        if ( v40 )
        {
          v91 = *((_DWORD *)v89 + 87);
          if ( !v91 || v40 - v91 < 0 )
          {
            *((_DWORD *)v89 + 87) = v40;
            v90 = 1;
          }
        }
        LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
        if ( (TcpStartedModules & 0x100) != 0 )
        {
          v93 = MEMORY[0xFFFFF78000000008];
          v94 = &TimerTable[51 * LockArray_high];
          if ( MEMORY[0xFFFFF78000000008] != v94[3] )
          {
            v113 = KeQueryPerformanceCounter(&v138);
            v114 = v138;
            v115 = v113;
            v116 = *((_WORD *)v94 + 16);
            v117 = ((1000000 * HIDWORD(v113.QuadPart) / (unsigned __int64)v138.QuadPart) << 32)
                 + (((1000000 * HIDWORD(v113.QuadPart) % (unsigned __int64)v138.QuadPart) << 32)
                  + 1000000LL * v113.LowPart)
                 / v138.QuadPart;
            v118 = v116 - 1;
            if ( !v116 )
              v118 = 2;
            if ( (__int64)(v94[v118 + 5] - v115.QuadPart) > 0 )
              v94[v116 + 5] = v94[v118 + 5];
            else
              v94[v116 + 5] = v115.QuadPart;
            if ( (__int64)(v94[v118 + 11] - v117) > 0 )
            {
              v94[v116 + 11] = v94[v118 + 11];
              v117 = v94[v118 + 11];
            }
            else
            {
              v94[v116 + 11] = v117;
            }
            v94[v116 + 8] = v114.QuadPart;
            v94[v116 + 14] = v93;
            v119 = *((_WORD *)v94 + 16) + 1;
            v94[2] = v117;
            v94[3] = v93;
            *((_WORD *)v94 + 16) = v119 % 3u;
          }
          v95 = v94[2];
        }
        else
        {
          v95 = TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008]);
        }
        v96 = v95 / 0x3E8;
        if ( !v90 )
        {
          if ( !v40
            || (__int64)(10000 * (v40 - (unsigned __int64)(unsigned int)v96)) >= (__int64)(v89[19]
                                                                                         - v89[20]
                                                                                         - KeQueryUnbiasedInterruptTime()) )
          {
            goto LABEL_135;
          }
          ++*((_DWORD *)v89 + 42);
        }
        v97 = *((_WORD *)v89 + 4);
        if ( (v97 & 2) == 0 )
        {
          if ( (v97 & 4) != 0 )
          {
            if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
              || *((_BYTE *)WPP_GLOBAL_Control + 41) < 6u
              || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) == 0 )
            {
              goto LABEL_135;
            }
            v130 = *((_QWORD *)WPP_GLOBAL_Control + 3);
            v131 = 11LL;
          }
          else
          {
            *((_WORD *)v89 + 4) = v97 | 4;
            v98 = v96 + 10;
            *((_DWORD *)v89 + 87) = v96 + 10;
            if ( (_DWORD)v96 == -10 )
            {
              *((_DWORD *)v89 + 87) = 1;
              v98 = 1;
            }
            v99 = *((_WORD *)v89 + 4);
            v100 = v89[18];
            LOBYTE(v134) = 0;
            if ( v98 )
            {
              if ( (v99 & 1) != 0 )
                *((_WORD *)v89 + 4) = v99 & 0xFFFE;
              v101 = v98 - v96;
              if ( v101 <= 0 )
                v102 = 1LL;
              else
                v102 = 10000LL * v101;
              v103 = v102 + MEMORY[0xFFFFF78000000008];
              v134 = -v102;
              v89[20] = -v102;
              v89[18] = v103;
              UnbiasedInterruptTime = KeQueryUnbiasedInterruptTime();
              v25 = (v89[1] & 8) == 0;
              v89[19] = UnbiasedInterruptTime;
              if ( v25 )
                v105 = 100;
              else
                v105 = 1;
              KeSetTimerEx((PKTIMER)(v89 + 31), (LARGE_INTEGER)-v102, v105, (PKDPC)(v89 + 23));
            }
            else if ( (v99 & 1) == 0 )
            {
              *((_WORD *)v89 + 4) = v99 | 1;
              KeCancelTimer((PKTIMER)(v89 + 31));
            }
            if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C0206F36 & 8) != 0 )
              McTemplateK0qqqqqxxiq(
                (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                ((char *)v89 - (char *)TimerTable) / 408,
                (*((unsigned __int16 *)v89 + 4) >> 3) & 1,
                1,
                HIDWORD(KeGetPcr()[1].LockArray),
                ((char *)v89 - (char *)TimerTable) / 408,
                v96,
                *((_DWORD *)v89 + 87),
                v100,
                v89[18],
                v134,
                (v89[1] & 8) != 0);
            if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
              || *((_BYTE *)WPP_GLOBAL_Control + 41) < 6u
              || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) == 0 )
            {
              goto LABEL_135;
            }
            v130 = *((_QWORD *)WPP_GLOBAL_Control + 3);
            v131 = 10LL;
          }
          WPP_SF_Dd(v130, v131, &WPP_c91310176d5f3ce1e0b4868d0344baea_Traceguids);
        }
      }
LABEL_135:
      KeReleaseSpinLockFromDpcLevel(v89);
    }
  }
  v41 = 51 * v36;
  v42 = &TimerTable[51 * v36];
  if ( ++*((_DWORD *)v42 + 99) == 500 )
  {
    *((_BYTE *)v42 + 404) = 1;
    TcpPeriodicTimeoutHandler((struct _KDPC *)(v42 + 23), (PVOID)v36, 0LL, 0LL);
    *((_BYTE *)v42 + 404) = 0;
    *((_DWORD *)v42 + 99) = 0;
  }
  result = qword_1C0207420;
  --*(_DWORD *)((char *)qword_1C0207420 + v37);
  v44 = *((_DWORD *)v39 + 1);
  if ( result[v37 + 56] )
    goto LABEL_49;
  v45 = *(_QWORD **)&result[v37 + 8];
  *(_QWORD *)&result[v37 + 8] = 0LL;
  *(_QWORD *)&result[v37 + 16] = 0LL;
  if ( !v45 )
    goto LABEL_46;
  while ( 2 )
  {
    v58 = (_QWORD *)*v45;
    v59 = v45 - 74;
    KeAcquireSpinLockAtDpcLevel(v45 - 74);
    v60 = *((_BYTE *)v59 + 120);
    v61 = *((_DWORD *)v59 + 29) & 0xFF7FFFFF;
    *((_DWORD *)v59 + 29) = v61;
    if ( (v60 & 2) == 0 )
    {
      if ( (v61 & 0x20000) != 0 )
      {
        v85 = v59[3];
        if ( v85 && (v86 = v59[95]) != 0 )
        {
          v87 = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
          v88 = *(_DWORD *)(v85 + 32) == (_DWORD)v87 && *(_DWORD *)(v86 + 24) == (_DWORD)v87;
          v61 = *((_DWORD *)v59 + 29);
        }
        else
        {
          v88 = 0;
        }
        if ( v88 )
        {
          v61 &= ~0x20000u;
          *((_DWORD *)v59 + 29) = v61;
        }
      }
      v62 = (v61 & 0x70000) != 0 || (v61 & 0x20000000) != 0 && (*((_DWORD *)v59 + 173) & 0x80000) != 0;
      if ( (v61 & 0x4000) != 0 )
      {
        if ( (*((_WORD *)v59 + 345) & 0x1000) != 0 )
        {
          TcpTcbHeaderSend(v59);
          KeAcquireSpinLockAtDpcLevel(v59);
          *((_WORD *)v59 + 345) &= ~0x1000u;
        }
        if ( (TcpStartedModules & 0x100) != 0 )
        {
          v80 = MEMORY[0xFFFFF78000000008];
          v81 = &TimerTable[v41];
          v142 = &TimerTable[v41];
          if ( MEMORY[0xFFFFF78000000008] != TimerTable[v41 + 3] )
          {
            v106 = KeQueryPerformanceCounter(&v139);
            v107 = v139;
            v108 = v106;
            v109 = ((1000000 * HIDWORD(v106.QuadPart) / (unsigned __int64)v139.QuadPart) << 32)
                 + (((1000000 * HIDWORD(v106.QuadPart) % (unsigned __int64)v139.QuadPart) << 32)
                  + 1000000LL * v106.LowPart)
                 / v139.QuadPart;
            v81 = v142;
            v110 = *((_WORD *)v142 + 16);
            v111 = v110 - 1;
            if ( !v110 )
              v111 = 2;
            v143 = v142[v111 + 5];
            if ( (__int64)(v143 - v108.QuadPart) > 0 )
              v81[v110 + 5] = v143;
            else
              v81[v110 + 5] = v108.QuadPart;
            if ( (__int64)(v81[v111 + 11] - v109) > 0 )
            {
              v81[v110 + 11] = v81[v111 + 11];
              v109 = v81[v111 + 11];
            }
            else
            {
              v81[v110 + 11] = v109;
            }
            v81[v110 + 8] = v107.QuadPart;
            v81[v110 + 14] = v80;
            v112 = *((_WORD *)v81 + 16) + 1;
            v81[2] = v109;
            v81[3] = v80;
            *((_WORD *)v81 + 16) = v112 % 3u;
          }
          v82 = v81[2];
        }
        else
        {
          v82 = TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008]);
        }
        TcpTcbSend(v59, 2u, (unsigned int)DeferredContext, v82 / 0x3E8);
      }
      else
      {
        if ( (v61 & 0x2000) != 0 )
        {
          TcpTcbHeaderSend(v59);
          goto LABEL_69;
        }
        v83 = (v61 & 0x8000) != 0;
        v84 = v59;
        if ( !v83 )
        {
LABEL_98:
          TcpNotifyTcbDelay(v84);
          goto LABEL_70;
        }
        TcpTcbKeepAliveSend(v59);
      }
LABEL_69:
      if ( !v62 )
        goto LABEL_70;
      KeAcquireSpinLockAtDpcLevel(v59);
      if ( (v59[15] & 2) == 0 )
      {
        v84 = v59;
        goto LABEL_98;
      }
    }
    KeReleaseSpinLockFromDpcLevel(v59);
LABEL_70:
    if ( !*((_DWORD *)v59 + 26) )
      KeBugCheck(0x1Cu);
    if ( !_InterlockedDecrement((volatile signed __int32 *)v59 + 26) )
    {
      if ( (*((_DWORD *)v59 + 29) & 1) != 0 && KeGetCurrentIrql() )
      {
        NetioInsertWorkQueue(&TcpCleanupTcbWorkQueue, v59 + 73);
      }
      else
      {
        v59[73] = 0LL;
        TcpCleanupTcbWorkQueueRoutine(v59 + 73);
      }
    }
    v45 = v58;
    if ( v58 )
      continue;
    break;
  }
  result = qword_1C0207420;
LABEL_46:
  v46 = *(_QWORD **)&result[v37 + 24];
  *(_QWORD *)&result[v37 + 24] = 0LL;
  *(_QWORD *)&result[v37 + 32] = 0LL;
  if ( v46 )
  {
    do
    {
      v132 = (_QWORD *)*v46;
      v133 = v46 - 6;
      RtlAcquireScalableWriteLockAtDpcLevel(*(v46 - 6), &LockHandle);
      v25 = *((_BYTE *)v133 + 141) == 0;
      *((_BYTE *)v133 + 140) = 0;
      if ( !v25 )
        TcpCheckSynRcvdLimit(v133, v44);
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
      v46 = v132;
    }
    while ( v132 );
    result = qword_1C0207420;
  }
  v47 = *(_QWORD *)&result[v37 + 40];
  if ( v47 )
  {
    LOBYTE(v26) = 1;
    *(_QWORD *)&result[v37 + 40] = 0LL;
    *(_QWORD *)&result[v37 + 48] = 0LL;
    result = (_BYTE *)NetioDereferenceNetBufferListChain(v47, v26);
  }
LABEL_49:
  *((_DWORD *)v39 + 9) = 0;
  return result;
}
