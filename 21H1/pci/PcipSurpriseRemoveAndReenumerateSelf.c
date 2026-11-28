/*
 * XREFs of PcipSurpriseRemoveAndReenumerateSelf @ 0x1C0010FA8
 * Callers:
 *     PciPowerUpDeviceTimerCallback @ 0x1C00022B0 (PciPowerUpDeviceTimerCallback.c)
 *     PciSurpriseRemoveAndReenumerateSelf @ 0x1C0010F90 (PciSurpriseRemoveAndReenumerateSelf.c)
 * Callees:
 *     <none>
 */

void __fastcall PcipSurpriseRemoveAndReenumerateSelf(__int64 a1, char a2)
{
  _InterlockedOr64((volatile signed __int64 *)(a1 + 1400), 0x80000000uLL);
  if ( a2 )
    _InterlockedOr64((volatile signed __int64 *)(a1 + 1400), 0x100000000000uLL);
  IoInvalidateDeviceRelations(*(PDEVICE_OBJECT *)(*(_QWORD *)(a1 + 144) + 280LL), BusRelations);
}
