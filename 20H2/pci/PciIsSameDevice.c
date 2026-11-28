/*
 * XREFs of PciIsSameDevice @ 0x1C0008C10
 * Callers:
 *     PciPowerUpDeviceTimerCallback @ 0x1C0001E10 (PciPowerUpDeviceTimerCallback.c)
 *     PciUpdateSaveRestoreData @ 0x1C0003BC0 (PciUpdateSaveRestoreData.c)
 *     PciDevice_Remove @ 0x1C00105C0 (PciDevice_Remove.c)
 *     ExpressCompatibilitySavePortRegisters @ 0x1C001EA90 (ExpressCompatibilitySavePortRegisters.c)
 *     ExpressSavePortRegisters @ 0x1C001EE58 (ExpressSavePortRegisters.c)
 *     PciKsrIsSameDevice @ 0x1C0025474 (PciKsrIsSameDevice.c)
 *     ExpressSaveTphRequesterCapability @ 0x1C0026C10 (ExpressSaveTphRequesterCapability.c)
 *     PciDeviceStartWorker @ 0x1C0042010 (PciDeviceStartWorker.c)
 *     PciBuildCurrentResourceList @ 0x1C0044300 (PciBuildCurrentResourceList.c)
 *     PciScanBus @ 0x1C0045000 (PciScanBus.c)
 *     PciProcessInitialConfig @ 0x1C0047600 (PciProcessInitialConfig.c)
 *     PciDevice_SurpriseRemoval @ 0x1C0055B10 (PciDevice_SurpriseRemoval.c)
 *     PciDevice_Eject @ 0x1C00613D0 (PciDevice_Eject.c)
 * Callees:
 *     <none>
 */

char __fastcall PciIsSameDevice(__int64 a1, __int64 a2)
{
  __int64 v2; // r8

  if ( *(_WORD *)a2 == *(_WORD *)(a1 + 36) && *(_WORD *)(a2 + 2) == *(_WORD *)(a1 + 38) )
  {
    v2 = *(_QWORD *)(a1 + 1424);
    if ( (v2 & 0x10000000000LL) != 0 || *(_BYTE *)(a2 + 4) == *(_BYTE *)(a1 + 40) )
    {
      if ( (v2 & 0x80400000) != 0
        || *(_WORD *)(a2 + 8) == *(_WORD *)(a1 + 44) && *(_WORD *)(a2 + 10) == *(_WORD *)(a1 + 46) )
      {
        return 1;
      }
      if ( *(_DWORD *)(a1 + 1096) == 4 && *(_DWORD *)(a1 + 1148) == 3 && (*(_QWORD *)(a1 + 1400) & 0x8000000000LL) == 0 )
      {
        _InterlockedOr64((volatile signed __int64 *)(a1 + 1424), 0x80000000uLL);
        return 1;
      }
    }
  }
  return 0;
}
