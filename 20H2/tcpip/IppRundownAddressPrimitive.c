/*
 * XREFs of IppRundownAddressPrimitive @ 0x1C0166EE8
 * Callers:
 *     IppRemoveLocalAddressUnderLock @ 0x1C0166774 (IppRemoveLocalAddressUnderLock.c)
 *     IppUnAddressInterfaceUnderLock @ 0x1C016751C (IppUnAddressInterfaceUnderLock.c)
 * Callees:
 *     IppCleanupLocalAddress @ 0x1C0087CB8 (IppCleanupLocalAddress.c)
 *     CarDisableCacheAwareReference @ 0x1C008EB28 (CarDisableCacheAwareReference.c)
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
