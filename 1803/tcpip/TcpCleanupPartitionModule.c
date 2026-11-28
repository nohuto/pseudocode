/*
 * XREFs of TcpCleanupPartitionModule @ 0x1C00FE728
 * Callers:
 *     TcpStartPartitionModule @ 0x1C00FFC50 (TcpStartPartitionModule.c)
 *     TcpStopPartitionModule @ 0x1C01000D0 (TcpStopPartitionModule.c)
 * Callees:
 *     RtlAcquireScalableWriteLock @ 0x1C0079010 (RtlAcquireScalableWriteLock.c)
 *     RngUninitializeRngPool @ 0x1C0094C24 (RngUninitializeRngPool.c)
 */

void __fastcall TcpCleanupPartitionModule(unsigned int a1)
{
  __int64 v1; // rdi
  __int64 v2; // rbp
  __int64 v3; // rsi
  _RTL_DYNAMIC_HASH_TABLE *v4; // rbx
  _RTL_DYNAMIC_HASH_TABLE *v5; // rbx
  char *v6; // rbx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  if ( a1 )
  {
    v1 = 0LL;
    v2 = a1;
    v3 = 0LL;
    do
    {
      RtlAcquireScalableWriteLock(*(_QWORD *)((char *)PartitionTable + v1), &LockHandle);
      v4 = *(_RTL_DYNAMIC_HASH_TABLE **)((char *)PartitionTable + v1 + 8);
      RtlDeleteHashTable(v4);
      RtlDeleteHashTable(v4 + 2);
      RtlDeleteHashTable(v4 + 3);
      RtlDeleteHashTable(v4 + 1);
      RtlDeleteHashTable(v4 + 4);
      v5 = *(_RTL_DYNAMIC_HASH_TABLE **)((char *)PartitionTable + v1 + 16);
      RtlDeleteHashTable(v5);
      RtlDeleteHashTable(v5 + 2);
      RtlDeleteHashTable(v5 + 3);
      RtlDeleteHashTable(v5 + 1);
      v6 = *(char **)((char *)PartitionTable + v1 + 24);
      RtlCleanupTimerWheel(v6);
      RtlCleanupTimerWheel(v6 + 1592);
      RtlCleanupTimerWheel(v6 + 4720);
      RtlCleanupTimerWheel(v6 + 6312);
      RngUninitializeRngPool((void **)((char *)PartitionTable + v3 + 56));
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      ExFreePoolWithTag(*(PVOID *)((char *)PartitionTable + v1), 0);
      ExFreePoolWithTag(v6, 0);
      v3 += 152LL;
      v1 += 152LL;
      --v2;
    }
    while ( v2 );
  }
  ExFreePoolWithTag(PartitionTable, 0);
  PartitionTable = 0LL;
}
