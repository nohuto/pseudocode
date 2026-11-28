/*
 * XREFs of IpIpsProviderDropPackets @ 0x1C0163EA0
 * Callers:
 *     IpIpsProviderForwardPackets @ 0x1C0164180 (IpIpsProviderForwardPackets.c)
 *     IppCompleteIpsReceiveContext @ 0x1C0164BF4 (IppCompleteIpsReceiveContext.c)
 * Callees:
 *     IppDiscardReceivedPackets @ 0x1C0056630 (IppDiscardReceivedPackets.c)
 */

__int64 __fastcall IpIpsProviderDropPackets(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 *v4; // rbx

  v4 = *(__int64 **)(a3 + 8);
  if ( v4 )
  {
    do
    {
      IppDiscardReceivedPackets(*(_QWORD *)(a1 + 16), 265, 0LL, *(_QWORD *)(a2 + 8));
      *((_DWORD *)v4 + 35) = -1073741285;
      v4 = (__int64 *)*v4;
    }
    while ( v4 );
    v4 = *(__int64 **)(a3 + 8);
  }
  return NetioDereferenceNetBufferListChain(v4, 0LL, a3, a4);
}
