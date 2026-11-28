/*
 * XREFs of TcpCleanupPartitionModule @ 0x1C0143A70
 * Callers:
 *     TcpStartPartitionModule @ 0x1C00A9EE0 (TcpStartPartitionModule.c)
 *     TcpStopPartitionModule @ 0x1C0144A80 (TcpStopPartitionModule.c)
 * Callees:
 *     RngUninitializeRngPool @ 0x1C00D6AD4 (RngUninitializeRngPool.c)
 */

void __fastcall TcpCleanupPartitionModule(unsigned int a1)
{
  __int64 v1; // rdi
  __int64 v2; // rbp
  __int64 v3; // rsi
  __int64 v4; // rbx
  _RTL_DYNAMIC_HASH_TABLE *v5; // rbx
  _RTL_DYNAMIC_HASH_TABLE *v6; // rbx
  char *v7; // rbx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( a1 )
  {
    v1 = 0LL;
    v2 = a1;
    v3 = 0LL;
    do
    {
      v4 = *(_QWORD *)((char *)PartitionTable + v1);
      KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v4, &LockHandle);
      while ( *(_DWORD *)(v4 + 8) )
        ;
      v5 = *(_RTL_DYNAMIC_HASH_TABLE **)((char *)PartitionTable + v1 + 8);
      RtlDeleteHashTable(v5);
      RtlDeleteHashTable(v5 + 2);
      RtlDeleteHashTable(v5 + 3);
      RtlDeleteHashTable(v5 + 1);
      RtlDeleteHashTable((PRTL_DYNAMIC_HASH_TABLE)((char *)PartitionTable + v3 + 24));
      v6 = *(_RTL_DYNAMIC_HASH_TABLE **)((char *)PartitionTable + v1 + 16);
      RtlDeleteHashTable(v6);
      RtlDeleteHashTable(v6 + 2);
      RtlDeleteHashTable(v6 + 3);
      RtlDeleteHashTable(v6 + 1);
      v7 = *(char **)((char *)PartitionTable + v1 + 64);
      RtlCleanupTimerWheel(v7);
      RtlCleanupTimerWheel(v7 + 1592);
      RtlCleanupTimerWheel(v7 + 4720);
      RngUninitializeRngPool((void **)((char *)PartitionTable + v3 + 80));
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      ExFreePoolWithTag(*(PVOID *)((char *)PartitionTable + v1), 0);
      ExFreePoolWithTag(v7, 0);
      v3 += 192LL;
      v1 += 192LL;
      --v2;
    }
    while ( v2 );
  }
  ExFreePoolWithTag(PartitionTable, 0);
  PartitionTable = 0LL;
}
