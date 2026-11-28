/*
 * XREFs of WfpAleRegisterDevice @ 0x1C01389F0
 * Callers:
 *     WfpAleInitializeIo @ 0x1C01382E4 (WfpAleInitializeIo.c)
 * Callees:
 *     WfpReportError @ 0x1C000659C (WfpReportError.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C0079B14 (WfpReportSysErrorAsNtStatus.c)
 *     WfpAllowBfeGenericAll @ 0x1C01442AC (WfpAllowBfeGenericAll.c)
 */

__int64 __fastcall WfpAleRegisterDevice(PDRIVER_OBJECT DriverObject, PDEVICE_OBJECT *DeviceObject)
{
  NTSTATUS v4; // eax
  __int64 v5; // rcx
  const char *v6; // rdx
  __int64 v7; // rbx
  PDEVICE_OBJECT v8; // rcx
  _UNICODE_STRING DestinationString; // [rsp+40h] [rbp-28h] BYREF
  _UNICODE_STRING SymbolicLinkName; // [rsp+50h] [rbp-18h] BYREF

  RtlInitUnicodeString(&DestinationString, L"\\Device\\WfpAle");
  v4 = IoCreateDevice(DriverObject, 0, &DestinationString, 0x12u, 0x100u, 0, DeviceObject);
  if ( v4 )
  {
    v6 = "IoCreateDevice";
LABEL_3:
    v7 = WfpReportSysErrorAsNtStatus(v5, (int)v6, v4);
    goto LABEL_8;
  }
  v8 = *DeviceObject;
  deviceCreated = 1;
  v7 = WfpAllowBfeGenericAll(v8);
  if ( v7 )
  {
LABEL_9:
    WfpReportError(v7, (int)"WfpAleRegisterDevice");
    return v7;
  }
  RtlInitUnicodeString(&SymbolicLinkName, L"\\DosDevices\\WfpAle");
  v4 = IoCreateSymbolicLink(&SymbolicLinkName, &DestinationString);
  if ( v4 )
  {
    v6 = "IoCreateSymbolicLink";
    goto LABEL_3;
  }
  symbolsLinkCreated = 1;
LABEL_8:
  if ( v7 )
    goto LABEL_9;
  return v7;
}
