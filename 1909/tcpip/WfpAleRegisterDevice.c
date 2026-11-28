/*
 * XREFs of WfpAleRegisterDevice @ 0x1C00A6FD0
 * Callers:
 *     WfpAleInitializeIo @ 0x1C00A98CC (WfpAleInitializeIo.c)
 * Callees:
 *     WfpReportError @ 0x1C0011998 (WfpReportError.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C0065DDC (WfpReportSysErrorAsNtStatus.c)
 *     WfpAllowBfeGenericAll @ 0x1C00A7F64 (WfpAllowBfeGenericAll.c)
 */

__int64 __fastcall WfpAleRegisterDevice(PDRIVER_OBJECT DriverObject, PDEVICE_OBJECT *DeviceObject)
{
  NTSTATUS v4; // eax
  __int64 v5; // rcx
  PDEVICE_OBJECT v6; // rcx
  __int64 v7; // rbx
  const char *v9; // rdx
  _UNICODE_STRING DeviceName; // [rsp+40h] [rbp-28h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+50h] [rbp-18h] BYREF

  *(_QWORD *)&DeviceName.Length = 0LL;
  DeviceName.Buffer = 0LL;
  *(_QWORD *)&DestinationString.Length = 0LL;
  DestinationString.Buffer = 0LL;
  RtlInitUnicodeString(&DeviceName, L"\\Device\\WfpAle");
  v4 = IoCreateDevice(DriverObject, 0, &DeviceName, 0x12u, 0x100u, 0, DeviceObject);
  if ( v4 )
  {
    v9 = "IoCreateDevice";
  }
  else
  {
    v6 = *DeviceObject;
    deviceCreated = 1;
    v7 = WfpAllowBfeGenericAll(v6);
    if ( v7 )
    {
LABEL_10:
      WfpReportError(v7, (int)"WfpAleRegisterDevice");
      return v7;
    }
    RtlInitUnicodeString(&DestinationString, L"\\DosDevices\\WfpAle");
    v4 = IoCreateSymbolicLink(&DestinationString, &DeviceName);
    if ( !v4 )
    {
      symbolsLinkCreated = 1;
      goto LABEL_5;
    }
    v9 = "IoCreateSymbolicLink";
  }
  v7 = WfpReportSysErrorAsNtStatus(v5, (int)v9, v4);
LABEL_5:
  if ( v7 )
    goto LABEL_10;
  return v7;
}
