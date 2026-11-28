/*
 * XREFs of TcpBwInitializeBandwidthBlock @ 0x1C0003564
 * Callers:
 *     TcpUpdateTcbEstats @ 0x1C000BB48 (TcpUpdateTcbEstats.c)
 * Callees:
 *     TcpConvertPerformanceCounterToMicroseconds @ 0x1C0003700 (TcpConvertPerformanceCounterToMicroseconds.c)
 *     memset @ 0x1C00A0340 (memset.c)
 *     WPP_SF_q @ 0x1C00F5738 (WPP_SF_q.c)
 */

char __fastcall TcpBwInitializeBandwidthBlock(__int64 a1, __int64 a2)
{
  unsigned int LockArray_high; // ecx
  __int64 v5; // rbx
  char *v6; // rdi
  __int64 v7; // rax
  __int64 v8; // rcx
  void *v9; // rax
  void *v10; // rbx
  unsigned int v11; // eax

  *(_OWORD *)a2 = 0LL;
  *(_OWORD *)(a2 + 16) = 0LL;
  *(_OWORD *)(a2 + 32) = 0LL;
  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  if ( (TcpStartedModules & 0x100) != 0 )
  {
    v5 = MEMORY[0xFFFFF78000000008];
    v6 = (char *)TimerTable + 408 * LockArray_high;
    if ( MEMORY[0xFFFFF78000000008] != *((_QWORD *)v6 + 3) )
    {
      *((_QWORD *)v6 + 2) = TcpConvertPerformanceCounterToMicroseconds(
                              (char *)TimerTable + 408 * LockArray_high,
                              MEMORY[0xFFFFF78000000008]);
      *((_QWORD *)v6 + 3) = v5;
    }
    v7 = *((_QWORD *)v6 + 2);
  }
  else
  {
    LODWORD(v7) = TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008]);
  }
  v8 = TcpBwBucketPool;
  *(_DWORD *)(a2 + 20) = v7;
  v9 = (void *)FsbAllocate(v8);
  v10 = v9;
  if ( v9 )
    memset(v9, 0, 0x40uLL);
  *(_QWORD *)(a2 + 32) = v10;
  if ( v10 )
  {
    v11 = 1000;
    if ( *(_DWORD *)(a1 + 600) >> 3 > 0x3E8u )
      v11 = *(_DWORD *)(a1 + 600) >> 3;
    *(_DWORD *)(a2 + 24) = v11 / 0xF;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
    {
      WPP_SF_q(*((_QWORD *)WPP_GLOBAL_Control + 3), 17LL, &WPP_cb769c99dfbc39b18c1d99d5507a0f9b_Traceguids, a1);
    }
    return 1;
  }
  else
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
    {
      WPP_SF_q(*((_QWORD *)WPP_GLOBAL_Control + 3), 16LL, &WPP_cb769c99dfbc39b18c1d99d5507a0f9b_Traceguids, a1);
    }
    return 0;
  }
}
