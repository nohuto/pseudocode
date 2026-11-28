/*
 * XREFs of IPSecRegisterDeviceAndSymbolicLinkNames @ 0x1C025AEA8
 * Callers:
 *     NlStartup @ 0x1C025AFF0 (NlStartup.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C009AC4C (WfpReportSysErrorAsNtStatus.c)
 *     WfpAllowBfeGenericAll @ 0x1C00B5670 (WfpAllowBfeGenericAll.c)
 *     WfpReportErrorIPSec @ 0x1C0174ECC (WfpReportErrorIPSec.c)
 *     IPSecDriverDeInitialize @ 0x1C0232ACC (IPSecDriverDeInitialize.c)
 */

__int64 __fastcall IPSecRegisterDeviceAndSymbolicLinkNames(PDEVICE_OBJECT *DeviceObject, PDRIVER_OBJECT DriverObject)
{
  _UNICODE_STRING *v2; // r14
  NTSTATUS Device; // eax
  __int64 v6; // rcx
  __int64 v7; // rdi
  const char *v9; // rdx

  v2 = (_UNICODE_STRING *)(DeviceObject + 2);
  RtlInitUnicodeString((PUNICODE_STRING)DeviceObject + 1, L"\\Device\\NXTIPSEC");
  Device = IoCreateDevice(DriverObject, 0, v2, 0x12u, 0x100u, 0, DeviceObject);
  if ( Device )
  {
    v9 = "IoCeateDevice";
    goto LABEL_9;
  }
  v7 = WfpAllowBfeGenericAll((__int64)*DeviceObject);
  if ( !v7 )
  {
    RtlInitUnicodeString((PUNICODE_STRING)DeviceObject + 2, L"\\DosDevices\\NXTIPSECDevice");
    Device = IoCreateSymbolicLink((PUNICODE_STRING)DeviceObject + 2, v2);
    if ( !Device )
    {
      *((_DWORD *)DeviceObject + 12) = 1;
      DeviceObject[1] = (PDEVICE_OBJECT)DriverObject;
      goto LABEL_5;
    }
    v9 = "IoCreateSymbolicLink";
LABEL_9:
    v7 = WfpReportSysErrorAsNtStatus(v6, (int)v9, Device);
LABEL_5:
    if ( !v7 )
      return v7;
  }
  IPSecDriverDeInitialize((__int64)DeviceObject);
  if ( v7 )
    WfpReportErrorIPSec(v7, "IPSecRegisterDeviceAndSymbolicLinkNames");
  return v7;
}
