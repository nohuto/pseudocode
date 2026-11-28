/*
 * XREFs of TcpBwInitializeBandwidthBlock @ 0x1C00C772C
 * Callers:
 *     TcpUpdateTcbEstats @ 0x1C0006608 (TcpUpdateTcbEstats.c)
 * Callees:
 *     TcpQueryMicrosecondCount @ 0x1C0048DF8 (TcpQueryMicrosecondCount.c)
 *     memset @ 0x1C00D74C0 (memset.c)
 *     WPP_SF_q @ 0x1C01385BC (WPP_SF_q.c)
 */

char __fastcall TcpBwInitializeBandwidthBlock(__int64 a1, __int64 a2)
{
  int MicrosecondCount; // eax
  __int64 v5; // rcx
  void *v6; // rax
  void *v7; // rbx
  unsigned int v8; // eax

  memset((void *)a2, 0, 0x30uLL);
  MicrosecondCount = TcpQueryMicrosecondCount(HIDWORD(KeGetPcr()[1].LockArray), 0);
  v5 = TcpBwBucketPool;
  *(_DWORD *)(a2 + 20) = MicrosecondCount;
  v6 = (void *)FsbAllocate(v5);
  v7 = v6;
  if ( v6 )
    memset(v6, 0, 0x40uLL);
  *(_QWORD *)(a2 + 32) = v7;
  if ( v7 )
  {
    v8 = 1000;
    if ( *(_DWORD *)(a1 + 552) >> 3 > 0x3E8u )
      v8 = *(_DWORD *)(a1 + 552) >> 3;
    *(_DWORD *)(a2 + 24) = v8 / 0xF;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
    {
      WPP_SF_q(*((_QWORD *)WPP_GLOBAL_Control + 3), 17LL, &WPP_e5be942a766338fbacd957041a8bf7f3_Traceguids, a1);
    }
    return 1;
  }
  else
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
    {
      WPP_SF_q(*((_QWORD *)WPP_GLOBAL_Control + 3), 16LL, &WPP_e5be942a766338fbacd957041a8bf7f3_Traceguids, a1);
    }
    return 0;
  }
}
