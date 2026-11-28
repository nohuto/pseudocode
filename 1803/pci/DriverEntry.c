/*
 * XREFs of DriverEntry @ 0x1C005A378
 * Callers:
 *     GsDriverEntry @ 0x1C005A010 (GsDriverEntry.c)
 * Callees:
 *     __security_check_cookie @ 0x1C000B090 (__security_check_cookie.c)
 *     memset @ 0x1C000C840 (memset.c)
 *     _TlgCreateSz @ 0x1C00131A4 (_TlgCreateSz.c)
 *     _TlgKeywordOn @ 0x1C00131DC (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x1C0013210 (_TlgWrite.c)
 *     WppLoadTracingSupport @ 0x1C00331E0 (WppLoadTracingSupport.c)
 *     WppInitKm @ 0x1C00332E0 (WppInitKm.c)
 *     PciUnicodeStringStrStr @ 0x1C0033378 (PciUnicodeStringStrStr.c)
 *     PciGetNumaInformation @ 0x1C0033418 (PciGetNumaInformation.c)
 *     PciOpenKey @ 0x1C00341A8 (PciOpenKey.c)
 *     PciGetRegistryValue @ 0x1C003A900 (PciGetRegistryValue.c)
 *     TraceLoggingRegisterEx @ 0x1C004771C (TraceLoggingRegisterEx.c)
 *     PciDeregisterWithEM @ 0x1C00535FC (PciDeregisterWithEM.c)
 *     PciGetDebugPorts @ 0x1C005A120 (PciGetDebugPorts.c)
 *     PciQueryInterruptSteeringInformation @ 0x1C005A198 (PciQueryInterruptSteeringInformation.c)
 *     PciBuildDefaultIoExclusionLists @ 0x1C005A220 (PciBuildDefaultIoExclusionLists.c)
 *     PciGetAcpiTable @ 0x1C005A9E0 (PciGetAcpiTable.c)
 *     PciInitConsoleLock @ 0x1C005AA8C (PciInitConsoleLock.c)
 *     PciGetSystemWideHackFlags @ 0x1C005AC28 (PciGetSystemWideHackFlags.c)
 *     PciBuildHackTable @ 0x1C005AC84 (PciBuildHackTable.c)
 *     PciKsrRestorePersistentContext @ 0x1C005B55C (PciKsrRestorePersistentContext.c)
 */

NTSTATUS __stdcall DriverEntry(_DRIVER_OBJECT *DriverObject, PUNICODE_STRING RegistryPath)
{
  char v4; // r15
  _DRIVER_EXTENSION *DriverExtension; // rax
  char *PoolWithTag; // rax
  char *v7; // rdi
  NTSTATUS SystemWideHackFlags; // ebx
  SIZE_T v9; // rdx
  __int64 v10; // rcx
  PVOID v11; // rbx
  TLG_PENABLECALLBACK v12; // rdx
  TraceLoggingHProvider v13; // rcx
  PVOID v14; // r8
  ULONGLONG v15; // rdx
  const struct _TlgProvider_t *v16; // rcx
  TraceLoggingHProvider v18; // rcx
  LPCGUID v19; // r8
  LPCGUID v20; // r9
  __int64 v21; // [rsp+40h] [rbp-C0h] BYREF
  PVOID P[2]; // [rsp+48h] [rbp-B8h] BYREF
  HANDLE Handle; // [rsp+58h] [rbp-A8h] BYREF
  HANDLE KeyHandle; // [rsp+60h] [rbp-A0h] BYREF
  UNICODE_STRING v25; // [rsp+68h] [rbp-98h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+78h] [rbp-88h] BYREF
  __int64 v27; // [rsp+A8h] [rbp-58h] BYREF
  __int64 v28; // [rsp+B0h] [rbp-50h]
  __int64 v29; // [rsp+B8h] [rbp-48h]
  _UNICODE_STRING v30; // [rsp+C0h] [rbp-40h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+D0h] [rbp-30h] BYREF
  _OBJECT_ATTRIBUTES v32; // [rsp+E0h] [rbp-20h] BYREF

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
  WPP_MAIN_CB.Dpc.DeferredContext = 0LL;
  DriverObject->MajorFunction[0] = (int (__fastcall *)(_DEVICE_OBJECT *, _IRP *))PciDispatchCreate;
  Handle = 0LL;
  DriverObject->MajorFunction[27] = (int (__fastcall *)(_DEVICE_OBJECT *, _IRP *))PciDispatchPnpPower;
  DriverObject->MajorFunction[22] = (int (__fastcall *)(_DEVICE_OBJECT *, _IRP *))PciDispatchPnpPower;
  KeyHandle = 0LL;
  DriverObject->MajorFunction[23] = (int (__fastcall *)(_DEVICE_OBJECT *, _IRP *))PciDispatchSystemControl;
  v4 = 0;
  WPP_MAIN_CB.Queue.Wcb.DeviceContext = 0LL;
  DriverObject->MajorFunction[14] = (int (__fastcall *)(_DEVICE_OBJECT *, _IRP *))PciDispatchDeviceControl;
  DriverObject->DriverUnload = (void (__fastcall *)(_DRIVER_OBJECT *))PciDriverUnload;
  DriverExtension = DriverObject->DriverExtension;
  WPP_MAIN_CB.Dpc.DeferredRoutine = (void (__fastcall *)(_KDPC *, void *, void *, void *))DriverObject;
  DriverExtension->AddDevice = (int (__fastcall *)(_DRIVER_OBJECT *, _DEVICE_OBJECT *))PciAddDevice;
  KeInitializeEvent((PRKEVENT)&WPP_MAIN_CB.DeviceQueue.32, SynchronizationEvent, 1u);
  KeInitializeEvent((PRKEVENT)&WPP_MAIN_CB.Queue.Wcb.DeviceObject, SynchronizationEvent, 1u);
  KeInitializeEvent(&PciConfigDoubleBufferLock, SynchronizationEvent, 1u);
  KeInitializeEvent(&PciLegacyDescriptionLock, SynchronizationEvent, 1u);
  PciRegistryPath.Buffer = (wchar_t *)ExAllocatePoolWithTag(PagedPool, RegistryPath->MaximumLength, 0x42696350u);
  if ( !PciRegistryPath.Buffer )
    goto LABEL_39;
  PciRegistryPath.MaximumLength = RegistryPath->MaximumLength;
  PciRegistryPath.Length = 0;
  RtlCopyUnicodeString(&PciRegistryPath, RegistryPath);
  qword_1C002B5E8 = (__int64)&PciEarlyRestoreList;
  PciEarlyRestoreList = &PciEarlyRestoreList;
  if ( (int)KsrGetFirmwareInformation(&v21) < 0 )
    goto LABEL_3;
  P[0] = 0LL;
  KsrEnumeratePersistedMemory(&GUID_PCI_KSR_CONTEXT, PciKsrEnumeratePersistedMemory, P);
  if ( P[0] )
    PciKsrRestorePersistentContext();
  RtlInitUnicodeString(&v30, L"\\Callback\\SoftRestart");
  v32.Length = 48;
  v32.ObjectName = &v30;
  v32.RootDirectory = 0LL;
  v32.Attributes = 80;
  *(_OWORD *)&v32.SecurityDescriptor = 0LL;
  if ( ExCreateCallback(&PciKsrCallbackObject, &v32, 0, 1u) < 0 )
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
  PoolWithTag = (char *)ExAllocatePoolWithTag(NonPagedPoolNx, 0x858uLL, 0x42696350u);
  v7 = PoolWithTag;
  if ( PoolWithTag )
  {
    memset(PoolWithTag, 0, 0x858uLL);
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
        SystemWideHackFlags = PciBuildHackTable();
        if ( SystemWideHackFlags >= 0 )
        {
          SystemWideHackFlags = EmProviderRegister(
                                  DriverObject,
                                  &EntryReg,
                                  1LL,
                                  &CallbackReg,
                                  5,
                                  &WPP_MAIN_CB.Dpc.SystemArgument1);
          if ( SystemWideHackFlags >= 0 )
          {
            LODWORD(v21) = PciGetDebugPorts(v10, v9);
            if ( (int)v21 < 0 )
              WPP_MAIN_CB.AlignmentRequirement = 0;
            if ( PciOpenKey(L"\\Registry\\Machine\\System\\CurrentControlSet", 0LL, 0x20019u, &Handle, (NTSTATUS *)&v21) )
            {
              LOBYTE(WPP_MAIN_CB.Queue.ListEntry.Flink) = 0;
              if ( (int)PciGetRegistryValue(
                          L"SystemStartOptions",
                          (const WCHAR *)L"Control",
                          Handle,
                          1,
                          P,
                          (ULONG *)&v21) >= 0 )
              {
                v11 = P[0];
                v25.Buffer = L"PCILOCK";
                WORD1(P[0]) = v21;
                LOWORD(P[0]) = v21 - 2;
                *(_DWORD *)&v25.Length = 1048590;
                P[1] = v11;
                if ( PciUnicodeStringStrStr((__int16 *)P, &v25) )
                  LOBYTE(WPP_MAIN_CB.Queue.ListEntry.Flink) = 1;
                ExFreePoolWithTag(v11, 0x42696350u);
              }
              if ( !LOBYTE(WPP_MAIN_CB.Queue.ListEntry.Flink)
                && (int)PciGetRegistryValue(
                          L"PCILock",
                          (const WCHAR *)L"Control\\BiosInfo\\PCI",
                          Handle,
                          4,
                          P,
                          (ULONG *)&v21) >= 0 )
              {
                if ( (_DWORD)v21 == 4 && *(_DWORD *)P[0] == 1 )
                  LOBYTE(WPP_MAIN_CB.Queue.ListEntry.Flink) = 1;
                ExFreePoolWithTag(P[0], 0x42696350u);
                P[0] = 0LL;
              }
              SystemWideHackFlags = PciGetSystemWideHackFlags();
              if ( SystemWideHackFlags >= 0 )
              {
                PciQueryInterruptSteeringInformation();
                LODWORD(WPP_MAIN_CB.Queue.Wcb.DeviceRoutine) = 0;
                if ( (int)PciGetRegistryValue(
                            L"EnableNativeModeATA",
                            (const WCHAR *)L"Control\\PnP\\PCI",
                            Handle,
                            4,
                            P,
                            (ULONG *)&v21) >= 0
                  && P[0]
                  && (_DWORD)v21 == 4 )
                {
                  LODWORD(WPP_MAIN_CB.Queue.Wcb.DeviceRoutine) = *(_DWORD *)P[0];
                  ExFreePoolWithTag(P[0], 0x42696350u);
                }
                *(&WPP_MAIN_CB.Queue.Wcb.NumberOfMapRegisters + 1) = 0;
                v27 = 0LL;
                v28 = 0LL;
                v29 = 0LL;
                BYTE1(WPP_MAIN_CB.Queue.ListEntry.Flink) = 0;
                if ( (int)HalGetInterruptTargetInformation(2LL, 0LL, &v27) >= 0 && (v28 & 1) != 0 )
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
                  WPP_MAIN_CB.Queue.Wcb.DeviceContext = (void *)PciGetAcpiTable(1413563479LL);
                  if ( !WPP_MAIN_CB.Queue.Wcb.DeviceContext )
                    WPP_MAIN_CB.Queue.Wcb.DeviceContext = (void *)PciGetAcpiTable(1414677591LL);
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
                    LODWORD(WPP_MAIN_CB.SecurityDescriptor) = 0;
                    KeInitializeSpinLock((PKSPIN_LOCK)&WPP_MAIN_CB.DeviceLock);
                    EtwRegister(
                      &PCI_ETW_PROVIDER,
                      (PETWENABLECALLBACK)PciDiagTraceControlCallback,
                      0LL,
                      (PREGHANDLE)&WPP_MAIN_CB.ActiveThreadCount);
                    TraceLoggingRegisterEx(v13, v12, v14);
                    if ( (unsigned int)dword_1C002A0D0 > 5 && TlgKeywordOn(v16, v15) )
                    {
                      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)&v32.SecurityDescriptor, "PCI TraceLogging Enabled!");
                      TlgWrite(v18, &unk_1C0022EAF, v19, v20, 3u, (EVENT_DATA_DESCRIPTOR *)&v32);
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
                    SystemWideHackFlags = 0;
                  }
                }
              }
            }
            else
            {
              SystemWideHackFlags = v21;
            }
          }
        }
      }
    }
  }
  else
  {
LABEL_39:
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
    if ( WPP_MAIN_CB.Queue.Wcb.DeviceContext )
      ExFreePoolWithTag(WPP_MAIN_CB.Queue.Wcb.DeviceContext, 0x42696350u);
    if ( *(_QWORD *)&WPP_MAIN_CB.DeviceQueue.Type )
      ExFreePoolWithTag(*(PVOID *)&WPP_MAIN_CB.DeviceQueue.Type, 0x42696350u);
    if ( WPP_MAIN_CB.Dpc.DeferredContext )
      ExFreePoolWithTag(WPP_MAIN_CB.Dpc.DeferredContext, 0x42696350u);
    PciDeregisterWithEM();
    if ( v4 )
    {
      RtlFreeRangeList(&PciIsaBitExclusionList);
      RtlFreeRangeList(&PciVgaAndIsaBitExclusionList);
    }
  }
  return SystemWideHackFlags;
}
