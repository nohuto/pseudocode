/*
 * XREFs of IppRundownAddressPrimitive @ 0x1C015C1D4
 * Callers:
 *     IppRemoveLocalAddressUnderLock @ 0x1C015BB4C (IppRemoveLocalAddressUnderLock.c)
 *     IppUnAddressInterfaceUnderLock @ 0x1C015C8B0 (IppUnAddressInterfaceUnderLock.c)
 * Callees:
 *     CarDisableCacheAwareReference @ 0x1C00824A0 (CarDisableCacheAwareReference.c)
 *     IppCleanupLocalAddress @ 0x1C0085ACC (IppCleanupLocalAddress.c)
 */

char __fastcall IppRundownAddressPrimitive(__int64 a1)
{
  char result; // al
  __int64 v2; // r11

  result = CarDisableCacheAwareReference(*(_QWORD *)(a1 + 32));
  if ( result )
    return IppCleanupLocalAddress(v2);
  return result;
}
