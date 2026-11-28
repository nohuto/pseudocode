/*
 * XREFs of IppLocalityDereferenceGlobal @ 0x1C009C204
 * Callers:
 *     IppLocalitySetOtherStatefulAddressConfig @ 0x1C009BEB0 (IppLocalitySetOtherStatefulAddressConfig.c)
 *     IppUpdateNetworkStateWorker @ 0x1C009C140 (IppUpdateNetworkStateWorker.c)
 *     IpNlpFeatureFallbackCheck @ 0x1C0189B20 (IpNlpFeatureFallbackCheck.c)
 *     IpNlpFeatureFallbackFlush @ 0x1C0189C70 (IpNlpFeatureFallbackFlush.c)
 *     IpNlpFeatureFallbackUpdate @ 0x1C0189D60 (IpNlpFeatureFallbackUpdate.c)
 *     IppLocalitySetManagedAddressConfig @ 0x1C018A01C (IppLocalitySetManagedAddressConfig.c)
 * Callees:
 *     <none>
 */

LONG IppLocalityDereferenceGlobal()
{
  LONG result; // eax

  result = _InterlockedExchangeAdd(&dword_1C020AD60, 0xFFFFFFFE);
  if ( result == 3 )
    return KeSetEvent(&Object, 0, 0);
  return result;
}
