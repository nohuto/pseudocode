/*
 * XREFs of TcpBwInitializeBandwidthBlock @ 0x1C00DBDAC
 * Callers:
 *     TcpUpdateTcbEstats @ 0x1C001F078 (TcpUpdateTcbEstats.c)
 * Callees:
 *     TcpQueryMicrosecondCount @ 0x1C0091E04 (TcpQueryMicrosecondCount.c)
 *     TcpBwAllocateBuckets @ 0x1C00DBE6C (TcpBwAllocateBuckets.c)
 *     memset @ 0x1C00E5B80 (memset.c)
 *     WPP_SF_q @ 0x1C0136084 (WPP_SF_q.c)
 */

char __fastcall TcpBwInitializeBandwidthBlock(__int64 a1, __int64 a2)
{
  unsigned int LockArray_high; // ebx
  __int64 v5; // rdx
  __int64 Buckets; // rax
  unsigned int v7; // eax

  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  memset((void *)a2, 0, 0x30uLL);
  *(_DWORD *)(a2 + 20) = TcpQueryMicrosecondCount(LockArray_high, 0);
  *(_BYTE *)(a2 + 16) = TcpBwBucketPoolCount - 1;
  Buckets = TcpBwAllocateBuckets(a2 + 16, v5);
  *(_QWORD *)(a2 + 32) = Buckets;
  if ( Buckets )
  {
    v7 = 1000;
    if ( *(_DWORD *)(a1 + 600) >> 3 > 0x3E8u )
      v7 = *(_DWORD *)(a1 + 600) >> 3;
    *(_DWORD *)(a2 + 24) = v7
                         / ((unsigned int)(unsigned __int8)TcpBwBucketPoolTable[16 * *(unsigned __int8 *)(a2 + 16)] - 1);
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
    {
      WPP_SF_q(*((_QWORD *)WPP_GLOBAL_Control + 3), 17LL, &WPP_98c126f250a23f73d8074bf32242b6cd_Traceguids, a1);
    }
    return 1;
  }
  else
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
    {
      WPP_SF_q(*((_QWORD *)WPP_GLOBAL_Control + 3), 16LL, &WPP_98c126f250a23f73d8074bf32242b6cd_Traceguids, a1);
    }
    return 0;
  }
}
