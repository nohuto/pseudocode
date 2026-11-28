/*
 * XREFs of _TlgKeywordOn @ 0x1C001391C
 * Callers:
 *     PciHibernateInfoUpdate @ 0x1C000546C (PciHibernateInfoUpdate.c)
 *     PciGetHPXParameters @ 0x1C00060F8 (PciGetHPXParameters.c)
 *     PciUpdateSaveRestoreData @ 0x1C0006604 (PciUpdateSaveRestoreData.c)
 *     PciBus_PoFxDripsWatchdogCallbackPassive @ 0x1C0014998 (PciBus_PoFxDripsWatchdogCallbackPassive.c)
 *     PciBus_TraceDirectedDripsCandidateDevice @ 0x1C0015C98 (PciBus_TraceDirectedDripsCandidateDevice.c)
 *     ExpressCompatibilitySavePortRegisters @ 0x1C0018F0C (ExpressCompatibilitySavePortRegisters.c)
 *     ExpressSavePortRegisters @ 0x1C00192C8 (ExpressSavePortRegisters.c)
 *     PciStartHotPlugController @ 0x1C001C3F4 (PciStartHotPlugController.c)
 *     ExpressSaveTphRequesterCapability @ 0x1C001FB08 (ExpressSaveTphRequesterCapability.c)
 *     PciEvaluateDsmMethodToIgnoreBootConfig @ 0x1C0039D90 (PciEvaluateDsmMethodToIgnoreBootConfig.c)
 *     PciDevice_Start @ 0x1C003A990 (PciDevice_Start.c)
 *     PciApplyInitialHacks @ 0x1C0040B84 (PciApplyInitialHacks.c)
 *     PciProcessNewRootBus @ 0x1C0044BFC (PciProcessNewRootBus.c)
 *     PciPreScanAssignBusNumbersSubtree @ 0x1C005E500 (PciPreScanAssignBusNumbersSubtree.c)
 *     PciTraceLogUninitialize @ 0x1C005F3B4 (PciTraceLogUninitialize.c)
 *     DriverEntry @ 0x1C00635E8 (DriverEntry.c)
 * Callees:
 *     <none>
 */

BOOLEAN __stdcall TlgKeywordOn(TraceLoggingHProvider hProvider, ULONGLONG keyword)
{
  return (qword_1C002C0D8 & 0x400000000000LL) != 0 && (qword_1C002C0E0 & 0x400000000000LL) == qword_1C002C0E0;
}
