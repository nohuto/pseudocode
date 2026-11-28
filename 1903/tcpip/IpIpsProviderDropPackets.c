/*
 * XREFs of IpIpsProviderDropPackets @ 0x1C018D3E0
 * Callers:
 *     IpIpsProviderForwardPackets @ 0x1C018D7E0 (IpIpsProviderForwardPackets.c)
 *     IppCompleteIpsReceiveContext @ 0x1C018E898 (IppCompleteIpsReceiveContext.c)
 * Callees:
 *     IppDiscardReceivedPackets @ 0x1C0079F84 (IppDiscardReceivedPackets.c)
 */

__int64 __fastcall IpIpsProviderDropPackets(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 *v3; // rbx

  v3 = *(__int64 **)(a3 + 8);
  if ( v3 )
  {
    do
    {
      IppDiscardReceivedPackets(*(_QWORD *)(a1 + 16), 265, 0LL, *(_QWORD *)(a2 + 8));
      *((_DWORD *)v3 + 35) = -1073741285;
      v3 = (__int64 *)*v3;
    }
    while ( v3 );
    v3 = *(__int64 **)(a3 + 8);
  }
  return NetioDereferenceNetBufferListChain(v3, 0LL);
}
