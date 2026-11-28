/*
 * XREFs of IppLocalityDereferenceGlobal @ 0x1C005B848
 * Callers:
 *     IppUpdateNetworkStateWorker @ 0x1C005B910 (IppUpdateNetworkStateWorker.c)
 *     IppLocalitySetOtherStatefulAddressConfig @ 0x1C008ED24 (IppLocalitySetOtherStatefulAddressConfig.c)
 *     IpNlpFeatureFallbackCheck @ 0x1C0169730 (IpNlpFeatureFallbackCheck.c)
 *     IpNlpFeatureFallbackFlush @ 0x1C0169880 (IpNlpFeatureFallbackFlush.c)
 *     IpNlpFeatureFallbackUpdate @ 0x1C0169970 (IpNlpFeatureFallbackUpdate.c)
 *     IppLocalitySetManagedAddressConfig @ 0x1C0169E5C (IppLocalitySetManagedAddressConfig.c)
 * Callees:
 *     <none>
 */

LONG IppLocalityDereferenceGlobal()
{
  LONG result; // eax

  result = _InterlockedExchangeAdd(&dword_1C0206ED0, 0xFFFFFFFE);
  if ( result == 3 )
    return KeSetEvent(&Event, 0, 0);
  return result;
}
