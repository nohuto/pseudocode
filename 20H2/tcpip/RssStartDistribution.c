/*
 * XREFs of RssStartDistribution @ 0x1C025FBA0
 * Callers:
 *     <none>
 * Callees:
 *     memset @ 0x1C00A86C0 (memset.c)
 *     WPP_SF_d @ 0x1C00F02D8 (WPP_SF_d.c)
 */

__int64 RssStartDistribution()
{
  int v0; // ebx
  SIZE_T v1; // rdi
  __int64 v2; // rbx
  USHORT MaximumGroupCount; // ax
  unsigned int v4; // ebp
  int *v5; // rsi
  ULONG MaximumProcessorCount; // eax
  PVOID PoolWithTag; // rax
  int v8; // edx
  PVOID v9; // rax
  unsigned int v10; // eax
  unsigned int i; // ebx
  __int64 v12; // rdi
  char *v13; // r9
  unsigned __int8 v14; // dl
  _WORD *v15; // r8
  __int64 v16; // rax
  PVOID v17; // rax

  KeInitializeSpinLock(&RssReassignmentLock);
  KeInitializeSpinLock(&RssStaticCommitLock);
  RssGlobalWorkItem &= 0xF8u;
  RssProcessors = 0LL;
  RssNumaNodeAffinity = 0LL;
  RssProcessorBusyArray = 0LL;
  RssNumaCommit = 0LL;
  RssNumaStaticCommit = 0LL;
  RssGloballyEnabled = 1;
  RssEpoch = 0;
  LODWORD(RssNumaNodeCount) = KeQueryHighestNodeNumber() + 1;
  v0 = NetioInitializeWorkQueue(&RssWorkQueue, RssWorkQueueRoutine, TcpipDriverObject, 0LL);
  if ( v0 >= 0 )
  {
    v1 = 0LL;
    v2 = 0LL;
    MaximumGroupCount = KeQueryMaximumGroupCount();
    v4 = MaximumGroupCount;
    if ( MaximumGroupCount )
    {
      v5 = RssGroupStartingIndex;
      do
      {
        *v5 = v1;
        MaximumProcessorCount = KeQueryMaximumProcessorCountEx(v2);
        v2 = (unsigned int)(v2 + 1);
        ++v5;
        v1 = MaximumProcessorCount + (unsigned int)v1;
      }
      while ( (unsigned int)v2 < v4 );
    }
    RssGroupStartingIndex[v2] = v1;
    RssProcessorCountMax = v1;
    _InterlockedExchange(&RssProcessorCountActive, KeQueryActiveProcessorCountEx(0xFFFFu));
    PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, v1 << 6, 0x70737352u);
    RssProcessors = PoolWithTag;
    if ( !PoolWithTag )
      goto LABEL_11;
    memset(PoolWithTag, 0, v1 << 6);
    LOBYTE(v8) = 4;
    memset(RssPartitionAvailableMoveCount, v8, sizeof(RssPartitionAvailableMoveCount));
    memset(RssPartitionMoveActivityLevel, 0, sizeof(RssPartitionMoveActivityLevel));
    v9 = ExAllocatePoolWithTag((POOL_TYPE)512, v1, 0x70737352u);
    RssProcessorBusyArray = v9;
    if ( !v9 )
      goto LABEL_11;
    memset(v9, 0, v1);
    RssNumaNodeAffinity = ExAllocatePoolWithTag((POOL_TYPE)512, 16LL * (unsigned int)RssNumaNodeCount, 0x70737352u);
    if ( !RssNumaNodeAffinity )
      goto LABEL_11;
    v10 = RssNumaNodeCount;
    for ( i = 0; i < (unsigned int)RssNumaNodeCount; ++i )
    {
      v12 = 16LL * i;
      KeQueryNodeActiveAffinity(i, (PGROUP_AFFINITY)((char *)RssNumaNodeAffinity + v12), 0LL);
      v13 = (char *)RssNumaNodeAffinity;
      v14 = 0;
      v15 = (char *)RssProcessors
          + 64
          * (unsigned __int64)(unsigned int)RssGroupStartingIndex[*(unsigned __int16 *)((char *)RssNumaNodeAffinity
                                                                                      + v12
                                                                                      + 8)]
          + 36;
      do
      {
        v16 = *(_QWORD *)&v13[v12];
        if ( _bittest64(&v16, v14) )
          *v15 = i;
        ++v14;
        v15 += 32;
      }
      while ( v14 < 0x40u );
      v10 = RssNumaNodeCount;
    }
    RssNumaCommit = ExAllocatePoolWithTag((POOL_TYPE)512, v10, 0x70737352u);
    if ( RssNumaCommit
      && (v17 = ExAllocatePoolWithTag((POOL_TYPE)512, 4LL * (unsigned int)RssNumaNodeCount, 0x70737352u),
          (RssNumaStaticCommit = v17) != 0LL) )
    {
      memset(v17, 0, 4LL * (unsigned int)RssNumaNodeCount);
      RssNormTickCountDelta = 20000000000LL;
      v0 = 0;
      RssNormTickCountDelta = 20000000000LL / KeQueryTimeIncrement();
    }
    else
    {
LABEL_11:
      v0 = -1073741801;
    }
  }
  else
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41)
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80000) != 0 )
    {
      WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 3), 0xBu, (__int64)&WPP_5d51a43138e4357a8a60316d8482d105_Traceguids, v0);
    }
    RssWorkQueue = 0LL;
    xmmword_1C0204470 = 0LL;
    xmmword_1C0204480 = 0LL;
  }
  RssStartedModules |= 8uLL;
  return (unsigned int)v0;
}
