/*
 * XREFs of IpNlpConfirmForwardReachability @ 0x1C0039F40
 * Callers:
 *     <none>
 * Callees:
 *     IppLogRouteDgdStateChange @ 0x1C003A314 (IppLogRouteDgdStateChange.c)
 *     IppNotifyNeighborChange @ 0x1C00950C0 (IppNotifyNeighborChange.c)
 *     IppNotifyRouteChange @ 0x1C00B8108 (IppNotifyRouteChange.c)
 *     IppNotifyNeighborResolution @ 0x1C0185574 (IppNotifyNeighborResolution.c)
 *     IppTraceNeighborState @ 0x1C0185B20 (IppTraceNeighborState.c)
 */

void __fastcall IpNlpConfirmForwardReachability(__int64 a1, __int64 a2)
{
  unsigned int LockArray_high; // r12d
  __int64 v5; // r15
  __int64 *v6; // r8
  __int64 v7; // r13
  unsigned __int64 v8; // r14
  int v9; // edx
  _DWORD *v10; // rcx
  __int64 v11; // rbx
  unsigned __int64 v12; // kr00_8
  char v13; // al
  unsigned __int64 v14; // rcx
  int v15; // r15d
  __int64 v16; // rsi
  __int64 v17; // rdi
  int v18; // edi
  int v19; // r11d
  int v20; // r8d
  int v21; // r9d
  int v22; // r10d
  __int64 v23; // rdx
  int v24; // eax
  int v25; // eax
  __int64 v26; // rcx
  __int64 *v27; // rdi
  char v28; // al
  _BYTE *v29; // rdx
  bool v30; // zf
  char v31; // al
  __int64 *v32; // rcx
  __int64 **v33; // rax
  bool v34; // cf
  _QWORD v35[2]; // [rsp+48h] [rbp-29h] BYREF
  int v36; // [rsp+58h] [rbp-19h]
  int v37; // [rsp+5Ch] [rbp-15h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+60h] [rbp-11h] BYREF
  struct _KLOCK_QUEUE_HANDLE v39; // [rsp+78h] [rbp+7h] BYREF
  struct _KLOCK_QUEUE_HANDLE v40; // [rsp+90h] [rbp+1Fh] BYREF
  char v41; // [rsp+D8h] [rbp+67h] BYREF

  memset(&v40, 0, sizeof(v40));
  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  v5 = *(_QWORD *)(a2 + 8);
  v6 = *(__int64 **)(*(_QWORD *)a1 + 8LL);
  memset(&LockHandle, 0, sizeof(LockHandle));
  v7 = *v6;
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v5 + 288), &LockHandle);
  while ( *(_DWORD *)(v5 + 296) )
    ;
  v8 = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
  switch ( *(_DWORD *)(a2 + 64) )
  {
    case 2:
      v26 = *(_QWORD *)(v5 + 328);
      v27 = (__int64 *)(a2 + 72);
      *(_DWORD *)(a2 + 92) = 0;
      if ( *(_DWORD *)(a2 + 88) )
      {
        RtlCleanupTimerWheelEntry(v26, a2 + 72, &v41);
      }
      else
      {
        v32 = (__int64 *)*v27;
        if ( *(__int64 **)(*v27 + 8) != v27 || (v33 = *(__int64 ***)(a2 + 80), *v33 != v27) )
          __fastfail(3u);
        *v33 = v32;
        v32[1] = (__int64)v33;
      }
      *v27 = 0LL;
      *(_QWORD *)(a2 + 80) = 0LL;
      *(_QWORD *)(a2 + 88) = 0LL;
      RtlInitializeTimerWheelEntry(0LL, a2 + 72, 0LL, 0LL);
      v28 = *(_BYTE *)(a2 + 69);
      *(_BYTE *)(a2 + 71) = 0;
      if ( (v28 & 0x10) != 0 )
        IppNotifyNeighborResolution(a2);
      break;
    case 4:
      break;
    case 5:
      goto LABEL_6;
    default:
      goto LABEL_7;
  }
  if ( (byte_1C020AC97 & 0x40) != 0 )
    IppTraceNeighborState(a2, 5LL, 3LL);
  *(_BYTE *)(a2 + 69) |= 4u;
  v29 = (_BYTE *)(a2 + 68);
  v30 = *(_BYTE *)(a2 + 68) == 1;
  v31 = *(_BYTE *)(a2 + 69);
  *(_DWORD *)(a2 + 64) = 5;
  if ( v30 )
  {
    *v29 = 0;
    *(_BYTE *)(a2 + 69) = v31 | 0x80;
    _InterlockedIncrement((volatile signed __int32 *)(**(_QWORD **)(a2 + 8) + 20LL));
    *(_BYTE *)(a2 + 69) &= ~0x40u;
    v31 = *(_BYTE *)(a2 + 69);
  }
  if ( v31 < 0 )
  {
    v34 = *v29 != 0;
    v35[1] = a2 + 68;
    v35[0] = 1LL;
    v36 = 1;
    v37 = 9;
    IppNotifyNeighborChange(a2, 0LL, v35, 3 - (unsigned int)v34);
    *(_BYTE *)(a2 + 69) &= ~0x80u;
  }
LABEL_6:
  *(_DWORD *)(a2 + 32) = v8;
  *(_DWORD *)(a2 + 24) = v8;
LABEL_7:
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v7 + 768), &v40);
  v9 = 0;
  if ( *(int *)(v7 + 776) >= 0 )
  {
    v10 = (_DWORD *)(v7 + 832);
    do
    {
      while ( *v10 )
        ;
      ++v9;
      v10 += 16;
    }
    while ( v9 <= *(_DWORD *)(v7 + 776) );
  }
  if ( a2 == *(_QWORD *)(a1 + 168) )
  {
    v11 = *(_QWORD *)(a1 + 160);
    if ( !*(_DWORD *)(a1 + 152) && v11 )
      ++*(_DWORD *)(v11 + 124);
    v12 = MEMORY[0xFFFFF78000000008];
    *(_WORD *)(a1 + 72) = 1;
    v13 = *(_BYTE *)(a1 + 40);
    v14 = v12 / 0x2710 / 0x1F4;
    *(_DWORD *)(a1 + 152) = v14;
    *(_DWORD *)(a1 + 32) = v14;
    if ( v13 < 0 )
      *(_BYTE *)(a1 + 40) = v13 & 0x7F;
    if ( v11 )
    {
      v15 = *(_DWORD *)(v11 + 116);
      v16 = **(_QWORD **)(v11 + 48) + 192LL;
      memset(&v39, 0, sizeof(v39));
      v17 = ((LockArray_high & *(_DWORD *)(v16 + 8)) + 1LL) << 6;
      _InterlockedIncrement((volatile signed __int32 *)(v17 + v16));
      if ( !KeTestSpinLock((PKSPIN_LOCK)v16) )
      {
        _InterlockedDecrement((volatile signed __int32 *)(v17 + v16));
        KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v16, &v39);
        _InterlockedIncrement((volatile signed __int32 *)(v17 + v16));
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&v39);
      }
      v18 = *(_DWORD *)(v11 + 116);
      v19 = *(_DWORD *)(v11 + 120);
      v20 = *(_DWORD *)(v11 + 128);
      v21 = *(_DWORD *)(v11 + 132);
      v22 = *(_DWORD *)(v11 + 136);
      *(_DWORD *)(v11 + 116) = 0;
      v23 = (MEMORY[0xFFFFF78000000008] / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
      v24 = *(_DWORD *)(v11 + 116);
      *(_DWORD *)(v11 + 120) = (v23 + ((MEMORY[0xFFFFF78000000008] / 0x2710uLL - v23) >> 1)) >> 8;
      if ( v24 )
      {
        if ( v24 == 2 )
          _InterlockedExchange((volatile __int32 *)(v11 + 136), 0);
      }
      else
      {
        *(_QWORD *)(v11 + 128) = 0LL;
        *(_BYTE *)(v11 + 140) = 0;
      }
      IppLogRouteDgdStateChange(v11, v18, v22, v21, v20, v19, 3);
      v25 = *(_DWORD *)(v11 + 116);
      if ( v18 != v25 && (!v25 || v25 == 1 && !v18) )
        IppNotifyRouteChange(v11, 0LL, v25 != 0 ? 1024 : 2048);
      _InterlockedDecrement((volatile signed __int32 *)((((LockArray_high & *(_DWORD *)(**(_QWORD **)(v11 + 48) + 200LL))
                                                        + 1LL) << 6)
                                                      + **(_QWORD **)(v11 + 48)
                                                      + 192));
      if ( v15 )
        _InterlockedIncrement((volatile signed __int32 *)(v7 + 20));
    }
  }
  KeReleaseInStackQueuedSpinLock(&v40);
}
