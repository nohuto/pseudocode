/*
 * XREFs of TcpBwInitializeBandwidthBlock @ 0x1C0104D00
 * Callers:
 *     TcpUpdateTcbEstats @ 0x1C0056F14 (TcpUpdateTcbEstats.c)
 * Callees:
 *     TcpQueryMicrosecondCount @ 0x1C006A4CC (TcpQueryMicrosecondCount.c)
 *     memset @ 0x1C0095440 (memset.c)
 *     WPP_SF_q @ 0x1C00F0F8C (WPP_SF_q.c)
 *     TcpBwAllocateBuckets @ 0x1C0104C60 (TcpBwAllocateBuckets.c)
 */

char __fastcall TcpBwInitializeBandwidthBlock(__int64 a1, __int64 a2)
{
  unsigned int LockArray_high; // ebx
  void *Buckets; // rax
  unsigned int v7; // eax

  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  memset((void *)a2, 0, 0x28uLL);
  *(_DWORD *)(a2 + 20) = TcpQueryMicrosecondCount(LockArray_high, 0);
  *(_BYTE *)(a2 + 16) = TcpBwBucketPoolCount - 1;
  Buckets = TcpBwAllocateBuckets((unsigned __int8 *)(a2 + 16));
  *(_QWORD *)(a2 + 32) = Buckets;
  if ( Buckets )
  {
    v7 = 1000;
    if ( *(_DWORD *)(a1 + 528) >> 3 > 0x3E8u )
      v7 = *(_DWORD *)(a1 + 528) >> 3;
    *(_DWORD *)(a2 + 24) = v7
                         / ((unsigned int)(unsigned __int8)TcpBwBucketPoolTable[16 * *(unsigned __int8 *)(a2 + 16)] - 1);
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
    {
      WPP_SF_q(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        0x11u,
        (__int64)&WPP_a4904c2f323c353de826a3caf0e49b24_Traceguids,
        a1);
    }
    return 1;
  }
  else
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
    {
      WPP_SF_q(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        0x10u,
        (__int64)&WPP_a4904c2f323c353de826a3caf0e49b24_Traceguids,
        a1);
    }
    return 0;
  }
}
