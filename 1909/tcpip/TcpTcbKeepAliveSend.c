/*
 * XREFs of TcpTcbKeepAliveSend @ 0x1C0001C7C
 * Callers:
 *     TcpReceive @ 0x1C0030270 (TcpReceive.c)
 *     TcpPeriodicTimeoutHandler @ 0x1C003F180 (TcpPeriodicTimeoutHandler.c)
 *     TcpTcbHeaderSend @ 0x1C00417A0 (TcpTcbHeaderSend.c)
 *     TcpDeliverInput @ 0x1C00422C0 (TcpDeliverInput.c)
 *     TcpTcbSend @ 0x1C0043550 (TcpTcbSend.c)
 *     TcpOutputTcbDelay @ 0x1C014B580 (TcpOutputTcbDelay.c)
 * Callees:
 *     QimInspectQueryQoSFlowHandle @ 0x1C00021B8 (QimInspectQueryQoSFlowHandle.c)
 *     TcpTcbEcnFlags @ 0x1C0002230 (TcpTcbEcnFlags.c)
 *     TcpComputeTcbRcvWnd @ 0x1C0002280 (TcpComputeTcbRcvWnd.c)
 *     TcpUpdatePathInfoTcb @ 0x1C0005580 (TcpUpdatePathInfoTcb.c)
 *     TcpConvertPerformanceCounterToMicroseconds @ 0x1C003C1A8 (TcpConvertPerformanceCounterToMicroseconds.c)
 *     TcpCleanupTcb @ 0x1C004E73C (TcpCleanupTcb.c)
 *     TcpPartitionUpdateNextExpirationTick @ 0x1C004F0B8 (TcpPartitionUpdateNextExpirationTick.c)
 *     __security_check_cookie @ 0x1C00D6130 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D7140 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00D74C0 (memset.c)
 *     McTemplateK0pqq @ 0x1C01361E8 (McTemplateK0pqq.c)
 *     McTemplateK0pqqqxxii @ 0x1C0136900 (McTemplateK0pqqqxxii.c)
 *     TcpipTransferActivityIDToNBL @ 0x1C0138580 (TcpipTransferActivityIDToNBL.c)
 */

void __fastcall TcpTcbKeepAliveSend(unsigned int *SpinLock, char *a2)
{
  char *v2; // r15
  __int64 v4; // r8
  _DWORD *v5; // rdx
  unsigned int LockArray_high; // r13d
  KSPIN_LOCK v7; // rbx
  KSPIN_LOCK *v8; // rsi
  unsigned __int64 v9; // rbx
  unsigned int v10; // r11d
  KSPIN_LOCK v11; // rdx
  unsigned __int64 v12; // rbx
  int v13; // eax
  unsigned int v14; // ecx
  __int16 v15; // r12
  char *v16; // rsi
  PKSPIN_LOCK v17; // r14
  __int64 v18; // rax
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
  char BugCheckOnFailure; // [rsp+20h] [rbp-E0h]
  char v44; // [rsp+60h] [rbp-A0h]
  char v45; // [rsp+68h] [rbp-98h] BYREF
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+70h] [rbp-90h] BYREF
  __int64 v47; // [rsp+88h] [rbp-78h]
  char *v48; // [rsp+90h] [rbp-70h]
  _QWORD v49[28]; // [rsp+A0h] [rbp-60h] BYREF
  unsigned int *v50; // [rsp+180h] [rbp+80h] BYREF
  __int64 v51; // [rsp+188h] [rbp+88h]
  _QWORD v52[2]; // [rsp+190h] [rbp+90h] BYREF

  SpinLock[29] &= ~0x8000u;
  v2 = &v45;
  v4 = 512LL;
  if ( a2 )
    v2 = a2;
  v48 = v2;
  if ( (*((_BYTE *)SpinLock + 634) & 2) == 0 && (SpinLock[161] & 0x200) == 0 || SpinLock[249] )
    goto LABEL_60;
  v5 = (_DWORD *)*((_QWORD *)SpinLock + 3);
  if ( v5[7] != SpinLock[43] || v5[6] != *(_DWORD *)(**(_QWORD **)(*(_QWORD *)v5 + 8LL) + 20LL) )
  {
    TcpUpdatePathInfoTcb(SpinLock, 0LL);
    v4 = 512LL;
  }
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
    v7 = MEMORY[0xFFFFF78000000008];
    v8 = &TimerTable[51 * LockArray_high];
    if ( MEMORY[0xFFFFF78000000008] != v8[3] )
    {
      v8[2] = TcpConvertPerformanceCounterToMicroseconds(
                &TimerTable[51 * LockArray_high],
                MEMORY[0xFFFFF78000000008],
                v4);
      v8[3] = v7;
    }
    v9 = v8[2];
  }
  else
  {
    v9 = TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008], v4);
  }
  v10 = SpinLock[152];
  v44 = v10;
  memset(&LockHandle, 0, sizeof(LockHandle));
  v11 = *((_QWORD *)SpinLock + 7);
  v12 = v9 / 0x3E8;
  v13 = v10 + v12;
  if ( v10 + (_DWORD)v12 != SpinLock[249] )
  {
    if ( !v13 )
      v13 = 1;
    SpinLock[249] = v13;
    v14 = SpinLock[244];
    if ( !v14 || (int)(v13 - v14) < 0 )
    {
      v15 = PartitionMask;
      v47 = (unsigned __int16)v11;
      v16 = (char *)PartitionTable + 192 * (v11 & (unsigned __int16)PartitionMask);
      v17 = *(PKSPIN_LOCK *)v16;
      KeAcquireInStackQueuedSpinLockAtDpcLevel(*(PKSPIN_LOCK *)v16, &LockHandle);
      while ( *((_DWORD *)v17 + 2) )
        ;
      if ( v15 != PartitionMask )
      {
        v36 = v47;
        do
        {
          KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
          v37 = PartitionMask;
          v16 = (char *)PartitionTable + 192 * (unsigned __int16)(v36 & PartitionMask);
          v38 = *(PKSPIN_LOCK *)v16;
          KeAcquireInStackQueuedSpinLockAtDpcLevel(*(PKSPIN_LOCK *)v16, &LockHandle);
          while ( *((_DWORD *)v38 + 2) )
            ;
        }
        while ( v37 != PartitionMask );
        v2 = v48;
      }
      if ( (unsigned __int8)RtlIsTimerWheelSuspended(*((_QWORD *)v16 + 8)) )
        RtlResumeTimerWheel(*((_QWORD *)v16 + 8), (unsigned int)v12);
      if ( (unsigned __int8)RtlIndicateTimerWheelEntryTimerStart(*((_QWORD *)v16 + 8), SpinLock + 240) )
        TcpPartitionUpdateNextExpirationTick(v16, SpinLock[244]);
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
      LOBYTE(v10) = v44;
    }
  }
  if ( byte_1C020ACB1 < 0 )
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
        v10,
        LockArray_high,
        TimerTable[v39 + 3],
        TimerTable[v39 + 2],
        TimerTable[51 * LockArray_high + 5 + v41],
        TimerTable[51 * LockArray_high + 8 + v41]);
    }
  }
  v18 = NetioAllocateAndReferenceNetBufferListNetBufferMdlAndData(TcpSendNetBufferListPool, 260LL, 21LL);
  *(_QWORD *)v2 = v18;
  if ( v18 )
  {
    if ( (unsigned __int8)NetioNcmFastCheckIsAoAcCapable() )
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
