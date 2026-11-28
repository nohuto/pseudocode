/*
 * XREFs of PcipSurpriseRemoveAndReenumerateSelf @ 0x1C000E2D4
 * Callers:
 *     PciSurpriseRemoveAndReenumerateSelf @ 0x1C000D630 (PciSurpriseRemoveAndReenumerateSelf.c)
 *     PciPowerUpDeviceTimerCallback @ 0x1C000D7B0 (PciPowerUpDeviceTimerCallback.c)
 * Callees:
 *     <none>
 */

void __fastcall PcipSurpriseRemoveAndReenumerateSelf(__int64 a1, char a2)
{
  _InterlockedOr64((volatile signed __int64 *)(a1 + 1384), 0x80000000uLL);
  if ( a2 )
    _InterlockedOr64((volatile signed __int64 *)(a1 + 1384), 0x100000000000uLL);
  IoInvalidateDeviceRelations(*(PDEVICE_OBJECT *)(*(_QWORD *)(a1 + 128) + 280LL), BusRelations);
}
