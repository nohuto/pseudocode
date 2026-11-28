/*
 * XREFs of _TlgWrite @ 0x1C0013950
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
