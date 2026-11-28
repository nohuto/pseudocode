/*
 * XREFs of WfpAleInitializeRemoteEndpointPartition @ 0x1C012E1C8
 * Callers:
 *     WfpAleInitializeRemoteEndpointTracking @ 0x1C012E3F8 (WfpAleInitializeRemoteEndpointTracking.c)
 * Callees:
 *     WfpPoolAllocNonPaged @ 0x1C0003AA8 (WfpPoolAllocNonPaged.c)
 *     WfpReportError @ 0x1C000659C (WfpReportError.c)
 *     WfpPoolFree @ 0x1C000807C (WfpPoolFree.c)
 *     memset @ 0x1C0095440 (memset.c)
 *     McTemplateK0xxxx @ 0x1C012DDFC (McTemplateK0xxxx.c)
 *     WfpAleGetPartitionCount @ 0x1C012E188 (WfpAleGetPartitionCount.c)
 *     WfpHashtableCreateEx @ 0x1C014380C (WfpHashtableCreateEx.c)
 *     WfpHashtableDestroy @ 0x1C0143864 (WfpHashtableDestroy.c)
 *     WfpCreateFastRWLock @ 0x1C014405C (WfpCreateFastRWLock.c)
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
  __int64 v9; // r8
  _QWORD *v10; // rcx
  unsigned __int64 v11; // rdi
  char *v12; // rbp
  struct _NDIS_RW_LOCK_EX *v13; // rcx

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
      if ( (dword_1C01E9F18 & 0x400) != 0 )
        McTemplateK0xxxx(
          *(unsigned int *)((char *)pRemoteEndpointTable + v8 + 92),
          &PARTITION_ADD,
          v9,
          *(unsigned int *)pRemoteEndpointTable,
          *((unsigned int *)pRemoteEndpointTable + 2),
          v0,
          *(unsigned int *)((char *)pRemoteEndpointTable + v8 + 92));
      v7 = (char *)pRemoteEndpointTable;
      if ( ++v0 >= *((_DWORD *)pRemoteEndpointTable + 1) )
        return FastRWLock;
    }
  }
  if ( pRemoteEndpointTable )
  {
    if ( v0 )
    {
      v11 = (unsigned __int64)v0 << 7;
      do
      {
        v12 = (char *)pRemoteEndpointTable;
        v11 -= 128LL;
        --v0;
        v13 = *(struct _NDIS_RW_LOCK_EX **)((char *)pRemoteEndpointTable + v11 + 64);
        if ( v13 )
        {
          NdisFreeRWLock(v13);
          *(_QWORD *)&v12[v11 + 64] = 0LL;
        }
        WfpHashtableDestroy((PRTL_DYNAMIC_HASH_TABLE)((char *)pRemoteEndpointTable + v11 + 72));
      }
      while ( v0 );
    }
    WfpPoolFree(&pRemoteEndpointTable);
    pRemoteEndpointTable = 0LL;
  }
  WfpReportError(FastRWLock, (int)"WfpAleInitializeRemoteEndpointPartition");
  return FastRWLock;
}
