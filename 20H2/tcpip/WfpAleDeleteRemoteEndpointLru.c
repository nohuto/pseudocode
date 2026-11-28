/*
 * XREFs of WfpAleDeleteRemoteEndpointLru @ 0x1C006563C
 * Callers:
 *     LruCleanupDpcRoutine @ 0x1C00652B0 (LruCleanupDpcRoutine.c)
 * Callees:
 *     WfpAlepDeleteEntryFromTable @ 0x1C0065730 (WfpAlepDeleteEntryFromTable.c)
 *     WfpAleDecrementWaitRef @ 0x1C00674F4 (WfpAleDecrementWaitRef.c)
 */

__int64 __fastcall WfpAleDeleteRemoteEndpointLru(__int64 a1)
{
  __int64 v1; // rdi
  __int64 v2; // rbx
  _QWORD *v3; // rbx
  __int64 v4; // rcx
  _QWORD *v5; // rax
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  v1 = a1 - 512;
  memset(&LockHandle, 0, sizeof(LockHandle));
  _InterlockedOr((volatile signed __int32 *)(a1 - 512 + 32), 0x800u);
  v2 = *(_QWORD *)(a1 - 512 + 504);
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v2, &LockHandle);
  while ( *(_DWORD *)(v2 + 8) )
    ;
  v3 = (_QWORD *)(v1 + 600);
  v4 = *(_QWORD *)(v1 + 600);
  v5 = *(_QWORD **)(v1 + 608);
  if ( *(_QWORD *)(v4 + 8) != v1 + 600 || (_QWORD *)*v5 != v3 )
    __fastfail(3u);
  *v5 = v4;
  *(_QWORD *)(v4 + 8) = v5;
  _InterlockedAnd((volatile signed __int32 *)(v1 + 32), 0xFFFDFFFF);
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  *(_QWORD *)(v1 + 608) = v1 + 600;
  *v3 = v3;
  WfpAlepDeleteEntryFromTable(v1);
  return WfpAleDecrementWaitRef(v1 + 104);
}
