/*
 * XREFs of PmGetRegistryId @ 0x1C0021ECC
 * Callers:
 *     PmStartDevice @ 0x1C0009640 (PmStartDevice.c)
 * Callees:
 *     __security_check_cookie @ 0x1C000AD70 (__security_check_cookie.c)
 *     memset @ 0x1C000B940 (memset.c)
 */

__int64 __fastcall PmGetRegistryId(__int64 a1, GUID *a2)
{
  NTSTATUS v4; // ebx
  NTSTATUS RegistryValues; // eax
  NTSTATUS v6; // eax
  HANDLE KeyHandle; // [rsp+40h] [rbp-C0h] BYREF
  HANDLE DeviceRegKey; // [rsp+48h] [rbp-B8h] BYREF
  _UNICODE_STRING GuidString; // [rsp+50h] [rbp-B0h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+60h] [rbp-A0h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+70h] [rbp-90h] BYREF
  _RTL_QUERY_REGISTRY_TABLE QueryTable[2]; // [rsp+A0h] [rbp-60h] BYREF
  UUID Uuid; // [rsp+110h] [rbp+10h] BYREF

  *(_QWORD *)&Uuid.Data1 = 0LL;
  *(_QWORD *)Uuid.Data4 = 0LL;
  *(_QWORD *)&GuidString.Length = 0LL;
  GuidString.Buffer = 0LL;
  *(_QWORD *)&DestinationString.Length = 0LL;
  DestinationString.Buffer = 0LL;
  memset(&ObjectAttributes, 0, sizeof(ObjectAttributes));
  DeviceRegKey = 0LL;
  KeyHandle = 0LL;
  memset(QueryTable, 0, sizeof(QueryTable));
  *a2 = GUID_NULL;
  v4 = IoOpenDeviceRegistryKey(*(PDEVICE_OBJECT *)(a1 + 32), 1u, 0x20019u, &DeviceRegKey);
  if ( v4 < 0 )
  {
    DeviceRegKey = 0LL;
    goto LABEL_10;
  }
  RtlInitUnicodeString(&DestinationString, L"Partmgr");
  ObjectAttributes.RootDirectory = DeviceRegKey;
  ObjectAttributes.Length = 48;
  ObjectAttributes.ObjectName = &DestinationString;
  ObjectAttributes.Attributes = 576;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  v4 = ZwCreateKey(&KeyHandle, 0x2001Fu, &ObjectAttributes, 0, 0LL, 0, 0LL);
  if ( v4 < 0 )
  {
    KeyHandle = 0LL;
    goto LABEL_10;
  }
  QueryTable[0].QueryRoutine = 0LL;
  QueryTable[0].Name = (PWSTR)L"DiskId";
  QueryTable[0].EntryContext = &GuidString;
  QueryTable[0].Flags = 292;
  QueryTable[0].DefaultType = 0x1000000;
  RegistryValues = RtlQueryRegistryValuesEx(0x40000000u, (PCWSTR)KeyHandle, QueryTable, 0LL, 0LL);
  v4 = RegistryValues;
  if ( RegistryValues >= 0 )
  {
    v6 = RtlGUIDFromString(&GuidString, &Uuid);
  }
  else
  {
    if ( RegistryValues != -1073741772 )
      goto LABEL_10;
    v4 = ExUuidCreate(&Uuid);
    if ( v4 < 0 )
      goto LABEL_10;
    v4 = RtlStringFromGUID(&Uuid, &GuidString);
    if ( v4 < 0 )
      goto LABEL_10;
    v6 = RtlWriteRegistryValue(
           0x40000000u,
           (PCWSTR)KeyHandle,
           L"DiskId",
           1u,
           GuidString.Buffer,
           GuidString.MaximumLength);
  }
  v4 = v6;
  if ( v6 >= 0 )
    *a2 = Uuid;
LABEL_10:
  RtlFreeUnicodeString(&GuidString);
  if ( KeyHandle )
    ZwClose(KeyHandle);
  if ( DeviceRegKey )
    ZwClose(DeviceRegKey);
  return (unsigned int)v4;
}
