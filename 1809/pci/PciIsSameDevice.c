/*
 * XREFs of PciIsSameDevice @ 0x1C00053F0
 * Callers:
 *     PciDevice_Remove @ 0x1C00015A0 (PciDevice_Remove.c)
 *     PciUpdateSaveRestoreData @ 0x1C0006604 (PciUpdateSaveRestoreData.c)
 *     PciPowerUpDeviceTimerCallback @ 0x1C000B480 (PciPowerUpDeviceTimerCallback.c)
 *     ExpressCompatibilitySavePortRegisters @ 0x1C0018F0C (ExpressCompatibilitySavePortRegisters.c)
 *     ExpressSavePortRegisters @ 0x1C00192C8 (ExpressSavePortRegisters.c)
 *     ExpressSaveTphRequesterCapability @ 0x1C001FB08 (ExpressSaveTphRequesterCapability.c)
 *     PciDevice_SurpriseRemoval @ 0x1C00367E0 (PciDevice_SurpriseRemoval.c)
 *     PciDevice_Start @ 0x1C003A990 (PciDevice_Start.c)
 *     PciProcessInitialConfig @ 0x1C003B650 (PciProcessInitialConfig.c)
 *     PciBuildCurrentResourceList @ 0x1C0040070 (PciBuildCurrentResourceList.c)
 *     PciScanBus @ 0x1C00404D0 (PciScanBus.c)
 *     PciDevice_Eject @ 0x1C0057E70 (PciDevice_Eject.c)
 * Callees:
 *     <none>
 */

char __fastcall PciIsSameDevice(__int64 a1, __int64 a2)
{
  __int64 v2; // r8

  if ( *(_WORD *)a2 == *(_WORD *)(a1 + 32) && *(_WORD *)(a2 + 2) == *(_WORD *)(a1 + 34) )
  {
    v2 = *(_QWORD *)(a1 + 1352);
    if ( (v2 & 0x10000000000LL) != 0 || *(_BYTE *)(a2 + 4) == *(_BYTE *)(a1 + 36) )
    {
      if ( (v2 & 0x80400000) != 0
        || *(_WORD *)(a2 + 8) == *(_WORD *)(a1 + 40) && *(_WORD *)(a2 + 10) == *(_WORD *)(a1 + 42) )
      {
        return 1;
      }
      if ( *(_DWORD *)(a1 + 1032) == 4 && *(_DWORD *)(a1 + 1084) == 3 && (*(_QWORD *)(a1 + 1336) & 0x8000000000LL) == 0 )
      {
        _InterlockedOr64((volatile signed __int64 *)(a1 + 1352), 0x80000000uLL);
        return 1;
      }
    }
  }
  return 0;
}
