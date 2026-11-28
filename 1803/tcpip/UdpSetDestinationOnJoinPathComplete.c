/*
 * XREFs of UdpSetDestinationOnJoinPathComplete @ 0x1C0115AC4
 * Callers:
 *     UdpNlClientJoinPathComplete @ 0x1C0116EA0 (UdpNlClientJoinPathComplete.c)
 * Callees:
 *     UdpContinueSetDestinationEndpoint @ 0x1C006BD1C (UdpContinueSetDestinationEndpoint.c)
 *     UdpCleanupEndpointWorkQueueRoutine @ 0x1C008D310 (UdpCleanupEndpointWorkQueueRoutine.c)
 *     _guard_dispatch_icall_nop @ 0x1C00950D0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C0095440 (memset.c)
 */

__int64 __fastcall UdpSetDestinationOnJoinPathComplete(PKSPIN_LOCK SpinLock, int a2, _DWORD *a3, __int64 a4)
{
  __int64 v7; // rbp
  KSPIN_LOCK v8; // rbx
  __int64 v9; // rax
  PKSPIN_LOCK v10; // rdx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-58h] BYREF
  _QWORD v13[7]; // [rsp+48h] [rbp-40h] BYREF

  if ( a2 >= 0 )
  {
    UdpContinueSetDestinationEndpoint(
      (unsigned __int16 *)SpinLock,
      a3,
      *(_QWORD *)(a4 + 40),
      *(_QWORD *)(a4 + 56),
      *(_WORD *)(a4 + 48),
      (*(_BYTE *)(a4 + 64) & 2) != 0);
  }
  else
  {
    v7 = *(_QWORD *)(a4 + 56);
    if ( v7 )
    {
      v8 = SpinLock[13];
      memset(v13, 0, 0x30uLL);
      v13[0] = *(_QWORD *)(v8 + 40);
      v9 = *(_QWORD *)(v8 + 48);
      v13[3] = v7;
      (*(void (__fastcall **)(_QWORD *))(v9 + 184))(v13);
    }
  }
  KeAcquireInStackQueuedSpinLock(SpinLock, &LockHandle);
  while ( *((_DWORD *)SpinLock + 2) )
    ;
  *((_DWORD *)SpinLock + 5) &= ~0x2000u;
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD))(a4 + 24))(*(_QWORD *)(a4 + 32), (unsigned int)a2, 0LL);
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)SpinLock + 4, 0xFFFFFFFF) == 1 )
  {
    v10 = SpinLock + 20;
    if ( KeGetCurrentIrql() )
    {
      NetioInsertWorkQueue(&UdpCleanupEndpointWorkQueue, v10);
    }
    else
    {
      *v10 = 0LL;
      UdpCleanupEndpointWorkQueueRoutine(SpinLock + 20);
    }
  }
  FsbFree(a4);
  return 0LL;
}
