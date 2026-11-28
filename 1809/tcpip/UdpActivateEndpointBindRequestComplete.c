/*
 * XREFs of UdpActivateEndpointBindRequestComplete @ 0x1C00A9010
 * Callers:
 *     UdpActivateEndpoint @ 0x1C014D858 (UdpActivateEndpoint.c)
 * Callees:
 *     UdpCloseEndpoint @ 0x1C003E3D0 (UdpCloseEndpoint.c)
 *     UdpCleanupEndpointWorkQueueRoutine @ 0x1C00A9B00 (UdpCleanupEndpointWorkQueueRoutine.c)
 *     _guard_dispatch_icall_nop @ 0x1C00E5800 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall UdpActivateEndpointBindRequestComplete(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rbx
  unsigned int v5; // esi
  __int64 v7; // rdx
  __int64 result; // rax
  _QWORD *v9; // rdx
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
    KeAcquireInStackQueuedSpinLock(*(PKSPIN_LOCK *)(a1 + 8), &LockHandle);
    while ( *(_DWORD *)(v3 + 8) )
      ;
    *(_DWORD *)(v3 + 20) |= 4u;
    *(_QWORD *)(v3 + 168) = *(_QWORD *)(a1 + 32);
    *(_QWORD *)(v3 + 176) = *(_QWORD *)(a1 + 40);
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    _InterlockedIncrement((volatile signed __int32 *)(32LL * HIDWORD(KeGetPcr()[1].LockArray)
                                                    + *(_QWORD *)(*(_QWORD *)(v3 + 104) + 128LL)
                                                    + 24));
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
  v7 = *(_QWORD *)(a1 + 8);
  result = (unsigned int)_InterlockedExchangeAdd((volatile signed __int32 *)(v7 + 16), 0xFFFFFFFF);
  if ( (_DWORD)result == 1 )
  {
    v9 = (_QWORD *)(v7 + 184);
    if ( KeGetCurrentIrql() )
    {
      result = NetioInsertWorkQueue(&UdpCleanupEndpointWorkQueue, v9);
    }
    else
    {
      *v9 = 0LL;
      result = UdpCleanupEndpointWorkQueueRoutine(v9);
    }
  }
  if ( a3 != -1 )
    return FsbFree(a1);
  return result;
}
