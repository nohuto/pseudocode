/*
 * XREFs of _TlgWrite @ 0x1C0013F04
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

TLG_STATUS __stdcall TlgWrite(
        TraceLoggingHProvider hProvider,
        const void *pEventMetadata,
        LPCGUID pActivityId,
        LPCGUID pRelatedActivityId,
        UINT32 cData,
        EVENT_DATA_DESCRIPTOR *pData)
{
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+30h] [rbp-18h] BYREF

  *(_DWORD *)&EventDescriptor.Id = *(unsigned __int8 *)pEventMetadata << 24;
  *(_DWORD *)&EventDescriptor.Level = *(unsigned __int16 *)((char *)pEventMetadata + 1);
  EventDescriptor.Keyword = *(_QWORD *)((char *)pEventMetadata + 3);
  pData->Ptr = (unsigned __int64)EventInformation;
  pData->Size = *(unsigned __int16 *)EventInformation;
  pData[1].Ptr = (unsigned __int64)pEventMetadata + 11;
  pData->Reserved = 2;
  pData[1].Size = *(unsigned __int16 *)((char *)pEventMetadata + 11);
  pData[1].Reserved = 1;
  return EtwWriteTransfer(RegHandle, &EventDescriptor, 0LL, 0LL, cData, pData);
}
