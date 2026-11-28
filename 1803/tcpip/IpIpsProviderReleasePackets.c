/*
 * XREFs of IpIpsProviderReleasePackets @ 0x1C0164630
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall IpIpsProviderReleasePackets(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  return NetioDereferenceNetBufferListChain(*(_QWORD *)(a2 + 8), 0LL, a3, a4);
}
