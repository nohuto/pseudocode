/*
 * XREFs of TcpBwAllocateBuckets @ 0x1C00DBE6C
 * Callers:
 *     TcpBwManageTrackedData @ 0x1C002FD50 (TcpBwManageTrackedData.c)
 *     TcpBwInitializeBandwidthBlock @ 0x1C00DBDAC (TcpBwInitializeBandwidthBlock.c)
 * Callees:
 *     memset @ 0x1C00E5B80 (memset.c)
 */

void *__fastcall TcpBwAllocateBuckets(unsigned __int8 *a1)
{
  unsigned __int8 v1; // al
  void *v3; // rax
  void *v4; // rdi

  v1 = *a1;
  if ( *a1 >= (unsigned __int8)TcpBwBucketPoolCount )
  {
    *a1 = 0;
    v1 = 0;
  }
  v3 = (void *)FsbAllocate(*(_QWORD *)&TcpBwBucketPoolTable[16 * v1 + 8]);
  v4 = v3;
  if ( v3 )
    memset(v3, 0, 4LL * (unsigned __int8)TcpBwBucketPoolTable[16 * *a1]);
  return v4;
}
