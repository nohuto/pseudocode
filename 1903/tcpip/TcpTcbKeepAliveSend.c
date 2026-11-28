/*
 * XREFs of TcpTcbKeepAliveSend @ 0x1C002C268
 * Callers:
 *     TcpReceive @ 0x1C0020260 (TcpReceive.c)
 *     TcpPeriodicTimeoutHandler @ 0x1C0058950 (TcpPeriodicTimeoutHandler.c)
 *     TcpTcbHeaderSend @ 0x1C005AF70 (TcpTcbHeaderSend.c)
 *     TcpDeliverInput @ 0x1C005BA90 (TcpDeliverInput.c)
 *     TcpTcbSend @ 0x1C005CD20 (TcpTcbSend.c)
 *     TcpOutputTcbDelay @ 0x1C014BBB0 (TcpOutputTcbDelay.c)
 * Callees:
 *     TcpPartitionUpdateNextExpirationTick @ 0x1C002BCA8 (TcpPartitionUpdateNextExpirationTick.c)
 *     QimInspectQueryQoSFlowHandle @ 0x1C002C7A4 (QimInspectQueryQoSFlowHandle.c)
 *     TcpTcbEcnFlags @ 0x1C002C81C (TcpTcbEcnFlags.c)
 *     TcpComputeTcbRcvWnd @ 0x1C002C86C (TcpComputeTcbRcvWnd.c)
 *     TcpUpdatePathInfoTcb @ 0x1C0051160 (TcpUpdatePathInfoTcb.c)
 *     TcpConvertPerformanceCounterToMicroseconds @ 0x1C005597C (TcpConvertPerformanceCounterToMicroseconds.c)
 *     TcpCleanupTcb @ 0x1C006784C (TcpCleanupTcb.c)
 *     __security_check_cookie @ 0x1C00D3810 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D4740 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00D4AC0 (memset.c)
 *     McTemplateK0pqq @ 0x1C0136878 (McTemplateK0pqq.c)
 *     McTemplateK0pqqqxxii @ 0x1C0136F90 (McTemplateK0pqqqxxii.c)
 *     TcpipTransferActivityIDToNBL @ 0x1C0138BF0 (TcpipTransferActivityIDToNBL.c)
 */

void __fastcall TcpTcbKeepAliveSend(unsigned int *SpinLock, char *a2)
{
  char *v2; // r15
  _DWORD *v4; // rdx
  unsigned int LockArray_high; // r13d
  KSPIN_LOCK v6; // rbx
  KSPIN_LOCK *v7; // rsi
  unsigned __int64 v8; // rbx
  unsigned int v9; // r11d
  KSPIN_LOCK v10; // rdx
  unsigned __int64 v11; // rbx
  int v12; // eax
  unsigned int v13; // ecx
  __int16 v14; // r12
  char *v15; // rsi
  PKSPIN_LOCK v16; // r14
  __int64 v17; // rax
  __int64 v18; // rcx
  __int64 v19; // rbx
  __int64 v20; // rsi
  __int64 QoSFlowHandle; // rax
  unsigned int v22; // r14d
  unsigned int v23; // r12d
  __int64 v24; // rax
  char *v25; // rax
  char *v26; // rbx
  char v27; // al
  unsigned int v28; // eax
  __int16 v29; // dx
  unsigned int v30; // ecx
  KSPIN_LOCK v31; // rsi
  _QWORD *v32; // rbx
  KSPIN_LOCK v33; // r14
  unsigned int v34; // eax
  _QWORD *v35; // rax
  __int16 v36; // r15
  __int16 v37; // r12
  PKSPIN_LOCK v38; // r14
  __int64 v39; // r10
  __int16 v40; // cx
  unsigned __int16 v41; // cx
  unsigned int v42; // ecx
  unsigned int BugCheckOnFailure; // [rsp+20h] [rbp-E0h]
  char v44; // [rsp+60h] [rbp-A0h]
  char v45; // [rsp+68h] [rbp-98h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+70h] [rbp-90h] BYREF
  __int64 v47; // [rsp+88h] [rbp-78h]
  char *v48; // [rsp+90h] [rbp-70h]
  _QWORD v49[28]; // [rsp+A0h] [rbp-60h] BYREF
  unsigned int *v50; // [rsp+180h] [rbp+80h] BYREF
  __int64 v51; // [rsp+188h] [rbp+88h]
  _QWORD v52[2]; // [rsp+190h] [rbp+90h] BYREF

  SpinLock[29] &= ~0x8000u;
  v2 = &v45;
  if ( a2 )
    v2 = a2;
  v48 = v2;
  if ( (*((_BYTE *)SpinLock + 634) & 2) == 0 && (SpinLock[161] & 0x200) == 0 || SpinLock[249] )
    goto LABEL_60;
  v4 = (_DWORD *)*((_QWORD *)SpinLock + 3);
  if ( v4[7] != SpinLock[43] || v4[6] != *(_DWORD *)(**(_QWORD **)(*(_QWORD *)v4 + 8LL) + 20LL) )
    TcpUpdatePathInfoTcb(SpinLock, 0LL);
  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
    && (!TcpipTraceFiltersExist || (*((_WORD *)SpinLock + 321) & 0x200) != 0) )
  {
    v50 = 0LL;
    v51 = 0LL;
    if ( (Microsoft_Windows_TCPIPEnableBits & 4) != 0 )
    {
      BugCheckOnFailure = SpinLock[31];
      v51 = 0LL;
      v50 = SpinLock;
      McTemplateK0pqq(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&TCP_CONNECTION_KEEPALIVE,
        (unsigned int)&v50,
        (_DWORD)SpinLock,
        BugCheckOnFailure,
        0);
    }
  }
  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  if ( (TcpStartedModules & 0x100) != 0 )
  {
    v6 = MEMORY[0xFFFFF78000000008];
    v7 = &TimerTable[51 * LockArray_high];
    if ( MEMORY[0xFFFFF78000000008] != v7[3] )
    {
      v7[2] = TcpConvertPerformanceCounterToMicroseconds(&TimerTable[51 * LockArray_high], MEMORY[0xFFFFF78000000008]);
      v7[3] = v6;
    }
    v8 = v7[2];
  }
  else
  {
    v8 = TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008]);
  }
  v9 = SpinLock[152];
  v44 = v9;
  memset(&LockHandle, 0, sizeof(LockHandle));
  v10 = *((_QWORD *)SpinLock + 7);
  v11 = v8 / 0x3E8;
  v12 = v9 + v11;
  if ( v9 + (_DWORD)v11 != SpinLock[249] )
  {
    if ( !v12 )
      v12 = 1;
    SpinLock[249] = v12;
    v13 = SpinLock[244];
    if ( !v13 || (int)(v12 - v13) < 0 )
    {
      v14 = PartitionMask;
      v47 = (unsigned __int16)v10;
      v15 = (char *)PartitionTable + 192 * (v10 & (unsigned __int16)PartitionMask);
      v16 = *(PKSPIN_LOCK *)v15;
      KeAcquireInStackQueuedSpinLockAtDpcLevel(*(PKSPIN_LOCK *)v15, &LockHandle);
      while ( *((_DWORD *)v16 + 2) )
        ;
      if ( v14 != PartitionMask )
      {
        v36 = v47;
        do
        {
          KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
          v37 = PartitionMask;
          v15 = (char *)PartitionTable + 192 * (unsigned __int16)(v36 & PartitionMask);
          v38 = *(PKSPIN_LOCK *)v15;
          KeAcquireInStackQueuedSpinLockAtDpcLevel(*(PKSPIN_LOCK *)v15, &LockHandle);
          while ( *((_DWORD *)v38 + 2) )
            ;
        }
        while ( v37 != PartitionMask );
        v2 = v48;
      }
      if ( (unsigned __int8)RtlIsTimerWheelSuspended(*((_QWORD *)v15 + 8)) )
        RtlResumeTimerWheel(*((_QWORD *)v15 + 8), (unsigned int)v11);
      if ( (unsigned __int8)RtlIndicateTimerWheelEntryTimerStart(*((_QWORD *)v15 + 8), SpinLock + 240) )
        TcpPartitionUpdateNextExpirationTick((__int64)v15, SpinLock[244]);
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
      LOBYTE(v9) = v44;
    }
  }
  if ( byte_1C020AC91 < 0 )
  {
    v39 = 51LL * LockArray_high;
    v40 = TimerTable[v39 + 4];
    v41 = v40 ? v40 - 1 : 2;
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
      && (!TcpipTraceFiltersExist || (*((_WORD *)SpinLock + 321) & 0x200) != 0) )
    {
      v52[1] = 0LL;
      v52[0] = SpinLock;
      McTemplateK0pqqqxxii(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        LockArray_high,
        (unsigned int)v52,
        (_DWORD)SpinLock,
        4,
        v9,
        LockArray_high,
        TimerTable[v39 + 3],
        TimerTable[v39 + 2],
        TimerTable[51 * LockArray_high + 5 + v41],
        TimerTable[51 * LockArray_high + 8 + v41]);
    }
  }
  v17 = NetioAllocateAndReferenceNetBufferListNetBufferMdlAndData(TcpSendNetBufferListPool, 260LL, 21LL);
  *(_QWORD *)v2 = v17;
  if ( v17 )
  {
    if ( (unsigned __int8)NetioNcmFastCheckIsAoAcCapable(v18) )
      *(_QWORD *)(*(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)v2 + 16LL) + 10LL)
                + *(_QWORD *)(*(_QWORD *)v2 + 16LL)
                + 16LL) = 0LL;
    v19 = *(_QWORD *)v2;
    v20 = *(_QWORD *)(*(_QWORD *)v2 + 8LL);
    *(_QWORD *)(*(_QWORD *)v2 + 208LL) = SpinLock[14];
    if ( *((_QWORD *)SpinLock + 88) )
      QoSFlowHandle = QimInspectQueryQoSFlowHandle();
    else
      QoSFlowHandle = 0LL;
    *(_QWORD *)(v19 + 168) = QoSFlowHandle;
    if ( *((_QWORD *)SpinLock + 116) && (unsigned __int8)NetioNrtIsPktTaggingEnabled() )
      *(_QWORD *)(v19 + 280) = *(_QWORD *)(*((_QWORD *)SpinLock + 116) + 88LL);
    if ( Microsoft_Windows_Networking_CorrelationEnabled )
      TcpipTransferActivityIDToNBL(*(_QWORD *)v2, SpinLock, 24LL);
    v22 = SpinLock[31] - 1;
    v23 = (unsigned int)TcpComputeTcbRcvWnd(SpinLock) >> *((_BYTE *)SpinLock + 641);
    if ( v23 > 0xFFFF )
      LOWORD(v23) = -1;
    v24 = *(_QWORD *)(v20 + 8);
    if ( (*(_BYTE *)(v24 + 10) & 5) != 0 )
      v25 = *(char **)(v24 + 24);
    else
      v25 = (char *)MmMapLockedPagesSpecifyCache((PMDL)v24, 0, MmCached, 0LL, 0, 0x40000000u);
    v26 = &v25[*(unsigned int *)(v20 + 16)];
    *(_WORD *)v26 = *((_WORD *)SpinLock + 56);
    *((_WORD *)v26 + 1) = *((_WORD *)SpinLock + 57);
    *((_DWORD *)v26 + 1) = _byteswap_ulong(v22);
    *((_DWORD *)v26 + 2) = _byteswap_ulong(SpinLock[90]);
    v27 = TcpTcbEcnFlags(SpinLock, v22, 1LL);
    *((_WORD *)v26 + 7) = __ROR2__(v23, 8);
    *((_DWORD *)v26 + 4) = 0;
    v26[20] = 0;
    v26[13] = v27 | 0x10;
    v26[12] = 80;
    v28 = SpinLock[161];
    if ( (v28 & 0x2000) != 0
      && (v29 = *((_WORD *)SpinLock + 60), (v29 & 0x20) == 0 && (v28 & 0x20000) == 0)
      && ((v29 & 1) != 0 || (int)(v22 - SpinLock[33]) >= 0) )
    {
      v42 = *(_DWORD *)(v20 + 92) & 0xFFFFFFFC | 2;
      *(_DWORD *)(v20 + 92) = v42;
      v30 = v42 & 0xFFFFFFDF;
    }
    else
    {
      *(_DWORD *)(v20 + 92) &= 0xFFFFFFFC;
      v30 = *(_DWORD *)(v20 + 92) ^ ((unsigned __int8)*(_DWORD *)(v20 + 92) ^ (unsigned __int8)BYTE1(SpinLock[161])) & 0x20;
    }
    *(_DWORD *)(v20 + 92) = v30;
    if ( v2 == &v45 )
    {
      v31 = *((_QWORD *)SpinLock + 90);
      if ( v31 )
        (*(void (__fastcall **)(KSPIN_LOCK))(*(_QWORD *)(*((_QWORD *)SpinLock + 2) + 48LL) + 128LL))(*((_QWORD *)SpinLock + 90));
      _InterlockedIncrement((volatile signed __int32 *)SpinLock + 26);
      KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)SpinLock);
      v32 = *(_QWORD **)v2;
      v33 = *((_QWORD *)SpinLock + 2);
      memset(v49, 0, 0xD8uLL);
      v49[3] = *((_QWORD *)SpinLock + 89);
      LOWORD(v49[7]) = 6;
      v49[1] = *((_QWORD *)SpinLock + 88);
      v49[4] = *((_QWORD *)SpinLock + 3);
      HIDWORD(v49[6]) = *((unsigned __int16 *)SpinLock + 85);
      v34 = SpinLock[70];
      v49[2] = SpinLock + 28;
      HIDWORD(v49[8]) = v34;
      HIDWORD(v49[7]) = 21;
      v49[5] = v31;
      do
      {
        v49[0] = v32;
        v35 = v32;
        if ( v32[20] || v32[40] )
        {
          LOWORD(v49[6]) = -1;
        }
        else
        {
          LOWORD(v49[6]) = 16;
          LOWORD(v49[8]) = 0;
        }
        v32 = (_QWORD *)*v32;
        *v35 = 0LL;
        (*(void (__fastcall **)(_QWORD, _QWORD *))(*(_QWORD *)(v33 + 48) + 16LL))(*(_QWORD *)(v33 + 40), v49);
      }
      while ( v32 );
      if ( v31 )
        (*(void (__fastcall **)(KSPIN_LOCK))(*(_QWORD *)(*((_QWORD *)SpinLock + 2) + 48LL) + 136LL))(v31);
      if ( !SpinLock[26] )
        KeBugCheck(0x1Cu);
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)SpinLock + 26, 0xFFFFFFFF) == 1 )
        TcpCleanupTcb(SpinLock);
    }
  }
  else
  {
LABEL_60:
    if ( v2 == &v45 )
      KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)SpinLock);
  }
}
