/*
 * XREFs of PciOpenKey @ 0x1C00341A8
 * Callers:
 *     VmProxyReadDevicePathsFromRegistry @ 0x1C00340F4 (VmProxyReadDevicePathsFromRegistry.c)
 *     PciGetMessageRangeElements @ 0x1C003EDC0 (PciGetMessageRangeElements.c)
 *     VmProxyWriteDevicePathsToRegistry @ 0x1C0057CE4 (VmProxyWriteDevicePathsToRegistry.c)
 *     DriverEntry @ 0x1C005A378 (DriverEntry.c)
 *     PciInitConsoleLock @ 0x1C005AA8C (PciInitConsoleLock.c)
 *     PciBuildHackTable @ 0x1C005AC84 (PciBuildHackTable.c)
 *     PciGetSystemWideHackFlagsFromRegistry @ 0x1C005AE24 (PciGetSystemWideHackFlagsFromRegistry.c)
 * Callees:
 *     <none>
 */

bool __fastcall PciOpenKey(PCWSTR SourceString, void *a2, ACCESS_MASK a3, HANDLE *a4, NTSTATUS *a5)
{
  NTSTATUS v8; // eax
  _UNICODE_STRING DestinationString; // [rsp+20h] [rbp-48h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+30h] [rbp-38h] BYREF

  RtlInitUnicodeString(&DestinationString, SourceString);
  ObjectAttributes.Length = 48;
  ObjectAttributes.ObjectName = &DestinationString;
  ObjectAttributes.RootDirectory = a2;
  ObjectAttributes.Attributes = 576;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  v8 = ZwOpenKey(a4, a3, &ObjectAttributes);
  if ( a5 )
    *a5 = v8;
  return v8 >= 0;
}
