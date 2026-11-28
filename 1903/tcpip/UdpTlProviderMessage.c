/*
 * XREFs of UdpTlProviderMessage @ 0x1C00432F0
 * Callers:
 *     <none>
 * Callees:
 *     UdpCloseEndpoint @ 0x1C00646D0 (UdpCloseEndpoint.c)
 *     UdpBindEndpoint @ 0x1C008CE54 (UdpBindEndpoint.c)
 *     UdpCleanupEndpointWorkQueueRoutine @ 0x1C00C60C0 (UdpCleanupEndpointWorkQueueRoutine.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D4740 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00D4AC0 (memset.c)
 *     UdpCreateAndActivateEndpoint @ 0x1C014F228 (UdpCreateAndActivateEndpoint.c)
 */

__int64 __fastcall UdpTlProviderMessage(int a1, int *a2)
{
  __int64 v2; // rdi
  __int64 v3; // rbp
  __int64 v4; // r15
  __int64 v5; // rsi
  __int64 v6; // r12
  __int64 v7; // r13
  __int64 v8; // rdx
  int v9; // r14d
  _QWORD *v10; // rbx
  unsigned int v11; // ebp
  int v12; // esi
  __int64 v13; // rdi
  KSPIN_LOCK *v14; // rcx
  __int64 v15; // rax
  __int64 v16; // rdx
  _QWORD *v18; // rdx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+60h] [rbp-A8h] BYREF
  _BYTE v20[96]; // [rsp+80h] [rbp-88h] BYREF

  if ( a2[4] >= 0 )
    return (unsigned int)UdpCreateAndActivateEndpoint(
                           a1,
                           *((_QWORD *)a2 + 4),
                           *((PEPROCESS *)a2 + 5),
                           *((PVOID *)a2 + 6),
                           *((_QWORD *)a2 + 7),
                           *((void **)a2 + 8),
                           *((_QWORD *)a2 + 11),
                           *((_QWORD *)a2 + 9));
  v2 = *((_QWORD *)a2 + 3);
  v3 = *((_QWORD *)a2 + 9);
  v4 = *((_QWORD *)a2 + 11);
  v5 = *((_QWORD *)a2 + 8);
  v6 = *((_QWORD *)a2 + 1);
  v7 = *(_QWORD *)a2;
  memset(v20, 0, sizeof(v20));
  v9 = *(_DWORD *)(v2 + 20) & 1;
  if ( v9 )
  {
    v10 = v20;
  }
  else
  {
    v10 = (_QWORD *)FsbAllocate(UdpEndpointWorkQueueContextPool, v8);
    if ( !v10 )
    {
      v11 = -1073741801;
      UdpCloseEndpoint(v2, 0LL);
      return v11;
    }
  }
  v10[1] = v2;
  _InterlockedIncrement((volatile signed __int32 *)(v2 + 16));
  v10[5] = v3;
  v11 = 259;
  v10[2] = v7;
  v10[3] = v6;
  v10[4] = v4;
  if ( (*(_DWORD *)(v2 + 20) & 1) != 0 )
  {
    v12 = 0;
  }
  else if ( v5 )
  {
    v12 = UdpBindEndpoint(v2, UdpActivateEndpointBindRequestComplete, v10, v5);
    if ( v12 == 259 )
      return v11;
  }
  else
  {
    v12 = -1073741811;
  }
  v13 = v10[1];
  if ( v12 < 0 )
  {
    ((void (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD))v10[2])(v10[3], (unsigned int)v12, 0LL, 0LL);
    UdpCloseEndpoint(v13, 0LL);
  }
  else
  {
    v14 = (KSPIN_LOCK *)v10[1];
    memset(&LockHandle, 0, sizeof(LockHandle));
    KeAcquireInStackQueuedSpinLock(v14, &LockHandle);
    while ( *(_DWORD *)(v13 + 8) )
      ;
    *(_DWORD *)(v13 + 20) |= 4u;
    *(_QWORD *)(v13 + 152) = v10[4];
    *(_QWORD *)(v13 + 160) = v10[5];
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    LODWORD(v15) = HIDWORD(KeGetPcr()[1].LockArray);
    _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(v13 + 104) + 128LL) + 48 * v15 + 24));
    ((void (__fastcall *)(_QWORD, _QWORD, __int64, __int64 (__fastcall **)()))v10[2])(
      v10[3],
      (unsigned int)v12,
      v13,
      UdpTlProviderMessageDispatch);
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v13, &LockHandle);
    while ( *(_DWORD *)(v13 + 8) )
      ;
    *(_DWORD *)(v13 + 20) |= 8u;
    KeReleaseInStackQueuedSpinLock(&LockHandle);
  }
  v16 = v10[1];
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v16 + 16), 0xFFFFFFFF) == 1 )
  {
    v18 = (_QWORD *)(v16 + 168);
    if ( KeGetCurrentIrql() )
    {
      NetioInsertWorkQueue(&UdpCleanupEndpointWorkQueue, v18);
    }
    else
    {
      *v18 = 0LL;
      UdpCleanupEndpointWorkQueueRoutine(v18);
    }
  }
  if ( !v9 )
    FsbFree(v10);
  return v11;
}
