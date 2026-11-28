/*
 * XREFs of PciDriverUnload @ 0x1C0053A70
 * Callers:
 *     <none>
 * Callees:
 *     PciDeinitConsoleLock @ 0x1C0015FD0 (PciDeinitConsoleLock.c)
 *     ArbLibraryDeinitialize @ 0x1C001E928 (ArbLibraryDeinitialize.c)
 *     PciFreeNumaInformation @ 0x1C0053C14 (PciFreeNumaInformation.c)
 *     WppCleanupKm @ 0x1C0053C78 (WppCleanupKm.c)
 *     PciTraceLogUninitialize @ 0x1C005633C (PciTraceLogUninitialize.c)
 */

__int64 __fastcall PciDriverUnload(__int64 a1)
{
  void **v2; // rax
  void **v3; // rsi
  PVOID *v4; // rbx
  __int64 v5; // rdi
  void (__fastcall *v6)(__int64, _QWORD); // rax
  void (__fastcall *v7)(__int64, _QWORD); // rax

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
      v3 = (void **)*v2;
      v4 = v2 + 11;
      v5 = 256LL;
      do
      {
        if ( *v4 )
          ExFreePoolWithTag(*v4, 0x42696350u);
        ++v4;
        --v5;
      }
      while ( v5 );
      ExFreePoolWithTag(PciSegmentList, 0x42696350u);
      v2 = v3;
      PciSegmentList = v3;
    }
    while ( v3 );
  }
  RtlFreeRangeList(&PciIsaBitExclusionList);
  RtlFreeRangeList(&PciVgaAndIsaBitExclusionList);
  RtlFreeUnicodeString(&PciRegistryPath);
  if ( WPP_MAIN_CB.Queue.Wcb.DeviceContext )
    ExFreePoolWithTag(WPP_MAIN_CB.Queue.Wcb.DeviceContext, 0x42696350u);
  if ( *(_QWORD *)&WPP_MAIN_CB.DeviceQueue.Type )
    ExFreePoolWithTag(*(PVOID *)&WPP_MAIN_CB.DeviceQueue.Type, 0x42696350u);
  if ( WPP_MAIN_CB.Dpc.DeferredContext )
    ExFreePoolWithTag(WPP_MAIN_CB.Dpc.DeferredContext, 0x42696350u);
  if ( WPP_MAIN_CB.Dpc.SystemArgument1 )
    EmProviderDeregister();
  PciFreeNumaInformation();
  v6 = (void (__fastcall *)(__int64, _QWORD))PcipSavedAssignSlotResources;
  PcipSavedAssignSlotResources = 0LL;
  HalPrivateDispatchTable[8] = v6;
  v7 = (void (__fastcall *)(__int64, _QWORD))PcipSavedTranslateBusAddress;
  PcipSavedTranslateBusAddress = 0LL;
  HalPrivateDispatchTable[7] = v7;
  ArbLibraryDeinitialize();
  EtwUnregister(*(REGHANDLE *)&WPP_MAIN_CB.ActiveThreadCount);
  PciTraceLogUninitialize();
  return WppCleanupKm(a1);
}
