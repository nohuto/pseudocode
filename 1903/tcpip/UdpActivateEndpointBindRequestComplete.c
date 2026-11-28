/*
 * XREFs of UdpActivateEndpointBindRequestComplete @ 0x1C0089270
 * Callers:
 *     UdpActivateEndpoint @ 0x1C014EF80 (UdpActivateEndpoint.c)
 * Callees:
 *     UdpCloseEndpoint @ 0x1C00646D0 (UdpCloseEndpoint.c)
 *     UdpCleanupEndpointWorkQueueRoutine @ 0x1C00C60C0 (UdpCleanupEndpointWorkQueueRoutine.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D4740 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall UdpActivateEndpointBindRequestComplete(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rbx
  unsigned int v5; // esi
  KSPIN_LOCK *v7; // rcx
  __int64 v8; // rax
  __int64 v9; // rdx
  __int64 result; // rax
  _QWORD *v11; // rdx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-28h] BYREF

  v3 = *(_QWORD *)(a1 + 8);
  v5 = a2;
  if ( (int)a2 < 0 )
  {
    (*(void (__fastcall **)(_QWORD, __int64, _QWORD, _QWORD))(a1 + 16))(*(_QWORD *)(a1 + 24), a2, 0LL, 0LL);
    UdpCloseEndpoint(v3, 0LL);
  }
  else
  {
    v7 = *(KSPIN_LOCK **)(a1 + 8);
    memset(&LockHandle, 0, sizeof(LockHandle));
    KeAcquireInStackQueuedSpinLock(v7, &LockHandle);
    while ( *(_DWORD *)(v3 + 8) )
      ;
    *(_DWORD *)(v3 + 20) |= 4u;
    *(_QWORD *)(v3 + 152) = *(_QWORD *)(a1 + 32);
    *(_QWORD *)(v3 + 160) = *(_QWORD *)(a1 + 40);
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    LODWORD(v8) = HIDWORD(KeGetPcr()[1].LockArray);
    _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(v3 + 104) + 128LL) + 48 * v8 + 24));
    (*(void (__fastcall **)(_QWORD, _QWORD, __int64, __int64 (__fastcall **)()))(a1 + 16))(
      *(_QWORD *)(a1 + 24),
      v5,
      v3,
      UdpTlProviderMessageDispatch);
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v3, &LockHandle);
    while ( *(_DWORD *)(v3 + 8) )
      ;
    *(_DWORD *)(v3 + 20) |= 8u;
    KeReleaseInStackQueuedSpinLock(&LockHandle);
  }
  v9 = *(_QWORD *)(a1 + 8);
  result = (unsigned int)_InterlockedExchangeAdd((volatile signed __int32 *)(v9 + 16), 0xFFFFFFFF);
  if ( (_DWORD)result == 1 )
  {
    v11 = (_QWORD *)(v9 + 168);
    if ( KeGetCurrentIrql() )
    {
      result = NetioInsertWorkQueue(&UdpCleanupEndpointWorkQueue, v11);
    }
    else
    {
      *v11 = 0LL;
      result = UdpCleanupEndpointWorkQueueRoutine(v11);
    }
  }
  if ( a3 != -1 )
    return FsbFree(a1);
  return result;
}
