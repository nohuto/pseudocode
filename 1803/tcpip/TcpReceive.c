/*
 * XREFs of TcpReceive @ 0x1C001B160
 * Callers:
 *     TcpNlClientReceivePreValidatedDatagrams @ 0x1C00188B0 (TcpNlClientReceivePreValidatedDatagrams.c)
 *     TcpNlClientReceiveDatagrams @ 0x1C00549C0 (TcpNlClientReceiveDatagrams.c)
 * Callees:
 *     TcpPeriodicTimeoutHandler @ 0x1C00188F0 (TcpPeriodicTimeoutHandler.c)
 *     TcpFlushDelay @ 0x1C001A840 (TcpFlushDelay.c)
 *     TcpValidateReceive @ 0x1C001BB40 (TcpValidateReceive.c)
 *     TcpMatchReceive @ 0x1C001BD00 (TcpMatchReceive.c)
 *     TcpTimerUpdateNextExpirationTick @ 0x1C0068848 (TcpTimerUpdateNextExpirationTick.c)
 *     TcpConvertPerformanceCounterToMicroseconds @ 0x1C0069EC8 (TcpConvertPerformanceCounterToMicroseconds.c)
 *     TcpReenterReceiveDpc @ 0x1C00944D0 (TcpReenterReceiveDpc.c)
 *     WPP_SF_d @ 0x1C00E9190 (WPP_SF_d.c)
 *     WPP_SF_Dd @ 0x1C00EA728 (WPP_SF_Dd.c)
 *     TcpEncodeIpHash @ 0x1C00F46A0 (TcpEncodeIpHash.c)
 *     McTemplateK0qqqqqxxiq @ 0x1C00FD4D4 (McTemplateK0qqqqqxxiq.c)
 */

char *__fastcall TcpReceive(__int64 a1, _QWORD *a2, unsigned int a3, char a4, _QWORD *a5)
{
  _QWORD *v5; // r13
  __int64 v6; // r14
  __int64 v7; // rbx
  unsigned int v10; // ebp
  unsigned int *v11; // r15
  _DWORD *v12; // rax
  KSPIN_LOCK v13; // rdi
  KSPIN_LOCK *v14; // r14
  LARGE_INTEGER v15; // rax
  LARGE_INTEGER v16; // r8
  LARGE_INTEGER v17; // rcx
  unsigned __int64 v18; // rbx
  unsigned __int16 v19; // dx
  unsigned __int16 v20; // ax
  bool v21; // zf
  __int64 *v22; // r9
  BOOL v23; // edi
  unsigned int v24; // r8d
  char v25; // r13
  _QWORD *v26; // rdi
  __int64 v27; // r8
  __int64 v28; // rax
  __int64 v29; // rbx
  int v30; // r10d
  __int64 v31; // rcx
  __int64 v32; // rdx
  bool v33; // zf
  unsigned int v34; // edi
  unsigned __int64 v35; // r14
  unsigned __int64 v36; // r15
  unsigned __int64 v37; // rcx
  char *v38; // rsi
  signed __int32 v39; // edi
  KSPIN_LOCK *v40; // rbx
  char *result; // rax
  __int64 v42; // rcx
  unsigned __int16 v43; // dx
  int v44; // eax
  __int64 v45; // rax
  __int64 v46; // rax
  __int64 v47; // rdx
  __int64 v48; // rbx
  __int64 v49; // r8
  int v50; // ebx
  int v51; // eax
  __int64 v52; // r9
  _DWORD *v53; // rax
  KSPIN_LOCK v54; // rdi
  KSPIN_LOCK *v55; // r14
  LARGE_INTEGER v56; // rax
  LARGE_INTEGER v57; // r8
  LARGE_INTEGER v58; // rcx
  unsigned __int64 v59; // rbx
  unsigned __int16 v60; // dx
  unsigned __int16 v61; // ax
  bool v62; // zf
  BOOL v63; // edi
  unsigned int v64; // r8d
  PKSPIN_LOCK v65; // rbp
  char v66; // r12
  int v67; // ecx
  unsigned int LockArray_high; // ecx
  KSPIN_LOCK v69; // rbx
  KSPIN_LOCK *v70; // r13
  unsigned __int64 v71; // rbx
  unsigned __int64 v72; // rbx
  __int16 v73; // ax
  int v74; // eax
  __int16 v75; // dx
  KSPIN_LOCK v76; // r12
  int v77; // eax
  __int64 v78; // rdi
  __int64 v79; // rax
  LARGE_INTEGER v80; // rdi
  ULONGLONG UnbiasedInterruptTime; // rax
  LONG v82; // r8d
  LARGE_INTEGER v83; // rax
  LARGE_INTEGER v84; // r9
  LARGE_INTEGER v85; // r8
  unsigned __int16 v86; // dx
  unsigned __int64 v87; // rcx
  unsigned __int16 v88; // ax
  unsigned __int16 v89; // dx
  signed int v90; // eax
  __int64 v91; // r13
  unsigned int v92; // edx
  signed __int32 v93; // ecx
  int v94; // eax
  signed int ActiveProcessorCount; // eax
  __int64 v96; // r13
  unsigned int v97; // edx
  signed __int32 v98; // ecx
  int v99; // eax
  __int64 v100; // rcx
  __int64 v101; // r9
  __int64 v102; // rdx
  unsigned __int16 v103; // [rsp+60h] [rbp-68h] BYREF
  LARGE_INTEGER v104; // [rsp+68h] [rbp-60h]
  LARGE_INTEGER PerformanceFrequency; // [rsp+70h] [rbp-58h] BYREF
  LARGE_INTEGER v106; // [rsp+78h] [rbp-50h] BYREF
  __int64 v107; // [rsp+80h] [rbp-48h]
  LARGE_INTEGER v108; // [rsp+88h] [rbp-40h] BYREF
  __int16 v110; // [rsp+D8h] [rbp+10h] BYREF
  PVOID DeferredContext; // [rsp+E0h] [rbp+18h]

  LODWORD(DeferredContext) = a3;
  v5 = a5;
  v6 = 0LL;
  v7 = a1;
  v10 = 0;
  if ( !a5 )
  {
    v53 = qword_1C01ECB90;
    v11 = (unsigned int *)((char *)ReceiveDpcTable + 64 * (unsigned __int64)a3);
    v11[9] = 1;
    ++v53[16 * (unsigned __int64)*v11];
    if ( (TcpStartedModules & 0x100) != 0 )
    {
      v54 = MEMORY[0xFFFFF78000000008];
      v55 = &TimerTable[51 * *v11];
      v56 = KeQueryPerformanceCounter(&v106);
      v57 = v106;
      v58 = v56;
      v59 = (((1000000 * HIDWORD(v56.QuadPart) % (unsigned __int64)v106.QuadPart) << 32) + 1000000LL * v56.LowPart)
          / v106.QuadPart
          + ((1000000 * HIDWORD(v56.QuadPart) / (unsigned __int64)v106.QuadPart) << 32);
      if ( v55 )
      {
        v60 = *((_WORD *)v55 + 16);
        v61 = v60 - 1;
        if ( !v60 )
          v61 = 2;
        if ( (__int64)(v55[v61 + 5] - v58.QuadPart) > 0 )
          v55[v60 + 5] = v55[v61 + 5];
        else
          v55[v60 + 5] = v58.QuadPart;
        if ( (__int64)(v55[v61 + 11] - v59) > 0 )
        {
          v55[v60 + 11] = v55[v61 + 11];
          v59 = v55[v61 + 11];
        }
        else
        {
          v55[v60 + 11] = v59;
        }
        v55[v60 + 8] = v57.QuadPart;
        v55[v60 + 14] = v54;
        *((_WORD *)v55 + 16) = (unsigned __int16)(*((_WORD *)v55 + 16) + 1) % 3u;
      }
      v55[2] = v59;
      v55[3] = v54;
      v6 = 0LL;
    }
    else
    {
      v59 = TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008]);
    }
    v11[1] = v59 / 0x3E8;
    v62 = KeReadStateEvent(HighNonPagedPoolEvent) == 0;
    v63 = !v62;
    if ( v62 || HIWORD(v11[7]) )
    {
      if ( (v11[7] & 1) != v63 && v62 )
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
          v96 = (unsigned int)ActiveProcessorCount;
          do
          {
            TcpTimerUpdateNextExpirationTick((PKSPIN_LOCK)((char *)TimerTable + v6));
            v6 += 408LL;
            --v96;
          }
          while ( v96 );
          LOWORD(v6) = 0;
        }
      }
      v22 = TcpMpcb;
      do
      {
        v97 = v11[8];
        v98 = _InterlockedExchangeAdd((volatile signed __int32 *)&qword_1C01E9000, 0);
        v11[8] = v98;
        v64 = TcpMpcb[2 * (v98 & 1) + 1];
      }
      while ( v97 != v98 );
    }
    else
    {
      v64 = 0;
    }
    *((_WORD *)v11 + 15) = v64;
    v11[7] = v63 | v11[7] & 0xFFFFFFFE;
    v11[6] = v64;
    if ( SynAttackInProgress )
    {
      v99 = SynDropRate;
      if ( v64 > SynDropRate )
        v99 = v64;
      v11[6] = v99;
    }
    goto LABEL_18;
  }
  v11 = (unsigned int *)*a5;
  if ( !*a5 )
  {
    v12 = qword_1C01ECB90;
    v11 = (unsigned int *)((char *)ReceiveDpcTable + 64 * (unsigned __int64)a3);
    v11[9] = 1;
    ++v12[16 * (unsigned __int64)*v11];
    if ( (TcpStartedModules & 0x100) != 0 )
    {
      v13 = MEMORY[0xFFFFF78000000008];
      v14 = &TimerTable[51 * *v11];
      v15 = KeQueryPerformanceCounter(&PerformanceFrequency);
      v16 = PerformanceFrequency;
      v17 = v15;
      v18 = (((1000000 * HIDWORD(v15.QuadPart) % (unsigned __int64)PerformanceFrequency.QuadPart) << 32)
           + 1000000LL * v15.LowPart)
          / PerformanceFrequency.QuadPart
          + ((1000000 * HIDWORD(v15.QuadPart) / (unsigned __int64)PerformanceFrequency.QuadPart) << 32);
      if ( v14 )
      {
        v19 = *((_WORD *)v14 + 16);
        v20 = v19 - 1;
        if ( !v19 )
          v20 = 2;
        if ( (__int64)(v14[v20 + 5] - v17.QuadPart) > 0 )
          v14[v19 + 5] = v14[v20 + 5];
        else
          v14[v19 + 5] = v17.QuadPart;
        if ( (__int64)(v14[v20 + 11] - v18) > 0 )
        {
          v14[v19 + 11] = v14[v20 + 11];
          v18 = v14[v20 + 11];
        }
        else
        {
          v14[v19 + 11] = v18;
        }
        v14[v19 + 8] = v16.QuadPart;
        v14[v19 + 14] = v13;
        *((_WORD *)v14 + 16) = (unsigned __int16)(*((_WORD *)v14 + 16) + 1) % 3u;
      }
      v14[2] = v18;
      v14[3] = v13;
      v6 = 0LL;
    }
    else
    {
      v18 = TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008]);
    }
    v11[1] = v18 / 0x3E8;
    v21 = KeReadStateEvent(HighNonPagedPoolEvent) == 0;
    v23 = !v21;
    if ( v21 || HIWORD(v11[7]) )
    {
      if ( (v11[7] & 1) != v23 && v21 )
      {
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41)
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
        {
          WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 3), 16LL, &WPP_ec6868f5980836ba609ffac1579a46b0_Traceguids, 0LL);
        }
        v90 = KeQueryActiveProcessorCountEx(0xFFFFu);
        if ( v90 > 0 )
        {
          v91 = (unsigned int)v90;
          do
          {
            TcpTimerUpdateNextExpirationTick((PKSPIN_LOCK)((char *)TimerTable + v6));
            v6 += 408LL;
            --v91;
          }
          while ( v91 );
          v5 = a5;
          LOWORD(v6) = 0;
        }
      }
      v22 = TcpMpcb;
      do
      {
        v92 = v11[8];
        v93 = _InterlockedExchangeAdd((volatile signed __int32 *)&qword_1C01E9000, 0);
        v11[8] = v93;
        v24 = TcpMpcb[2 * (v93 & 1) + 1];
      }
      while ( v92 != v93 );
    }
    else
    {
      v24 = 0;
    }
    *((_WORD *)v11 + 15) = v24;
    v11[7] = v23 | v11[7] & 0xFFFFFFFE;
    v11[6] = v24;
    if ( SynAttackInProgress )
    {
      v94 = SynDropRate;
      if ( v24 > SynDropRate )
        v94 = v24;
      v11[6] = v94;
    }
    *v5 = v11;
LABEL_18:
    v7 = a1;
    goto LABEL_19;
  }
  TcpReenterReceiveDpc(*a5, 0LL, 0LL);
LABEL_19:
  v25 = 0;
  LOWORD(a5) = 0;
  v26 = 0LL;
  v27 = 0LL;
  if ( !a2 )
    goto LABEL_36;
  while ( 1 )
  {
    ++v10;
    if ( a4 )
    {
      v28 = TcpValidateReceive(v7, a2, (unsigned int)DeferredContext);
      v27 = (unsigned __int16)a5;
      a2[9] = v28;
    }
    v29 = a2[9];
    if ( v29 )
    {
      if ( !v26 )
        goto LABEL_49;
      if ( (_WORD)v6 == *(_WORD *)v29 && (_WORD)v27 == *(_WORD *)(v29 + 2) )
      {
        v30 = a1;
        if ( v26[4] == a2[4] )
        {
          v31 = a2[3];
          v32 = v26[3];
          if ( *(_WORD *)(a1 + 24) != 23 )
          {
            v33 = *(_DWORD *)v32 == *(_DWORD *)v31;
            goto LABEL_31;
          }
          if ( *(_QWORD *)(v32 + 8) == *(_QWORD *)(v31 + 8) )
          {
            v33 = *(_QWORD *)v32 == *(_QWORD *)v31;
LABEL_31:
            if ( v33 )
            {
              v25 |= *(_BYTE *)(v29 + 13);
              goto LABEL_33;
            }
          }
        }
      }
      else
      {
        v30 = a1;
      }
      TcpMatchReceive(v30, (_DWORD)v26, (_DWORD)a2, (_DWORD)v11, v27, v6, v25);
LABEL_49:
      v42 = a2[1];
      v26 = a2;
      v43 = *(_WORD *)(v29 + 2);
      v25 = *(_BYTE *)(v29 + 13);
      LOWORD(v6) = *(_WORD *)v29;
      v44 = *(_DWORD *)(v42 + 216);
      LOWORD(a5) = v43;
      if ( (_BYTE)v44 == 1 )
      {
        if ( (v44 & 0x1200) != 0 )
        {
          v45 = *(unsigned int *)(v42 + 208);
LABEL_52:
          a2[10] = v45 | 0x80000000LL;
          goto LABEL_33;
        }
        if ( (v44 & 0x500) != 0 )
        {
          v45 = (unsigned int)TcpEncodeIpHash(*(unsigned int *)(v42 + 208), (unsigned __int16)v6, v43, a1);
          goto LABEL_52;
        }
      }
      v46 = a2[3];
      v103 = v43;
      v47 = a2[4];
      v110 = v6;
      v107 = v46;
      v48 = *(_QWORD *)(v47 + 48);
      if ( !v48 )
      {
        LODWORD(v48) = RtlComputeToeplitzHash(
                         &TcpToeplitzHashContext,
                         **(_QWORD **)(v47 + 16),
                         *(unsigned __int16 *)(a1 + 72),
                         *(unsigned __int16 *)(a1 + 72));
        v46 = v107;
      }
      v49 = *(unsigned __int16 *)(a1 + 72);
      if ( *(_WORD *)(a1 + 24) == 23 )
      {
        v50 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, v46, v49, 0LL) ^ v48;
        v51 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, &v110, 2LL, 32LL);
        v52 = 34LL;
      }
      else
      {
        v50 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, v46, v49, 0LL) ^ v48;
        v51 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, &v110, 2LL, 8LL);
        v52 = 10LL;
      }
      v45 = (unsigned int)RtlComputeToeplitzHash(&TcpToeplitzHashContext, &v103, 2LL, v52) ^ v51 ^ v50;
      goto LABEL_52;
    }
    if ( v26 )
    {
      TcpMatchReceive(a1, (_DWORD)v26, (_DWORD)a2, (_DWORD)v11, v27, v6, v25);
      v26 = 0LL;
      v25 = 0;
    }
LABEL_33:
    a2 = (_QWORD *)*a2;
    if ( !a2 )
      break;
    v27 = (unsigned __int16)a5;
    v7 = a1;
  }
  if ( v26 )
    TcpMatchReceive(a1, (_DWORD)v26, 0, (_DWORD)v11, (__int16)a5, v6, v25);
LABEL_36:
  v34 = (unsigned int)DeferredContext;
  v35 = (unsigned __int64)(unsigned int)DeferredContext << 6;
  v36 = (unsigned int)DeferredContext;
  v37 = *(_QWORD *)(a1 + 128) + ((unsigned __int64)(unsigned int)DeferredContext << 7);
  *(_QWORD *)(v37 + 24) += v10;
  v38 = (char *)ReceiveDpcTable + v35;
  if ( (*(_DWORD *)((_BYTE *)ReceiveDpcTable + v35 + 36) & 4) != 0 )
  {
    v39 = *((_DWORD *)v38 + 1) + 100;
    if ( *((_DWORD *)v38 + 1) == -100 )
      v39 = 1;
    if ( _InterlockedCompareExchange(&TcpLastInputQueueUpdateTick, v39, 0) )
    {
LABEL_40:
      v34 = (unsigned int)DeferredContext;
      goto LABEL_41;
    }
    v65 = TimerTable;
    KeAcquireSpinLockAtDpcLevel(TimerTable);
    if ( (v65[1] & 8) != 0 )
    {
      v66 = 0;
      if ( v39 )
      {
        v67 = *((_DWORD *)v65 + 87);
        if ( !v67 || v39 - v67 < 0 )
        {
          *((_DWORD *)v65 + 87) = v39;
          v66 = 1;
        }
      }
      LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
      if ( (TcpStartedModules & 0x100) != 0 )
      {
        v69 = MEMORY[0xFFFFF78000000008];
        v70 = &TimerTable[51 * LockArray_high];
        if ( MEMORY[0xFFFFF78000000008] != v70[3] )
        {
          v83 = KeQueryPerformanceCounter(&v108);
          v84 = v108;
          v85 = v83;
          v86 = *((_WORD *)v70 + 16);
          v87 = ((1000000 * HIDWORD(v83.QuadPart) / (unsigned __int64)v108.QuadPart) << 32)
              + (((1000000 * HIDWORD(v83.QuadPart) % (unsigned __int64)v108.QuadPart) << 32) + 1000000LL * v83.LowPart)
              / v108.QuadPart;
          v88 = v86 - 1;
          if ( !v86 )
            v88 = 2;
          if ( (__int64)(v70[v88 + 5] - v85.QuadPart) > 0 )
            v70[v86 + 5] = v70[v88 + 5];
          else
            v70[v86 + 5] = v85.QuadPart;
          if ( (__int64)(v70[v88 + 11] - v87) > 0 )
          {
            v70[v86 + 11] = v70[v88 + 11];
            v87 = v70[v88 + 11];
          }
          else
          {
            v70[v86 + 11] = v87;
          }
          v70[v86 + 8] = v84.QuadPart;
          v70[v86 + 14] = v69;
          v89 = *((_WORD *)v70 + 16) + 1;
          v70[2] = v87;
          v70[3] = v69;
          *((_WORD *)v70 + 16) = v89 % 3u;
        }
        v71 = v70[2];
      }
      else
      {
        v71 = TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008]);
      }
      v72 = v71 / 0x3E8;
      if ( v66 )
      {
LABEL_82:
        v73 = *((_WORD *)v65 + 4);
        if ( (v73 & 2) == 0 )
        {
          if ( (v73 & 4) != 0 )
          {
            if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
              && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 6u
              && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
            {
              v100 = *((_QWORD *)WPP_GLOBAL_Control + 3);
              v101 = (char *)v65
                   - (char *)TimerTable
                   + ((unsigned __int128)(((char *)v65 - (char *)TimerTable) * (__int128)(__int64)0xA0A0A0A0A0A0A0A1uLL) >> 64);
              v102 = 11LL;
LABEL_169:
              WPP_SF_Dd(
                v100,
                v102,
                &WPP_d533ccb23836395fea9e50c051de7cb2_Traceguids,
                ((unsigned __int64)v101 >> 63) + (v101 >> 8),
                v72);
            }
          }
          else
          {
            *((_WORD *)v65 + 4) = v73 | 4;
            v74 = v72 + 10;
            *((_DWORD *)v65 + 87) = v72 + 10;
            if ( (_DWORD)v72 == -10 )
            {
              *((_DWORD *)v65 + 87) = 1;
              v74 = 1;
            }
            v75 = *((_WORD *)v65 + 4);
            v76 = v65[18];
            v104.QuadPart = 0LL;
            if ( v74 )
            {
              if ( (v75 & 1) != 0 )
                *((_WORD *)v65 + 4) = v75 & 0xFFFE;
              v77 = v74 - v72;
              if ( v77 <= 0 )
                v78 = 1LL;
              else
                v78 = 10000LL * v77;
              v79 = v78 + MEMORY[0xFFFFF78000000008];
              v80.QuadPart = -v78;
              v104 = v80;
              v65[20] = v80.QuadPart;
              v65[18] = v79;
              UnbiasedInterruptTime = KeQueryUnbiasedInterruptTime();
              v21 = (v65[1] & 8) == 0;
              v65[19] = UnbiasedInterruptTime;
              if ( v21 )
                v82 = 100;
              else
                v82 = 1;
              KeSetTimerEx((PKTIMER)(v65 + 31), v80, v82, (PKDPC)(v65 + 23));
            }
            else if ( (v75 & 1) == 0 )
            {
              *((_WORD *)v65 + 4) = v75 | 1;
              KeCancelTimer((PKTIMER)(v65 + 31));
            }
            if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (dword_1C01E9F14 & 0x80000) != 0 )
              McTemplateK0qqqqqxxiq(
                (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                ((char *)v65 - (char *)TimerTable) / 408,
                (*((unsigned __int16 *)v65 + 4) >> 3) & 1,
                1,
                HIDWORD(KeGetPcr()[1].LockArray),
                ((char *)v65 - (char *)TimerTable) / 408,
                v72,
                *((_DWORD *)v65 + 87),
                v76,
                v65[18],
                v104.QuadPart,
                (v65[1] & 8) != 0);
            if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
              && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 6u
              && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
            {
              v100 = *((_QWORD *)WPP_GLOBAL_Control + 3);
              v101 = (char *)v65
                   - (char *)TimerTable
                   + ((unsigned __int128)(((char *)v65 - (char *)TimerTable) * (__int128)(__int64)0xA0A0A0A0A0A0A0A1uLL) >> 64);
              v102 = 10LL;
              goto LABEL_169;
            }
          }
        }
      }
      else if ( v39
             && (__int64)(10000 * (v39 - (unsigned __int64)(unsigned int)v72)) < (__int64)(v65[19]
                                                                                         - v65[20]
                                                                                         - KeQueryUnbiasedInterruptTime()) )
      {
        ++*((_DWORD *)v65 + 42);
        goto LABEL_82;
      }
    }
    KeReleaseSpinLockFromDpcLevel(v65);
    goto LABEL_40;
  }
LABEL_41:
  v40 = &TimerTable[51 * v36];
  if ( ++*((_DWORD *)v40 + 99) == 500 )
  {
    *((_BYTE *)v40 + 404) = 1;
    TcpPeriodicTimeoutHandler((struct _KDPC *)(v40 + 23), (PVOID)v36, 0LL, 0LL);
    *((_BYTE *)v40 + 404) = 0;
    *((_DWORD *)v40 + 99) = 0;
  }
  result = (char *)*((unsigned int *)v38 + 9);
  if ( ((unsigned __int8)result & 2) == 0 )
  {
    --*(_DWORD *)((char *)qword_1C01ECB90 + v35);
    result = (char *)*((unsigned int *)v38 + 9);
    if ( ((unsigned __int8)result & 2) == 0 )
      result = TcpFlushDelay(v34, *((unsigned int *)v38 + 1), v27, (__int64)v22);
  }
  *((_DWORD *)v38 + 9) = 0;
  return result;
}
