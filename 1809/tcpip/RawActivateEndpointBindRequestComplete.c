/*
 * XREFs of RawActivateEndpointBindRequestComplete @ 0x1C00B1D60
 * Callers:
 *     RawActivateEndpoint @ 0x1C00B1C90 (RawActivateEndpoint.c)
 * Callees:
 *     RawCloseEndpoint @ 0x1C00A9824 (RawCloseEndpoint.c)
 *     RawCleanupEndpoint @ 0x1C00A9960 (RawCleanupEndpoint.c)
 *     _guard_dispatch_icall_nop @ 0x1C00E5800 (_guard_dispatch_icall_nop.c)
 */

void __fastcall RawActivateEndpointBindRequestComplete(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rbx
  unsigned int v5; // esi
  __int64 v7; // rcx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-28h] BYREF

  v3 = *(_QWORD *)(a1 + 8);
  v5 = a2;
  if ( (int)a2 < 0 )
  {
    (*(void (__fastcall **)(_QWORD, __int64, _QWORD, _QWORD))(a1 + 16))(*(_QWORD *)(a1 + 24), a2, 0LL, 0LL);
    RawCloseEndpoint(v3, 0LL);
  }
  else
  {
    KeAcquireInStackQueuedSpinLock(*(PKSPIN_LOCK *)(a1 + 8), &LockHandle);
    while ( *(_DWORD *)(v3 + 8) )
      ;
    *(_DWORD *)(v3 + 24) |= 2u;
    *(_QWORD *)(v3 + 128) = *(_QWORD *)(a1 + 32);
    *(_QWORD *)(v3 + 136) = *(_QWORD *)(a1 + 40);
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    _InterlockedIncrement((volatile signed __int32 *)(32LL * HIDWORD(KeGetPcr()[1].LockArray)
                                                    + *(_QWORD *)(*(_QWORD *)(v3 + 120) + 128LL)
                                                    + 24));
    (*(void (__fastcall **)(_QWORD, _QWORD, __int64, __int64 (__fastcall **)()))(a1 + 16))(
      *(_QWORD *)(a1 + 24),
      v5,
      v3,
      RawTlProviderMessageDispatch);
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v3, &LockHandle);
    while ( *(_DWORD *)(v3 + 8) )
      ;
    *(_DWORD *)(v3 + 24) |= 4u;
    KeReleaseInStackQueuedSpinLock(&LockHandle);
  }
  v7 = *(_QWORD *)(a1 + 8);
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v7 + 16), 0xFFFFFFFF) == 1 )
    RawCleanupEndpoint((char *)v7);
  if ( a3 != -1 )
    FsbFree(a1);
}
