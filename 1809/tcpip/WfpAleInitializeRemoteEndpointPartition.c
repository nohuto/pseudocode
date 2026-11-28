/*
 * XREFs of WfpAleInitializeRemoteEndpointPartition @ 0x1C00BB43C
 * Callers:
 *     WfpAleInitializeRemoteEndpointTracking @ 0x1C00B7390 (WfpAleInitializeRemoteEndpointTracking.c)
 * Callees:
 *     WfpPoolAllocNonPaged @ 0x1C0046B08 (WfpPoolAllocNonPaged.c)
 *     WfpPoolFree @ 0x1C0048AD0 (WfpPoolFree.c)
 *     WfpReportError @ 0x1C00BA15C (WfpReportError.c)
 *     WfpAleGetPartitionCount @ 0x1C00BA3B8 (WfpAleGetPartitionCount.c)
 *     WfpHashtableCreateEx @ 0x1C00BB5F4 (WfpHashtableCreateEx.c)
 *     WfpCreateFastRWLock @ 0x1C00BB630 (WfpCreateFastRWLock.c)
 *     memset @ 0x1C00E5B80 (memset.c)
 *     McTemplateK0xxxx @ 0x1C016125C (McTemplateK0xxxx.c)
 *     WfpHashtableDestroy @ 0x1C017518C (WfpHashtableDestroy.c)
 */

__int64 WfpAleInitializeRemoteEndpointPartition()
{
  unsigned int v0; // ebx
  int PartitionCount; // ebp
  ULONG MaximumProcessorCount; // eax
  int v3; // ecx
  int v4; // edi
  unsigned __int64 v5; // r14
  __int64 FastRWLock; // rsi
  char *v7; // rax
  unsigned __int64 v8; // rdi
  int v9; // r8d
  _QWORD *v10; // rcx
  unsigned __int64 v12; // rdi
  char *v13; // rbp
  struct _NDIS_RW_LOCK_EX *v14; // rcx

  v0 = 0;
  PartitionCount = WfpAleGetPartitionCount();
  MaximumProcessorCount = KeQueryMaximumProcessorCountEx(0xFFFFu);
  if ( MaximumProcessorCount > 0x40 )
    MaximumProcessorCount = 64;
  _BitScanReverse((unsigned int *)&v3, MaximumProcessorCount);
  if ( ((MaximumProcessorCount - 1) & MaximumProcessorCount) != 0 )
    LOBYTE(v3) = v3 + 1;
  v4 = 1 << v3;
  v5 = (unsigned __int64)(unsigned int)((1 << v3) - 1) << 7;
  FastRWLock = WfpPoolAllocNonPaged(v5 + 192, 0x4F656C41u, &pRemoteEndpointTable);
  if ( !FastRWLock )
  {
    memset(pRemoteEndpointTable, 0, v5 + 192);
    *(_DWORD *)pRemoteEndpointTable = PartitionCount;
    *((_DWORD *)pRemoteEndpointTable + 1) = v4;
    *((_DWORD *)pRemoteEndpointTable + 2) = PartitionCount - 1;
    v7 = (char *)pRemoteEndpointTable;
    if ( !*((_DWORD *)pRemoteEndpointTable + 1) )
      return FastRWLock;
    while ( 1 )
    {
      v8 = (unsigned __int64)v0 << 7;
      FastRWLock = WfpCreateFastRWLock(&v7[v8 + 64]);
      if ( FastRWLock )
        break;
      FastRWLock = WfpHashtableCreateEx(6u);
      if ( FastRWLock )
        break;
      v10 = (char *)pRemoteEndpointTable + v8 + 112;
      v10[1] = v10;
      *v10 = v10;
      *(_QWORD *)((char *)pRemoteEndpointTable + v8 + 128) = MEMORY[0xFFFFF78000000008] / 0x2710uLL;
      *((_DWORD *)pRemoteEndpointTable + 3) = 0;
      if ( (byte_1C0206F39 & 2) != 0 )
        McTemplateK0xxxx(
          *(_DWORD *)((char *)pRemoteEndpointTable + v8 + 92),
          (unsigned int)&PARTITION_ADD,
          v9,
          *(_DWORD *)pRemoteEndpointTable,
          *((_DWORD *)pRemoteEndpointTable + 2),
          v0,
          *(_DWORD *)((char *)pRemoteEndpointTable + v8 + 92));
      v7 = (char *)pRemoteEndpointTable;
      if ( ++v0 >= *((_DWORD *)pRemoteEndpointTable + 1) )
        return FastRWLock;
    }
  }
  if ( pRemoteEndpointTable )
  {
    if ( v0 )
    {
      v12 = (unsigned __int64)v0 << 7;
      do
      {
        v13 = (char *)pRemoteEndpointTable;
        v12 -= 128LL;
        --v0;
        v14 = *(struct _NDIS_RW_LOCK_EX **)((char *)pRemoteEndpointTable + v12 + 64);
        if ( v14 )
        {
          NdisFreeRWLock(v14);
          *(_QWORD *)&v13[v12 + 64] = 0LL;
        }
        WfpHashtableDestroy((PRTL_DYNAMIC_HASH_TABLE)((char *)pRemoteEndpointTable + v12 + 72));
      }
      while ( v0 );
    }
    WfpPoolFree(&pRemoteEndpointTable);
    pRemoteEndpointTable = 0LL;
  }
  WfpReportError(FastRWLock, (int)"WfpAleInitializeRemoteEndpointPartition");
  return FastRWLock;
}
