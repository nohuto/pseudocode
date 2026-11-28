/*
 * XREFs of IppDeleteAdaptiveTableEntry @ 0x1C008C9C8
 * Callers:
 *     IpFlcReceivePreValidatedPackets @ 0x1C0023630 (IpFlcReceivePreValidatedPackets.c)
 *     IppEnumerateInterfaceAddresses @ 0x1C0027A30 (IppEnumerateInterfaceAddresses.c)
 *     Ipv4EnumerateAllPaths @ 0x1C0028B30 (Ipv4EnumerateAllPaths.c)
 *     IppFreePacket @ 0x1C00389E0 (IppFreePacket.c)
 *     IppDereferenceLocalMulticastAddress @ 0x1C0055CA0 (IppDereferenceLocalMulticastAddress.c)
 *     IppDereferenceLocalMulticastAddressUnderLock @ 0x1C0090084 (IppDereferenceLocalMulticastAddressUnderLock.c)
 *     IppRemoveLocalAddressUnderLock @ 0x1C01659F4 (IppRemoveLocalAddressUnderLock.c)
 *     IppRemoveLocalEphemeralAddressUnderLock @ 0x1C0165D34 (IppRemoveLocalEphemeralAddressUnderLock.c)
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
