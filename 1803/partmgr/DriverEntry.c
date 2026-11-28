/*
 * XREFs of DriverEntry @ 0x1C0026078
 * Callers:
 *     GsDriverEntry @ 0x1C0026010 (GsDriverEntry.c)
 * Callees:
 *     McGenEventRegister @ 0x1C00095AC (McGenEventRegister.c)
 *     memset @ 0x1C000A640 (memset.c)
 *     TraceLoggingRegisterEx @ 0x1C0021AB4 (TraceLoggingRegisterEx.c)
 *     PmUnload @ 0x1C00241F0 (PmUnload.c)
 *     PmQueryGlobalSettings @ 0x1C002638C (PmQueryGlobalSettings.c)
 */

NTSTATUS __stdcall DriverEntry(_DRIVER_OBJECT *DriverObject, PUNICODE_STRING RegistryPath)
{
  void *v2; // r8
  PETWENABLECALLBACK v5; // rdx
  LPCGUID v6; // rcx
  PVOID v7; // r8
  PREGHANDLE v8; // r9
  int GlobalSettings; // ebx
  _DWORD *v10; // rdi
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
  memset64(&PmFilterDispatch, (unsigned __int64)PmPassThrough, 0x1CuLL);
  qword_1C00152D8 = (__int64)PmIo;
  qword_1C00152E0 = (__int64)PmWrite;
  qword_1C0015308 = (__int64)PmIo;
  qword_1C0015330 = (__int64)PmFilterDeviceControl;
  qword_1C0015338 = (__int64)PmFilterInternalDeviceControl;
  qword_1C0015370 = (__int64)PmPower;
  qword_1C0015378 = (__int64)PmSystemControl;
  qword_1C0015398 = (__int64)PmPnp;
  memset64(&PmLegacyDispatch, (unsigned __int64)PmFail, 0x1CuLL);
  PmLegacyDispatch = (__int64)PmCreate;
  qword_1C00153B8 = (__int64)PartitionIo;
  qword_1C00153C0 = (__int64)PartitionWrite;
  qword_1C00153B0 = (__int64)PmClose;
  qword_1C0015410 = (__int64)PmLegacyDeviceControl;
  qword_1C0015430 = (__int64)PmClose;
  RtlInitUnicodeString(&DestinationString, L"\\Device\\PartmgrControl");
  GlobalSettings = IoCreateDevice(DriverObject, 0x1C0u, &DestinationString, 0x2Du, 0x100u, 0, &DeviceObject);
  if ( GlobalSettings < 0 )
    goto LABEL_7;
  PmControlObject = DeviceObject;
  v10 = (_DWORD *)*((_QWORD *)DeviceObject + 8);
  memset(v10, 0, 0x1C0uLL);
  *v10 = 1;
  *((_QWORD *)v10 + 1) = &PmLegacyDispatch;
  *((_QWORD *)v10 + 2) = DriverObject;
  KeInitializeMutex((PRKMUTEX)(v10 + 6), 0);
  *((_QWORD *)v10 + 11) = v10 + 20;
  *((_QWORD *)v10 + 10) = v10 + 20;
  *((_QWORD *)v10 + 13) = v10 + 24;
  *((_QWORD *)v10 + 12) = v10 + 24;
  *((_QWORD *)v10 + 24) = v10 + 46;
  *((_QWORD *)v10 + 23) = v10 + 46;
  KeInitializeMutex((PRKMUTEX)v10 + 2, 0);
  RtlInitializeGenericTableAvl(
    (PRTL_AVL_TABLE)v10 + 2,
    (PRTL_AVL_COMPARE_ROUTINE)PmTableSignatureCompareRoutine,
    (PRTL_AVL_ALLOCATE_ROUTINE)PmTableAllocateRoutine,
    (PRTL_AVL_FREE_ROUTINE)PmTableFreeRoutine,
    v10);
  RtlInitializeGenericTableAvl(
    (PRTL_AVL_TABLE)v10 + 3,
    (PRTL_AVL_COMPARE_ROUTINE)PmTableGuidCompareRoutine,
    (PRTL_AVL_ALLOCATE_ROUTINE)PmTableAllocateRoutine,
    (PRTL_AVL_FREE_ROUTINE)PmTableFreeRoutine,
    v10);
  GlobalSettings = RtlDuplicateUnicodeString(1u, RegistryPath, (PUNICODE_STRING)(v10 + 106));
  if ( GlobalSettings < 0
    || (GlobalSettings = PmQueryGlobalSettings(v10), GlobalSettings < 0)
    || (RtlInitUnicodeString(&SymbolicLinkName, L"\\DosDevices\\PartmgrControl"),
        GlobalSettings = IoCreateSymbolicLink(&SymbolicLinkName, &DestinationString),
        GlobalSettings < 0)
    || (GlobalSettings = IoRegisterPlugPlayNotification(
                           EventCategoryDeviceInterfaceChange,
                           1u,
                           &VOLMGR_VOLUME_MANAGER_GUID,
                           DriverObject,
                           (PDRIVER_NOTIFICATION_CALLBACK_ROUTINE)PmVolumeManagerNotification,
                           v10,
                           (PVOID *)v10 + 52),
        GlobalSettings < 0) )
  {
LABEL_7:
    PmUnload((ULONGLONG *)DriverObject);
  }
  return GlobalSettings;
}
