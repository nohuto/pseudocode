/*
 * XREFs of WfpAleCloseRemoteEndpointConnection @ 0x1C012DFF0
 * Callers:
 *     WfpAleReauthorizeOutboundConnection @ 0x1C0003CD4 (WfpAleReauthorizeOutboundConnection.c)
 *     TlShimOptionalReauthorizeConnection @ 0x1C004DEB0 (TlShimOptionalReauthorizeConnection.c)
 *     AleRequestConnectionAbort @ 0x1C01294C0 (AleRequestConnectionAbort.c)
 * Callees:
 *     WfpAleDecrementWaitRef @ 0x1C005EA9C (WfpAleDecrementWaitRef.c)
 *     WfpReleaseFastWriteLock @ 0x1C0079240 (WfpReleaseFastWriteLock.c)
 *     WfpAleGetAndWriteLockPartition @ 0x1C008C108 (WfpAleGetAndWriteLockPartition.c)
 *     WfpAlepDeleteEntryFromTable @ 0x1C008C17C (WfpAlepDeleteEntryFromTable.c)
 */

void __fastcall WfpAleCloseRemoteEndpointConnection(__int64 a1)
{
  __int64 v2; // rsi
  __int64 v3; // r8
  _QWORD *v4; // rdx
  __int64 v5; // rdi
  _QWORD *v6; // rdi
  __int64 v7; // rcx
  _QWORD *v8; // rax
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF
  struct _LOCK_STATE_EX v10; // [rsp+50h] [rbp+8h] BYREF

  v2 = (unsigned int)WfpAleGetAndWriteLockPartition(*(_QWORD *)(a1 + 592), &v10);
  if ( (*(_DWORD *)(a1 + 32) & 0x800) == 0 )
  {
    v3 = *(_QWORD *)(a1 + 520);
    v4 = *(_QWORD **)(a1 + 528);
    if ( *(_QWORD *)(v3 + 8) != a1 + 520 || *v4 != a1 + 520 )
      __fastfail(3u);
    *v4 = v3;
    *(_QWORD *)(v3 + 8) = v4;
    _InterlockedOr((volatile signed __int32 *)(a1 + 32), 0x800u);
    v5 = *(_QWORD *)(a1 + 504);
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v5, &LockHandle);
    while ( *(_DWORD *)(v5 + 8) )
      ;
    v6 = (_QWORD *)(a1 + 600);
    v7 = *(_QWORD *)(a1 + 600);
    v8 = *(_QWORD **)(a1 + 608);
    if ( *(_QWORD *)(v7 + 8) != a1 + 600 || (_QWORD *)*v8 != v6 )
      __fastfail(3u);
    *v8 = v7;
    *(_QWORD *)(v7 + 8) = v8;
    _InterlockedAnd((volatile signed __int32 *)(a1 + 32), 0xFFFDFFFF);
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    *(_QWORD *)(a1 + 608) = a1 + 600;
    *v6 = v6;
    WfpAlepDeleteEntryFromTable(a1);
    WfpAleDecrementWaitRef(a1 + 104);
  }
  WfpReleaseFastWriteLock((PNDIS_RW_LOCK_EX *)pRemoteEndpointTable + 16 * v2 + 8, &v10);
}
