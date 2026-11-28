/*
 * XREFs of PciIsSameDevice @ 0x1C0004BC0
 * Callers:
 *     PciUpdateSaveRestoreData @ 0x1C0001F10 (PciUpdateSaveRestoreData.c)
 *     PciDevice_Remove @ 0x1C0006CB0 (PciDevice_Remove.c)
 *     PciPowerUpDeviceTimerCallback @ 0x1C000B3A0 (PciPowerUpDeviceTimerCallback.c)
 *     ExpressCompatibilitySavePortRegisters @ 0x1C0017FA4 (ExpressCompatibilitySavePortRegisters.c)
 *     ExpressSavePortRegisters @ 0x1C001832C (ExpressSavePortRegisters.c)
 *     ExpressSaveTphRequesterCapability @ 0x1C001D7C0 (ExpressSaveTphRequesterCapability.c)
 *     PciScanBus @ 0x1C00371F0 (PciScanBus.c)
 *     PciBuildCurrentResourceList @ 0x1C00377C0 (PciBuildCurrentResourceList.c)
 *     PciDevice_Start @ 0x1C0038690 (PciDevice_Start.c)
 *     PciProcessInitialConfig @ 0x1C0038EB0 (PciProcessInitialConfig.c)
 *     PciDevice_SurpriseRemoval @ 0x1C0041FC0 (PciDevice_SurpriseRemoval.c)
 *     PciDevice_Eject @ 0x1C0051E40 (PciDevice_Eject.c)
 * Callees:
 *     <none>
 */

char __fastcall PciIsSameDevice(__int64 a1, __int64 a2)
{
  __int64 v2; // r8

  if ( *(_WORD *)a2 == *(_WORD *)(a1 + 32) && *(_WORD *)(a2 + 2) == *(_WORD *)(a1 + 34) )
  {
    v2 = *(_QWORD *)(a1 + 1344);
    if ( (v2 & 0x10000000000LL) != 0 || *(_BYTE *)(a2 + 4) == *(_BYTE *)(a1 + 36) )
    {
      if ( (v2 & 0x80400000) != 0
        || *(_WORD *)(a2 + 8) == *(_WORD *)(a1 + 40) && *(_WORD *)(a2 + 10) == *(_WORD *)(a1 + 42) )
      {
        return 1;
      }
      if ( *(_DWORD *)(a1 + 1032) == 4 && *(_DWORD *)(a1 + 1084) == 3 && (*(_QWORD *)(a1 + 1328) & 0x8000000000LL) == 0 )
      {
        _InterlockedOr64((volatile signed __int64 *)(a1 + 1344), 0x80000000uLL);
        return 1;
      }
    }
  }
  return 0;
}
