/*
 * XREFs of _tlgWriteTransfer_EtwWriteTransfer @ 0x1C0017764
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

NTSTATUS __fastcall tlgWriteTransfer_EtwWriteTransfer(
        __int64 a1,
        unsigned __int8 *a2,
        __int64 a3,
        __int64 a4,
        ULONG UserDataCount,
        PEVENT_DATA_DESCRIPTOR UserData)
{
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+30h] [rbp-18h] BYREF

  *(_DWORD *)&EventDescriptor.Id = *a2 << 24;
  *(_DWORD *)&EventDescriptor.Level = *(unsigned __int16 *)(a2 + 1);
  EventDescriptor.Keyword = *(_QWORD *)(a2 + 3);
  UserData->Ptr = (unsigned __int64)EventInformation;
  UserData->Size = *(unsigned __int16 *)EventInformation;
  UserData[1].Ptr = (unsigned __int64)(a2 + 11);
  UserData->Reserved = 2;
  UserData[1].Size = *(unsigned __int16 *)(a2 + 11);
  UserData[1].Reserved = 1;
  return EtwWriteTransfer(RegHandle, &EventDescriptor, 0LL, 0LL, UserDataCount, UserData);
}
