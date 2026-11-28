/*
 * XREFs of _TlgKeywordOn @ 0x1C0013ED0
 * Callers:
 *     PciGetHPXParameters @ 0x1C0001E04 (PciGetHPXParameters.c)
 *     PciHibernateInfoUpdate @ 0x1C0002E24 (PciHibernateInfoUpdate.c)
 *     PciUpdateSaveRestoreData @ 0x1C0009F6C (PciUpdateSaveRestoreData.c)
 *     PciBus_PoFxDripsWatchdogCallbackPassive @ 0x1C0015058 (PciBus_PoFxDripsWatchdogCallbackPassive.c)
 *     ExpressCompatibilitySavePortRegisters @ 0x1C00196E8 (ExpressCompatibilitySavePortRegisters.c)
 *     ExpressSavePortRegisters @ 0x1C0019AB8 (ExpressSavePortRegisters.c)
 *     PciStartHotPlugController @ 0x1C001CDC4 (PciStartHotPlugController.c)
 *     ExpressSaveTphRequesterCapability @ 0x1C002039C (ExpressSaveTphRequesterCapability.c)
 *     PciProcessNewRootBus @ 0x1C00371A4 (PciProcessNewRootBus.c)
 *     PciApplyInitialHacks @ 0x1C003B840 (PciApplyInitialHacks.c)
 *     PciDeviceStartWorker @ 0x1C0040970 (PciDeviceStartWorker.c)
 *     PciEvaluateDsmMethodToIgnoreBootConfig @ 0x1C0043220 (PciEvaluateDsmMethodToIgnoreBootConfig.c)
 *     PciPreScanAssignBusNumbersSubtree @ 0x1C00603DC (PciPreScanAssignBusNumbersSubtree.c)
 *     PciTraceLogUninitialize @ 0x1C0061920 (PciTraceLogUninitialize.c)
 *     DriverEntry @ 0x1C0066500 (DriverEntry.c)
 * Callees:
 *     <none>
 */

BOOLEAN __stdcall TlgKeywordOn(TraceLoggingHProvider hProvider, ULONGLONG keyword)
{
  return (qword_1C002D0E8 & 0x400000000000LL) != 0 && (qword_1C002D0F0 & 0x400000000000LL) == qword_1C002D0F0;
}
