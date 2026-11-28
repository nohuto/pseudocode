/*
 * XREFs of IppDeleteAdaptiveTableEntry @ 0x1C0086040
 * Callers:
 *     IppDereferenceLocalMulticastAddressUnderLock @ 0x1C0009FA0 (IppDereferenceLocalMulticastAddressUnderLock.c)
 *     IppProcessMulticastDiscoveryTimeoutEvents @ 0x1C000FA54 (IppProcessMulticastDiscoveryTimeoutEvents.c)
 *     IpFlcReceivePreValidatedPackets @ 0x1C0016290 (IpFlcReceivePreValidatedPackets.c)
 *     IppFreePacket @ 0x1C0017FA0 (IppFreePacket.c)
 *     IppEnumerateInterfaceAddresses @ 0x1C0039CB0 (IppEnumerateInterfaceAddresses.c)
 *     Ipv4EnumerateAllPaths @ 0x1C005B220 (Ipv4EnumerateAllPaths.c)
 *     IppRemoveLocalAddressUnderLock @ 0x1C015BB4C (IppRemoveLocalAddressUnderLock.c)
 *     IppRemoveLocalEphemeralAddressUnderLock @ 0x1C015BE84 (IppRemoveLocalEphemeralAddressUnderLock.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IppDeleteAdaptiveTableEntry(__int64 a1, __int64 *a2)
{
  __int64 result; // rax
  __int64 *v4; // rcx

  if ( *(_QWORD *)(a1 + 8) )
  {
    result = *a2;
    if ( *(__int64 **)(*a2 + 8) != a2 || (v4 = (__int64 *)a2[1], (__int64 *)*v4 != a2) )
      __fastfail(3u);
    *v4 = result;
    *(_QWORD *)(result + 8) = v4;
  }
  else
  {
    result = RtlDeleteElementGenericTableBasicAvl(*(_QWORD *)a1, a2);
  }
  --*(_DWORD *)(a1 + 16);
  return result;
}
