/*
 * XREFs of IppLocalityDereferenceGlobal @ 0x1C007AE28
 * Callers:
 *     IppUpdateNetworkStateWorker @ 0x1C007AEF0 (IppUpdateNetworkStateWorker.c)
 *     IppLocalitySetOtherStatefulAddressConfig @ 0x1C0095D14 (IppLocalitySetOtherStatefulAddressConfig.c)
 *     IpNlpFeatureFallbackCheck @ 0x1C016A500 (IpNlpFeatureFallbackCheck.c)
 *     IpNlpFeatureFallbackFlush @ 0x1C016A650 (IpNlpFeatureFallbackFlush.c)
 *     IpNlpFeatureFallbackUpdate @ 0x1C016A740 (IpNlpFeatureFallbackUpdate.c)
 *     IppLocalitySetManagedAddressConfig @ 0x1C016AC2C (IppLocalitySetManagedAddressConfig.c)
 * Callees:
 *     <none>
 */

LONG IppLocalityDereferenceGlobal()
{
  LONG result; // eax

  result = _InterlockedExchangeAdd(&dword_1C0208F50, 0xFFFFFFFE);
  if ( result == 3 )
    return KeSetEvent(&Event, 0, 0);
  return result;
}
