/*
 * XREFs of TcpStartPartitionModule @ 0x1C00FFC50
 * Callers:
 *     <none>
 * Callees:
 *     TcpQueryMicrosecondCount @ 0x1C006A4CC (TcpQueryMicrosecondCount.c)
 *     RngInitializeRngPool @ 0x1C0094BC0 (RngInitializeRngPool.c)
 *     memset @ 0x1C0095440 (memset.c)
 *     McTemplateK0z @ 0x1C00EF19C (McTemplateK0z.c)
 *     RtlInitializeScalableMrswLock @ 0x1C00F2288 (RtlInitializeScalableMrswLock.c)
 *     TcpCleanupPartitionModule @ 0x1C00FE728 (TcpCleanupPartitionModule.c)
 *     TcpPartitionShiftForProcessorCount @ 0x1C00FE894 (TcpPartitionShiftForProcessorCount.c)
 */

__int64 TcpStartPartitionModule()
{
  unsigned int LockArray_high; // edi
  ULONG MaximumProcessorCount; // eax
  __int64 v2; // rdx
  __int64 v3; // r8
  unsigned int v4; // r12d
  ULONG ActiveProcessorCount; // eax
  __int64 v6; // rdx
  __int64 v7; // r8
  PVOID PoolWithTag; // rax
  __int64 v9; // r8
  unsigned int v11; // r15d
  __int64 v12; // r8
  unsigned __int64 v13; // r14
  __int64 v14; // rsi
  char *v15; // rax
  _RTL_DYNAMIC_HASH_TABLE *v16; // rax
  _RTL_DYNAMIC_HASH_TABLE *v17; // rbx
  char *v18; // rcx
  _RTL_DYNAMIC_HASH_TABLE *v19; // r13
  PVOID v20; // rax
  char *v21; // rcx
  char *v22; // rcx
  _QWORD *v23; // rax
  _RTL_DYNAMIC_HASH_TABLE *v24; // rdi
  _RTL_DYNAMIC_HASH_TABLE *v25; // rcx
  PRTL_DYNAMIC_HASH_TABLE HashTable; // [rsp+60h] [rbp+30h] BYREF

  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  KeInitializeSpinLock(&SynAttackLock);
  _InterlockedExchange(&SynAttackInProgress, 0);
  _InterlockedExchange(&SynDropRateNextExpirationTick, 0);
  KeInitializeSemaphore(&TcpRepartitionSemaphore, 1, 1);
  MaximumProcessorCount = KeQueryMaximumProcessorCountEx(0xFFFFu);
  v4 = 1 << TcpPartitionShiftForProcessorCount(MaximumProcessorCount, v2, v3);
  ActiveProcessorCount = KeQueryActiveProcessorCountEx(0xFFFFu);
  PartitionCount = 1 << TcpPartitionShiftForProcessorCount(ActiveProcessorCount, v6, v7);
  PartitionMask = PartitionCount - 1;
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, 152LL * v4, 0x74506354u);
  PartitionTable = PoolWithTag;
  if ( !PoolWithTag )
    goto LABEL_2;
  memset(PoolWithTag, 0, 152LL * v4);
  v11 = 0;
  v13 = TcpQueryMicrosecondCount(LockArray_high, 0) / 0x3E8;
  if ( v4 )
  {
    v14 = 0LL;
    do
    {
      v15 = (char *)PartitionTable;
      *(_DWORD *)((char *)PartitionTable + v14 + 124) = 0;
      *(_DWORD *)&v15[v14 + 128] = 0;
      *(_DWORD *)&v15[v14 + 136] = 0;
      *(_DWORD *)&v15[v14 + 120] = 1280;
      v16 = (_RTL_DYNAMIC_HASH_TABLE *)ExAllocatePoolWithTag((POOL_TYPE)512, 0x340uLL, 0x54486354u);
      v17 = v16;
      if ( !v16 )
        break;
      v18 = (char *)PartitionTable;
      v19 = v16 + 8;
      *(_QWORD *)((char *)PartitionTable + v14) = v16;
      *(_QWORD *)&v18[v14 + 8] = v16 + 8;
      v20 = ExAllocatePoolWithTag((POOL_TYPE)512, 0x1F00uLL, 0x74706354u);
      v21 = (char *)PartitionTable;
      *(_QWORD *)((char *)PartitionTable + v14 + 24) = v20;
      if ( !v20 )
      {
        v25 = v17;
        goto LABEL_24;
      }
      RtlInitializeScalableMrswLock(*(_QWORD *)&v21[v14]);
      v22 = (char *)PartitionTable;
      v23 = (char *)PartitionTable + v14 + 32;
      v23[1] = v23;
      *v23 = v23;
      v24 = *(_RTL_DYNAMIC_HASH_TABLE **)&v22[v14 + 24];
      RtlInitializeTimerWheel(v24, 64LL, 6LL, 1LL, v13);
      RtlInitializeTimerWheel(&v24[39].Directory, 128LL, 1LL, 1LL, v13);
      RtlInitializeTimerWheel(&v24[118], 64LL, 1LL, 1LL, v13);
      RtlInitializeTimerWheel(&v24[157].Directory, 64LL, 1LL, 1LL, v13);
      HashTable = v19;
      if ( !RtlCreateHashTable(&HashTable, 6u, 0) )
        goto LABEL_22;
      HashTable = v19 + 3;
      if ( !RtlCreateHashTable(&HashTable, 6u, 0) )
        goto LABEL_22;
      HashTable = v19 + 2;
      if ( !RtlCreateHashTable(&HashTable, 6u, 0)
        || (HashTable = v19 + 1, !RtlCreateHashTable(&HashTable, 6u, 0))
        || (HashTable = v19 + 4, !RtlCreateHashTable(&HashTable, 6u, 0))
        || (*(_QWORD *)((char *)PartitionTable + v14 + 16) = (char *)v17 + 576,
            HashTable = (_RTL_DYNAMIC_HASH_TABLE *)((char *)v17 + 576),
            !RtlCreateHashTable(&HashTable, 6u, 0))
        || (HashTable = (_RTL_DYNAMIC_HASH_TABLE *)((char *)v17 + 696), !RtlCreateHashTable(&HashTable, 6u, 0))
        || (HashTable = (_RTL_DYNAMIC_HASH_TABLE *)((char *)v17 + 656), !RtlCreateHashTable(&HashTable, 6u, 0))
        || (HashTable = (_RTL_DYNAMIC_HASH_TABLE *)((char *)v17 + 616), !RtlCreateHashTable(&HashTable, 6u, 0))
        || !RngInitializeRngPool((__int64)PartitionTable + 152 * v11 + 56, 0x1000u, 0x4E526354u) )
      {
LABEL_22:
        ExFreePoolWithTag(v17, 0);
        v25 = v24;
LABEL_24:
        ExFreePoolWithTag(v25, 0);
        break;
      }
      v14 += 152LL;
      ++v11;
    }
    while ( v11 < v4 );
    if ( v11 < v4 )
    {
      TcpCleanupPartitionModule(v11);
LABEL_2:
      if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
        && (Microsoft_Windows_TCPIPEnableBits & 0x8000000) != 0 )
      {
        McTemplateK0z(&MICROSOFT_TCPIP_PROVIDER_Context, &TCPIP_MEMORY_FAILURES, v9, L"connection partitions (TCP)");
      }
      return 3221225495LL;
    }
  }
  TcpStartedModules |= 0x200000uLL;
  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (Microsoft_Windows_TCPIPEnableBits & 0x1000000) != 0 )
    McTemplateK0z(&MICROSOFT_TCPIP_PROVIDER_Context, &TCPIP_MODULE_STARTED, v12, L"PartitionModule");
  return 0LL;
}
