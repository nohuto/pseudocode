/*
 * XREFs of TcpBwAllocateBuckets @ 0x1C0104C60
 * Callers:
 *     TcpBwManageTrackedData @ 0x1C001ADF0 (TcpBwManageTrackedData.c)
 *     TcpBwInitializeBandwidthBlock @ 0x1C0104D00 (TcpBwInitializeBandwidthBlock.c)
 * Callees:
 *     memset @ 0x1C0095440 (memset.c)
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
