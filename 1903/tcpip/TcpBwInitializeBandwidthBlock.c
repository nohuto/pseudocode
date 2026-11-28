/*
 * XREFs of TcpBwInitializeBandwidthBlock @ 0x1C00C507C
 * Callers:
 *     TcpUpdateTcbEstats @ 0x1C00521E8 (TcpUpdateTcbEstats.c)
 * Callees:
 *     TcpQueryMicrosecondCount @ 0x1C0061F08 (TcpQueryMicrosecondCount.c)
 *     memset @ 0x1C00D4AC0 (memset.c)
 *     WPP_SF_q @ 0x1C0138C2C (WPP_SF_q.c)
 */

char __fastcall TcpBwInitializeBandwidthBlock(__int64 a1, __int64 a2)
{
  int MicrosecondCount; // eax
  __int64 v5; // rcx
  __int64 v6; // rdx
  void *v7; // rax
  void *v8; // rbx
  unsigned int v9; // eax

  memset((void *)a2, 0, 0x30uLL);
  MicrosecondCount = TcpQueryMicrosecondCount(HIDWORD(KeGetPcr()[1].LockArray), 0);
  v5 = TcpBwBucketPool;
  *(_DWORD *)(a2 + 20) = MicrosecondCount;
  v7 = (void *)FsbAllocate(v5, v6);
  v8 = v7;
  if ( v7 )
    memset(v7, 0, 0x40uLL);
  *(_QWORD *)(a2 + 32) = v8;
  if ( v8 )
  {
    v9 = 1000;
    if ( *(_DWORD *)(a1 + 552) >> 3 > 0x3E8u )
      v9 = *(_DWORD *)(a1 + 552) >> 3;
    *(_DWORD *)(a2 + 24) = v9 / 0xF;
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
