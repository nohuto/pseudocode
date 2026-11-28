/*
 * XREFs of PcipSurpriseRemoveAndReenumerateSelf @ 0x1C000BF00
 * Callers:
 *     PciSurpriseRemoveAndReenumerateSelf @ 0x1C000B300 (PciSurpriseRemoveAndReenumerateSelf.c)
 *     PciPowerUpDeviceTimerCallback @ 0x1C000B480 (PciPowerUpDeviceTimerCallback.c)
 * Callees:
 *     <none>
 */

void __fastcall PcipSurpriseRemoveAndReenumerateSelf(__int64 a1, char a2)
{
  _InterlockedOr64((volatile signed __int64 *)(a1 + 1336), 0x80000000uLL);
  if ( a2 )
    _InterlockedOr64((volatile signed __int64 *)(a1 + 1336), 0x100000000000uLL);
  IoInvalidateDeviceRelations(*(PDEVICE_OBJECT *)(*(_QWORD *)(a1 + 80) + 232LL), BusRelations);
}
