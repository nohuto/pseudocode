/*
 * XREFs of DriverEntry @ 0x1C006F71C
 * Callers:
 *     GsDriverEntry @ 0x1C006F010 (GsDriverEntry.c)
 * Callees:
 *     __security_check_cookie @ 0x1C0011640 (__security_check_cookie.c)
 *     PciInitializeFeatureStaging @ 0x1C0012BD8 (PciInitializeFeatureStaging.c)
 *     memset @ 0x1C00130C0 (memset.c)
 *     _tlgKeywordOn @ 0x1C00188B0 (_tlgKeywordOn.c)
 *     _tlgWriteTransfer_EtwWriteTransfer @ 0x1C00188E4 (_tlgWriteTransfer_EtwWriteTransfer.c)
 *     PciUnregisterBugcheckCallback @ 0x1C001D0D0 (PciUnregisterBugcheckCallback.c)
 *     PciGetRegistryValue @ 0x1C0048C50 (PciGetRegistryValue.c)
 *     PciOpenKey @ 0x1C004C2D4 (PciOpenKey.c)
 *     PciCfgGetDeviceConfigSpaceCaptureOverride @ 0x1C004F404 (PciCfgGetDeviceConfigSpaceCaptureOverride.c)
 *     PciGetNumaInformation @ 0x1C004FE1C (PciGetNumaInformation.c)
 *     PciInitCfgAccessLogList @ 0x1C0050050 (PciInitCfgAccessLogList.c)
 *     PciUnicodeStringStrStr @ 0x1C0050088 (PciUnicodeStringStrStr.c)
 *     PciCfgInitializeRecordContext @ 0x1C0050134 (PciCfgInitializeRecordContext.c)
 *     PciCfgCheckSecurePciManageConfigSpace @ 0x1C0050174 (PciCfgCheckSecurePciManageConfigSpace.c)
 *     WppInitKm @ 0x1C005019C (WppInitKm.c)
 *     WppLoadTracingSupport @ 0x1C0050250 (WppLoadTracingSupport.c)
 *     TraceLoggingRegisterEx_EtwRegister_EtwSetInformation @ 0x1C00580CC (TraceLoggingRegisterEx_EtwRegister_EtwSetInformation.c)
 *     PciCfgDestroyDeviceConfigSpaceCaptureOverride @ 0x1C0060C04 (PciCfgDestroyDeviceConfigSpaceCaptureOverride.c)
 *     PciDeregisterWithEM @ 0x1C0066834 (PciDeregisterWithEM.c)
 *     PciInitializeBusIdleTimeout @ 0x1C006F1C0 (PciInitializeBusIdleTimeout.c)
 *     PciBuildHackTable @ 0x1C006F284 (PciBuildHackTable.c)
 *     PciGetSystemWideHackFlags @ 0x1C006F594 (PciGetSystemWideHackFlags.c)
 *     PciGetAcpiTable @ 0x1C007019C (PciGetAcpiTable.c)
 *     PciInitConsoleLock @ 0x1C007025C (PciInitConsoleLock.c)
 *     PciDiagInitialize @ 0x1C00703C0 (PciDiagInitialize.c)
 *     PciBuildDefaultIoExclusionLists @ 0x1C00704A0 (PciBuildDefaultIoExclusionLists.c)
 *     PciQueryInterruptSteeringInformation @ 0x1C0070624 (PciQueryInterruptSteeringInformation.c)
 *     PciGetDebugPorts @ 0x1C00706AC (PciGetDebugPorts.c)
 *     PciKsrRestorePersistentContext @ 0x1C0070C78 (PciKsrRestorePersistentContext.c)
 */

NTSTATUS __stdcall DriverEntry(_DRIVER_OBJECT *DriverObject, PUNICODE_STRING RegistryPath)
{
  char v4; // r15
  _DRIVER_EXTENSION *DriverExtension; // rax
  NTSTATUS SystemWideHackFlags; // ebx
  struct _KBUGCHECK_REASON_CALLBACK_RECORD *PoolWithTag; // rax
  char *v8; // rax
  char *v9; // rdi
  PVOID v10; // rbx
  __int64 v11; // rcx
  __int64 v12; // r8
  __int64 v13; // r9
  __int64 v15; // [rsp+40h] [rbp-C0h] BYREF
  PVOID P; // [rsp+48h] [rbp-B8h] BYREF
  HANDLE Handle; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v18; // [rsp+58h] [rbp-A8h] BYREF
  HANDLE KeyHandle; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v20; // [rsp+68h] [rbp-98h] BYREF
  PVOID v21; // [rsp+70h] [rbp-90h] BYREF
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
  P = 0LL;
  memset(&ObjectAttributes, 0, sizeof(ObjectAttributes));
  LODWORD(v15) = 0;
  v21 = 0LL;
  v30 = 0LL;
  memset(SystemInformation, 0, sizeof(SystemInformation));
  DestinationString = 0LL;
  v22 = 0LL;
  v29 = 0LL;
  PciInitializeFeatureStaging();
  *(_QWORD *)&WPP_MAIN_CB.Type = 0LL;
  WPP_MAIN_CB.DriverObject = (_DRIVER_OBJECT *)&WPP_ThisDir_CTLGUID_PciDriverTraceGuid;
  WPP_MAIN_CB.NextDevice = 0LL;
  WPP_MAIN_CB.CurrentIrp = 0LL;
  WPP_MAIN_CB.Timer = (struct _IO_TIMER *)1;
  WPP_MAIN_CB.DeviceExtension = 0LL;
  WPP_MAIN_CB.DeviceType = 0;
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
      goto LABEL_4;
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
      goto LABEL_61;
    }
  }
  PciRegistryPath.Buffer = (wchar_t *)ExAllocatePoolWithTag(PagedPool, RegistryPath->MaximumLength, 0x42696350u);
  if ( !PciRegistryPath.Buffer )
  {
LABEL_4:
    SystemWideHackFlags = -1073741670;
    goto LABEL_61;
  }
  PciRegistryPath.MaximumLength = RegistryPath->MaximumLength;
  PciRegistryPath.Length = 0;
  RtlCopyUnicodeString(&PciRegistryPath, RegistryPath);
  v27 = 0LL;
  qword_1C00358F8 = (__int64)&PciEarlyRestoreList;
  PciEarlyRestoreList = &PciEarlyRestoreList;
  PciKsrShutdownContext = 0LL;
  if ( (int)KsrGetFirmwareInformation(&v27) >= 0 )
  {
    v20 = 0LL;
    KsrEnumeratePersistedMemory(&GUID_PCI_KSR_CONTEXT, PciKsrEnumeratePersistedMemory, &v20);
    if ( !v20 )
    {
LABEL_12:
      IoRegisterPlugPlayNotification(
        (IO_NOTIFICATION_EVENT_CATEGORY)4,
        0,
        0LL,
        (PDRIVER_OBJECT)WPP_MAIN_CB.Dpc.DpcData,
        (PDRIVER_NOTIFICATION_CALLBACK_ROUTINE)PciKsrCallback,
        0LL,
        &PciKsrCallbackObject);
      goto LABEL_13;
    }
    if ( (int)PciKsrRestorePersistentContext() >= 0 )
    {
      PciKsrBoot = 1;
      goto LABEL_12;
    }
  }
LABEL_13:
  v8 = (char *)ExAllocatePoolWithTag(NonPagedPoolNx, 0x58uLL, 0x42696350u);
  v9 = v8;
  if ( !v8 )
    goto LABEL_4;
  memset(v8, 0, 0x58uLL);
  RtlInitializeBitMap((PRTL_BITMAP)(v9 + 40), (PULONG)v9 + 14, 0x100u);
  RtlClearAllBits((PRTL_BITMAP)(v9 + 40));
  PciSegmentList = v9;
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
                        &P,
                        (ULONG *)&v15) >= 0 )
            {
              if ( (_DWORD)v15 == 4 && *(_DWORD *)P )
                PciCfgAccessLogSize = *(_DWORD *)P;
              ExFreePoolWithTag(P, 0x42696350u);
              P = 0LL;
            }
            LOBYTE(WPP_MAIN_CB.Queue.ListEntry.Flink) = 0;
            if ( (int)PciGetRegistryValue(
                        L"SystemStartOptions",
                        (const WCHAR *)L"Control",
                        Handle,
                        1,
                        &v21,
                        (ULONG *)&v15) >= 0 )
            {
              v10 = v21;
              v22.Buffer = L"PCILOCK";
              v23[1] = v15;
              v23[0] = v15 - 2;
              *(_DWORD *)&v22.Length = 1048590;
              v25 = v21;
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
                        &P,
                        (ULONG *)&v15) >= 0 )
            {
              if ( (_DWORD)v15 == 4 && *(_DWORD *)P == 1 )
                LOBYTE(WPP_MAIN_CB.Queue.ListEntry.Flink) = 1;
              ExFreePoolWithTag(P, 0x42696350u);
              P = 0LL;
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
                          &P,
                          (ULONG *)&v15) >= 0
                && P
                && (_DWORD)v15 == 4 )
              {
                LODWORD(WPP_MAIN_CB.Queue.Wcb.DeviceContext) = *(_DWORD *)P;
                ExFreePoolWithTag(P, 0x42696350u);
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
                  if ( (unsigned int)dword_1C0034288 > 5 && tlgKeywordOn() )
                  {
                    v34 = 26LL;
                    v33 = "PCI TraceLogging Enabled!";
                    tlgWriteTransfer_EtwWriteTransfer(v11, (unsigned __int8 *)dword_1C002D5FB, v12, v13, 3u, &v32);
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
LABEL_61:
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
