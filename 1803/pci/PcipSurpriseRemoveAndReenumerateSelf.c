/*
 * XREFs of PcipSurpriseRemoveAndReenumerateSelf @ 0x1C000BDD4
 * Callers:
 *     PciSurpriseRemoveAndReenumerateSelf @ 0x1C000B070 (PciSurpriseRemoveAndReenumerateSelf.c)
 *     PciPowerUpDeviceTimerCallback @ 0x1C000B3A0 (PciPowerUpDeviceTimerCallback.c)
 * Callees:
 *     <none>
 */

void __fastcall PcipSurpriseRemoveAndReenumerateSelf(__int64 a1, char a2)
{
  _InterlockedOr64((volatile signed __int64 *)(a1 + 1328), 0x80000000uLL);
  if ( a2 )
    _InterlockedOr64((volatile signed __int64 *)(a1 + 1328), 0x40000000000uLL);
  IoInvalidateDeviceRelations(*(PDEVICE_OBJECT *)(*(_QWORD *)(a1 + 80) + 232LL), BusRelations);
}
