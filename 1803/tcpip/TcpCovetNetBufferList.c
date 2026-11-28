/*
 * XREFs of TcpCovetNetBufferList @ 0x1C00021AC
 * Callers:
 *     TcpInspectReceive @ 0x1C0001FC8 (TcpInspectReceive.c)
 * Callees:
 *     InetTraceBasicData @ 0x1C0002310 (InetTraceBasicData.c)
 *     TcpNetBufferListChainDelay @ 0x1C006F6B4 (TcpNetBufferListChainDelay.c)
 */

__int64 __fastcall TcpCovetNetBufferList(__int64 a1, __int64 *a2, __int64 *a3, __int64 *a4, __int64 *a5)
{
  __int64 v5; // rbx
  _QWORD *v8; // r15
  __int64 v10; // rdi
  __int64 v11; // rax
  __int64 v12; // r8
  int v13; // eax
  unsigned int v14; // eax
  int v16; // [rsp+20h] [rbp-48h]
  int v17; // [rsp+38h] [rbp-30h]
  int v18; // [rsp+40h] [rbp-28h]

  v5 = *a2;
  v8 = a2;
  v10 = 0LL;
  while ( (*(_DWORD *)(v5 + 136) & 0x10000000) != 0 )
  {
    v10 = v5;
LABEL_9:
    v5 = *(_QWORD *)v10;
    v8 = (_QWORD *)v10;
    if ( !*(_QWORD *)v10 )
    {
      *a3 = v10;
      return 0LL;
    }
  }
  if ( a5 && !*a5 )
    *a5 = v10;
  v11 = NetioAllocateAndReferenceCopyNetBufferListEx(v5, NetioCompleteCopyNetBufferListChain, 0LL, 0LL);
  v10 = v11;
  if ( v11 )
  {
    NetioCopyNetBufferListInformation(v11, v5);
    LOWORD(v18) = *(_WORD *)(a1 + 114);
    LOWORD(v17) = *(_WORD *)(a1 + 112);
    LOWORD(v16) = *(_WORD *)(a1 + 626);
    InetTraceBasicData(
      &TcpInetTransport,
      1554LL,
      *(_QWORD *)(a1 + 640),
      *(unsigned int *)(*(_QWORD *)(v5 + 8) + 24LL),
      v16,
      **(_QWORD **)(**(_QWORD **)(a1 + 24) + 16LL),
      *(_QWORD *)(*(_QWORD *)(a1 + 24) + 16LL),
      v17,
      v18);
    v13 = *(_DWORD *)(v10 + 136);
    if ( *(int *)(v5 + 136) >= 0 )
      v14 = v13 & 0x7FFFFFFF;
    else
      v14 = v13 | 0x80000000;
    *(_DWORD *)(v10 + 136) = v14;
    *v8 = v10;
    *(_QWORD *)v10 = *(_QWORD *)v5;
    if ( a4 )
    {
      *(_QWORD *)v5 = *a4;
      *a4 = v5;
    }
    else
    {
      *(_QWORD *)v5 = 0LL;
      LODWORD(v12) = HIDWORD(KeGetPcr()[1].LockArray);
      TcpNetBufferListChainDelay(v5, v5, v12);
    }
    goto LABEL_9;
  }
  return 3221225495LL;
}
