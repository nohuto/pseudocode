/*
 * XREFs of IppRundownAddressPrimitive @ 0x1C00BA6F0
 * Callers:
 *     IppRemoveLocalAddressUnderLock @ 0x1C00BA560 (IppRemoveLocalAddressUnderLock.c)
 *     IppUnAddressInterfaceUnderLock @ 0x1C01874CC (IppUnAddressInterfaceUnderLock.c)
 * Callees:
 *     IppCleanupLocalAddress @ 0x1C009DC00 (IppCleanupLocalAddress.c)
 *     CarDisableCacheAwareReference @ 0x1C00BA714 (CarDisableCacheAwareReference.c)
 */

void __fastcall IppRundownAddressPrimitive(__int64 a1)
{
  __int64 v1; // r11

  if ( (unsigned __int8)CarDisableCacheAwareReference(*(_QWORD *)(a1 + 32)) )
    IppCleanupLocalAddress(v1);
}
