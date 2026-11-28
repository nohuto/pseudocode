/*
 * XREFs of TcpStartPartitionModule @ 0x1C00A9EE0
 * Callers:
 *     <none>
 * Callees:
 *     TcpQueryMicrosecondCount @ 0x1C0048DF8 (TcpQueryMicrosecondCount.c)
 *     TcpPartitionShiftForProcessorCount @ 0x1C00AA3C0 (TcpPartitionShiftForProcessorCount.c)
 *     RngInitializeRngPool @ 0x1C00D6A5C (RngInitializeRngPool.c)
 *     memset @ 0x1C00D74C0 (memset.c)
 *     McTemplateK0z @ 0x1C0136B80 (McTemplateK0z.c)
 *     TcpCleanupPartitionModule @ 0x1C0143A70 (TcpCleanupPartitionModule.c)
 */

__int64 TcpStartPartitionModule()
{
  unsigned int LockArray_high; // esi
  ULONG MaximumProcessorCount; // eax
  char v2; // al
  __int64 v3; // rdi
  ULONG ActiveProcessorCount; // eax
  PVOID PoolWithTag; // rax
  __int64 v6; // r14
  unsigned __int64 v7; // r15
  __int64 v8; // rsi
  char *v9; // rax
  char *v10; // rax
  char *v11; // rdi
  char *v12; // rcx
  _RTL_DYNAMIC_HASH_TABLE *v13; // r13
  PVOID v14; // rax
  char *v15; // rbx
  __int64 v16; // rbx
  char *v17; // rax
  char *v18; // rbx
  void *v19; // rcx
  unsigned int v21; // [rsp+70h] [rbp+40h]
  PRTL_DYNAMIC_HASH_TABLE HashTable; // [rsp+78h] [rbp+48h] BYREF

  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  KeInitializeSpinLock(&SynAttackLock);
  _InterlockedExchange(&SynAttackInProgress, 0);
  _InterlockedExchange(&SynDropRateNextExpirationTick, 0);
  KeInitializeSemaphore(&TcpRepartitionSemaphore, 1, 1);
  MaximumProcessorCount = KeQueryMaximumProcessorCountEx(0xFFFFu);
  v2 = TcpPartitionShiftForProcessorCount(MaximumProcessorCount);
  v3 = (unsigned int)(1 << v2);
  v21 = 1 << v2;
  ActiveProcessorCount = KeQueryActiveProcessorCountEx(0xFFFFu);
  PartitionCount = 1 << TcpPartitionShiftForProcessorCount(ActiveProcessorCount);
  PartitionMask = PartitionCount - 1;
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, 192 * v3, 0x74506354u);
  PartitionTable = PoolWithTag;
  if ( !PoolWithTag )
    goto LABEL_24;
  memset(PoolWithTag, 0, 192 * v3);
  v6 = 0LL;
  v7 = TcpQueryMicrosecondCount(LockArray_high, 0) / 0x3E8;
  if ( (_DWORD)v3 )
  {
    v8 = 0LL;
    do
    {
      v9 = (char *)PartitionTable;
      *(_DWORD *)((char *)PartitionTable + v8 + 148) = 0;
      *(_DWORD *)&v9[v8 + 152] = 0;
      *(_DWORD *)&v9[v8 + 160] = 0;
      *(_DWORD *)&v9[v8 + 144] = 1280;
      v10 = (char *)ExAllocatePoolWithTag((POOL_TYPE)512, 0x1C0uLL, 0x54486354u);
      v11 = v10;
      if ( !v10 )
        break;
      v12 = (char *)PartitionTable;
      v13 = (_RTL_DYNAMIC_HASH_TABLE *)(v10 + 64);
      *(_QWORD *)((char *)PartitionTable + v8) = v10;
      *(_QWORD *)&v12[v8 + 8] = v10 + 64;
      v14 = ExAllocatePoolWithTag((POOL_TYPE)512, 0x18C0uLL, 0x74706354u);
      v15 = (char *)PartitionTable;
      *(_QWORD *)((char *)PartitionTable + v8 + 64) = v14;
      if ( !v14 )
      {
        v19 = v11;
        goto LABEL_21;
      }
      v16 = *(_QWORD *)&v15[v8];
      KeInitializeSpinLock((PKSPIN_LOCK)v16);
      v17 = (char *)PartitionTable;
      *(_DWORD *)(v16 + 8) = 0;
      v18 = *(char **)&v17[v8 + 64];
      RtlInitializeTimerWheel(v18, 64LL, 6LL, 1LL, v7);
      RtlInitializeTimerWheel(v18 + 1592, 128LL, 1LL, 1LL, v7);
      RtlInitializeTimerWheel(v18 + 4720, 64LL, 1LL, 1LL, v7);
      HashTable = v13;
      if ( !RtlCreateHashTable(&HashTable, 6u, 0)
        || (HashTable = v13 + 3, !RtlCreateHashTable(&HashTable, 6u, 0))
        || (HashTable = v13 + 2, !RtlCreateHashTable(&HashTable, 6u, 0))
        || (HashTable = v13 + 1, !RtlCreateHashTable(&HashTable, 6u, 0)) )
      {
        ExFreePoolWithTag(v11, 0);
        v19 = v18;
LABEL_21:
        ExFreePoolWithTag(v19, 0);
        break;
      }
      HashTable = (PRTL_DYNAMIC_HASH_TABLE)((char *)PartitionTable + 192 * v6 + 24);
      if ( !RtlCreateHashTable(&HashTable, 6u, 0)
        || (*(_QWORD *)((char *)PartitionTable + v8 + 16) = v11 + 256,
            HashTable = (PRTL_DYNAMIC_HASH_TABLE)(v11 + 256),
            !RtlCreateHashTable(&HashTable, 6u, 0))
        || (HashTable = (PRTL_DYNAMIC_HASH_TABLE)(v11 + 376), !RtlCreateHashTable(&HashTable, 6u, 0))
        || (HashTable = (PRTL_DYNAMIC_HASH_TABLE)(v11 + 336), !RtlCreateHashTable(&HashTable, 6u, 0))
        || (HashTable = (PRTL_DYNAMIC_HASH_TABLE)(v11 + 296), !RtlCreateHashTable(&HashTable, 6u, 0))
        || !(unsigned __int8)RngInitializeRngPool((char *)PartitionTable + 192 * v6 + 80, 4096LL, 1314022228LL) )
      {
        ExFreePoolWithTag(v11, 0);
        ExFreePoolWithTag(v18, 0);
        break;
      }
      v8 += 192LL;
      v6 = (unsigned int)(v6 + 1);
    }
    while ( (unsigned int)v6 < v21 );
    if ( (unsigned int)v6 < v21 )
    {
      TcpCleanupPartitionModule((unsigned int)v6);
LABEL_24:
      if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C020ACB3 & 8) != 0 )
        McTemplateK0z((PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context);
      return 3221225495LL;
    }
  }
  TcpStartedModules |= 0x200000uLL;
  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C020ACB3 & 1) != 0 )
    McTemplateK0z((PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context);
  return 0LL;
}
