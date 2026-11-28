/*
 * XREFs of IppRundownAddressPrimitive @ 0x1C00B87B0
 * Callers:
 *     IppRemoveLocalAddressUnderLock @ 0x1C00B8620 (IppRemoveLocalAddressUnderLock.c)
 *     IppUnAddressInterfaceUnderLock @ 0x1C0187ADC (IppUnAddressInterfaceUnderLock.c)
 * Callees:
 *     IppCleanupLocalAddress @ 0x1C009C530 (IppCleanupLocalAddress.c)
 *     CarDisableCacheAwareReference @ 0x1C00B87D4 (CarDisableCacheAwareReference.c)
 */

void __fastcall IppRundownAddressPrimitive(__int64 a1)
{
  __int64 v1; // r11

  if ( (unsigned __int8)CarDisableCacheAwareReference(*(_QWORD *)(a1 + 32)) )
    IppCleanupLocalAddress(v1);
}
