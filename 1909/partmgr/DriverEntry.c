/*
 * XREFs of DriverEntry @ 0x1C0028078
 * Callers:
 *     GsDriverEntry @ 0x1C0028010 (GsDriverEntry.c)
 * Callees:
 *     McGenEventRegister @ 0x1C000A6F4 (McGenEventRegister.c)
 *     memset @ 0x1C000B480 (memset.c)
 *     TraceLoggingRegisterEx @ 0x1C0023074 (TraceLoggingRegisterEx.c)
 *     ?PmUnload@@YAXPEAU_DRIVER_OBJECT@@@Z @ 0x1C0026150 (-PmUnload@@YAXPEAU_DRIVER_OBJECT@@@Z.c)
 *     ?PmQueryGlobalSettings@@YAJPEAU_CONTROL_EXTENSION@@@Z @ 0x1C0028400 (-PmQueryGlobalSettings@@YAJPEAU_CONTROL_EXTENSION@@@Z.c)
 */

NTSTATUS __stdcall DriverEntry(_DRIVER_OBJECT *DriverObject, PUNICODE_STRING RegistryPath)
{
  void *v2; // r8
  PETWENABLECALLBACK v5; // rdx
  LPCGUID v6; // rcx
  PVOID v7; // r8
  PREGHANDLE v8; // r9
  int GlobalSettings; // ebx
  __int64 v10; // rdi
  _UNICODE_STRING DestinationString; // [rsp+40h] [rbp-20h] BYREF
  _UNICODE_STRING SymbolicLinkName; // [rsp+50h] [rbp-10h] BYREF
  PDEVICE_OBJECT DeviceObject; // [rsp+80h] [rbp+20h] BYREF

  DeviceObject = 0LL;
  *(_QWORD *)&DestinationString.Length = 0LL;
  DestinationString.Buffer = 0LL;
  *(_QWORD *)&SymbolicLinkName.Length = 0LL;
  SymbolicLinkName.Buffer = 0LL;
  TraceLoggingRegisterEx((TraceLoggingHProvider)DriverObject, (TLG_PENABLECALLBACK)RegistryPath, v2);
  McGenEventRegister(v6, v5, v7, v8);
  memset64(DriverObject->MajorFunction, (unsigned __int64)PmGlobalDispatch, 0x1CuLL);
  DriverObject->DriverExtension->AddDevice = (PDRIVER_ADD_DEVICE)PmAddDevice;
  DriverObject->DriverUnload = (PDRIVER_UNLOAD)PmUnload;
  memset64(&PmControlDispatch, (unsigned __int64)PmFail, 0x1CuLL);
  PmControlDispatch = (__int64)PmCreate;
  qword_1C0016200 = (__int64)PmControlDeviceControl;
  qword_1C00161A0 = (__int64)PmCleanup;
  qword_1C0016220 = (__int64)PmCleanup;
  memset64(&PmFilterDispatch, (unsigned __int64)PmPassThrough, 0x1CuLL);
  qword_1C0016290 = (__int64)PmWrite;
  qword_1C0016288 = (__int64)PmIo;
  qword_1C00162E0 = (__int64)PmFilterDeviceControl;
  qword_1C00162B8 = (__int64)PmIo;
  qword_1C00162E8 = (__int64)PmFilterInternalDeviceControl;
  memset64(&PartitionDispatch, (unsigned __int64)PmFail, 0x1CuLL);
  qword_1C0016320 = (__int64)PmPower;
  qword_1C00160C8 = (__int64)PartitionIo;
  qword_1C0016328 = (__int64)PmSystemControl;
  qword_1C00160D0 = (__int64)PartitionWrite;
  qword_1C0016348 = (__int64)PmPnp;
  PartitionDispatch = (__int64)PmCreate;
  qword_1C00160C0 = (__int64)PmCleanup;
  qword_1C0016120 = (__int64)PartitionDeviceControl;
  qword_1C0016140 = (__int64)PmCleanup;
  RtlInitUnicodeString(&DestinationString, L"\\Device\\PartmgrControl");
  GlobalSettings = IoCreateDevice(DriverObject, 0x1B0u, &DestinationString, 0x2Du, 0x100u, 0, &DeviceObject);
  if ( GlobalSettings < 0 )
    goto LABEL_7;
  PmControlObject = DeviceObject;
  v10 = *((_QWORD *)DeviceObject + 8);
  memset((void *)(v10 + 16), 0, 0x1A0uLL);
  *(_QWORD *)v10 = &PmControlDispatch;
  *(_QWORD *)(v10 + 8) = DriverObject;
  KeInitializeMutex((PRKMUTEX)(v10 + 16), 0);
  *(_QWORD *)(v10 + 80) = v10 + 72;
  *(_QWORD *)(v10 + 72) = v10 + 72;
  *(_QWORD *)(v10 + 96) = v10 + 88;
  *(_QWORD *)(v10 + 88) = v10 + 88;
  *(_QWORD *)(v10 + 176) = v10 + 168;
  *(_QWORD *)(v10 + 168) = v10 + 168;
  KeInitializeMutex((PRKMUTEX)(v10 + 104), 0);
  RtlInitializeGenericTableAvl(
    (PRTL_AVL_TABLE)(v10 + 192),
    (PRTL_AVL_COMPARE_ROUTINE)PmTableSignatureCompareRoutine,
    (PRTL_AVL_ALLOCATE_ROUTINE)PmTableAllocateRoutine,
    (PRTL_AVL_FREE_ROUTINE)PmTableFreeRoutine,
    (PVOID)v10);
  RtlInitializeGenericTableAvl(
    (PRTL_AVL_TABLE)(v10 + 296),
    (PRTL_AVL_COMPARE_ROUTINE)PmTableGuidCompareRoutine,
    (PRTL_AVL_ALLOCATE_ROUTINE)PmTableAllocateRoutine,
    (PRTL_AVL_FREE_ROUTINE)PmTableFreeRoutine,
    (PVOID)v10);
  GlobalSettings = RtlDuplicateUnicodeString(1u, RegistryPath, (PUNICODE_STRING)(v10 + 408));
  if ( GlobalSettings < 0
    || (GlobalSettings = PmQueryGlobalSettings((struct _CONTROL_EXTENSION *)v10), GlobalSettings < 0)
    || (RtlInitUnicodeString(&SymbolicLinkName, L"\\DosDevices\\PartmgrControl"),
        GlobalSettings = IoCreateSymbolicLink(&SymbolicLinkName, &DestinationString),
        GlobalSettings < 0)
    || (GlobalSettings = IoRegisterPlugPlayNotification(
                           EventCategoryDeviceInterfaceChange,
                           1u,
                           &VOLMGR_VOLUME_MANAGER_GUID,
                           DriverObject,
                           (PDRIVER_NOTIFICATION_CALLBACK_ROUTINE)PmVolumeManagerNotification,
                           (PVOID)v10,
                           (PVOID *)(v10 + 400)),
        GlobalSettings < 0) )
  {
LABEL_7:
    PmUnload((ULONGLONG *)DriverObject);
  }
  return GlobalSettings;
}
