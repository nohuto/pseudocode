/*
 * XREFs of TcpReceive @ 0x1C0056D90
 * Callers:
 *     TcpNlClientReceivePreValidatedDatagrams @ 0x1C0055490 (TcpNlClientReceivePreValidatedDatagrams.c)
 *     TcpNlClientReceiveDatagrams @ 0x1C00817A0 (TcpNlClientReceiveDatagrams.c)
 * Callees:
 *     TcpTcbKeepAliveSend @ 0x1C000AC84 (TcpTcbKeepAliveSend.c)
 *     TcpConvertPerformanceCounterToMicroseconds @ 0x1C000C7E0 (TcpConvertPerformanceCounterToMicroseconds.c)
 *     TcpTcbSend @ 0x1C000FE40 (TcpTcbSend.c)
 *     TcpPeriodicTimeoutHandler @ 0x1C0052100 (TcpPeriodicTimeoutHandler.c)
 *     TcpValidateReceive @ 0x1C00542C0 (TcpValidateReceive.c)
 *     TcpNotifyTcbDelay @ 0x1C0054480 (TcpNotifyTcbDelay.c)
 *     TcpTcbHeaderSend @ 0x1C00547E0 (TcpTcbHeaderSend.c)
 *     TcpEnterReceiveDpc @ 0x1C00554D0 (TcpEnterReceiveDpc.c)
 *     TcpMatchReceive @ 0x1C0057AF0 (TcpMatchReceive.c)
 *     TcpCleanupTcbWorkQueueRoutine @ 0x1C0067A00 (TcpCleanupTcbWorkQueueRoutine.c)
 *     WPP_SF_Dd @ 0x1C00F1850 (WPP_SF_Dd.c)
 *     TcpEncodeIpHash @ 0x1C0103710 (TcpEncodeIpHash.c)
 *     McTemplateK0qqqqqxxiq_EtwWriteTransfer @ 0x1C010C9CC (McTemplateK0qqqqqxxiq_EtwWriteTransfer.c)
 *     TcpCheckSynRcvdLimit @ 0x1C010DBC8 (TcpCheckSynRcvdLimit.c)
 */

__int64 __fastcall TcpReceive(__int64 a1, _QWORD *a2, unsigned int a3, char a4, unsigned int **a5)
{
  _QWORD *v5; // rbx
  unsigned __int16 v6; // r15
  unsigned int *v9; // r13
  char *v10; // rax
  unsigned __int64 v11; // rcx
  unsigned __int64 v12; // rcx
  KSPIN_LOCK v13; // rbx
  KSPIN_LOCK *v14; // rsi
  LARGE_INTEGER v15; // rax
  LARGE_INTEGER v16; // r9
  __int64 v17; // r11
  LARGE_INTEGER v18; // rcx
  unsigned __int64 v19; // r8
  unsigned __int16 v20; // ax
  unsigned __int16 v21; // ax
  unsigned __int128 v22; // rax
  char v23; // r12
  _QWORD *v24; // rsi
  unsigned __int16 v25; // r14
  __int64 v26; // rbx
  _QWORD *v27; // rcx
  bool v28; // zf
  __int64 v29; // rcx
  int v30; // eax
  __int64 v31; // rdx
  __int64 v32; // rax
  __int64 v33; // rbx
  __int64 v34; // r8
  int v35; // ebx
  int v36; // eax
  __int64 v37; // r9
  unsigned __int64 v38; // r14
  unsigned __int64 v39; // r13
  __int64 v40; // rcx
  char *v41; // rbp
  signed __int32 v42; // ebp
  PKSPIN_LOCK v43; // rsi
  char v44; // r15
  int v45; // ecx
  unsigned int LockArray_high; // ecx
  unsigned __int64 v47; // rbx
  KSPIN_LOCK v48; // rbx
  KSPIN_LOCK *v49; // rdi
  LARGE_INTEGER v50; // rax
  LARGE_INTEGER v51; // r9
  __int64 v52; // r11
  LARGE_INTEGER v53; // rcx
  unsigned __int64 v54; // r8
  unsigned __int16 v55; // ax
  unsigned __int16 v56; // ax
  unsigned __int64 v57; // rbx
  __int16 v58; // ax
  int v59; // eax
  __int16 v60; // cx
  LARGE_INTEGER v61; // rdi
  KSPIN_LOCK v62; // r15
  int v63; // eax
  __int64 v64; // rdi
  __int64 v65; // rax
  ULONGLONG UnbiasedInterruptTime; // rax
  LONG v67; // r8d
  __int64 v68; // rcx
  __int64 v69; // r9
  __int64 v70; // rdx
  __int64 v71; // r15
  KSPIN_LOCK *v72; // rbx
  unsigned int v73; // r12d
  _QWORD *v74; // rdi
  _QWORD *v75; // r14
  _QWORD *v76; // rdi
  unsigned int v77; // ecx
  __int64 v78; // r9
  __int64 v79; // r8
  unsigned __int64 v80; // rcx
  char v81; // al
  bool v82; // bp
  unsigned __int64 v83; // rcx
  KSPIN_LOCK v84; // rbx
  KSPIN_LOCK *v85; // rsi
  LARGE_INTEGER v86; // rax
  LARGE_INTEGER v87; // r9
  __int64 v88; // r11
  LARGE_INTEGER v89; // rcx
  unsigned __int64 v90; // r8
  unsigned __int16 v91; // ax
  unsigned __int16 v92; // ax
  bool v93; // cf
  KSPIN_LOCK *v94; // rcx
  int v95; // eax
  __int64 *v96; // rdi
  __int64 v97; // rbx
  __int64 *v98; // rsi
  __int64 v99; // rcx
  __int64 v101; // [rsp+60h] [rbp-88h]
  char *v102; // [rsp+60h] [rbp-88h]
  LARGE_INTEGER PerformanceFrequency; // [rsp+68h] [rbp-80h] BYREF
  LARGE_INTEGER v104; // [rsp+70h] [rbp-78h] BYREF
  LARGE_INTEGER v105; // [rsp+78h] [rbp-70h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+80h] [rbp-68h] BYREF
  __int16 v107; // [rsp+F0h] [rbp+8h] BYREF
  unsigned int v108; // [rsp+F8h] [rbp+10h]
  PVOID DeferredContext; // [rsp+100h] [rbp+18h]
  char v110; // [rsp+108h] [rbp+20h]

  v110 = a4;
  LODWORD(DeferredContext) = a3;
  v5 = a5;
  v6 = 0;
  v108 = 0;
  if ( a5 && (v9 = *a5, *a5 == (unsigned int *)((char *)ReceiveDpcTable + 64 * (unsigned __int64)a3)) )
  {
    v10 = (char *)qword_1C020BBE8;
    v11 = (unsigned __int64)*v9 << 6;
    v9[5] = 1;
    ++*(_DWORD *)&v10[v11];
    if ( (TcpStartedModules & 0x100) != 0 )
    {
      v13 = MEMORY[0xFFFFF78000000008];
      v14 = &TimerTable[51 * *v9];
      if ( MEMORY[0xFFFFF78000000008] != v14[3] )
      {
        PerformanceFrequency.QuadPart = 0LL;
        v15 = KeQueryPerformanceCounter(&PerformanceFrequency);
        v16 = PerformanceFrequency;
        v17 = *((unsigned __int16 *)v14 + 16);
        v18 = v15;
        v19 = ((1000000 * HIDWORD(v15.QuadPart) / (unsigned __int64)PerformanceFrequency.QuadPart) << 32)
            + (((1000000 * HIDWORD(v15.QuadPart) % (unsigned __int64)PerformanceFrequency.QuadPart) << 32)
             + 1000000LL * v15.LowPart)
            / PerformanceFrequency.QuadPart;
        v20 = v17 - 1;
        if ( !(_WORD)v17 )
          v20 = 2;
        if ( (__int64)(v14[v20 + 5] - v18.QuadPart) > 0 )
          v18.QuadPart = v14[v20 + 5];
        v14[v17 + 5] = v18.QuadPart;
        if ( (__int64)(v14[v20 + 11] - v19) <= 0 )
        {
          v14[v17 + 11] = v19;
        }
        else
        {
          v14[v17 + 11] = v14[v20 + 11];
          v19 = v14[v20 + 11];
        }
        v14[v17 + 8] = v16.QuadPart;
        v14[v17 + 14] = v13;
        v21 = *((_WORD *)v14 + 16) + 1;
        v14[2] = v19;
        v14[3] = v13;
        *((_WORD *)v14 + 16) = v21 % 3u;
      }
      v12 = v14[2];
    }
    else
    {
      v12 = TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008]);
    }
    v22 = v12 * (unsigned __int128)0x624DD2F1A9FBE77uLL;
    v9[1] = v12 / 0x3E8;
  }
  else
  {
    *(_QWORD *)&v22 = TcpEnterReceiveDpc(a3, 0xFFFFF78000000008uLL);
    LODWORD(v9) = v22;
    if ( v5 )
      *v5 = v22;
  }
  v23 = 0;
  v24 = 0LL;
  v25 = 0;
  if ( a2 )
  {
    while ( 1 )
    {
      ++v108;
      if ( v110 )
        a2[9] = TcpValidateReceive(a1, (__int64)a2, (unsigned int)DeferredContext);
      v26 = a2[9];
      if ( !v26 )
      {
        if ( v24 )
        {
          TcpMatchReceive(a1, (_DWORD)v24, (_DWORD)a2, (_DWORD)v9, v25, v6, v23);
          v24 = 0LL;
          v23 = 0;
        }
        goto LABEL_47;
      }
      if ( !v24 )
        goto LABEL_35;
      if ( v6 != *(_WORD *)v26 || v25 != *(_WORD *)(v26 + 2) || v24[4] != a2[4] )
        break;
      v27 = (_QWORD *)a2[3];
      *((_QWORD *)&v22 + 1) = v24[3];
      if ( *(_WORD *)(a1 + 24) == 23 )
      {
        if ( *(_QWORD *)(*((_QWORD *)&v22 + 1) + 8LL) != v27[1] )
          break;
        v28 = **((_QWORD **)&v22 + 1) == *v27;
      }
      else
      {
        v28 = **((_DWORD **)&v22 + 1) == *(_DWORD *)v27;
      }
      if ( !v28 )
        break;
      v23 |= *(_BYTE *)(v26 + 13);
LABEL_47:
      a2 = (_QWORD *)*a2;
      if ( !a2 )
      {
        if ( v24 )
          TcpMatchReceive(a1, (_DWORD)v24, 0, (_DWORD)v9, v25, v6, v23);
        goto LABEL_50;
      }
    }
    TcpMatchReceive(a1, (_DWORD)v24, (_DWORD)a2, (_DWORD)v9, v25, v6, v23);
LABEL_35:
    v29 = a2[1];
    v24 = a2;
    v23 = *(_BYTE *)(v26 + 13);
    v25 = *(_WORD *)(v26 + 2);
    v6 = *(_WORD *)v26;
    v30 = *(_DWORD *)(v29 + 216);
    if ( (_BYTE)v30 == 1 )
    {
      if ( (v30 & 0x1200) != 0 )
      {
        *(_QWORD *)&v22 = *(unsigned int *)(v29 + 208);
LABEL_46:
        a2[10] = v22 | 0x80000000;
        goto LABEL_47;
      }
      if ( (v30 & 0x500) != 0 )
      {
        *(_QWORD *)&v22 = (unsigned int)TcpEncodeIpHash(*(unsigned int *)(v29 + 208), v6, v25, a1);
        goto LABEL_46;
      }
    }
    v31 = a2[4];
    v32 = a2[3];
    v107 = *(_WORD *)(v26 + 2);
    LOWORD(a5) = v6;
    v33 = *(_QWORD *)(v31 + 48);
    v101 = v32;
    if ( !v33 )
    {
      LODWORD(v33) = RtlComputeToeplitzHash(
                       &TcpToeplitzHashContext,
                       **(_QWORD **)(v31 + 16),
                       *(unsigned __int16 *)(a1 + 72),
                       *(unsigned __int16 *)(a1 + 72));
      v32 = v101;
    }
    v34 = *(unsigned __int16 *)(a1 + 72);
    if ( *(_WORD *)(a1 + 24) == 23 )
    {
      v35 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, v32, v34, 0LL) ^ v33;
      v36 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, &a5, 2LL, 32LL);
      v37 = 34LL;
    }
    else
    {
      v35 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, v32, v34, 0LL) ^ v33;
      v36 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, &a5, 2LL, 8LL);
      v37 = 10LL;
    }
    *(_QWORD *)&v22 = (unsigned int)RtlComputeToeplitzHash(&TcpToeplitzHashContext, &v107, 2LL, v37) ^ v36 ^ v35;
    goto LABEL_46;
  }
LABEL_50:
  v38 = (unsigned int)DeferredContext;
  v39 = (unsigned __int64)(unsigned int)DeferredContext << 6;
  v40 = *(_QWORD *)(a1 + 128) + 192LL * (unsigned int)DeferredContext;
  *(_QWORD *)(v40 + 40) += v108;
  v41 = (char *)ReceiveDpcTable + v39;
  v102 = (char *)ReceiveDpcTable + v39;
  if ( (*(_DWORD *)((_BYTE *)ReceiveDpcTable + v39 + 20) & 2) == 0 )
    goto LABEL_102;
  v42 = *((_DWORD *)v41 + 1) + 100;
  if ( !v42 )
    v42 = 1;
  if ( !_InterlockedCompareExchange(&TcpLastInputQueueUpdateTick, v42, 0) )
  {
    v43 = TimerTable;
    KeAcquireSpinLockAtDpcLevel(TimerTable);
    if ( (v43[1] & 8) != 0 )
    {
      v44 = 0;
      v45 = *((_DWORD *)v43 + 86);
      if ( !v45 || v42 - v45 < 0 )
      {
        *((_DWORD *)v43 + 86) = v42;
        v44 = 1;
      }
      LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
      if ( (TcpStartedModules & 0x100) != 0 )
      {
        v48 = MEMORY[0xFFFFF78000000008];
        v49 = &TimerTable[51 * LockArray_high];
        if ( MEMORY[0xFFFFF78000000008] != v49[3] )
        {
          v104.QuadPart = 0LL;
          v50 = KeQueryPerformanceCounter(&v104);
          v51 = v104;
          v52 = *((unsigned __int16 *)v49 + 16);
          v53 = v50;
          v54 = ((1000000 * HIDWORD(v50.QuadPart) / (unsigned __int64)v104.QuadPart) << 32)
              + (((1000000 * HIDWORD(v50.QuadPart) % (unsigned __int64)v104.QuadPart) << 32) + 1000000LL * v50.LowPart)
              / v104.QuadPart;
          v55 = v52 - 1;
          if ( !(_WORD)v52 )
            v55 = 2;
          if ( (__int64)(v49[v55 + 5] - v53.QuadPart) > 0 )
            v53.QuadPart = v49[v55 + 5];
          v49[v52 + 5] = v53.QuadPart;
          if ( (__int64)(v49[v55 + 11] - v54) <= 0 )
          {
            v49[v52 + 11] = v54;
          }
          else
          {
            v49[v52 + 11] = v49[v55 + 11];
            v54 = v49[v55 + 11];
          }
          v49[v52 + 8] = v51.QuadPart;
          v49[v52 + 14] = v48;
          v56 = *((_WORD *)v49 + 16) + 1;
          v49[2] = v54;
          v49[3] = v48;
          *((_WORD *)v49 + 16) = v56 % 3u;
        }
        v47 = v49[2];
      }
      else
      {
        v47 = TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008]);
      }
      v57 = v47 / 0x3E8;
      if ( !v44 )
      {
        if ( (__int64)(10000 * (v42 - (unsigned __int64)(unsigned int)v57)) >= (__int64)(v43[19]
                                                                                       - v43[20]
                                                                                       - KeQueryUnbiasedInterruptTime()) )
          goto LABEL_100;
        ++*((_DWORD *)v43 + 42);
      }
      v58 = *((_WORD *)v43 + 4);
      if ( (v58 & 2) == 0 )
      {
        if ( (v58 & 4) != 0 )
        {
          if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            || *((_BYTE *)WPP_GLOBAL_Control + 41) < 6u
            || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) == 0 )
          {
            goto LABEL_100;
          }
          v68 = *((_QWORD *)WPP_GLOBAL_Control + 3);
          v69 = (char *)v43
              - (char *)TimerTable
              + ((unsigned __int128)(((char *)v43 - (char *)TimerTable) * (__int128)(__int64)0xA0A0A0A0A0A0A0A1uLL) >> 64);
          v70 = 11LL;
        }
        else
        {
          *((_WORD *)v43 + 4) = v58 | 4;
          v59 = v57 + 10;
          *((_DWORD *)v43 + 86) = v57 + 10;
          if ( (_DWORD)v57 == -10 )
          {
            *((_DWORD *)v43 + 86) = 1;
            v59 = 1;
          }
          v60 = *((_WORD *)v43 + 4);
          LOBYTE(v61.LowPart) = 0;
          v62 = v43[18];
          if ( v59 )
          {
            if ( (v60 & 1) != 0 )
              *((_WORD *)v43 + 4) = v60 & 0xFFFE;
            v63 = v59 - v57;
            if ( v63 <= 0 )
              v64 = 1LL;
            else
              v64 = 10000LL * v63;
            v65 = v64 + MEMORY[0xFFFFF78000000008];
            v61.QuadPart = -v64;
            v43[20] = v61.QuadPart;
            v43[18] = v65;
            UnbiasedInterruptTime = KeQueryUnbiasedInterruptTime();
            v28 = (v43[1] & 8) == 0;
            v43[19] = UnbiasedInterruptTime;
            v67 = 1;
            if ( v28 )
              v67 = 100;
            KeSetTimerEx((PKTIMER)(v43 + 31), v61, v67, (PKDPC)(v43 + 23));
          }
          else if ( (v60 & 1) == 0 )
          {
            *((_WORD *)v43 + 4) = v60 | 1;
            KeCancelTimer((PKTIMER)(v43 + 31));
          }
          if ( dword_1C0200D24 == 1 && (byte_1C0208D86 & 8) != 0 )
            McTemplateK0qqqqqxxiq_EtwWriteTransfer(
              (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
              ((char *)v43 - (char *)TimerTable) / 408,
              (*((unsigned __int16 *)v43 + 4) >> 3) & 1,
              1,
              HIDWORD(KeGetPcr()[1].LockArray),
              ((char *)v43 - (char *)TimerTable) / 408,
              v57,
              *((_DWORD *)v43 + 86),
              v62,
              v43[18],
              v61.QuadPart,
              (v43[1] & 8) != 0);
          if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            || *((_BYTE *)WPP_GLOBAL_Control + 41) < 6u
            || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) == 0 )
          {
            goto LABEL_100;
          }
          v68 = *((_QWORD *)WPP_GLOBAL_Control + 3);
          v69 = (char *)v43
              - (char *)TimerTable
              + ((unsigned __int128)(((char *)v43 - (char *)TimerTable) * (__int128)(__int64)0xA0A0A0A0A0A0A0A1uLL) >> 64);
          v70 = 10LL;
        }
        WPP_SF_Dd(
          v68,
          v70,
          &WPP_f2118e79fbe93dbfea7cec28d7e5edf7_Traceguids,
          ((unsigned __int64)v69 >> 63) + (v69 >> 8),
          v57);
      }
    }
LABEL_100:
    KeReleaseSpinLockFromDpcLevel(v43);
  }
  v41 = v102;
LABEL_102:
  v71 = 51 * v38;
  v72 = &TimerTable[51 * v38];
  if ( ++*((_DWORD *)v72 + 98) == 500 )
  {
    *((_BYTE *)v72 + 400) = 1;
    TcpPeriodicTimeoutHandler((struct _KDPC *)(v72 + 23), (PVOID)v38, 0LL, 0LL);
    *((_BYTE *)v72 + 400) = 0;
    *((_DWORD *)v72 + 98) = 0;
  }
  *(_QWORD *)&v22 = qword_1C020BBE8;
  --*(_DWORD *)((char *)qword_1C020BBE8 + v39);
  v73 = *((_DWORD *)v41 + 1);
  if ( *(_BYTE *)(v22 + v39 + 56) )
    goto LABEL_165;
  v74 = *(_QWORD **)(v22 + v39 + 8);
  *(_QWORD *)(v22 + v39 + 8) = 0LL;
  *(_QWORD *)(v22 + v39 + 16) = 0LL;
  if ( !v74 )
    goto LABEL_156;
  do
  {
    v75 = (_QWORD *)*v74;
    v76 = v74 - 74;
    KeAcquireSpinLockAtDpcLevel(v76);
    v77 = *((_DWORD *)v76 + 29) & 0xFF7FFFFF;
    v28 = (v76[15] & 2) == 0;
    *((_DWORD *)v76 + 29) = v77;
    if ( v28 )
    {
      if ( (v77 & 0x20000) != 0 )
      {
        v78 = v76[3];
        if ( v78 && (v79 = v76[97]) != 0 )
        {
          v80 = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
          if ( *(_DWORD *)(v78 + 32) == (_DWORD)v80 && *(_DWORD *)(v79 + 24) == (_DWORD)v80 )
          {
            v77 = *((_DWORD *)v76 + 29);
            v81 = 1;
          }
          else
          {
            v77 = *((_DWORD *)v76 + 29);
            v81 = 0;
          }
        }
        else
        {
          v81 = 0;
        }
        if ( v81 )
        {
          v77 &= ~0x20000u;
          *((_DWORD *)v76 + 29) = v77;
        }
      }
      v82 = (v77 & 0x70000) != 0 || (v77 & 0x20000000) != 0 && (*((_DWORD *)v76 + 173) & 0x80000) != 0;
      if ( (v77 & 0x4000) != 0 )
      {
        if ( (*((_WORD *)v76 + 345) & 0x1000) != 0 )
        {
          TcpTcbHeaderSend(v76, 16, 2u);
          KeAcquireSpinLockAtDpcLevel(v76);
          *((_WORD *)v76 + 345) &= ~0x1000u;
        }
        if ( (TcpStartedModules & 0x100) != 0 )
        {
          v84 = MEMORY[0xFFFFF78000000008];
          v85 = &TimerTable[v71];
          if ( MEMORY[0xFFFFF78000000008] != TimerTable[v71 + 3] )
          {
            v105.QuadPart = 0LL;
            v86 = KeQueryPerformanceCounter(&v105);
            v87 = v105;
            v88 = *((unsigned __int16 *)v85 + 16);
            v89 = v86;
            v90 = ((1000000 * HIDWORD(v86.QuadPart) / (unsigned __int64)v105.QuadPart) << 32)
                + (((1000000 * HIDWORD(v86.QuadPart) % (unsigned __int64)v105.QuadPart) << 32) + 1000000LL * v86.LowPart)
                / v105.QuadPart;
            v91 = v88 - 1;
            if ( !(_WORD)v88 )
              v91 = 2;
            if ( (__int64)(v85[v91 + 5] - v89.QuadPart) > 0 )
              v89.QuadPart = v85[v91 + 5];
            v85[v88 + 5] = v89.QuadPart;
            if ( (__int64)(v85[v91 + 11] - v90) <= 0 )
            {
              v85[v88 + 11] = v90;
            }
            else
            {
              v85[v88 + 11] = v85[v91 + 11];
              v90 = v85[v91 + 11];
            }
            v85[v88 + 8] = v87.QuadPart;
            v85[v88 + 14] = v84;
            v92 = *((_WORD *)v85 + 16) + 1;
            v85[2] = v90;
            v85[3] = v84;
            *((_WORD *)v85 + 16) = v92 % 3u;
          }
          v83 = v85[2];
        }
        else
        {
          v83 = TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008]);
        }
        TcpTcbSend(v76, 2u, (unsigned int)DeferredContext, v83 / 0x3E8);
      }
      else if ( (v77 & 0x2000) != 0 )
      {
        TcpTcbHeaderSend(v76, 16, 2u);
      }
      else
      {
        v93 = (v77 & 0x8000) != 0;
        v94 = v76;
        if ( !v93 )
          goto LABEL_145;
        TcpTcbKeepAliveSend(v76, 0LL);
      }
      if ( !v82 )
        goto LABEL_147;
      KeAcquireSpinLockAtDpcLevel(v76);
      if ( (v76[15] & 2) == 0 )
      {
        v94 = v76;
LABEL_145:
        TcpNotifyTcbDelay(v94);
        goto LABEL_147;
      }
    }
    KeReleaseSpinLockFromDpcLevel(v76);
LABEL_147:
    if ( !*((_DWORD *)v76 + 26) )
      KeBugCheck(0x1Cu);
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)v76 + 26, 0xFFFFFFFF) == 1 )
    {
      v95 = *((_DWORD *)v76 + 29);
      if ( ((v95 & 0x40000000) == 0 || (v95 & 1) != 0) && KeGetCurrentIrql() )
      {
        NetioInsertWorkQueue(&TcpCleanupTcbWorkQueue, v76 + 73);
      }
      else
      {
        v76[73] = 0LL;
        TcpCleanupTcbWorkQueueRoutine(v76 + 73);
      }
    }
    v74 = v75;
  }
  while ( v75 );
  *(_QWORD *)&v22 = qword_1C020BBE8;
  v41 = v102;
LABEL_156:
  v96 = *(__int64 **)(v22 + v39 + 24);
  *(_QWORD *)(v22 + v39 + 24) = 0LL;
  *(_QWORD *)(v22 + v39 + 32) = 0LL;
  if ( v96 )
  {
    do
    {
      memset(&LockHandle, 0, sizeof(LockHandle));
      v97 = *(v96 - 9);
      v98 = (__int64 *)*v96;
      KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v97, &LockHandle);
      while ( *(_DWORD *)(v97 + 8) )
        ;
      *((_BYTE *)v96 + 92) = 0;
      if ( *((_BYTE *)v96 + 93) )
        TcpCheckSynRcvdLimit(v96 - 9, v73);
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
      v96 = v98;
    }
    while ( v98 );
    *(_QWORD *)&v22 = qword_1C020BBE8;
  }
  v99 = *(_QWORD *)(v22 + v39 + 40);
  if ( v99 )
  {
    BYTE8(v22) = 1;
    *(_QWORD *)(v22 + v39 + 40) = 0LL;
    *(_QWORD *)(v22 + v39 + 48) = 0LL;
    *(_QWORD *)&v22 = NetioDereferenceNetBufferListChain(v99, *((_QWORD *)&v22 + 1));
  }
LABEL_165:
  *((_DWORD *)v41 + 5) = 0;
  return v22;
}
