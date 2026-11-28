/*
 * XREFs of UdpQueryUroPerformanceCounters @ 0x1C011B784
 * Callers:
 *     TcpipPcwGlobalCallback @ 0x1C00EFB60 (TcpipPcwGlobalCallback.c)
 * Callees:
 *     InetFindAndReferenceAf @ 0x1C002F574 (InetFindAndReferenceAf.c)
 *     _InetDereferenceAf @ 0x1C0030160 (_InetDereferenceAf.c)
 */

__int64 __fastcall UdpQueryUroPerformanceCounters(_QWORD *a1, _QWORD *a2)
{
  ULONG MaximumProcessorCount; // eax
  ULONG v5; // ebp
  __int64 v6; // rdi
  __int64 result; // rax
  __int64 v8; // rdx
  __int64 v9; // rbx
  __int64 v10; // r8
  __int64 v11; // r9

  MaximumProcessorCount = KeQueryMaximumProcessorCountEx(0xFFFFu);
  *a1 = 0LL;
  *a2 = 0LL;
  v5 = MaximumProcessorCount;
  v6 = InetFindAndReferenceAf((__int64)&UdpInetTransport, 2u);
  result = InetFindAndReferenceAf((__int64)&UdpInetTransport, 0x17u);
  v9 = result;
  if ( v5 )
  {
    v10 = 0LL;
    v11 = v5;
    do
    {
      if ( v6 )
      {
        v8 = *(_QWORD *)(*(_QWORD *)(v6 + 128) + v10 + 56);
        *a1 += v8;
        result = *(_QWORD *)(v6 + 128);
        *a2 += *(_QWORD *)(result + v10 + 48);
      }
      if ( v9 )
      {
        *a1 += *(_QWORD *)(v10 + *(_QWORD *)(v9 + 128) + 56);
        result = *(_QWORD *)(v9 + 128);
        *a2 += *(_QWORD *)(v10 + result + 48);
      }
      v10 += 64LL;
      --v11;
    }
    while ( v11 );
  }
  if ( v6 )
    result = InetDereferenceAf(v6, v8);
  if ( v9 )
    return InetDereferenceAf(v9, v8);
  return result;
}
