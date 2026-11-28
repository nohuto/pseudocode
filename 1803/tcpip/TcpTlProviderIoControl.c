/*
 * XREFs of TcpTlProviderIoControl @ 0x1C007C440
 * Callers:
 *     <none>
 * Callees:
 *     _InetDereferenceAf @ 0x1C006B99C (_InetDereferenceAf.c)
 *     InetFindAndReferenceAf @ 0x1C006C60C (InetFindAndReferenceAf.c)
 *     InetTraceConfigData @ 0x1C007C4E4 (InetTraceConfigData.c)
 *     TcpCountRejectedConnections @ 0x1C00EB728 (TcpCountRejectedConnections.c)
 */

__int64 __fastcall TcpTlProviderIoControl(__int64 a1, __int64 a2)
{
  int v2; // eax
  int v4; // edx
  int v5; // ecx
  __int64 v6; // rbx
  int v7; // r8d
  __int64 v8; // rdx
  __int64 v10; // rbx

  v2 = *(_DWORD *)(a2 + 16);
  if ( v2 == 8 )
  {
    qword_1C01E9D00 = **(_QWORD **)(a2 + 24);
    if ( !qword_1C01E9D00 )
      return 0LL;
    v6 = InetFindAndReferenceAf((__int64)&TcpInetTransport, 2u);
    if ( v6 )
    {
      InetTraceConfigData(v5, v4, v7, (unsigned __int16)PartitionCount);
      InetDereferenceAf(v6, v8);
      return 0LL;
    }
    return 3221225659LL;
  }
  else
  {
    if ( v2 == 4 )
    {
      v10 = TcpCountRejectedConnections(2LL);
      **(_QWORD **)(a2 + 40) = TcpCountRejectedConnections(23LL) + v10;
      return 0LL;
    }
    return 3221225474LL;
  }
}
