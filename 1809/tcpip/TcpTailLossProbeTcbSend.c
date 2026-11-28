/*
 * XREFs of TcpTailLossProbeTcbSend @ 0x1C00C86A8
 * Callers:
 *     TcpRetransmitTimeout @ 0x1C0039D18 (TcpRetransmitTimeout.c)
 * Callees:
 *     TcpBeginTcbSend @ 0x1C0023FA0 (TcpBeginTcbSend.c)
 *     TcpConvertPerformanceCounterToMicroseconds @ 0x1C003147C (TcpConvertPerformanceCounterToMicroseconds.c)
 *     TcpPartitionUpdateNextExpirationTick @ 0x1C0031570 (TcpPartitionUpdateNextExpirationTick.c)
 *     TcpCleanupTcb @ 0x1C00413D0 (TcpCleanupTcb.c)
 *     TcpGetAndWriteLockPartitionAtDpcLevel @ 0x1C005E054 (TcpGetAndWriteLockPartitionAtDpcLevel.c)
 *     TcpComputeRtoTcbSendInternal @ 0x1C0086B50 (TcpComputeRtoTcbSendInternal.c)
 *     __security_check_cookie @ 0x1C00E2880 (__security_check_cookie.c)
 *     TcpTimelineTailPop @ 0x1C00E3310 (TcpTimelineTailPop.c)
 *     _guard_dispatch_icall_nop @ 0x1C00E5800 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00E5B80 (memset.c)
 *     McTemplateK0pqqqqqqu @ 0x1C013450C (McTemplateK0pqqqqqqu.c)
 *     McTemplateK0pqqqxxii @ 0x1C01345E4 (McTemplateK0pqqqxxii.c)
 *     McTemplateK0z @ 0x1C0134864 (McTemplateK0z.c)
 */

char __fastcall TcpTailLossProbeTcbSend(__int64 a1, __int64 a2, __int64 a3, int a4)
{
  unsigned int LockArray_high; // ecx
  unsigned __int64 v6; // rbx
  KSPIN_LOCK v7; // rbx
  KSPIN_LOCK *v8; // rdi
  int v9; // edi
  int v10; // r14d
  unsigned int v11; // eax
  int v12; // r13d
  int v13; // edx
  unsigned int v14; // r12d
  int v15; // r8d
  int v16; // r10d
  unsigned __int64 v17; // r11
  unsigned int v18; // ecx
  __int64 *v19; // rdx
  unsigned __int64 v20; // r9
  __int64 *v21; // r8
  int v22; // r10d
  unsigned int v23; // eax
  KSPIN_LOCK v24; // rdi
  KSPIN_LOCK v25; // rdi
  KSPIN_LOCK *v26; // r14
  unsigned int v27; // r12d
  unsigned __int16 *v28; // r14
  unsigned int v29; // r15d
  __int16 v30; // cx
  int v31; // eax
  unsigned __int16 *v32; // rdx
  unsigned int v33; // ebx
  PKSPIN_LOCK v34; // rsi
  unsigned int v35; // r12d
  int v36; // eax
  unsigned __int16 v37; // ax
  unsigned int v38; // r14d
  unsigned int v39; // r8d
  char v40; // r9
  unsigned int *v41; // rdx
  __int64 v42; // rax
  __int64 v43; // rdx
  _QWORD *v44; // rdi
  int v45; // eax
  char v46; // r15
  KSPIN_LOCK v47; // r8
  int v48; // ecx
  int v49; // eax
  PKSPIN_LOCK *v50; // r14
  __int64 v51; // r9
  KSPIN_LOCK v53; // rbx
  KSPIN_LOCK v54; // r15
  __int16 v55; // r14
  _QWORD *v56; // rax
  PKSPIN_LOCK v57; // rsi
  int v58; // [rsp+68h] [rbp-A0h] BYREF
  int v59; // [rsp+6Ch] [rbp-9Ch] BYREF
  int v60; // [rsp+70h] [rbp-98h]
  unsigned int v61; // [rsp+74h] [rbp-94h]
  int v62; // [rsp+78h] [rbp-90h]
  _QWORD v63[5]; // [rsp+80h] [rbp-88h] BYREF
  unsigned int *v64; // [rsp+A8h] [rbp-60h]
  PKSPIN_LOCK SpinLock; // [rsp+B0h] [rbp-58h]
  unsigned __int64 v66; // [rsp+B8h] [rbp-50h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+C0h] [rbp-48h] BYREF
  _QWORD v68[28]; // [rsp+D8h] [rbp-30h] BYREF
  _QWORD v69[2]; // [rsp+1B8h] [rbp+B0h] BYREF
  _QWORD v70[2]; // [rsp+1C8h] [rbp+C0h] BYREF

  SpinLock = (PKSPIN_LOCK)a1;
  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  v61 = LockArray_high;
  if ( (TcpStartedModules & 0x100) != 0 )
  {
    v7 = MEMORY[0xFFFFF78000000008];
    v8 = &TimerTable[51 * LockArray_high];
    if ( MEMORY[0xFFFFF78000000008] != v8[3] )
    {
      v8[2] = TcpConvertPerformanceCounterToMicroseconds(
                (__int64)&TimerTable[51 * LockArray_high],
                MEMORY[0xFFFFF78000000008]);
      v8[3] = v7;
    }
    v6 = v8[2];
  }
  else
  {
    v6 = TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008]);
  }
  v9 = *(_DWORD *)(a1 + 124);
  v10 = *(_DWORD *)(a1 + 132);
  LOWORD(v59) = 0;
  LOBYTE(v58) = 0;
  LOBYTE(a4) = 16;
  v60 = a4;
  v66 = v6 / 0x3E8;
  if ( v9 == v10 )
    return 0;
  v11 = *(_DWORD *)(a1 + 148);
  v12 = v9;
  v13 = *(_DWORD *)(a1 + 164);
  v14 = *(_DWORD *)(a1 + 336);
  v15 = *(_DWORD *)(a1 + 128);
  if ( v11 >= v14 )
    v11 = *(_DWORD *)(a1 + 336);
  v16 = v15 + v13;
  if ( (int)(v15 + v13 - (v11 + v9)) >= 0 )
    v16 = v11 + v9;
  v62 = v16;
  if ( v16 - v13 - v9 >= 0 )
    v12 = v16 - v13;
  if ( (TcpThFlags[*(int *)(a1 + 108)] & 1) != 0 )
  {
    a4 = 16;
    if ( v16 == v14 + v9 )
      a4 = 17;
    v60 = a4;
  }
  if ( v12 == v15 )
  {
    v64 = 0LL;
  }
  else
  {
    memset(v63, 0, sizeof(v63));
    v17 = *(_QWORD *)(a1 + 336);
    v18 = v12 - v9;
    LODWORD(v63[0]) = v12;
    if ( (*(_WORD *)(a1 + 122) & 0x4000) == 0 && v18 )
      --v18;
    v19 = *(__int64 **)(a1 + 344);
    v63[1] = v19;
    if ( v19 )
    {
      v20 = v19[3];
      v21 = (__int64 *)v19[1];
      v22 = *((_DWORD *)v19 + 4);
      v63[2] = v20;
      v63[3] = v21;
      LODWORD(v63[4]) = v22;
    }
    else
    {
      v22 = v63[4];
      v21 = (__int64 *)v63[3];
      v20 = v63[2];
    }
    if ( v18 < v17 )
    {
      if ( v18 >= v20 )
      {
        do
        {
          v19 = (__int64 *)*v19;
          v18 -= LODWORD(v63[2]);
          v20 = v19[3];
          v21 = (__int64 *)v19[1];
          v22 = *((_DWORD *)v19 + 4);
          v63[2] = v20;
          v63[3] = v21;
          LODWORD(v63[4]) = v22;
        }
        while ( v18 >= v20 );
        v63[1] = v19;
      }
      if ( v18 )
      {
        v23 = *((_DWORD *)v21 + 10) - v22;
        v63[2] = v20 - v18;
        if ( v18 >= v23 )
        {
          do
          {
            v21 = (__int64 *)*v21;
            v18 -= v23;
            v23 = *((_DWORD *)v21 + 10);
          }
          while ( v18 >= v23 );
          v63[3] = v21;
          LODWORD(v63[4]) = v18;
        }
        else
        {
          LODWORD(v63[4]) = v18 + v22;
        }
      }
    }
    else
    {
      v63[1] = 0LL;
    }
    LOBYTE(a4) = v60;
    LOBYTE(v16) = v62;
    v64 = (unsigned int *)v63;
  }
  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
    && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 690) & 0x200) != 0)
    && (byte_1C0206F32 & 8) != 0 )
  {
    v69[0] = a1;
    v69[1] = 0LL;
    McTemplateK0pqqqqqqu(
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
      1,
      (unsigned int)v69,
      a1,
      v9,
      v10,
      v14,
      v12,
      v16,
      a4 & 1,
      a4);
  }
  if ( (*(_BYTE *)(a1 + 664) & 2) != 0 )
    ++*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 768) + 16LL) + 136LL);
  if ( (TcpStartedModules & 0x100) != 0 )
  {
    v25 = MEMORY[0xFFFFF78000000008];
    v26 = &TimerTable[51 * v61];
    if ( MEMORY[0xFFFFF78000000008] != v26[3] )
    {
      v26[2] = TcpConvertPerformanceCounterToMicroseconds((__int64)&TimerTable[51 * v61], MEMORY[0xFFFFF78000000008]);
      v26[3] = v25;
    }
    v24 = v26[2];
  }
  else
  {
    LODWORD(v24) = TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008]);
  }
  v27 = *(_DWORD *)(a1 + 608);
  v28 = (unsigned __int16 *)(a1 + 792);
  v29 = (unsigned int)(v12 - *(_DWORD *)(a1 + 132)) >> 31;
  while ( 1 )
  {
    v30 = *(_WORD *)(a1 + 820);
    if ( !v30 )
      break;
    v31 = *v28 ? *v28 - 1 : 15;
    v32 = &v28[4 * v31 + 16];
    if ( !v32 || v12 - *(_DWORD *)v32 > 0 )
      break;
    TcpTimelineTailPop(v28);
  }
  v33 = v66;
  v34 = SpinLock;
  v35 = v27 >> 4;
  if ( v30 != 16 )
  {
    if ( !v30 || (_BYTE)v29 || (!*v28 ? (v36 = 15) : (v36 = *v28 - 1), (int)v24 - *(_DWORD *)&v28[4 * v36 + 18] > v35) )
    {
      *(_DWORD *)&v28[4 * *v28 + 16] = v12;
      *(_DWORD *)&v28[4 * *v28 + 18] = v24;
      if ( (_BYTE)v29 )
        RtlSetBit((PRTL_BITMAP)(v28 + 4), *v28);
      v37 = ((unsigned __int8)*v28 + 1) & 0xF;
      ++v28[14];
      *v28 = v37;
    }
  }
  v38 = v61;
  v39 = v62 - v12;
  v40 = v60;
  v41 = v64;
  *((_DWORD *)v34 + 29) |= 0x80000u;
  v42 = TcpBeginTcbSend((__int64)v34, v41, v39, v40, (__int16 *)&v59, (unsigned __int8 *)&v58, v38, v33, 0LL);
  *((_DWORD *)v34 + 29) &= ~0x80000u;
  v44 = (_QWORD *)v42;
  *((_WORD *)v34 + 61) |= 0x40u;
  if ( !*((_DWORD *)v34 + 255) )
  {
    v45 = TcpComputeRtoTcbSendInternal((__int64)v34, 0);
    *((_DWORD *)v34 + 159) += v45;
    v46 = v45;
    v47 = v34[7];
    v48 = v45 + v33;
    if ( v45 + v33 != *((_DWORD *)v34 + 255) )
    {
      if ( !v48 )
        v48 = 1;
      *((_DWORD *)v34 + 255) = v48;
      v49 = *((_DWORD *)v34 + 254);
      if ( !v49 || v48 - v49 < 0 )
      {
        v50 = TcpGetAndWriteLockPartitionAtDpcLevel(v47, &LockHandle);
        if ( (unsigned __int8)RtlIsTimerWheelSuspended(v50[3]) )
          RtlResumeTimerWheel(v50[3], v33);
        if ( (unsigned __int8)RtlIndicateTimerWheelEntryTimerStart(v50[3], v34 + 125) )
          TcpPartitionUpdateNextExpirationTick((__int64)v50, *((_DWORD *)v34 + 254));
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
        v38 = v61;
      }
    }
    if ( byte_1C0206F31 < 0 )
    {
      v51 = 51LL * v38;
      v43 = LOWORD(TimerTable[v51 + 4]);
      if ( (_WORD)v43 )
        LOWORD(v43) = v43 - 1;
      else
        v43 = 2LL;
      if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
        && (!TcpipTraceFiltersExist || (*((_WORD *)v34 + 345) & 0x200) != 0) )
      {
        v70[1] = 0LL;
        v70[0] = v34;
        McTemplateK0pqqqxxii(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          51 * v38 + (unsigned __int16)v43,
          (unsigned int)v70,
          (_DWORD)v34,
          0,
          v46,
          v38,
          TimerTable[v51 + 3],
          TimerTable[v51 + 2],
          TimerTable[51 * v38 + 5 + (unsigned __int16)v43],
          TimerTable[51 * v38 + 8 + (unsigned __int16)v43]);
      }
    }
  }
  if ( !v44 )
  {
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C0206F33 & 8) != 0 )
      McTemplateK0z((PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context);
    return 0;
  }
  v53 = v34[95];
  if ( v53 )
    (*(void (__fastcall **)(KSPIN_LOCK, __int64))(*(_QWORD *)(v34[2] + 48) + 128LL))(v34[95], v43);
  _InterlockedAdd((volatile signed __int32 *)v34 + 26, 1u);
  KeReleaseSpinLockFromDpcLevel(v34);
  v54 = v34[2];
  v55 = v59 & 2;
  memset(v68, 0, 0xD8uLL);
  v68[3] = v34[94];
  LOWORD(v68[7]) = 6;
  v68[1] = v34[93];
  v68[2] = v34 + 14;
  HIDWORD(v68[7]) = (unsigned __int8)v58;
  v68[4] = v34[3];
  HIDWORD(v68[6]) = *((unsigned __int16 *)v34 + 85);
  HIDWORD(v68[8]) = *((_DWORD *)v34 + 83);
  v68[10] = 0LL;
  LODWORD(v68[9]) = 0;
  v68[5] = v53;
  do
  {
    v56 = v44;
    v68[0] = v44;
    if ( v44[20] )
    {
      LOWORD(v68[6]) = -1;
    }
    else
    {
      LOWORD(v68[6]) = 16;
      LOWORD(v68[8]) = v55;
    }
    v44 = (_QWORD *)*v44;
    *v56 = 0LL;
    (*(void (__fastcall **)(_QWORD, _QWORD *))(*(_QWORD *)(v54 + 48) + 16LL))(*(_QWORD *)(v54 + 40), v68);
  }
  while ( v44 );
  v57 = SpinLock;
  if ( v53 )
    (*(void (__fastcall **)(KSPIN_LOCK))(*(_QWORD *)(SpinLock[2] + 48) + 136LL))(v53);
  KeAcquireSpinLockAtDpcLevel(v57);
  if ( !*((_DWORD *)v57 + 26) )
    KeBugCheck(0x1Cu);
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)v57 + 26, 0xFFFFFFFF) == 1 )
    TcpCleanupTcb((__int64)v57);
  return 1;
}
