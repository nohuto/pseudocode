/*
 * XREFs of DriverEntry @ 0x1C0066500
 * Callers:
 *     GsDriverEntry @ 0x1C0066010 (GsDriverEntry.c)
 * Callees:
 *     __security_check_cookie @ 0x1C000D650 (__security_check_cookie.c)
 *     memset @ 0x1C000E840 (memset.c)
 *     _TlgCreateSz @ 0x1C0013E98 (_TlgCreateSz.c)
 *     _TlgKeywordOn @ 0x1C0013ED0 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x1C0013F04 (_TlgWrite.c)
 *     WppLoadTracingSupport @ 0x1C00368E0 (WppLoadTracingSupport.c)
 *     WppInitKm @ 0x1C0036A28 (WppInitKm.c)
 *     PciUnicodeStringStrStr @ 0x1C0036ADC (PciUnicodeStringStrStr.c)
 *     PciGetNumaInformation @ 0x1C0036B88 (PciGetNumaInformation.c)
 *     PciOpenKey @ 0x1C0037810 (PciOpenKey.c)
 *     PciGetRegistryValue @ 0x1C0040270 (PciGetRegistryValue.c)
 *     TraceLoggingRegisterEx @ 0x1C0050AEC (TraceLoggingRegisterEx.c)
 *     PciDeregisterWithEM @ 0x1C005E200 (PciDeregisterWithEM.c)
 *     PciInitializeBusIdleTimeout @ 0x1C006613C (PciInitializeBusIdleTimeout.c)
 *     PciGetDebugPorts @ 0x1C0066280 (PciGetDebugPorts.c)
 *     PciQueryInterruptSteeringInformation @ 0x1C00662F8 (PciQueryInterruptSteeringInformation.c)
 *     PciBuildDefaultIoExclusionLists @ 0x1C0066380 (PciBuildDefaultIoExclusionLists.c)
 *     PciGetAcpiTable @ 0x1C0066E78 (PciGetAcpiTable.c)
 *     PciInitConsoleLock @ 0x1C0066F38 (PciInitConsoleLock.c)
 *     PciGetSystemWideHackFlags @ 0x1C0067104 (PciGetSystemWideHackFlags.c)
 *     PciBuildHackTable @ 0x1C0067160 (PciBuildHackTable.c)
 *     PciKsrRestorePersistentContext @ 0x1C00678F0 (PciKsrRestorePersistentContext.c)
 */

NTSTATUS __stdcall DriverEntry(_DRIVER_OBJECT *DriverObject, PUNICODE_STRING RegistryPath)
{
  char v4; // r15
  _DRIVER_EXTENSION *DriverExtension; // rax
  NTSTATUS SystemWideHackFlags; // ebx
  char *PoolWithTag; // rax
  char *v8; // rdi
  SIZE_T v9; // rdx
  __int64 v10; // rcx
  PVOID v11; // rbx
  TLG_PENABLECALLBACK v12; // rdx
  TraceLoggingHProvider v13; // rcx
  PVOID v14; // r8
  ULONGLONG v15; // rdx
  const struct _TlgProvider_t *v16; // rcx
  TraceLoggingHProvider v17; // rcx
  LPCGUID v18; // r8
  LPCGUID v19; // r9
  ULONG v21; // [rsp+40h] [rbp-C0h] BYREF
  NTSTATUS DebugPorts; // [rsp+44h] [rbp-BCh] BYREF
  HANDLE v23; // [rsp+48h] [rbp-B8h] BYREF
  PVOID v24; // [rsp+50h] [rbp-B0h] BYREF
  HANDLE KeyHandle; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v26; // [rsp+60h] [rbp-A0h] BYREF
  UNICODE_STRING v27; // [rsp+68h] [rbp-98h] BYREF
  _WORD v28[2]; // [rsp+78h] [rbp-88h] BYREF
  int v29; // [rsp+7Ch] [rbp-84h]
  PVOID v30; // [rsp+80h] [rbp-80h]
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+88h] [rbp-78h] BYREF
  PVOID P; // [rsp+B8h] [rbp-48h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+C0h] [rbp-40h] BYREF
  __int64 v34; // [rsp+D0h] [rbp-30h] BYREF
  __int64 v35; // [rsp+D8h] [rbp-28h]
  __int64 v36; // [rsp+E0h] [rbp-20h]
  char v37[8]; // [rsp+E8h] [rbp-18h] BYREF
  _QWORD SystemInformation[4]; // [rsp+F0h] [rbp-10h] BYREF
  EVENT_DATA_DESCRIPTOR pData; // [rsp+110h] [rbp+10h] BYREF
  _EVENT_DATA_DESCRIPTOR pDesc; // [rsp+130h] [rbp+30h] BYREF

  memset(&ObjectAttributes, 0, sizeof(ObjectAttributes));
  memset(SystemInformation, 0, sizeof(SystemInformation));
  *(_QWORD *)&DestinationString.Length = 0LL;
  DestinationString.Buffer = 0LL;
  *(_QWORD *)&v27.Length = 0LL;
  v27.Buffer = 0LL;
  v34 = 0LL;
  v35 = 0LL;
  v36 = 0LL;
  WPP_MAIN_CB.Timer = (struct _IO_TIMER *)1;
  v29 = 0;
  *(_QWORD *)&WPP_MAIN_CB.Type = 0LL;
  WPP_MAIN_CB.DriverObject = (_DRIVER_OBJECT *)&WPP_ThisDir_CTLGUID_PciDriverTraceGuid;
  WPP_MAIN_CB.NextDevice = 0LL;
  WPP_MAIN_CB.CurrentIrp = 0LL;
  WPP_MAIN_CB.DeviceExtension = 0LL;
  WPP_MAIN_CB.DeviceType = 0;
  WppLoadTracingSupport();
  WPP_MAIN_CB.CurrentIrp = 0LL;
  WppInitKm((__int64)DriverObject, (__int64)RegistryPath);
  *(_QWORD *)&WPP_MAIN_CB.ActiveThreadCount = 0LL;
  v23 = 0LL;
  KeyHandle = 0LL;
  *(_QWORD *)&WPP_MAIN_CB.Queue.Wcb.NumberOfMapRegisters = 0LL;
  PciPostVgaDeviceId = 0LL;
  v4 = 0;
  BYTE1(WPP_MAIN_CB.Dpc.SystemArgument2) = 0;
  DriverObject->MajorFunction[0] = (int (__fastcall *)(_DEVICE_OBJECT *, _IRP *))PciDispatchCreate;
  DriverObject->MajorFunction[27] = (int (__fastcall *)(_DEVICE_OBJECT *, _IRP *))PciDispatchPnpPower;
  DriverObject->MajorFunction[22] = (int (__fastcall *)(_DEVICE_OBJECT *, _IRP *))PciDispatchPnpPower;
  DriverObject->MajorFunction[23] = (int (__fastcall *)(_DEVICE_OBJECT *, _IRP *))PciDispatchSystemControl;
  DriverObject->MajorFunction[14] = (int (__fastcall *)(_DEVICE_OBJECT *, _IRP *))PciDispatchDeviceControl;
  DriverObject->DriverUnload = (void (__fastcall *)(_DRIVER_OBJECT *))PciDriverUnload;
  DriverExtension = DriverObject->DriverExtension;
  WPP_MAIN_CB.Dpc.DpcData = DriverObject;
  DriverExtension->AddDevice = (int (__fastcall *)(_DRIVER_OBJECT *, _DEVICE_OBJECT *))PciAddDevice;
  KeInitializeEvent((PRKEVENT)&WPP_MAIN_CB.Dpc.DeferredRoutine, SynchronizationEvent, 1u);
  KeInitializeEvent((PRKEVENT)&WPP_MAIN_CB.DeviceQueue, SynchronizationEvent, 1u);
  KeInitializeEvent(&PciConfigDoubleBufferLock, SynchronizationEvent, 1u);
  KeInitializeEvent(&PciLegacyDescriptionLock, SynchronizationEvent, 1u);
  PciRegistryPath.Buffer = (wchar_t *)ExAllocatePoolWithTag(PagedPool, RegistryPath->MaximumLength, 0x42696350u);
  if ( !PciRegistryPath.Buffer )
    goto LABEL_2;
  PciRegistryPath.MaximumLength = RegistryPath->MaximumLength;
  PciRegistryPath.Length = 0;
  RtlCopyUnicodeString(&PciRegistryPath, RegistryPath);
  PciKsrShutdownContext = 0LL;
  qword_1C002E608 = (__int64)&PciEarlyRestoreList;
  PciEarlyRestoreList = &PciEarlyRestoreList;
  if ( (int)KsrGetFirmwareInformation(v37) < 0 )
    goto LABEL_8;
  v26 = 0LL;
  KsrEnumeratePersistedMemory(&GUID_PCI_KSR_CONTEXT, PciKsrEnumeratePersistedMemory, &v26);
  if ( v26 )
  {
    if ( (int)PciKsrRestorePersistentContext() < 0 )
      goto LABEL_8;
    PciKsrBoot = 1;
  }
  IoRegisterPlugPlayNotification(
    (IO_NOTIFICATION_EVENT_CATEGORY)4,
    0,
    0LL,
    (PDRIVER_OBJECT)WPP_MAIN_CB.Dpc.DpcData,
    (PDRIVER_NOTIFICATION_CALLBACK_ROUTINE)PciKsrCallback,
    0LL,
    &PciKsrCallbackObject);
LABEL_8:
  PoolWithTag = (char *)ExAllocatePoolWithTag(NonPagedPoolNx, 0x58uLL, 0x42696350u);
  v8 = PoolWithTag;
  if ( !PoolWithTag )
  {
LABEL_2:
    SystemWideHackFlags = -1073741670;
    goto LABEL_51;
  }
  memset(PoolWithTag, 0, 0x58uLL);
  RtlInitializeBitMap((PRTL_BITMAP)(v8 + 40), (PULONG)v8 + 14, 0x100u);
  RtlClearAllBits((PRTL_BITMAP)(v8 + 40));
  PciSegmentList = v8;
  ObjectAttributes.Length = 48;
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.Attributes = 576;
  ObjectAttributes.ObjectName = RegistryPath;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  SystemWideHackFlags = ZwOpenKey(&KeyHandle, 0x20019u, &ObjectAttributes);
  if ( SystemWideHackFlags >= 0 )
  {
    if ( KeyHandle )
    {
      SystemWideHackFlags = PciBuildHackTable();
      if ( SystemWideHackFlags >= 0 )
      {
        SystemWideHackFlags = EmProviderRegister(
                                DriverObject,
                                &EntryReg,
                                1LL,
                                &CallbackReg,
                                5,
                                &WPP_MAIN_CB.SecurityDescriptor);
        if ( SystemWideHackFlags >= 0 )
        {
          DebugPorts = PciGetDebugPorts(v10, v9);
          if ( DebugPorts < 0 )
            LODWORD(WPP_MAIN_CB.DeviceQueue.Lock) = 0;
          if ( PciOpenKey(L"\\Registry\\Machine\\System\\CurrentControlSet", 0LL, 0x20019u, &v23, &DebugPorts) )
          {
            LOBYTE(WPP_MAIN_CB.Queue.ListEntry.Flink) = 0;
            if ( (int)PciGetRegistryValue(L"SystemStartOptions", (const WCHAR *)L"Control", v23, 1, &P, &v21) >= 0 )
            {
              v11 = P;
              v27.Buffer = L"PCILOCK";
              v28[1] = v21;
              v28[0] = v21 - 2;
              *(_DWORD *)&v27.Length = 1048590;
              v30 = P;
              if ( PciUnicodeStringStrStr((__int64)v28, &v27) )
                LOBYTE(WPP_MAIN_CB.Queue.ListEntry.Flink) = 1;
              ExFreePoolWithTag(v11, 0x42696350u);
            }
            if ( !LOBYTE(WPP_MAIN_CB.Queue.ListEntry.Flink)
              && (int)PciGetRegistryValue(L"PCILock", (const WCHAR *)L"Control\\BiosInfo\\PCI", v23, 4, &v24, &v21) >= 0 )
            {
              if ( v21 == 4 && *(_DWORD *)v24 == 1 )
                LOBYTE(WPP_MAIN_CB.Queue.ListEntry.Flink) = 1;
              ExFreePoolWithTag(v24, 0x42696350u);
              v24 = 0LL;
            }
            SystemWideHackFlags = PciGetSystemWideHackFlags();
            if ( SystemWideHackFlags >= 0 )
            {
              PciQueryInterruptSteeringInformation();
              LODWORD(WPP_MAIN_CB.Queue.Wcb.DeviceContext) = 0;
              if ( (int)PciGetRegistryValue(
                          L"EnableNativeModeATA",
                          (const WCHAR *)L"Control\\PnP\\PCI",
                          v23,
                          4,
                          &v24,
                          &v21) >= 0
                && v24
                && v21 == 4 )
              {
                LODWORD(WPP_MAIN_CB.Queue.Wcb.DeviceContext) = *(_DWORD *)v24;
                ExFreePoolWithTag(v24, 0x42696350u);
              }
              HIDWORD(WPP_MAIN_CB.Queue.Wcb.DeviceObject) = 0;
              BYTE1(WPP_MAIN_CB.Queue.ListEntry.Flink) = 0;
              if ( (int)HalGetInterruptTargetInformation(2LL, 0LL, &v34) >= 0 && (v35 & 1) != 0 )
                BYTE1(WPP_MAIN_CB.Queue.ListEntry.Flink) = 1;
              LODWORD(PciNumaNodeCount) = 0;
              PciGroupZeroNumaNodeCount = 0;
              PciProcessorCount = 0;
              PciNumaNodesProcessorMask = 0LL;
              PciRoundRobinCurrentProcessor = 0LL;
              KeInitializeEvent(&PciNumaInformationLock, SynchronizationEvent, 1u);
              SystemWideHackFlags = PciGetNumaInformation();
              if ( SystemWideHackFlags >= 0 )
              {
                *(_QWORD *)&WPP_MAIN_CB.Queue.Wcb.NumberOfMapRegisters = PciGetAcpiTable(1413563479LL);
                if ( !*(_QWORD *)&WPP_MAIN_CB.Queue.Wcb.NumberOfMapRegisters )
                  *(_QWORD *)&WPP_MAIN_CB.Queue.Wcb.NumberOfMapRegisters = PciGetAcpiTable(1414677591LL);
                SystemWideHackFlags = PciBuildDefaultIoExclusionLists();
                if ( SystemWideHackFlags >= 0 )
                {
                  v4 = 1;
                  PcipSavedAssignSlotResources = (__int64)HalPrivateDispatchTable[8];
                  HalPrivateDispatchTable[8] = (void (__fastcall *)(__int64, _QWORD))PciAssignSlotResources;
                  PcipSavedTranslateBusAddress = (__int64)HalPrivateDispatchTable[7];
                  HalPrivateDispatchTable[7] = (void (__fastcall *)(__int64, _QWORD))PciTranslateBusAddress;
                  HalPrivateDispatchTable[70] = (void (__fastcall *)(__int64, _QWORD))PciEarlyRestoreResources;
                  HalPrivateDispatchTable[78] = (void (__fastcall *)(__int64, _QWORD))PciMarkHiberPhase;
                  HalPrivateDispatchTable[88] = (void (__fastcall *)(__int64, _QWORD))PciMultiStageResumeCapable;
                  if ( (unsigned int)VfIsVerificationEnabled(2LL, 0LL)
                    && IoRegisterPlugPlayNotification(
                         EventCategoryHardwareProfileChange,
                         0,
                         0LL,
                         DriverObject,
                         (PDRIVER_NOTIFICATION_CALLBACK_ROUTINE)PciVerifierProfileChangeCallback,
                         0LL,
                         &PciVerifierNotificationHandle) >= 0 )
                  {
                    PciVerifierRegistered = 1;
                  }
                  WheaConfigureErrorSource(4LL, &PcipErrorSourceConfiguration);
                  LODWORD(WPP_MAIN_CB.DeviceObjectExtension) = 0;
                  KeInitializeSpinLock((PKSPIN_LOCK)&WPP_MAIN_CB.Reserved);
                  EtwRegister(
                    &PCI_ETW_PROVIDER,
                    (PETWENABLECALLBACK)PciDiagTraceControlCallback,
                    0LL,
                    (PREGHANDLE)&WPP_MAIN_CB.SectorSize);
                  TraceLoggingRegisterEx(v13, v12, v14);
                  if ( (unsigned int)dword_1C002D0D8 > 5 && TlgKeywordOn(v16, v15) )
                  {
                    TlgCreateSz(&pDesc, "PCI TraceLogging Enabled!");
                    TlgWrite(v17, &unk_1C00263D3, v18, v19, 3u, &pData);
                  }
                  RtlInitUnicodeString(&DestinationString, L"\\Callback\\PowerState");
                  ObjectAttributes.Length = 48;
                  ObjectAttributes.ObjectName = &DestinationString;
                  ObjectAttributes.RootDirectory = 0LL;
                  ObjectAttributes.Attributes = 80;
                  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
                  if ( ExCreateCallback(
                         (PCALLBACK_OBJECT *)&WPP_MAIN_CB.Queue.ListEntry.Blink,
                         &ObjectAttributes,
                         0,
                         1u) >= 0 )
                    *(_QWORD *)&WPP_MAIN_CB.Queue.Wcb.NumberOfChannels = ExRegisterCallback(
                                                                           (PCALLBACK_OBJECT)WPP_MAIN_CB.Queue.ListEntry.Blink,
                                                                           (PCALLBACK_FUNCTION)PciPowerStateCallback,
                                                                           0LL);
                  else
                    WPP_MAIN_CB.Queue.ListEntry.Blink = 0LL;
                  PciInitConsoleLock();
                  WPP_MAIN_CB.Queue.Wcb.DeviceRoutine = 0LL;
                  if ( ZwQuerySystemInformation(SystemBootGraphicsInformation, SystemInformation, 0x20u, 0LL) >= 0 )
                    WPP_MAIN_CB.Queue.Wcb.DeviceRoutine = (_IO_ALLOCATION_ACTION (__fastcall *)(_DEVICE_OBJECT *, _IRP *, void *, void *))SystemInformation[0];
                  PciInitializeBusIdleTimeout(KeyHandle);
                  SystemWideHackFlags = 0;
                }
              }
            }
          }
          else
          {
            SystemWideHackFlags = DebugPorts;
          }
        }
      }
    }
  }
LABEL_51:
  if ( v23 )
    ZwClose(v23);
  if ( KeyHandle )
    ZwClose(KeyHandle);
  if ( SystemWideHackFlags < 0 )
  {
    if ( PciRegistryPath.Buffer )
    {
      ExFreePoolWithTag(PciRegistryPath.Buffer, 0x42696350u);
      PciRegistryPath.Buffer = 0LL;
    }
    if ( PciSegmentList )
    {
      ExFreePoolWithTag(PciSegmentList, 0x42696350u);
      PciSegmentList = 0LL;
    }
    if ( *(_QWORD *)&WPP_MAIN_CB.Queue.Wcb.NumberOfMapRegisters )
      ExFreePoolWithTag(*(PVOID *)&WPP_MAIN_CB.Queue.Wcb.NumberOfMapRegisters, 0x42696350u);
    if ( WPP_MAIN_CB.DeviceQueue.1 )
      ExFreePoolWithTag(*(PVOID *)&WPP_MAIN_CB.DeviceQueue.32, 0x42696350u);
    if ( *(_QWORD *)&WPP_MAIN_CB.ActiveThreadCount )
      ExFreePoolWithTag(*(PVOID *)&WPP_MAIN_CB.ActiveThreadCount, 0x42696350u);
    PciDeregisterWithEM();
    if ( v4 )
    {
      RtlFreeRangeList(&PciIsaBitExclusionList);
      RtlFreeRangeList(&PciVgaAndIsaBitExclusionList);
    }
  }
  return SystemWideHackFlags;
}
