/*
 * XREFs of UdpTlProviderMessage @ 0x1C0082FD0
 * Callers:
 *     <none>
 * Callees:
 *     UdpCloseEndpoint @ 0x1C0047FE8 (UdpCloseEndpoint.c)
 *     UdpCleanupEndpointWorkQueueRoutine @ 0x1C0073270 (UdpCleanupEndpointWorkQueueRoutine.c)
 *     UdpBindEndpoint @ 0x1C008B20C (UdpBindEndpoint.c)
 *     _guard_dispatch_icall_nop @ 0x1C00A0050 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00A0340 (memset.c)
 *     UdpCreateAndActivateEndpoint @ 0x1C011B9A8 (UdpCreateAndActivateEndpoint.c)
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
  _QWORD *v9; // rbx
  unsigned int v10; // ebp
  int v11; // esi
  __int64 v12; // rdi
  KSPIN_LOCK *v13; // rcx
  __int64 v14; // rdx
  _QWORD *v16; // rdx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+60h] [rbp-A8h] BYREF
  _BYTE v18[96]; // [rsp+80h] [rbp-88h] BYREF

  if ( a2[4] >= 0 )
    return (unsigned int)UdpCreateAndActivateEndpoint(
                           a1,
                           *((_QWORD *)a2 + 4),
                           *((PVOID *)a2 + 5),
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
  memset(v18, 0, sizeof(v18));
  v8 = *(_DWORD *)(v2 + 20) & 1;
  if ( v8 )
  {
    v9 = v18;
  }
  else
  {
    v9 = (_QWORD *)FsbAllocate(UdpEndpointWorkQueueContextPool);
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
    ((void (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD))v9[2])(v9[3], (unsigned int)v11, 0LL, 0LL);
    UdpCloseEndpoint(v12, 0LL);
  }
  else
  {
    v13 = (KSPIN_LOCK *)v9[1];
    memset(&LockHandle, 0, sizeof(LockHandle));
    KeAcquireInStackQueuedSpinLock(v13, &LockHandle);
    while ( *(_DWORD *)(v12 + 8) )
      ;
    *(_DWORD *)(v12 + 20) |= 4u;
    *(_QWORD *)(v12 + 184) = v9[4];
    *(_QWORD *)(v12 + 192) = v9[5];
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    _InterlockedIncrement((volatile signed __int32 *)(((unsigned __int64)HIDWORD(KeGetPcr()[1].LockArray) << 6)
                                                    + *(_QWORD *)(*(_QWORD *)(v12 + 104) + 128LL)
                                                    + 24));
    ((void (__fastcall *)(_QWORD, _QWORD, __int64, __int64 (__fastcall **)()))v9[2])(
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
  v14 = v9[1];
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v14 + 16), 0xFFFFFFFF) == 1 )
  {
    v16 = (_QWORD *)(v14 + 200);
    if ( KeGetCurrentIrql() )
    {
      NetioInsertWorkQueue(&UdpCleanupEndpointWorkQueue, v16);
    }
    else
    {
      *v16 = 0LL;
      UdpCleanupEndpointWorkQueueRoutine(v16);
    }
  }
  if ( !v8 )
    FsbFree(v9);
  return v10;
}
