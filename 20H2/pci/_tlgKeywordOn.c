/*
 * XREFs of _tlgKeywordOn @ 0x1C00188B0
 * Callers:
 *     PciUpdateSaveRestoreData @ 0x1C0003BC0 (PciUpdateSaveRestoreData.c)
 *     PciGetHPXParameters @ 0x1C000547C (PciGetHPXParameters.c)
 *     PciHibernateInfoUpdate @ 0x1C0006F60 (PciHibernateInfoUpdate.c)
 *     PciBus_PoFxDripsWatchdogCallbackPassive @ 0x1C0019A78 (PciBus_PoFxDripsWatchdogCallbackPassive.c)
 *     ExpressCompatibilitySavePortRegisters @ 0x1C001EA90 (ExpressCompatibilitySavePortRegisters.c)
 *     ExpressSavePortRegisters @ 0x1C001EE58 (ExpressSavePortRegisters.c)
 *     PciStartHotPlugController @ 0x1C00222A4 (PciStartHotPlugController.c)
 *     ExpressSaveTphRequesterCapability @ 0x1C0026C10 (ExpressSaveTphRequesterCapability.c)
 *     PciDeviceStartWorker @ 0x1C0042010 (PciDeviceStartWorker.c)
 *     PciEvaluateDsmMethodToIgnoreBootConfig @ 0x1C0042BE0 (PciEvaluateDsmMethodToIgnoreBootConfig.c)
 *     PciApplyInitialHacks @ 0x1C0055130 (PciApplyInitialHacks.c)
 *     PciProcessNewRootBus @ 0x1C0056520 (PciProcessNewRootBus.c)
 *     PciPreScanAssignBusNumbersSubtree @ 0x1C00690C0 (PciPreScanAssignBusNumbersSubtree.c)
 *     PciTraceLogUninitialize @ 0x1C006A6B4 (PciTraceLogUninitialize.c)
 *     DriverEntry @ 0x1C006F71C (DriverEntry.c)
 * Callees:
 *     <none>
 */

bool tlgKeywordOn()
{
  return (qword_1C0034298 & 0x400000000000LL) != 0 && (qword_1C00342A0 & 0x400000000000LL) == qword_1C00342A0;
}
