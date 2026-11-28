/*
 * XREFs of UdpTlProviderMessage @ 0x1C007A030
 * Callers:
 *     <none>
 * Callees:
 *     UdpCloseEndpoint @ 0x1C005F7A4 (UdpCloseEndpoint.c)
 *     UdpBindEndpoint @ 0x1C0084A98 (UdpBindEndpoint.c)
 *     UdpCleanupEndpointWorkQueueRoutine @ 0x1C008D310 (UdpCleanupEndpointWorkQueueRoutine.c)
 *     _guard_dispatch_icall_nop @ 0x1C00950D0 (_guard_dispatch_icall_nop.c)
 *     UdpCreateAndActivateEndpoint @ 0x1C0114D40 (UdpCreateAndActivateEndpoint.c)
 */

__int64 __fastcall UdpTlProviderMessage(int a1, int *a2)
{
  __int64 v2; // rdi
  __int64 v3; // rbp
  __int64 v4; // r15
  __int64 v5; // rsi
  __int64 v6; // r12
  __int64 v7; // r13
  int v8; // r14d
  __int64 *v9; // rbx
  unsigned int v10; // ebp
  int v11; // esi
  __int64 v12; // rdi
  __int64 v13; // rdx
  _QWORD *v15; // rdx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+60h] [rbp-A8h] BYREF
  __int64 v17; // [rsp+80h] [rbp-88h] BYREF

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
  v8 = *(_DWORD *)(v2 + 20) & 1;
  if ( v8 )
  {
    v9 = &v17;
  }
  else
  {
    v9 = (__int64 *)FsbAllocate(UdpEndpointWorkQueueContextPool);
    if ( !v9 )
    {
      v10 = -1073741801;
      UdpCloseEndpoint(v2, 0LL);
      return v10;
    }
  }
  v9[1] = v2;
  _InterlockedIncrement((volatile signed __int32 *)(v2 + 16));
  v9[5] = v3;
  v10 = 259;
  v9[2] = v7;
  v9[3] = v6;
  v9[4] = v4;
  if ( (*(_DWORD *)(v2 + 20) & 1) != 0 )
  {
    v11 = 0;
  }
  else if ( v5 )
  {
    v11 = UdpBindEndpoint(v2, UdpActivateEndpointBindRequestComplete, v9, v5);
    if ( v11 == 259 )
      return v10;
  }
  else
  {
    v11 = -1073741811;
  }
  v12 = v9[1];
  if ( v11 < 0 )
  {
    ((void (__fastcall *)(__int64, _QWORD, _QWORD, _QWORD))v9[2])(v9[3], (unsigned int)v11, 0LL, 0LL);
    UdpCloseEndpoint(v12, 0LL);
  }
  else
  {
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v9[1], &LockHandle);
    while ( *(_DWORD *)(v12 + 8) )
      ;
    *(_DWORD *)(v12 + 20) |= 4u;
    *(_QWORD *)(v12 + 144) = v9[4];
    *(_QWORD *)(v12 + 152) = v9[5];
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    _InterlockedIncrement((volatile signed __int32 *)(32LL * HIDWORD(KeGetPcr()[1].LockArray)
                                                    + *(_QWORD *)(*(_QWORD *)(v12 + 104) + 128LL)
                                                    + 24));
    ((void (__fastcall *)(__int64, _QWORD, __int64, __int64 (__fastcall **)()))v9[2])(
      v9[3],
      (unsigned int)v11,
      v12,
      UdpTlProviderMessageDispatch);
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v12, &LockHandle);
    while ( *(_DWORD *)(v12 + 8) )
      ;
    *(_DWORD *)(v12 + 20) |= 8u;
    KeReleaseInStackQueuedSpinLock(&LockHandle);
  }
  v13 = v9[1];
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v13 + 16), 0xFFFFFFFF) == 1 )
  {
    v15 = (_QWORD *)(v13 + 160);
    if ( KeGetCurrentIrql() )
    {
      NetioInsertWorkQueue(&UdpCleanupEndpointWorkQueue, v15);
    }
    else
    {
      *v15 = 0LL;
      UdpCleanupEndpointWorkQueueRoutine(v15);
    }
  }
  if ( !v8 )
    FsbFree(v9);
  return v10;
}
