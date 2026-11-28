/*
 * XREFs of _TlgKeywordOn @ 0x1C00131DC
 * Callers:
 *     PciUpdateSaveRestoreData @ 0x1C0001F10 (PciUpdateSaveRestoreData.c)
 *     PciGetHPXParameters @ 0x1C0002874 (PciGetHPXParameters.c)
 *     PciHibernateInfoUpdate @ 0x1C0004420 (PciHibernateInfoUpdate.c)
 *     PciBus_PoFxDripsWatchdogCallbackPassive @ 0x1C0014014 (PciBus_PoFxDripsWatchdogCallbackPassive.c)
 *     PciBus_TraceDirectedDripsCandidateDevice @ 0x1C0015368 (PciBus_TraceDirectedDripsCandidateDevice.c)
 *     ExpressCompatibilitySavePortRegisters @ 0x1C0017FA4 (ExpressCompatibilitySavePortRegisters.c)
 *     ExpressSavePortRegisters @ 0x1C001832C (ExpressSavePortRegisters.c)
 *     PciStartHotPlugController @ 0x1C001A220 (PciStartHotPlugController.c)
 *     ExpressSaveTphRequesterCapability @ 0x1C001D7C0 (ExpressSaveTphRequesterCapability.c)
 *     PciProcessNewRootBus @ 0x1C0033848 (PciProcessNewRootBus.c)
 *     PciApplyInitialHacks @ 0x1C0037050 (PciApplyInitialHacks.c)
 *     PciDevice_Start @ 0x1C0038690 (PciDevice_Start.c)
 *     PciEvaluateDsmMethodToIgnoreBootConfig @ 0x1C003E844 (PciEvaluateDsmMethodToIgnoreBootConfig.c)
 *     PciPreScanAssignBusNumbersSubtree @ 0x1C0055544 (PciPreScanAssignBusNumbersSubtree.c)
 *     PciTraceLogUninitialize @ 0x1C005633C (PciTraceLogUninitialize.c)
 *     DriverEntry @ 0x1C005A378 (DriverEntry.c)
 * Callees:
 *     <none>
 */

BOOLEAN __stdcall TlgKeywordOn(TraceLoggingHProvider hProvider, ULONGLONG keyword)
{
  return (qword_1C002A0E0 & 0x400000000000LL) != 0 && (qword_1C002A0E8 & 0x400000000000LL) == qword_1C002A0E8;
}
