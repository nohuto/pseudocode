/*
 * XREFs of IppDeleteAdaptiveTableEntry @ 0x1C00B1FB4
 * Callers:
 *     Ipv6EnumerateAllPaths @ 0x1C0062300 (Ipv6EnumerateAllPaths.c)
 *     Ipv4EnumerateAllPaths @ 0x1C0062A10 (Ipv4EnumerateAllPaths.c)
 *     IppEnumerateInterfaceAddresses @ 0x1C00683B0 (IppEnumerateInterfaceAddresses.c)
 *     IppFreePacket @ 0x1C0077040 (IppFreePacket.c)
 *     IpFlcReceivePreValidatedPackets @ 0x1C0083AE0 (IpFlcReceivePreValidatedPackets.c)
 *     IppDereferenceLocalMulticastAddressUnderLock @ 0x1C008A90C (IppDereferenceLocalMulticastAddressUnderLock.c)
 *     IppDereferenceLocalMulticastAddress @ 0x1C0099530 (IppDereferenceLocalMulticastAddress.c)
 *     IppProcessMulticastDiscoveryTimeoutEvents @ 0x1C00A6544 (IppProcessMulticastDiscoveryTimeoutEvents.c)
 *     IppRemoveLocalAddressUnderLock @ 0x1C00B2DC4 (IppRemoveLocalAddressUnderLock.c)
 *     IppRemoveLocalEphemeralAddressUnderLock @ 0x1C0185AB8 (IppRemoveLocalEphemeralAddressUnderLock.c)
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
