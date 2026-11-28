/*
 * XREFs of WfpAlepFreeRemoteEndpointsForEndpointContext @ 0x1C008BF34
 * Callers:
 *     WfpAlepEndpointCleanupWorkQueueRoutine @ 0x1C008BEC0 (WfpAlepEndpointCleanupWorkQueueRoutine.c)
 * Callees:
 *     WfpAleDecrementWaitRef @ 0x1C005EA9C (WfpAleDecrementWaitRef.c)
 *     WfpAleGetAndWriteLockPartition @ 0x1C008C108 (WfpAleGetAndWriteLockPartition.c)
 *     WfpAlepDeleteEntryFromTable @ 0x1C008C17C (WfpAlepDeleteEntryFromTable.c)
 */

char __fastcall WfpAlepFreeRemoteEndpointsForEndpointContext(PKSPIN_LOCK SpinLock)
{
  unsigned int v2; // edi
  __int64 v3; // rbx
  char v4; // bp
  __int64 v5; // rsi
  __int64 v6; // r14
  __int64 v7; // rsi
  volatile signed __int32 **v8; // rcx
  volatile signed __int32 *v9; // rax
  _QWORD *v10; // rsi
  _QWORD *v11; // r12
  char *v12; // r13
  __int64 v13; // r14
  _DWORD *v14; // rcx
  __int64 v15; // rdx
  volatile signed __int32 *v16; // r13
  __int64 v17; // rcx
  __int64 v18; // rdx
  _QWORD *v19; // rax
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-58h] BYREF
  struct _LOCK_STATE_EX LockState; // [rsp+88h] [rbp+10h] BYREF
  __int64 v23; // [rsp+90h] [rbp+18h]

  HIDWORD(v23) = 0;
  v2 = 0;
  LODWORD(v23) = 0xF4240 / KeQueryTimeIncrement();
  v3 = v23 + MEMORY[0xFFFFF78000000320];
  if ( !*(_DWORD *)pRemoteEndpointTable )
    return 0;
  v4 = 1;
  do
  {
    v5 = (unsigned int)WfpAleGetAndWriteLockPartition(v2, &LockState);
    KeAcquireInStackQueuedSpinLock(SpinLock, &LockHandle);
    while ( *((_DWORD *)SpinLock + 2) )
      ;
    v6 = v5;
    v7 = 16 * v5;
    do
    {
      v8 = (volatile signed __int32 **)(v7 + SpinLock[70]);
      v9 = *v8;
      if ( *v8 == (volatile signed __int32 *)v8 )
        break;
      v15 = *(_QWORD *)v9;
      if ( *((volatile signed __int32 ***)v9 + 1) != v8 || *(volatile signed __int32 **)(v15 + 8) != v9 )
        __fastfail(3u);
      *v8 = (volatile signed __int32 *)v15;
      v16 = v9 - 150;
      *(_QWORD *)(v15 + 8) = v8;
      _InterlockedOr(v9 - 142, 0x800u);
      _InterlockedAnd(v9 - 142, 0xFFFDFFFF);
      v17 = (__int64)(v9 - 20);
      v18 = *(_QWORD *)v17;
      v19 = (_QWORD *)*((_QWORD *)v9 - 9);
      if ( *(_QWORD *)(*(_QWORD *)v17 + 8LL) != v17 || *v19 != v17 )
        __fastfail(3u);
      *v19 = v18;
      *(_QWORD *)(v18 + 8) = v19;
      WfpAleDecrementWaitRef((__int64)(v16 + 26));
      WfpAlepDeleteEntryFromTable(v16);
    }
    while ( MEMORY[0xFFFFF78000000320] <= v3 );
    v10 = (_QWORD *)(SpinLock[70] + v7);
    v11 = (_QWORD *)*v10;
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    v12 = (char *)pRemoteEndpointTable;
    v13 = v6 << 7;
    if ( gWfpPerProContext )
    {
      v14 = *(_DWORD **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
      if ( *v14 == 4 )
        *v14 = 0;
    }
    NdisReleaseRWLock(*(PNDIS_RW_LOCK_EX *)&v12[v13 + 64], &LockState);
    ++v2;
  }
  while ( v2 < *(_DWORD *)pRemoteEndpointTable );
  if ( v11 != v10 || v2 < *(_DWORD *)pRemoteEndpointTable )
    return 0;
  return v4;
}
