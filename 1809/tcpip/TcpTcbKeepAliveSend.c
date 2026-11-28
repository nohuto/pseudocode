/*
 * XREFs of TcpTcbKeepAliveSend @ 0x1C0034408
 * Callers:
 *     TcpDeliverInput @ 0x1C0020CC0 (TcpDeliverInput.c)
 *     TcpTcbSend @ 0x1C0022A90 (TcpTcbSend.c)
 *     TcpReceive @ 0x1C00271F0 (TcpReceive.c)
 *     TcpPeriodicTimeoutHandler @ 0x1C0034DF0 (TcpPeriodicTimeoutHandler.c)
 *     TcpTcbHeaderSend @ 0x1C00380E0 (TcpTcbHeaderSend.c)
 *     TcpOutputTcbDelay @ 0x1C014A060 (TcpOutputTcbDelay.c)
 * Callees:
 *     TcpUpdatePathInfoTcb @ 0x1C0020050 (TcpUpdatePathInfoTcb.c)
 *     TcpConvertPerformanceCounterToMicroseconds @ 0x1C003147C (TcpConvertPerformanceCounterToMicroseconds.c)
 *     TcpPartitionUpdateNextExpirationTick @ 0x1C0031570 (TcpPartitionUpdateNextExpirationTick.c)
 *     TcpCleanupTcb @ 0x1C00413D0 (TcpCleanupTcb.c)
 *     RtlAcquireReadLockAtDpcLevel @ 0x1C0065B60 (RtlAcquireReadLockAtDpcLevel.c)
 *     RtlAcquireScalableWriteLockAtDpcLevel @ 0x1C0065BB8 (RtlAcquireScalableWriteLockAtDpcLevel.c)
 *     TcpTotalAvailableTcbInput @ 0x1C00E27A0 (TcpTotalAvailableTcbInput.c)
 *     __security_check_cookie @ 0x1C00E2880 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00E5800 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00E5B80 (memset.c)
 *     McTemplateK0pqq @ 0x1C0133FA4 (McTemplateK0pqq.c)
 *     McTemplateK0pqqqxxii @ 0x1C01345E4 (McTemplateK0pqqqxxii.c)
 *     TcpipTransferActivityIDToNBL @ 0x1C0136048 (TcpipTransferActivityIDToNBL.c)
 *     EQoSReferenceQoSFlow @ 0x1C0172A78 (EQoSReferenceQoSFlow.c)
 */

void __fastcall TcpTcbKeepAliveSend(unsigned int *SpinLock, char *a2)
{
  char *v2; // r13
  _DWORD *v4; // rdx
  unsigned int LockArray_high; // r14d
  KSPIN_LOCK v6; // rbx
  KSPIN_LOCK *v7; // rdi
  unsigned __int64 v8; // rbx
  unsigned int v9; // r11d
  KSPIN_LOCK v10; // r12
  unsigned __int64 v11; // rbx
  int v12; // ecx
  unsigned int v13; // eax
  __int16 v14; // r15
  PKSPIN_LOCK *v15; // r14
  PKSPIN_LOCK v16; // rdi
  int v17; // edx
  _DWORD *v18; // rcx
  __int64 v19; // rax
  __int64 v20; // r15
  __int64 v21; // rdi
  __int64 v22; // r14
  KSPIN_LOCK v23; // rbx
  KSPIN_LOCK v24; // rbx
  unsigned int v25; // ebx
  unsigned int v26; // edi
  unsigned int v27; // edi
  __int64 v28; // rcx
  char *v29; // rax
  char *v30; // r10
  char v31; // r9
  unsigned int v32; // edx
  unsigned int v33; // ecx
  unsigned int v34; // eax
  __int16 v35; // dx
  unsigned int v36; // ecx
  KSPIN_LOCK v37; // rbx
  _QWORD *v38; // rdi
  KSPIN_LOCK v39; // r14
  unsigned int v40; // eax
  _QWORD *v41; // rax
  __int16 v42; // di
  __int64 v43; // r10
  __int16 v44; // cx
  unsigned __int16 v45; // cx
  _QWORD *v46; // rcx
  int v47; // eax
  int v48; // r9d
  unsigned int v49; // r8d
  unsigned int v50; // ecx
  unsigned int v51; // r8d
  unsigned int v52; // edx
  unsigned int v53; // r8d
  unsigned int v54; // edx
  unsigned int v55; // ecx
  char v56; // [rsp+60h] [rbp-A0h]
  unsigned int v57; // [rsp+64h] [rbp-9Ch]
  char v58; // [rsp+68h] [rbp-98h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+70h] [rbp-90h] BYREF
  _QWORD v60[28]; // [rsp+90h] [rbp-70h] BYREF
  _QWORD v61[2]; // [rsp+170h] [rbp+70h] BYREF
  _QWORD v62[2]; // [rsp+180h] [rbp+80h] BYREF

  SpinLock[29] &= ~0x8000u;
  v2 = &v58;
  if ( a2 )
    v2 = a2;
  if ( (*((_BYTE *)SpinLock + 682) & 2) == 0 && (SpinLock[173] & 0x200) == 0 || SpinLock[259] )
    goto LABEL_73;
  v4 = (_DWORD *)*((_QWORD *)SpinLock + 3);
  if ( v4[7] != SpinLock[43] || v4[6] != *(_DWORD *)(**(_QWORD **)(*(_QWORD *)v4 + 8LL) + 20LL) )
    TcpUpdatePathInfoTcb((__int64)SpinLock, 0LL);
  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
    && (!TcpipTraceFiltersExist || (*((_WORD *)SpinLock + 345) & 0x200) != 0)
    && (Microsoft_Windows_TCPIPEnableBits & 4) != 0 )
  {
    v61[0] = SpinLock;
    v61[1] = 0LL;
    McTemplateK0pqq(
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
      (unsigned int)&TCP_CONNECTION_KEEPALIVE,
      (unsigned int)v61,
      (_DWORD)SpinLock,
      SpinLock[31],
      0);
  }
  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  v57 = LockArray_high;
  if ( (TcpStartedModules & 0x100) != 0 )
  {
    v6 = MEMORY[0xFFFFF78000000008];
    v7 = &TimerTable[51 * LockArray_high];
    if ( MEMORY[0xFFFFF78000000008] != v7[3] )
    {
      v7[2] = TcpConvertPerformanceCounterToMicroseconds(
                (__int64)&TimerTable[51 * LockArray_high],
                MEMORY[0xFFFFF78000000008]);
      v7[3] = v6;
    }
    v8 = v7[2];
  }
  else
  {
    v8 = TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008]);
  }
  v9 = SpinLock[164];
  v10 = *((_QWORD *)SpinLock + 7);
  v56 = v9;
  v11 = v8 / 0x3E8;
  v12 = v11 + v9;
  if ( (_DWORD)v11 + v9 != SpinLock[259] )
  {
    if ( !v12 )
      v12 = 1;
    SpinLock[259] = v12;
    v13 = SpinLock[254];
    if ( !v13 || (int)(v12 - v13) < 0 )
    {
      v14 = PartitionMask;
      v15 = (PKSPIN_LOCK *)((char *)PartitionTable + 152 * (unsigned __int16)(PartitionMask & v10));
      v16 = *v15;
      KeAcquireInStackQueuedSpinLockAtDpcLevel(*v15, &LockHandle);
      v17 = 0;
      if ( *((int *)v16 + 2) >= 0 )
      {
        v18 = v16 + 8;
        do
        {
          while ( *v18 )
            ;
          ++v17;
          v18 += 16;
        }
        while ( v17 <= *((_DWORD *)v16 + 2) );
      }
      if ( v14 != PartitionMask )
      {
        do
        {
          KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
          v42 = PartitionMask;
          v15 = (PKSPIN_LOCK *)((char *)PartitionTable + 152 * (unsigned __int16)(PartitionMask & v10));
          RtlAcquireScalableWriteLockAtDpcLevel(*v15, &LockHandle);
        }
        while ( v42 != PartitionMask );
      }
      if ( (unsigned __int8)RtlIsTimerWheelSuspended(v15[3]) )
        RtlResumeTimerWheel(v15[3], (unsigned int)v11);
      if ( (unsigned __int8)RtlIndicateTimerWheelEntryTimerStart(v15[3], SpinLock + 250) )
        TcpPartitionUpdateNextExpirationTick((__int64)v15, SpinLock[254]);
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
      LOBYTE(v9) = v56;
      LockArray_high = v57;
    }
  }
  if ( byte_1C0206F31 < 0 )
  {
    v43 = 51LL * LockArray_high;
    v44 = TimerTable[v43 + 4];
    v45 = v44 ? v44 - 1 : 2;
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
      && (!TcpipTraceFiltersExist || (*((_WORD *)SpinLock + 345) & 0x200) != 0) )
    {
      v62[0] = SpinLock;
      v62[1] = 0LL;
      McTemplateK0pqqqxxii(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        LockArray_high,
        (unsigned int)v62,
        (_DWORD)SpinLock,
        4,
        v9,
        LockArray_high,
        TimerTable[v43 + 3],
        TimerTable[v43 + 2],
        TimerTable[51 * LockArray_high + 5 + v45],
        TimerTable[51 * LockArray_high + 8 + v45]);
    }
  }
  v19 = NetioAllocateAndReferenceNetBufferListNetBufferMdlAndData(
          TcpSendNetBufferListPool,
          260LL,
          21LL,
          8LL,
          TcpSendDatagramsComplete,
          0LL);
  *(_QWORD *)v2 = v19;
  if ( !v19 )
  {
LABEL_73:
    if ( v2 == &v58 )
      KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)SpinLock);
    return;
  }
  if ( (unsigned __int8)NetioNcmFastCheckIsAoAcCapable() )
    *(_QWORD *)(*(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)v2 + 16LL) + 10LL)
              + *(_QWORD *)(*(_QWORD *)v2 + 16LL)
              + 16LL) = 0LL;
  v20 = *(_QWORD *)v2;
  v21 = 0LL;
  v22 = *(_QWORD *)(*(_QWORD *)v2 + 8LL);
  *(_QWORD *)(*(_QWORD *)v2 + 208LL) = SpinLock[14];
  v23 = *((_QWORD *)SpinLock + 93);
  if ( v23 )
  {
    v24 = v23 + 640;
    if ( *(_QWORD *)(v24 + 24) )
    {
      RtlAcquireReadLockAtDpcLevel((PKSPIN_LOCK)v24);
      v46 = *(_QWORD **)(v24 + 24);
      if ( v46 && (*(_DWORD *)(v24 + 16) & 0x20) == 0 )
      {
        if ( v46[1] )
          v46 += 2;
        v21 = *v46;
        if ( (int)EQoSReferenceQoSFlow(*v46) < 0 )
          v21 = 0LL;
      }
      _InterlockedDecrement((volatile signed __int32 *)(v24 + 8));
    }
  }
  *(_QWORD *)(v20 + 168) = v21;
  if ( *((_QWORD *)SpinLock + 121) && (unsigned __int8)NetioNrtIsPktTaggingEnabled() )
    *(_QWORD *)(v20 + 280) = *(_QWORD *)(*((_QWORD *)SpinLock + 121) + 88LL);
  if ( Microsoft_Windows_Networking_CorrelationEnabled )
    TcpipTransferActivityIDToNBL(*(_QWORD *)v2, SpinLock, 24LL);
  v25 = SpinLock[31] - 1;
  if ( (SpinLock[29] & 0x800) != 0 )
  {
    v47 = TcpTotalAvailableTcbInput(SpinLock);
    v26 = SpinLock[106];
    v50 = v49 - v47;
    v51 = v49 >> 1;
    if ( v51 >= SpinLock[41] )
      v51 = SpinLock[41];
    if ( (int)(v50 - v26) >= (int)v51 )
    {
      SpinLock[106] = v50;
      v26 = v50;
    }
    SpinLock[29] = v48 & 0xFFFFF7FF;
  }
  else
  {
    v26 = SpinLock[106];
  }
  v27 = v26 >> *((_BYTE *)SpinLock + 689);
  v28 = *(_QWORD *)(v22 + 8);
  if ( v27 > 0xFFFF )
    LOWORD(v27) = -1;
  if ( (*(_BYTE *)(v28 + 10) & 5) != 0 )
    v29 = *(char **)(v28 + 24);
  else
    v29 = (char *)MmMapLockedPagesSpecifyCache((PMDL)v28, 0, MmCached, 0LL, 0, 0x40000000u);
  v30 = &v29[*(unsigned int *)(v22 + 16)];
  v31 = 0;
  *(_WORD *)v30 = *((_WORD *)SpinLock + 56);
  *((_WORD *)v30 + 1) = *((_WORD *)SpinLock + 57);
  *((_DWORD *)v30 + 1) = _byteswap_ulong(v25);
  *((_DWORD *)v30 + 2) = _byteswap_ulong(SpinLock[102]);
  v32 = SpinLock[173];
  if ( (v32 & 0x2000) != 0 )
  {
    v33 = SpinLock[173];
    if ( (v32 & 0x8000) != 0 )
    {
      if ( (int)SpinLock[27] >= 4 )
      {
        if ( (int)(v25 - SpinLock[33]) < 0 || (SpinLock[30] & 0x20) != 0 )
          goto LABEL_46;
        v33 = v32 & 0xFFFF7FFF;
        SpinLock[173] = v32 & 0xFFFF7FFF;
      }
      v31 = 0x80;
    }
LABEL_46:
    if ( (v33 & 0x4000) != 0 )
    {
      v31 |= 0x40u;
      if ( (SpinLock[170] & 7) == 3 && (int)SpinLock[27] >= 4 )
      {
        v52 = SpinLock[57];
        if ( !v52
          || ((v53 = SpinLock[158], SpinLock[102] - v53 < v52)
            ? (v54 = v53 - SpinLock[102] + v52, SpinLock[57] = v54)
            : (SpinLock[57] = 0, v54 = 0),
              !v54) )
        {
          SpinLock[173] = v33 & 0xFFFFBFFF;
        }
      }
    }
  }
  *((_DWORD *)v30 + 4) = 0;
  v30[13] = v31 | 0x10;
  *((_WORD *)v30 + 7) = __ROR2__(v27, 8);
  v30[12] = 80;
  v30[20] = 0;
  v34 = SpinLock[173];
  if ( (v34 & 0x2000) != 0
    && (v35 = *((_WORD *)SpinLock + 60), (v34 & 0x20000) == 0 && (v35 & 0x20) == 0)
    && ((v35 & 1) != 0 || (int)(v25 - SpinLock[33]) >= 0) )
  {
    v55 = *(_DWORD *)(v22 + 92) & 0xFFFFFFFC | 2;
    *(_DWORD *)(v22 + 92) = v55;
    v36 = v55 & 0xFFFFFFDF;
  }
  else
  {
    *(_DWORD *)(v22 + 92) &= 0xFFFFFFFC;
    v36 = *(_DWORD *)(v22 + 92) ^ ((unsigned __int8)*(_DWORD *)(v22 + 92) ^ (unsigned __int8)BYTE1(SpinLock[173])) & 0x20;
  }
  *(_DWORD *)(v22 + 92) = v36;
  if ( v2 == &v58 )
  {
    v37 = *((_QWORD *)SpinLock + 95);
    if ( v37 )
      (*(void (__fastcall **)(KSPIN_LOCK))(*(_QWORD *)(*((_QWORD *)SpinLock + 2) + 48LL) + 128LL))(*((_QWORD *)SpinLock + 95));
    _InterlockedAdd((volatile signed __int32 *)SpinLock + 26, 1u);
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)SpinLock);
    v38 = *(_QWORD **)v2;
    v39 = *((_QWORD *)SpinLock + 2);
    memset(v60, 0, 0xD8uLL);
    v60[3] = *((_QWORD *)SpinLock + 94);
    LOWORD(v60[7]) = 6;
    v60[1] = *((_QWORD *)SpinLock + 93);
    v60[4] = *((_QWORD *)SpinLock + 3);
    HIDWORD(v60[6]) = *((unsigned __int16 *)SpinLock + 85);
    v40 = SpinLock[83];
    v60[2] = SpinLock + 28;
    HIDWORD(v60[8]) = v40;
    v60[10] = 0LL;
    LODWORD(v60[9]) = 0;
    HIDWORD(v60[7]) = 21;
    v60[5] = v37;
    do
    {
      v41 = v38;
      v60[0] = v38;
      if ( v38[20] )
      {
        LOWORD(v60[6]) = -1;
      }
      else
      {
        LOWORD(v60[6]) = 16;
        LOWORD(v60[8]) = 0;
      }
      v38 = (_QWORD *)*v38;
      *v41 = 0LL;
      (*(void (__fastcall **)(_QWORD, _QWORD *))(*(_QWORD *)(v39 + 48) + 16LL))(*(_QWORD *)(v39 + 40), v60);
    }
    while ( v38 );
    if ( v37 )
      (*(void (__fastcall **)(KSPIN_LOCK))(*(_QWORD *)(*((_QWORD *)SpinLock + 2) + 48LL) + 136LL))(v37);
    if ( !SpinLock[26] )
      KeBugCheck(0x1Cu);
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)SpinLock + 26, 0xFFFFFFFF) == 1 )
      TcpCleanupTcb(SpinLock);
  }
}
