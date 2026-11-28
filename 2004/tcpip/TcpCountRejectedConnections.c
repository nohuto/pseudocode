/*
 * XREFs of TcpCountRejectedConnections @ 0x1C00F6D64
 * Callers:
 *     TcpTlProviderIoControl @ 0x1C010C0C0 (TcpTlProviderIoControl.c)
 * Callees:
 *     InetFindAndReferenceAf @ 0x1C0022B24 (InetFindAndReferenceAf.c)
 *     _InetDereferenceAf @ 0x1C002360C (_InetDereferenceAf.c)
 */

__int64 __fastcall TcpCountRejectedConnections(unsigned __int16 a1)
{
  __int64 v1; // rbx
  __int64 v2; // rdi
  ULONG MaximumProcessorCount; // eax
  __int64 v4; // rdx
  _QWORD *v5; // rcx

  v1 = 0LL;
  v2 = InetFindAndReferenceAf((__int64)&TcpInetTransport, a1);
  if ( v2 )
  {
    MaximumProcessorCount = KeQueryMaximumProcessorCountEx(0xFFFFu);
    if ( MaximumProcessorCount )
    {
      v5 = (_QWORD *)(*(_QWORD *)(v2 + 128) + 120LL);
      v4 = MaximumProcessorCount;
      do
      {
        v1 += *v5;
        v5 += 24;
        --v4;
      }
      while ( v4 );
    }
    InetDereferenceAf(v2, v4);
  }
  return v1;
}
