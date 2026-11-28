/*
 * XREFs of DriverEntry @ 0x1C006D394
 * Callers:
 *     GsDriverEntry @ 0x1C006D010 (GsDriverEntry.c)
 * Callees:
 *     __security_check_cookie @ 0x1C0011020 (__security_check_cookie.c)
 *     memset @ 0x1C0011980 (memset.c)
 *     _tlgKeywordOn @ 0x1C0017730 (_tlgKeywordOn.c)
 *     _tlgWriteTransfer_EtwWriteTransfer @ 0x1C0017764 (_tlgWriteTransfer_EtwWriteTransfer.c)
 *     PciUnregisterBugcheckCallback @ 0x1C001BF40 (PciUnregisterBugcheckCallback.c)
 *     PciGetRegistryValue @ 0x1C0046C70 (PciGetRegistryValue.c)
 *     PciOpenKey @ 0x1C004A2F4 (PciOpenKey.c)
 *     PciCfgGetDeviceConfigSpaceCaptureOverride @ 0x1C004D424 (PciCfgGetDeviceConfigSpaceCaptureOverride.c)
 *     PciGetNumaInformation @ 0x1C004E0FC (PciGetNumaInformation.c)
 *     PciInitCfgAccessLogList @ 0x1C004E330 (PciInitCfgAccessLogList.c)
 *     PciUnicodeStringStrStr @ 0x1C004E368 (PciUnicodeStringStrStr.c)
 *     PciCfgInitializeRecordContext @ 0x1C004E414 (PciCfgInitializeRecordContext.c)
 *     PciCfgCheckSecurePciManageConfigSpace @ 0x1C004E454 (PciCfgCheckSecurePciManageConfigSpace.c)
 *     WppInitKm @ 0x1C004E47C (WppInitKm.c)
 *     WppLoadTracingSupport @ 0x1C004E530 (WppLoadTracingSupport.c)
 *     TraceLoggingRegisterEx_EtwRegister_EtwSetInformation @ 0x1C0055ABC (TraceLoggingRegisterEx_EtwRegister_EtwSetInformation.c)
 *     PciCfgDestroyDeviceConfigSpaceCaptureOverride @ 0x1C005E614 (PciCfgDestroyDeviceConfigSpaceCaptureOverride.c)
 *     PciDeregisterWithEM @ 0x1C0064244 (PciDeregisterWithEM.c)
 *     PciInitializeBusIdleTimeout @ 0x1C006D090 (PciInitializeBusIdleTimeout.c)
 *     PciBuildHackTable @ 0x1C006D154 (PciBuildHackTable.c)
 *     PciGetSystemWideHackFlags @ 0x1C006D334 (PciGetSystemWideHackFlags.c)
 *     PciGetAcpiTable @ 0x1C006DCC8 (PciGetAcpiTable.c)
 *     PciInitConsoleLock @ 0x1C006DE98 (PciInitConsoleLock.c)
 *     PciDiagInitialize @ 0x1C006DFFC (PciDiagInitialize.c)
 *     PciBuildDefaultIoExclusionLists @ 0x1C006E0E0 (PciBuildDefaultIoExclusionLists.c)
 *     PciQueryInterruptSteeringInformation @ 0x1C006E264 (PciQueryInterruptSteeringInformation.c)
 *     PciGetDebugPorts @ 0x1C006E2EC (PciGetDebugPorts.c)
 *     PciKsrRestorePersistentContext @ 0x1C006EBA4 (PciKsrRestorePersistentContext.c)
 */

NTSTATUS __stdcall DriverEntry(_DRIVER_OBJECT *DriverObject, PUNICODE_STRING RegistryPath)
{
  char v4; // r15
  _DRIVER_EXTENSION *DriverExtension; // rax
  struct _KBUGCHECK_REASON_CALLBACK_RECORD *PoolWithTag; // rax
  char *v7; // rax
  char *v8; // rdi
  NTSTATUS SystemWideHackFlags; // ebx
  PVOID v10; // rbx
  __int64 v12; // rcx
  __int64 v13; // r8
  __int64 v14; // r9
  __int64 v15; // [rsp+40h] [rbp-C0h] BYREF
  PVOID v16; // [rsp+48h] [rbp-B8h] BYREF
  HANDLE Handle; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v18; // [rsp+58h] [rbp-A8h] BYREF
  HANDLE KeyHandle; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v20; // [rsp+68h] [rbp-98h] BYREF
  PVOID P; // [rsp+70h] [rbp-90h] BYREF
  UNICODE_STRING v22; // [rsp+78h] [rbp-88h] BYREF
  unsigned __int16 v23[2]; // [rsp+88h] [rbp-78h] BYREF
  int v24; // [rsp+8Ch] [rbp-74h]
  PVOID v25; // [rsp+90h] [rbp-70h]
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+98h] [rbp-68h] BYREF
  __int64 v27; // [rsp+C8h] [rbp-38h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+D0h] [rbp-30h] BYREF
  __int128 v29; // [rsp+E0h] [rbp-20h] BYREF
  __int64 v30; // [rsp+F0h] [rbp-10h]
  _EVENT_DATA_DESCRIPTOR SystemInformation[2]; // [rsp+F8h] [rbp-8h] BYREF
  _EVENT_DATA_DESCRIPTOR v32; // [rsp+118h] [rbp+18h] BYREF
  const char *v33; // [rsp+138h] [rbp+38h]
  __int64 v34; // [rsp+140h] [rbp+40h]

  v24 = 0;
  v30 = 0LL;
  v16 = 0LL;
  LODWORD(v15) = 0;
  WPP_MAIN_CB.Timer = (struct _IO_TIMER *)1;
  P = 0LL;
  memset(&ObjectAttributes, 0, sizeof(ObjectAttributes));
  *(_QWORD *)&WPP_MAIN_CB.Type = 0LL;
  WPP_MAIN_CB.DriverObject = (_DRIVER_OBJECT *)&WPP_ThisDir_CTLGUID_PciDriverTraceGuid;
  WPP_MAIN_CB.NextDevice = 0LL;
  memset(SystemInformation, 0, sizeof(SystemInformation));
  WPP_MAIN_CB.CurrentIrp = 0LL;
  WPP_MAIN_CB.DeviceExtension = 0LL;
  DestinationString = 0LL;
  WPP_MAIN_CB.DeviceType = 0;
  v22 = 0LL;
  v29 = 0LL;
  WppLoadTracingSupport();
  WPP_MAIN_CB.CurrentIrp = 0LL;
  WppInitKm((__int64)DriverObject, (__int64)RegistryPath);
  *(_QWORD *)&WPP_MAIN_CB.ActiveThreadCount = 0LL;
  Handle = 0LL;
  KeyHandle = 0LL;
  *(_QWORD *)&WPP_MAIN_CB.Queue.Wcb.NumberOfMapRegisters = 0LL;
  PciPostVgaDeviceId = 0LL;
  v4 = 0;
  BYTE5(WPP_MAIN_CB.Dpc.SystemArgument2) = 0;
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
  PciCfgCheckSecurePciManageConfigSpace();
  PciCfgInitializeRecordContext();
  if ( PciCfgManagedBySecurePci )
  {
    *(_QWORD *)&WPP_MAIN_CB.SectorSize = 0LL;
  }
  else
  {
    PoolWithTag = (struct _KBUGCHECK_REASON_CALLBACK_RECORD *)ExAllocatePoolWithTag(
                                                                NonPagedPoolNx,
                                                                0x30uLL,
                                                                0x42696350u);
    *(_QWORD *)&WPP_MAIN_CB.SectorSize = PoolWithTag;
    if ( !PoolWithTag )
    {
LABEL_46:
      SystemWideHackFlags = -1073741670;
      goto LABEL_37;
    }
    PoolWithTag->State = 0;
    if ( !KeRegisterBugCheckReasonCallback(
            PoolWithTag,
            (PKBUGCHECK_REASON_CALLBACK_ROUTINE)PciBugCheckSecondaryDumpDataCallback,
            KbCallbackSecondaryMultiPartDumpData,
            (PUCHAR)"PCI") )
    {
      ExFreePoolWithTag(*(PVOID *)&WPP_MAIN_CB.SectorSize, 0x42696350u);
      *(_QWORD *)&WPP_MAIN_CB.SectorSize = 0LL;
      SystemWideHackFlags = -1073741823;
      goto LABEL_37;
    }
  }
  PciRegistryPath.Buffer = (wchar_t *)ExAllocatePoolWithTag(PagedPool, RegistryPath->MaximumLength, 0x42696350u);
  if ( !PciRegistryPath.Buffer )
    goto LABEL_46;
  PciRegistryPath.MaximumLength = RegistryPath->MaximumLength;
  PciRegistryPath.Length = 0;
  RtlCopyUnicodeString(&PciRegistryPath, RegistryPath);
  v27 = 0LL;
  qword_1C00338F8 = (__int64)&PciEarlyRestoreList;
  PciEarlyRestoreList = &PciEarlyRestoreList;
  PciKsrShutdownContext = 0LL;
  if ( (int)KsrGetFirmwareInformation(&v27) < 0 )
    goto LABEL_6;
  v20 = 0LL;
  KsrEnumeratePersistedMemory(&GUID_PCI_KSR_CONTEXT, PciKsrEnumeratePersistedMemory, &v20);
  if ( v20 )
  {
    if ( (int)PciKsrRestorePersistentContext() < 0 )
      goto LABEL_6;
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
LABEL_6:
  v7 = (char *)ExAllocatePoolWithTag(NonPagedPoolNx, 0x58uLL, 0x42696350u);
  v8 = v7;
  if ( !v7 )
    goto LABEL_46;
  memset(v7, 0, 0x58uLL);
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
      SystemWideHackFlags = PciBuildHackTable(KeyHandle);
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
          LODWORD(v18) = PciGetDebugPorts();
          if ( (int)v18 < 0 )
            LODWORD(WPP_MAIN_CB.DeviceQueue.Lock) = 0;
          if ( PciOpenKey(L"\\Registry\\Machine\\System\\CurrentControlSet", 0LL, 0x20019u, &Handle, (NTSTATUS *)&v18) )
          {
            PciCfgGetDeviceConfigSpaceCaptureOverride(Handle);
            if ( (int)PciGetRegistryValue(
                        L"PciCfgLogSize",
                        (const WCHAR *)L"Control\\PnP\\PCI",
                        Handle,
                        4,
                        &v16,
                        (ULONG *)&v15) >= 0 )
            {
              if ( (_DWORD)v15 == 4 && *(_DWORD *)v16 )
                PciCfgAccessLogSize = *(_DWORD *)v16;
              ExFreePoolWithTag(v16, 0x42696350u);
              v16 = 0LL;
            }
            LOBYTE(WPP_MAIN_CB.Queue.ListEntry.Flink) = 0;
            if ( (int)PciGetRegistryValue(
                        L"SystemStartOptions",
                        (const WCHAR *)L"Control",
                        Handle,
                        1,
                        &P,
                        (ULONG *)&v15) >= 0 )
            {
              v10 = P;
              v22.Buffer = L"PCILOCK";
              v23[1] = v15;
              v23[0] = v15 - 2;
              *(_DWORD *)&v22.Length = 1048590;
              v25 = P;
              if ( PciUnicodeStringStrStr(v23, &v22) )
                LOBYTE(WPP_MAIN_CB.Queue.ListEntry.Flink) = 1;
              ExFreePoolWithTag(v10, 0x42696350u);
            }
            if ( !LOBYTE(WPP_MAIN_CB.Queue.ListEntry.Flink)
              && (int)PciGetRegistryValue(
                        L"PCILock",
                        (const WCHAR *)L"Control\\BiosInfo\\PCI",
                        Handle,
                        4,
                        &v16,
                        (ULONG *)&v15) >= 0 )
            {
              if ( (_DWORD)v15 == 4 && *(_DWORD *)v16 == 1 )
                LOBYTE(WPP_MAIN_CB.Queue.ListEntry.Flink) = 1;
              ExFreePoolWithTag(v16, 0x42696350u);
              v16 = 0LL;
            }
            SystemWideHackFlags = PciGetSystemWideHackFlags();
            if ( SystemWideHackFlags >= 0 )
            {
              PciQueryInterruptSteeringInformation();
              LODWORD(WPP_MAIN_CB.Queue.Wcb.DeviceContext) = 0;
              if ( (int)PciGetRegistryValue(
                          L"EnableNativeModeATA",
                          (const WCHAR *)L"Control\\PnP\\PCI",
                          Handle,
                          4,
                          &v16,
                          (ULONG *)&v15) >= 0
                && v16
                && (_DWORD)v15 == 4 )
              {
                LODWORD(WPP_MAIN_CB.Queue.Wcb.DeviceContext) = *(_DWORD *)v16;
                ExFreePoolWithTag(v16, 0x42696350u);
              }
              HIDWORD(WPP_MAIN_CB.Queue.Wcb.DeviceObject) = 0;
              PciInitCfgAccessLogList();
              BYTE1(WPP_MAIN_CB.Queue.ListEntry.Flink) = 0;
              if ( (int)HalGetInterruptTargetInformation(2LL, 0LL, &v29) >= 0 && (BYTE8(v29) & 1) != 0 )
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
                  ExpressDevicesEnabledForWake = 0;
                  KeInitializeSpinLock(&ExpressWakeControlLock);
                  PciDiagInitialize();
                  TraceLoggingRegisterEx_EtwRegister_EtwSetInformation();
                  if ( (unsigned int)dword_1C0032288 > 5 && tlgKeywordOn() )
                  {
                    v34 = 26LL;
                    v33 = "PCI TraceLogging Enabled!";
                    tlgWriteTransfer_EtwWriteTransfer(v12, (unsigned __int8 *)dword_1C002B59B, v13, v14, 3u, &v32);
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
                         1u) < 0 )
                    WPP_MAIN_CB.Queue.ListEntry.Blink = 0LL;
                  else
                    *(_QWORD *)&WPP_MAIN_CB.Queue.Wcb.NumberOfChannels = ExRegisterCallback(
                                                                           (PCALLBACK_OBJECT)WPP_MAIN_CB.Queue.ListEntry.Blink,
                                                                           (PCALLBACK_FUNCTION)PciPowerStateCallback,
                                                                           0LL);
                  PciInitConsoleLock();
                  WPP_MAIN_CB.Queue.Wcb.DeviceRoutine = 0LL;
                  if ( ZwQuerySystemInformation(SystemBootGraphicsInformation, SystemInformation, 0x20u, 0LL) >= 0 )
                    WPP_MAIN_CB.Queue.Wcb.DeviceRoutine = (_IO_ALLOCATION_ACTION (__fastcall *)(_DEVICE_OBJECT *, _IRP *, void *, void *))SystemInformation[0].Ptr;
                  PciInitializeBusIdleTimeout(KeyHandle);
                  SystemWideHackFlags = 0;
                }
              }
            }
          }
          else
          {
            SystemWideHackFlags = v18;
          }
        }
      }
    }
  }
LABEL_37:
  if ( Handle )
    ZwClose(Handle);
  if ( KeyHandle )
    ZwClose(KeyHandle);
  if ( SystemWideHackFlags < 0 )
  {
    PciCfgDestroyDeviceConfigSpaceCaptureOverride();
    if ( *(_QWORD *)&WPP_MAIN_CB.SectorSize )
      PciUnregisterBugcheckCallback();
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
