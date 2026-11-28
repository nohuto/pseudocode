/*
 * XREFs of _TlgWrite @ 0x1C0013210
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

TLG_STATUS __stdcall TlgWrite(
        TraceLoggingHProvider hProvider,
        const void *pEventMetadata,
        LPCGUID pActivityId,
        LPCGUID pRelatedActivityId,
        UINT32 cData,
        EVENT_DATA_DESCRIPTOR *pData)
{
  unsigned int v6; // ecx
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+30h] [rbp-18h] BYREF

  *(_DWORD *)&EventDescriptor.Id = ((_DWORD)pEventMetadata - (unsigned int)&TraceLoggingMetadata) | (*(unsigned __int8 *)pEventMetadata << 24);
  *(_DWORD *)&EventDescriptor.Level = *(unsigned __int16 *)((char *)pEventMetadata + 1);
  EventDescriptor.Keyword = *(_QWORD *)((char *)pEventMetadata + 3);
  pData->Ptr = (unsigned __int64)EventInformation;
  v6 = *(unsigned __int16 *)EventInformation;
  pData[1].Ptr = (unsigned __int64)pEventMetadata + 11;
  pData->Size = v6;
  pData->Reserved = 2;
  pData[1].Size = *(unsigned __int16 *)((char *)pEventMetadata + 11);
  pData[1].Reserved = 1;
  return EtwWriteTransfer(RegHandle, &EventDescriptor, 0LL, 0LL, cData, pData);
}
