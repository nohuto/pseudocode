/*
 * XREFs of DriverEntry @ 0x1C00635E8
 * Callers:
 *     GsDriverEntry @ 0x1C0063010 (GsDriverEntry.c)
 * Callees:
 *     __security_check_cookie @ 0x1C000B320 (__security_check_cookie.c)
 *     memset @ 0x1C000C440 (memset.c)
 *     _TlgCreateSz @ 0x1C00138E4 (_TlgCreateSz.c)
 *     _TlgKeywordOn @ 0x1C001391C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x1C0013950 (_TlgWrite.c)
 *     PciGetRegistryValue @ 0x1C003CF50 (PciGetRegistryValue.c)
 *     PciOpenKey @ 0x1C004489C (PciOpenKey.c)
 *     PciGetNumaInformation @ 0x1C00451C4 (PciGetNumaInformation.c)
 *     PciUnicodeStringStrStr @ 0x1C00453F4 (PciUnicodeStringStrStr.c)
 *     WppInitKm @ 0x1C004549C (WppInitKm.c)
 *     WppLoadTracingSupport @ 0x1C004553C (WppLoadTracingSupport.c)
 *     TraceLoggingRegisterEx @ 0x1C004C39C (TraceLoggingRegisterEx.c)
 *     PciDeregisterWithEM @ 0x1C005C350 (PciDeregisterWithEM.c)
 *     PciBuildHackTable @ 0x1C00631F8 (PciBuildHackTable.c)
 *     PciGetSystemWideHackFlags @ 0x1C00633C0 (PciGetSystemWideHackFlags.c)
 *     PciInitConsoleLock @ 0x1C006352C (PciInitConsoleLock.c)
 *     PciGetAcpiTable @ 0x1C0063D18 (PciGetAcpiTable.c)
 *     PciBuildDefaultIoExclusionLists @ 0x1C0063DE0 (PciBuildDefaultIoExclusionLists.c)
 *     PciQueryInterruptSteeringInformation @ 0x1C0063F60 (PciQueryInterruptSteeringInformation.c)
 *     PciGetDebugPorts @ 0x1C0063FE8 (PciGetDebugPorts.c)
 *     PciKsrRestorePersistentContext @ 0x1C0064788 (PciKsrRestorePersistentContext.c)
 */

NTSTATUS __stdcall DriverEntry(_DRIVER_OBJECT *DriverObject, PUNICODE_STRING RegistryPath)
{
  char v4; // r15
  _DRIVER_EXTENSION *DriverExtension; // rax
  char *PoolWithTag; // rax
  char *v7; // rdi
  NTSTATUS SystemWideHackFlags; // ebx
  PVOID v9; // rbx
  TLG_PENABLECALLBACK v10; // rdx
  TraceLoggingHProvider v11; // rcx
  PVOID v12; // r8
  ULONGLONG v13; // rdx
  const struct _TlgProvider_t *v14; // rcx
  TraceLoggingHProvider v16; // rcx
  LPCGUID v17; // r8
  LPCGUID v18; // r9
  __int64 v19; // [rsp+40h] [rbp-C0h] BYREF
  PVOID P[2]; // [rsp+48h] [rbp-B8h] BYREF
  HANDLE Handle; // [rsp+58h] [rbp-A8h] BYREF
  HANDLE KeyHandle; // [rsp+60h] [rbp-A0h] BYREF
  UNICODE_STRING v23; // [rsp+68h] [rbp-98h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+78h] [rbp-88h] BYREF
  __int64 v25; // [rsp+A8h] [rbp-58h] BYREF
  __int64 v26; // [rsp+B0h] [rbp-50h]
  __int64 v27; // [rsp+B8h] [rbp-48h]
  _UNICODE_STRING v28; // [rsp+C0h] [rbp-40h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+D0h] [rbp-30h] BYREF
  _IO_ALLOCATION_ACTION (__fastcall *SystemInformation[4])(_DEVICE_OBJECT *, _IRP *, void *, void *); // [rsp+E0h] [rbp-20h] BYREF
  _OBJECT_ATTRIBUTES v31; // [rsp+100h] [rbp+0h] BYREF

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
  DriverObject->MajorFunction[0] = (int (__fastcall *)(_DEVICE_OBJECT *, _IRP *))PciDispatchCreate;
  Handle = 0LL;
  DriverObject->MajorFunction[27] = (int (__fastcall *)(_DEVICE_OBJECT *, _IRP *))PciDispatchPnpPower;
  DriverObject->MajorFunction[22] = (int (__fastcall *)(_DEVICE_OBJECT *, _IRP *))PciDispatchPnpPower;
  KeyHandle = 0LL;
  DriverObject->MajorFunction[23] = (int (__fastcall *)(_DEVICE_OBJECT *, _IRP *))PciDispatchSystemControl;
  v4 = 0;
  *(_QWORD *)&WPP_MAIN_CB.Queue.Wcb.NumberOfMapRegisters = 0LL;
  DriverObject->MajorFunction[14] = (int (__fastcall *)(_DEVICE_OBJECT *, _IRP *))PciDispatchDeviceControl;
  DriverObject->DriverUnload = (void (__fastcall *)(_DRIVER_OBJECT *))PciDriverUnload;
  DriverExtension = DriverObject->DriverExtension;
  PciPostVgaDeviceId = 0LL;
  WPP_MAIN_CB.Dpc.DpcData = DriverObject;
  DriverExtension->AddDevice = (int (__fastcall *)(_DRIVER_OBJECT *, _DEVICE_OBJECT *))PciAddDevice;
  KeInitializeEvent((PRKEVENT)&WPP_MAIN_CB.Dpc.DeferredRoutine, SynchronizationEvent, 1u);
  KeInitializeEvent((PRKEVENT)&WPP_MAIN_CB.DeviceQueue, SynchronizationEvent, 1u);
  KeInitializeEvent(&PciConfigDoubleBufferLock, SynchronizationEvent, 1u);
  KeInitializeEvent(&PciLegacyDescriptionLock, SynchronizationEvent, 1u);
  PciRegistryPath.Buffer = (wchar_t *)ExAllocatePoolWithTag(PagedPool, RegistryPath->MaximumLength, 0x42696350u);
  if ( !PciRegistryPath.Buffer )
    goto LABEL_41;
  PciRegistryPath.MaximumLength = RegistryPath->MaximumLength;
  PciRegistryPath.Length = 0;
  RtlCopyUnicodeString(&PciRegistryPath, RegistryPath);
  qword_1C002D5E8 = (__int64)&PciEarlyRestoreList;
  PciEarlyRestoreList = &PciEarlyRestoreList;
  if ( (int)KsrGetFirmwareInformation(&v19) < 0 )
    goto LABEL_3;
  P[0] = 0LL;
  KsrEnumeratePersistedMemory(&GUID_PCI_KSR_CONTEXT, PciKsrEnumeratePersistedMemory, P);
  if ( P[0] )
    PciKsrRestorePersistentContext();
  RtlInitUnicodeString(&v28, L"\\Callback\\SoftRestart");
  v31.Length = 48;
  v31.ObjectName = &v28;
  v31.RootDirectory = 0LL;
  v31.Attributes = 80;
  *(_OWORD *)&v31.SecurityDescriptor = 0LL;
  if ( ExCreateCallback(&PciKsrCallbackObject, &v31, 0, 1u) < 0 )
  {
LABEL_3:
    PciKSREnabled = 0;
  }
  else
  {
    ExRegisterCallback(PciKsrCallbackObject, (PCALLBACK_FUNCTION)PciKsrCallback, 0LL);
    PciKSREnabled = 1;
    PciKSRInProgress = 0;
  }
  PoolWithTag = (char *)ExAllocatePoolWithTag(NonPagedPoolNx, 0x58uLL, 0x42696350u);
  v7 = PoolWithTag;
  if ( PoolWithTag )
  {
    memset(PoolWithTag, 0, 0x58uLL);
    RtlInitializeBitMap((PRTL_BITMAP)(v7 + 40), (PULONG)v7 + 14, 0x100u);
    RtlClearAllBits((PRTL_BITMAP)(v7 + 40));
    PciSegmentList = v7;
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
            LODWORD(v19) = PciGetDebugPorts();
            if ( (int)v19 < 0 )
              LODWORD(WPP_MAIN_CB.DeviceQueue.Lock) = 0;
            if ( PciOpenKey(L"\\Registry\\Machine\\System\\CurrentControlSet", 0LL, 0x20019u, &Handle, (NTSTATUS *)&v19) )
            {
              LOBYTE(WPP_MAIN_CB.Queue.ListEntry.Flink) = 0;
              if ( (int)PciGetRegistryValue(
                          L"SystemStartOptions",
                          (const WCHAR *)L"Control",
                          Handle,
                          1,
                          P,
                          (ULONG *)&v19) >= 0 )
              {
                v9 = P[0];
                v23.Buffer = L"PCILOCK";
                WORD1(P[0]) = v19;
                LOWORD(P[0]) = v19 - 2;
                *(_DWORD *)&v23.Length = 1048590;
                P[1] = v9;
                if ( PciUnicodeStringStrStr((__int16 *)P, &v23) )
                  LOBYTE(WPP_MAIN_CB.Queue.ListEntry.Flink) = 1;
                ExFreePoolWithTag(v9, 0x42696350u);
              }
              if ( !LOBYTE(WPP_MAIN_CB.Queue.ListEntry.Flink)
                && (int)PciGetRegistryValue(
                          L"PCILock",
                          (const WCHAR *)L"Control\\BiosInfo\\PCI",
                          Handle,
                          4,
                          P,
                          (ULONG *)&v19) >= 0 )
              {
                if ( (_DWORD)v19 == 4 && *(_DWORD *)P[0] == 1 )
                  LOBYTE(WPP_MAIN_CB.Queue.ListEntry.Flink) = 1;
                ExFreePoolWithTag(P[0], 0x42696350u);
                P[0] = 0LL;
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
                            P,
                            (ULONG *)&v19) >= 0
                  && P[0]
                  && (_DWORD)v19 == 4 )
                {
                  LODWORD(WPP_MAIN_CB.Queue.Wcb.DeviceContext) = *(_DWORD *)P[0];
                  ExFreePoolWithTag(P[0], 0x42696350u);
                }
                HIDWORD(WPP_MAIN_CB.Queue.Wcb.DeviceObject) = 0;
                v25 = 0LL;
                v26 = 0LL;
                v27 = 0LL;
                BYTE1(WPP_MAIN_CB.Queue.ListEntry.Flink) = 0;
                if ( (int)HalGetInterruptTargetInformation(2LL, 0LL, &v25) >= 0 && (v26 & 1) != 0 )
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
                    TraceLoggingRegisterEx(v11, v10, v12);
                    if ( (unsigned int)dword_1C002C0C8 > 5 && TlgKeywordOn(v14, v13) )
                    {
                      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)&v31.SecurityDescriptor, "PCI TraceLogging Enabled!");
                      TlgWrite(v16, &unk_1C0024F47, v17, v18, 3u, (EVENT_DATA_DESCRIPTOR *)&v31);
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
                      WPP_MAIN_CB.Queue.Wcb.DeviceRoutine = SystemInformation[0];
                    SystemWideHackFlags = 0;
                  }
                }
              }
            }
            else
            {
              SystemWideHackFlags = v19;
            }
          }
        }
      }
    }
  }
  else
  {
LABEL_41:
    SystemWideHackFlags = -1073741670;
  }
  if ( Handle )
    ZwClose(Handle);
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
