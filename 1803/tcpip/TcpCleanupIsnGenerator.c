/*
 * XREFs of TcpCleanupIsnGenerator @ 0x1C00FDBF4
 * Callers:
 *     TcpCleanupAf @ 0x1C010A880 (TcpCleanupAf.c)
 *     TcpInitializeAf @ 0x1C010A940 (TcpInitializeAf.c)
 * Callees:
 *     <none>
 */

void __fastcall TcpCleanupIsnGenerator(_QWORD *P)
{
  _QWORD *v2; // rax
  PVOID *v3; // rcx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  KeAcquireInStackQueuedSpinLock(&AfIsnLock, &LockHandle);
  while ( dword_1C01E9518 )
    ;
  v2 = (_QWORD *)*P;
  if ( *(_QWORD **)(*P + 8LL) != P || (v3 = (PVOID *)P[1], *v3 != P) )
    __fastfail(3u);
  *v3 = v2;
  v2[1] = v3;
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  NetioFreeOpaquePerProcessorContext(P[3], 0LL);
  ExFreePoolWithTag(P, 0);
}
