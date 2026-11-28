/*
 * XREFs of TcpCovetNetBufferList @ 0x1C014E3E4
 * Callers:
 *     TcpDeliverInput @ 0x1C00422C0 (TcpDeliverInput.c)
 * Callees:
 *     TcpNetBufferListChainDelay @ 0x1C00630B8 (TcpNetBufferListChainDelay.c)
 *     InetTraceBasicData @ 0x1C00D03B8 (InetTraceBasicData.c)
 */

__int64 __fastcall TcpCovetNetBufferList(__int64 a1, __int64 *a2, __int64 *a3, __int64 *a4, __int64 *a5)
{
  __int64 v5; // rbx
  __int64 *v8; // r15
  __int64 v10; // rdi
  __int64 v11; // rax
  unsigned int v12; // r8d

  v5 = *a2;
  v8 = a2;
  v10 = 0LL;
  while ( (*(_DWORD *)(v5 + 136) & 0x10000000) != 0 )
  {
    v10 = v5;
LABEL_13:
    v5 = *(_QWORD *)v10;
    v8 = (__int64 *)v10;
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
    InetTraceBasicData(
      (__int64)&TcpInetTransport,
      0x612u,
      *(struct _KPROCESS **)(a1 + 672),
      *(_DWORD *)(*(_QWORD *)(v5 + 8) + 24LL),
      *(_WORD *)(a1 + 650),
      **(char ***)(**(_QWORD **)(a1 + 24) + 16LL),
      *(char **)(*(_QWORD *)(a1 + 24) + 16LL),
      *(_WORD *)(a1 + 112),
      *(_WORD *)(a1 + 114));
    v12 = *(_DWORD *)(v10 + 136) | 0x80000000;
    if ( *(int *)(v5 + 136) >= 0 )
      v12 = *(_DWORD *)(v10 + 136) & 0x7FFFFFFF;
    *(_DWORD *)(v10 + 136) = v12;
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
      TcpNetBufferListChainDelay(v5, v5, HIDWORD(KeGetPcr()[1].LockArray));
    }
    goto LABEL_13;
  }
  return 3221225495LL;
}
