/*
 * XREFs of PciDriverUnload @ 0x1C005E650
 * Callers:
 *     <none>
 * Callees:
 *     PciDeinitConsoleLock @ 0x1C0016D5C (PciDeinitConsoleLock.c)
 *     PciWheaUninit @ 0x1C0021810 (PciWheaUninit.c)
 *     ArbLibraryDeinitialize @ 0x1C002187C (ArbLibraryDeinitialize.c)
 *     PciFreeNumaInformation @ 0x1C005E81C (PciFreeNumaInformation.c)
 *     WppCleanupKm @ 0x1C005E88C (WppCleanupKm.c)
 *     PciTraceLogUninitialize @ 0x1C0061920 (PciTraceLogUninitialize.c)
 */

__int64 __fastcall PciDriverUnload(__int64 a1)
{
  void **v2; // rax
  void *v3; // rbx
  void (__fastcall *v4)(__int64, _QWORD); // rax
  void (__fastcall *v5)(__int64, _QWORD); // rax

  if ( PciKsrCallbackObject )
  {
    IoUnregisterPlugPlayNotificationEx(PciKsrCallbackObject);
    PciKsrCallbackObject = 0LL;
  }
  PciDeinitConsoleLock();
  if ( *(_QWORD *)&WPP_MAIN_CB.Queue.Wcb.NumberOfChannels )
    ExUnregisterCallback(*(PVOID *)&WPP_MAIN_CB.Queue.Wcb.NumberOfChannels);
  if ( WPP_MAIN_CB.Queue.ListEntry.Blink )
    ObfDereferenceObject(WPP_MAIN_CB.Queue.ListEntry.Blink);
  if ( PciVerifierRegistered )
  {
    IoUnregisterPlugPlayNotification(PciVerifierNotificationHandle);
    PciVerifierRegistered = 0;
  }
  v2 = (void **)PciSegmentList;
  if ( PciSegmentList )
  {
    do
    {
      v3 = *v2;
      ExFreePoolWithTag(v2, 0x42696350u);
      PciSegmentList = v3;
      v2 = (void **)v3;
    }
    while ( v3 );
  }
  RtlFreeRangeList(&PciIsaBitExclusionList);
  RtlFreeRangeList(&PciVgaAndIsaBitExclusionList);
  RtlFreeUnicodeString(&PciRegistryPath);
  if ( *(_QWORD *)&WPP_MAIN_CB.Queue.Wcb.NumberOfMapRegisters )
    ExFreePoolWithTag(*(PVOID *)&WPP_MAIN_CB.Queue.Wcb.NumberOfMapRegisters, 0x42696350u);
  if ( WPP_MAIN_CB.DeviceQueue.1 )
    ExFreePoolWithTag(*(PVOID *)&WPP_MAIN_CB.DeviceQueue.32, 0x42696350u);
  if ( *(_QWORD *)&WPP_MAIN_CB.ActiveThreadCount )
    ExFreePoolWithTag(*(PVOID *)&WPP_MAIN_CB.ActiveThreadCount, 0x42696350u);
  if ( WPP_MAIN_CB.SecurityDescriptor )
    EmProviderDeregister();
  PciFreeNumaInformation();
  v4 = (void (__fastcall *)(__int64, _QWORD))PcipSavedAssignSlotResources;
  PcipSavedAssignSlotResources = 0LL;
  HalPrivateDispatchTable[8] = v4;
  v5 = (void (__fastcall *)(__int64, _QWORD))PcipSavedTranslateBusAddress;
  PcipSavedTranslateBusAddress = 0LL;
  HalPrivateDispatchTable[7] = v5;
  ArbLibraryDeinitialize();
  EtwUnregister(*(REGHANDLE *)&WPP_MAIN_CB.SectorSize);
  PciTraceLogUninitialize();
  PciWheaUninit();
  return WppCleanupKm(a1);
}
