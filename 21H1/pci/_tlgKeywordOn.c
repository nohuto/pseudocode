/*
 * XREFs of _tlgKeywordOn @ 0x1C0017730
 * Callers:
 *     PciUpdateSaveRestoreData @ 0x1C0004060 (PciUpdateSaveRestoreData.c)
 *     PciGetHPXParameters @ 0x1C0005838 (PciGetHPXParameters.c)
 *     PciHibernateInfoUpdate @ 0x1C0007320 (PciHibernateInfoUpdate.c)
 *     PciBus_PoFxDripsWatchdogCallbackPassive @ 0x1C00188E8 (PciBus_PoFxDripsWatchdogCallbackPassive.c)
 *     ExpressCompatibilitySavePortRegisters @ 0x1C001D900 (ExpressCompatibilitySavePortRegisters.c)
 *     ExpressSavePortRegisters @ 0x1C001DCC8 (ExpressSavePortRegisters.c)
 *     PciStartHotPlugController @ 0x1C0021114 (PciStartHotPlugController.c)
 *     ExpressSaveTphRequesterCapability @ 0x1C00259D4 (ExpressSaveTphRequesterCapability.c)
 *     PciDeviceStartWorker @ 0x1C0040030 (PciDeviceStartWorker.c)
 *     PciEvaluateDsmMethodToIgnoreBootConfig @ 0x1C0040C00 (PciEvaluateDsmMethodToIgnoreBootConfig.c)
 *     PciApplyInitialHacks @ 0x1C0053370 (PciApplyInitialHacks.c)
 *     PciProcessNewRootBus @ 0x1C0053F10 (PciProcessNewRootBus.c)
 *     PciPreScanAssignBusNumbersSubtree @ 0x1C0066AD0 (PciPreScanAssignBusNumbersSubtree.c)
 *     PciTraceLogUninitialize @ 0x1C0068040 (PciTraceLogUninitialize.c)
 *     DriverEntry @ 0x1C006D394 (DriverEntry.c)
 * Callees:
 *     <none>
 */

bool tlgKeywordOn()
{
  return (qword_1C0032298 & 0x400000000000LL) != 0 && (qword_1C00322A0 & 0x400000000000LL) == qword_1C00322A0;
}
