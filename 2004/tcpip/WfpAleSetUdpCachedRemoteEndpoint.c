/*
 * XREFs of WfpAleSetUdpCachedRemoteEndpoint @ 0x1C009B8CC
 * Callers:
 *     WfpAleFastUdpInspection @ 0x1C0040550 (WfpAleFastUdpInspection.c)
 * Callees:
 *     WfpAleDecrementWaitRef @ 0x1C0049244 (WfpAleDecrementWaitRef.c)
 */

void __fastcall WfpAleSetUdpCachedRemoteEndpoint(__int64 a1, __int64 a2)
{
  __int64 v4; // rcx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  memset(&LockHandle, 0, sizeof(LockHandle));
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)a1, &LockHandle);
  while ( *(_DWORD *)(a1 + 8) )
    ;
  v4 = *(_QWORD *)(a1 + 736);
  if ( v4 )
    WfpAleDecrementWaitRef(v4 + 104);
  *(_QWORD *)(a1 + 736) = a2;
  KeReleaseInStackQueuedSpinLock(&LockHandle);
}
