/*
 * XREFs of TcpTailLossProbeTcbSend @ 0x1C003C2A0
 * Callers:
 *     TcpRetransmitTimeout @ 0x1C003DA98 (TcpRetransmitTimeout.c)
 * Callees:
 *     TcpConvertPerformanceCounterToMicroseconds @ 0x1C003C1A8 (TcpConvertPerformanceCounterToMicroseconds.c)
 *     TcpBeginTcbSend @ 0x1C0044B00 (TcpBeginTcbSend.c)
 *     TcpCleanupTcb @ 0x1C004E73C (TcpCleanupTcb.c)
 *     TcpPartitionUpdateNextExpirationTick @ 0x1C004F0B8 (TcpPartitionUpdateNextExpirationTick.c)
 *     TcpComputeRtoTcbSendInternal @ 0x1C0056300 (TcpComputeRtoTcbSendInternal.c)
 *     TcpGetAndWriteLockPartitionAtDpcLevel @ 0x1C0092C30 (TcpGetAndWriteLockPartitionAtDpcLevel.c)
 *     __security_check_cookie @ 0x1C00D6130 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D7140 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00D74C0 (memset.c)
 *     McTemplateK0pqqqqqqu @ 0x1C0136828 (McTemplateK0pqqqqqqu.c)
 *     McTemplateK0pqqqxxii @ 0x1C0136900 (McTemplateK0pqqqxxii.c)
 *     McTemplateK0z @ 0x1C0136B80 (McTemplateK0z.c)
 */

char __fastcall TcpTailLossProbeTcbSend(int *SpinLock)
{
  unsigned int LockArray_high; // ecx
  unsigned __int64 v3; // rbx
  KSPIN_LOCK v4; // rbx
  KSPIN_LOCK *v5; // rdi
  unsigned __int64 v6; // rbx
  int v7; // r11d
  int v8; // r13d
  int v9; // r9d
  unsigned int v10; // eax
  int v11; // r12d
  int v12; // edx
  unsigned int v13; // r14d
  int v14; // r8d
  int v15; // r10d
  KSPIN_LOCK v16; // rdx
  unsigned __int64 v17; // rdi
  unsigned int v18; // ecx
  unsigned __int64 v19; // r9
  __int64 *v20; // r8
  int v21; // r10d
  unsigned int v22; // eax
  KSPIN_LOCK v23; // rdi
  KSPIN_LOCK v24; // rdi
  KSPIN_LOCK *v25; // r14
  unsigned int v26; // r13d
  unsigned int v27; // r15d
  unsigned __int16 v28; // r14
  int v29; // eax
  __int16 v30; // cx
  KSPIN_LOCK *v31; // rdx
  unsigned __int16 v32; // r14
  unsigned int v33; // r13d
  unsigned __int16 v34; // ax
  int v35; // eax
  __int16 v36; // ax
  unsigned int v37; // r14d
  int v38; // r8d
  int v39; // edx
  __int64 v40; // rax
  __int64 v41; // rdx
  _QWORD *v42; // rdi
  int v43; // eax
  char v44; // r15
  KSPIN_LOCK v45; // r8
  int v46; // ecx
  int v47; // eax
  __int64 v48; // r14
  __int64 v49; // r9
  KSPIN_LOCK v51; // rbx
  KSPIN_LOCK v52; // r15
  __int16 v53; // r14
  int v54; // eax
  _QWORD *v55; // rax
  PKSPIN_LOCK v56; // rsi
  int v57; // [rsp+68h] [rbp-A0h] BYREF
  int v58; // [rsp+6Ch] [rbp-9Ch] BYREF
  int v59; // [rsp+70h] [rbp-98h]
  unsigned int v60; // [rsp+74h] [rbp-94h]
  __int64 v61; // [rsp+78h] [rbp-90h]
  _QWORD *v62; // [rsp+80h] [rbp-88h]
  _QWORD v63[5]; // [rsp+88h] [rbp-80h] BYREF
  PKSPIN_LOCK SpinLocka; // [rsp+B0h] [rbp-58h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+B8h] [rbp-50h] BYREF
  _QWORD v66[28]; // [rsp+D8h] [rbp-30h] BYREF
  int *v67; // [rsp+1B8h] [rbp+B0h] BYREF
  __int64 v68; // [rsp+1C0h] [rbp+B8h]
  _QWORD v69[2]; // [rsp+1C8h] [rbp+C0h] BYREF

  SpinLocka = (PKSPIN_LOCK)SpinLock;
  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  v60 = LockArray_high;
  if ( (TcpStartedModules & 0x100) != 0 )
  {
    v4 = MEMORY[0xFFFFF78000000008];
    v5 = &TimerTable[51 * LockArray_high];
    if ( MEMORY[0xFFFFF78000000008] != v5[3] )
    {
      v5[2] = TcpConvertPerformanceCounterToMicroseconds(
                (__int64)&TimerTable[51 * LockArray_high],
                MEMORY[0xFFFFF78000000008]);
      v5[3] = v4;
    }
    v3 = v5[2];
  }
  else
  {
    v3 = TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008]);
  }
  v6 = v3 / 0x3E8;
  memset(v63, 0, sizeof(v63));
  v7 = SpinLock[31];
  v8 = SpinLock[33];
  LOWORD(v58) = 0;
  LOBYTE(v57) = 0;
  LOBYTE(v9) = 16;
  v59 = v9;
  if ( v7 == v8 )
    return 0;
  v10 = SpinLock[37];
  v11 = v7;
  v12 = SpinLock[41];
  v13 = SpinLock[72];
  v14 = SpinLock[32];
  if ( v10 >= v13 )
    v10 = SpinLock[72];
  v15 = v14 + v12;
  if ( (int)(v14 + v12 - (v10 + v7)) >= 0 )
    v15 = v10 + v7;
  LODWORD(v61) = v15;
  if ( v15 - v12 - v7 >= 0 )
    v11 = v15 - v12;
  if ( (TcpThFlags[SpinLock[27]] & 1) != 0 )
  {
    v9 = 16;
    if ( v15 == v13 + v7 )
      v9 = 17;
    v59 = v9;
  }
  if ( v11 == v14 )
  {
    v62 = 0LL;
  }
  else
  {
    v16 = *((_QWORD *)SpinLock + 37);
    v17 = *((_QWORD *)SpinLock + 36);
    v18 = v11 - v7;
    LODWORD(v63[0]) = v11;
    v63[1] = v16;
    if ( v16 )
    {
      v19 = *(_QWORD *)(v16 + 24);
      v20 = *(__int64 **)(v16 + 8);
      v21 = *(_DWORD *)(v16 + 16);
      v63[2] = v19;
      v63[3] = v20;
      LODWORD(v63[4]) = v21;
    }
    else
    {
      v21 = v63[4];
      v20 = (__int64 *)v63[3];
      v19 = v63[2];
    }
    if ( v18 < v17 )
    {
      if ( v18 >= v19 )
      {
        do
        {
          v16 = *(_QWORD *)v16;
          v18 -= LODWORD(v63[2]);
          v19 = *(_QWORD *)(v16 + 24);
          v20 = *(__int64 **)(v16 + 8);
          v21 = *(_DWORD *)(v16 + 16);
          v63[2] = v19;
          v63[3] = v20;
          LODWORD(v63[4]) = v21;
        }
        while ( v18 >= v19 );
        v63[1] = v16;
      }
      if ( v18 )
      {
        v22 = *((_DWORD *)v20 + 10) - v21;
        v63[2] = v19 - v18;
        if ( v18 >= v22 )
        {
          do
          {
            v20 = (__int64 *)*v20;
            v18 -= v22;
            v22 = *((_DWORD *)v20 + 10);
          }
          while ( v18 >= v22 );
          v63[3] = v20;
          LODWORD(v63[4]) = v18;
        }
        else
        {
          LODWORD(v63[4]) = v18 + v21;
        }
      }
    }
    else
    {
      v63[1] = 0LL;
    }
    v9 = v59;
    LOBYTE(v15) = v61;
    v62 = v63;
  }
  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
    && (!TcpipTraceFiltersExist || (*((_WORD *)SpinLock + 321) & 0x200) != 0) )
  {
    v67 = 0LL;
    v68 = 0LL;
    if ( (byte_1C020ACB2 & 8) != 0 )
    {
      v68 = 0LL;
      v67 = SpinLock;
      McTemplateK0pqqqqqqu(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        1,
        (unsigned int)&v67,
        (_DWORD)SpinLock,
        v7,
        v8,
        v13,
        v11,
        v15,
        v9 & 1,
        v9);
    }
  }
  if ( (SpinLock[154] & 2) != 0 )
    ++*(_DWORD *)(*(_QWORD *)(*((_QWORD *)SpinLock + 91) + 16LL) + 136LL);
  if ( (TcpStartedModules & 0x100) != 0 )
  {
    v24 = MEMORY[0xFFFFF78000000008];
    v25 = &TimerTable[51 * v60];
    if ( MEMORY[0xFFFFF78000000008] != v25[3] )
    {
      v25[2] = TcpConvertPerformanceCounterToMicroseconds((__int64)&TimerTable[51 * v60], MEMORY[0xFFFFF78000000008]);
      v25[3] = v24;
    }
    v23 = v25[2];
  }
  else
  {
    LODWORD(v23) = TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008]);
  }
  v26 = SpinLock[140];
  v27 = (unsigned int)(v11 - SpinLock[33]) >> 31;
  while ( *((_WORD *)SpinLock + 390) )
  {
    v28 = *((_WORD *)SpinLock + 376);
    v9 = 1;
    if ( v28 )
      v29 = v28 - 1;
    else
      v29 = 15;
    v30 = *((_WORD *)SpinLock + 390);
    v31 = (KSPIN_LOCK *)&SpinLock[2 * v29 + 196];
    if ( !v31 || v11 - *(_DWORD *)v31 > 0 )
      goto LABEL_58;
    v32 = v28 ? v28 - 1 : 15;
    if ( !v30 )
      break;
    _bittest64(*((const signed __int64 **)SpinLock + 96), v32);
    RtlClearBit((PRTL_BITMAP)(SpinLock + 190), v32);
    *((_WORD *)SpinLock + 376) = v32;
    --*((_WORD *)SpinLock + 390);
  }
  v30 = 0;
LABEL_58:
  v33 = v26 >> 4;
  if ( v30 != 16 )
  {
    if ( !v30
      || (_BYTE)v27
      || ((v34 = *((_WORD *)SpinLock + 376)) == 0 ? (v35 = 15) : (v35 = v34 - 1),
          (int)v23 - SpinLock[2 * v35 + 197] > v33) )
    {
      SpinLock[2 * *((unsigned __int16 *)SpinLock + 376) + 196] = v11;
      SpinLock[2 * *((unsigned __int16 *)SpinLock + 376) + 197] = v23;
      if ( (_BYTE)v27 )
        RtlSetBit((PRTL_BITMAP)(SpinLock + 190), *((unsigned __int16 *)SpinLock + 376));
      v36 = (*((_WORD *)SpinLock + 376) + 1) & 0xF;
      ++*((_WORD *)SpinLock + 390);
      *((_WORD *)SpinLock + 376) = v36;
    }
  }
  v37 = v60;
  v38 = v61 - v11;
  LOBYTE(v9) = v59;
  v39 = (int)v62;
  SpinLock[29] |= 0x80000u;
  v40 = TcpBeginTcbSend((_DWORD)SpinLock, v39, v38, v9, (__int64)&v58, (__int64)&v57, v37, v6, 0LL);
  SpinLock[29] &= ~0x80000u;
  v42 = (_QWORD *)v40;
  *((_WORD *)SpinLock + 61) |= 0x40u;
  if ( !SpinLock[245] )
  {
    v43 = TcpComputeRtoTcbSendInternal(SpinLock, 0LL);
    SpinLock[147] += v43;
    v44 = v43;
    v45 = *((_QWORD *)SpinLock + 7);
    memset(&LockHandle, 0, sizeof(LockHandle));
    v46 = v43 + v6;
    if ( v43 + (_DWORD)v6 != SpinLock[245] )
    {
      if ( !v46 )
        v46 = 1;
      SpinLock[245] = v46;
      v47 = SpinLock[244];
      if ( !v47 || v46 - v47 < 0 )
      {
        v48 = TcpGetAndWriteLockPartitionAtDpcLevel(v45, &LockHandle);
        if ( (unsigned __int8)RtlIsTimerWheelSuspended(*(_QWORD *)(v48 + 64)) )
          RtlResumeTimerWheel(*(_QWORD *)(v48 + 64), (unsigned int)v6);
        if ( (unsigned __int8)RtlIndicateTimerWheelEntryTimerStart(*(_QWORD *)(v48 + 64), SpinLock + 240) )
          TcpPartitionUpdateNextExpirationTick(v48, (unsigned int)SpinLock[244]);
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
        v37 = v60;
      }
    }
    if ( byte_1C020ACB1 < 0 )
    {
      v49 = 51LL * v37;
      v41 = LOWORD(TimerTable[v49 + 4]);
      if ( (_WORD)v41 )
        LOWORD(v41) = v41 - 1;
      else
        v41 = 2LL;
      if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
        && (!TcpipTraceFiltersExist || (*((_WORD *)SpinLock + 321) & 0x200) != 0) )
      {
        v69[1] = 0LL;
        v69[0] = SpinLock;
        McTemplateK0pqqqxxii(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          51 * v37 + (unsigned __int16)v41,
          (unsigned int)v69,
          (_DWORD)SpinLock,
          0,
          v44,
          v37,
          TimerTable[v49 + 3],
          TimerTable[v49 + 2],
          TimerTable[51 * v37 + 5 + (unsigned __int16)v41],
          TimerTable[51 * v37 + 8 + (unsigned __int16)v41]);
      }
    }
  }
  if ( !v42 )
  {
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C020ACB3 & 8) != 0 )
      McTemplateK0z((PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context);
    return 0;
  }
  v51 = *((_QWORD *)SpinLock + 90);
  v62 = (_QWORD *)v51;
  if ( v51 )
    (*(void (__fastcall **)(KSPIN_LOCK, __int64))(*(_QWORD *)(*((_QWORD *)SpinLock + 2) + 48LL) + 128LL))(v51, v41);
  _InterlockedAdd(SpinLock + 26, 1u);
  KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)SpinLock);
  v52 = *((_QWORD *)SpinLock + 2);
  v53 = v58 & 2;
  memset(v66, 0, 0xD8uLL);
  v66[3] = *((_QWORD *)SpinLock + 89);
  LOWORD(v66[7]) = 6;
  v66[1] = *((_QWORD *)SpinLock + 88);
  v66[2] = SpinLock + 28;
  HIDWORD(v66[7]) = (unsigned __int8)v57;
  v66[4] = *((_QWORD *)SpinLock + 3);
  HIDWORD(v66[6]) = *((unsigned __int16 *)SpinLock + 85);
  v54 = SpinLock[70];
  v66[5] = v51;
  HIDWORD(v66[8]) = v54;
  do
  {
    v55 = v42;
    v66[0] = v42;
    if ( v42[20] || v42[40] )
    {
      LOWORD(v66[6]) = -1;
    }
    else
    {
      LOWORD(v66[6]) = 16;
      LOWORD(v66[8]) = v53;
    }
    v42 = (_QWORD *)*v42;
    *v55 = 0LL;
    (*(void (__fastcall **)(_QWORD, _QWORD *))(*(_QWORD *)(v52 + 48) + 16LL))(*(_QWORD *)(v52 + 40), v66);
  }
  while ( v42 );
  v56 = SpinLocka;
  if ( v62 )
    (*(void (__fastcall **)(_QWORD *))(*(_QWORD *)(SpinLocka[2] + 48) + 136LL))(v62);
  KeAcquireSpinLockAtDpcLevel(v56);
  if ( !*((_DWORD *)v56 + 26) )
    KeBugCheck(0x1Cu);
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)v56 + 26, 0xFFFFFFFF) == 1 )
    TcpCleanupTcb(v56);
  return 1;
}
