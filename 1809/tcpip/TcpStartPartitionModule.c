/*
 * XREFs of TcpStartPartitionModule @ 0x1C00B88E0
 * Callers:
 *     <none>
 * Callees:
 *     TcpQueryMicrosecondCount @ 0x1C0091E04 (TcpQueryMicrosecondCount.c)
 *     TcpPartitionShiftForProcessorCount @ 0x1C00B8DC8 (TcpPartitionShiftForProcessorCount.c)
 *     RngInitializeRngPool @ 0x1C00E37BC (RngInitializeRngPool.c)
 *     memset @ 0x1C00E5B80 (memset.c)
 *     McTemplateK0z @ 0x1C0134864 (McTemplateK0z.c)
 *     TcpCleanupPartitionModule @ 0x1C01420E4 (TcpCleanupPartitionModule.c)
 */

__int64 TcpStartPartitionModule()
{
  unsigned int LockArray_high; // edi
  ULONG MaximumProcessorCount; // eax
  unsigned int v2; // r12d
  ULONG ActiveProcessorCount; // eax
  PVOID PoolWithTag; // rax
  unsigned int v5; // r14d
  unsigned __int64 v6; // r15
  __int64 v7; // rsi
  char *v8; // rax
  _RTL_DYNAMIC_HASH_TABLE *v9; // rax
  _RTL_DYNAMIC_HASH_TABLE *v10; // rdi
  char *v11; // rcx
  _RTL_DYNAMIC_HASH_TABLE *v12; // r13
  PVOID v13; // rax
  char *v14; // rbx
  __int64 v15; // rbx
  __int64 v16; // rax
  _DWORD *v17; // rbx
  char *v18; // rcx
  _QWORD *v19; // rax
  _RTL_DYNAMIC_HASH_TABLE *v20; // rbx
  _RTL_DYNAMIC_HASH_TABLE *v21; // rcx
  PRTL_DYNAMIC_HASH_TABLE HashTable; // [rsp+60h] [rbp+30h] BYREF

  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  KeInitializeSpinLock(&SynAttackLock);
  _InterlockedExchange(&SynAttackInProgress, 0);
  _InterlockedExchange(&SynDropRateNextExpirationTick, 0);
  KeInitializeSemaphore(&TcpRepartitionSemaphore, 1, 1);
  MaximumProcessorCount = KeQueryMaximumProcessorCountEx(0xFFFFu);
  v2 = 1 << TcpPartitionShiftForProcessorCount(MaximumProcessorCount);
  ActiveProcessorCount = KeQueryActiveProcessorCountEx(0xFFFFu);
  PartitionCount = 1 << TcpPartitionShiftForProcessorCount(ActiveProcessorCount);
  PartitionMask = PartitionCount - 1;
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, 152LL * v2, 0x74506354u);
  PartitionTable = PoolWithTag;
  if ( !PoolWithTag )
    goto LABEL_25;
  memset(PoolWithTag, 0, 152LL * v2);
  v5 = 0;
  v6 = TcpQueryMicrosecondCount(LockArray_high, 0) / 0x3E8;
  if ( v2 )
  {
    v7 = 0LL;
    do
    {
      v8 = (char *)PartitionTable;
      *(_DWORD *)((char *)PartitionTable + v7 + 124) = 0;
      *(_DWORD *)&v8[v7 + 128] = 0;
      *(_DWORD *)&v8[v7 + 136] = 0;
      *(_DWORD *)&v8[v7 + 120] = 1280;
      v9 = (_RTL_DYNAMIC_HASH_TABLE *)ExAllocatePoolWithTag((POOL_TYPE)512, 0x340uLL, 0x54486354u);
      v10 = v9;
      if ( !v9 )
        break;
      v11 = (char *)PartitionTable;
      v12 = v9 + 8;
      *(_QWORD *)((char *)PartitionTable + v7) = v9;
      *(_QWORD *)&v11[v7 + 8] = v9 + 8;
      v13 = ExAllocatePoolWithTag((POOL_TYPE)512, 0x18C0uLL, 0x74706354u);
      v14 = (char *)PartitionTable;
      *(_QWORD *)((char *)PartitionTable + v7 + 24) = v13;
      if ( !v13 )
      {
        v21 = v10;
        goto LABEL_22;
      }
      v15 = *(_QWORD *)&v14[v7];
      KeInitializeSpinLock((PKSPIN_LOCK)v15);
      *(_DWORD *)(v15 + 8) = 3;
      v16 = 4LL;
      v17 = (_DWORD *)(v15 + 64);
      do
      {
        *v17 = 0;
        v17 += 16;
        --v16;
      }
      while ( v16 );
      v18 = (char *)PartitionTable;
      v19 = (char *)PartitionTable + v7 + 32;
      v19[1] = v19;
      *v19 = v19;
      v20 = *(_RTL_DYNAMIC_HASH_TABLE **)&v18[v7 + 24];
      RtlInitializeTimerWheel(v20, 64LL, 6LL, 1LL, v6);
      RtlInitializeTimerWheel(&v20[39].Directory, 128LL, 1LL, 1LL, v6);
      RtlInitializeTimerWheel(&v20[118], 64LL, 1LL, 1LL, v6);
      HashTable = v12;
      if ( !RtlCreateHashTable(&HashTable, 6u, 0) )
        goto LABEL_20;
      HashTable = v12 + 3;
      if ( !RtlCreateHashTable(&HashTable, 6u, 0) )
        goto LABEL_20;
      HashTable = v12 + 2;
      if ( !RtlCreateHashTable(&HashTable, 6u, 0)
        || (HashTable = v12 + 1, !RtlCreateHashTable(&HashTable, 6u, 0))
        || (HashTable = v12 + 4, !RtlCreateHashTable(&HashTable, 6u, 0))
        || (*(_QWORD *)((char *)PartitionTable + v7 + 16) = (char *)v10 + 576,
            HashTable = (_RTL_DYNAMIC_HASH_TABLE *)((char *)v10 + 576),
            !RtlCreateHashTable(&HashTable, 6u, 0))
        || (HashTable = (_RTL_DYNAMIC_HASH_TABLE *)((char *)v10 + 696), !RtlCreateHashTable(&HashTable, 6u, 0))
        || (HashTable = (_RTL_DYNAMIC_HASH_TABLE *)((char *)v10 + 656), !RtlCreateHashTable(&HashTable, 6u, 0))
        || (HashTable = (_RTL_DYNAMIC_HASH_TABLE *)((char *)v10 + 616), !RtlCreateHashTable(&HashTable, 6u, 0))
        || !(unsigned __int8)RngInitializeRngPool((char *)PartitionTable + 152 * v5 + 56, 4096LL, 1314022228LL) )
      {
LABEL_20:
        ExFreePoolWithTag(v10, 0);
        v21 = v20;
LABEL_22:
        ExFreePoolWithTag(v21, 0);
        break;
      }
      v7 += 152LL;
      ++v5;
    }
    while ( v5 < v2 );
    if ( v5 < v2 )
    {
      TcpCleanupPartitionModule(v5);
LABEL_25:
      if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C0206F33 & 8) != 0 )
        McTemplateK0z((PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context);
      return 3221225495LL;
    }
  }
  TcpStartedModules |= 0x200000uLL;
  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C0206F33 & 1) != 0 )
    McTemplateK0z((PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context);
  return 0LL;
}
