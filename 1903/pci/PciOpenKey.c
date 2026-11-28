/*
 * XREFs of PciOpenKey @ 0x1C0037810
 * Callers:
 *     VmProxyReadDevicePathsFromRegistry @ 0x1C0037754 (VmProxyReadDevicePathsFromRegistry.c)
 *     PciGetMessageRangeElements @ 0x1C0043030 (PciGetMessageRangeElements.c)
 *     VmProxyWriteDevicePathsToRegistry @ 0x1C00636B0 (VmProxyWriteDevicePathsToRegistry.c)
 *     PciInitializeBusIdleTimeout @ 0x1C006613C (PciInitializeBusIdleTimeout.c)
 *     DriverEntry @ 0x1C0066500 (DriverEntry.c)
 *     PciInitConsoleLock @ 0x1C0066F38 (PciInitConsoleLock.c)
 *     PciBuildHackTable @ 0x1C0067160 (PciBuildHackTable.c)
 *     PciGetSystemWideHackFlagsFromRegistry @ 0x1C006733C (PciGetSystemWideHackFlagsFromRegistry.c)
 * Callees:
 *     memset @ 0x1C000E840 (memset.c)
 */

bool __fastcall PciOpenKey(PCWSTR SourceString, void *a2, ACCESS_MASK a3, HANDLE *a4, NTSTATUS *a5)
{
  NTSTATUS v9; // eax
  _UNICODE_STRING DestinationString; // [rsp+20h] [rbp-48h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+30h] [rbp-38h] BYREF

  memset(&ObjectAttributes, 0, sizeof(ObjectAttributes));
  *(_QWORD *)&DestinationString.Length = 0LL;
  DestinationString.Buffer = 0LL;
  RtlInitUnicodeString(&DestinationString, SourceString);
  ObjectAttributes.Length = 48;
  ObjectAttributes.ObjectName = &DestinationString;
  ObjectAttributes.RootDirectory = a2;
  ObjectAttributes.Attributes = 576;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  v9 = ZwOpenKey(a4, a3, &ObjectAttributes);
  if ( a5 )
    *a5 = v9;
  return v9 >= 0;
}
