/*
 * XREFs of PciIsSameDevice @ 0x1C0003700
 * Callers:
 *     PciDevice_Remove @ 0x1C0006450 (PciDevice_Remove.c)
 *     PciUpdateSaveRestoreData @ 0x1C0009F6C (PciUpdateSaveRestoreData.c)
 *     PciPowerUpDeviceTimerCallback @ 0x1C000D7C0 (PciPowerUpDeviceTimerCallback.c)
 *     ExpressCompatibilitySavePortRegisters @ 0x1C00196E8 (ExpressCompatibilitySavePortRegisters.c)
 *     ExpressSavePortRegisters @ 0x1C0019AB8 (ExpressSavePortRegisters.c)
 *     PciKsrIsSameDevice @ 0x1C001F534 (PciKsrIsSameDevice.c)
 *     ExpressSaveTphRequesterCapability @ 0x1C002039C (ExpressSaveTphRequesterCapability.c)
 *     PciScanBus @ 0x1C003BB20 (PciScanBus.c)
 *     PciBuildCurrentResourceList @ 0x1C003C700 (PciBuildCurrentResourceList.c)
 *     PciProcessInitialConfig @ 0x1C003EAD0 (PciProcessInitialConfig.c)
 *     PciDeviceStartWorker @ 0x1C0040980 (PciDeviceStartWorker.c)
 *     PciDevice_SurpriseRemoval @ 0x1C0047EE0 (PciDevice_SurpriseRemoval.c)
 *     PciDevice_Eject @ 0x1C00597F0 (PciDevice_Eject.c)
 * Callees:
 *     <none>
 */

char __fastcall PciIsSameDevice(__int64 a1, __int64 a2)
{
  __int64 v2; // r8

  if ( *(_WORD *)a2 == *(_WORD *)(a1 + 36) && *(_WORD *)(a2 + 2) == *(_WORD *)(a1 + 38) )
  {
    v2 = *(_QWORD *)(a1 + 1408);
    if ( (v2 & 0x10000000000LL) != 0 || *(_BYTE *)(a2 + 4) == *(_BYTE *)(a1 + 40) )
    {
      if ( (v2 & 0x80400000) != 0
        || *(_WORD *)(a2 + 8) == *(_WORD *)(a1 + 44) && *(_WORD *)(a2 + 10) == *(_WORD *)(a1 + 46) )
      {
        return 1;
      }
      if ( *(_DWORD *)(a1 + 1080) == 4 && *(_DWORD *)(a1 + 1132) == 3 && (*(_QWORD *)(a1 + 1384) & 0x8000000000LL) == 0 )
      {
        _InterlockedOr64((volatile signed __int64 *)(a1 + 1408), 0x80000000uLL);
        return 1;
      }
    }
  }
  return 0;
}
