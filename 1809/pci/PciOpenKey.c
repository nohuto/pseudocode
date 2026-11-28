/*
 * XREFs of PciOpenKey @ 0x1C004489C
 * Callers:
 *     PciGetMessageRangeElements @ 0x1C0038650 (PciGetMessageRangeElements.c)
 *     VmProxyReadDevicePathsFromRegistry @ 0x1C0044930 (VmProxyReadDevicePathsFromRegistry.c)
 *     VmProxyWriteDevicePathsToRegistry @ 0x1C0060DF4 (VmProxyWriteDevicePathsToRegistry.c)
 *     PciGetSystemWideHackFlagsFromRegistry @ 0x1C0063130 (PciGetSystemWideHackFlagsFromRegistry.c)
 *     PciBuildHackTable @ 0x1C00631F8 (PciBuildHackTable.c)
 *     PciInitConsoleLock @ 0x1C006352C (PciInitConsoleLock.c)
 *     DriverEntry @ 0x1C00635E8 (DriverEntry.c)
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
