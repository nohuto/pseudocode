/*
 * XREFs of ?PmGetRegistryId@@YAJPEAU_DEVICE_EXTENSION@@PEAU_GUID@@@Z @ 0x1C001EF3C
 * Callers:
 *     ?PmStartDevice@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z @ 0x1C00096AC (-PmStartDevice@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1C000ACA0 (__security_check_cookie.c)
 *     memset @ 0x1C000B480 (memset.c)
 *     ?PmOpenDeviceParameter@@YAJPEAU_DEVICE_EXTENSION@@PEAPEAX@Z @ 0x1C001B09C (-PmOpenDeviceParameter@@YAJPEAU_DEVICE_EXTENSION@@PEAPEAX@Z.c)
 */

__int64 __fastcall PmGetRegistryId(struct _DEVICE_EXTENSION *a1, struct _GUID *a2)
{
  NTSTATUS v4; // ebx
  NTSTATUS RegistryValues; // eax
  NTSTATUS v6; // eax
  PCWSTR Path; // [rsp+30h] [rbp-69h] BYREF
  UNICODE_STRING GuidString; // [rsp+38h] [rbp-61h] BYREF
  _RTL_QUERY_REGISTRY_TABLE QueryTable[2]; // [rsp+50h] [rbp-49h] BYREF
  GUID Guid; // [rsp+C0h] [rbp+27h] BYREF

  Path = 0LL;
  *(_QWORD *)&Guid.Data1 = 0LL;
  *(_QWORD *)Guid.Data4 = 0LL;
  *(_QWORD *)&GuidString.Length = 0LL;
  GuidString.Buffer = 0LL;
  memset(QueryTable, 0, sizeof(QueryTable));
  *a2 = GUID_NULL;
  v4 = PmOpenDeviceParameter(a1, (void **)&Path);
  if ( v4 >= 0 )
  {
    QueryTable[0].QueryRoutine = 0LL;
    QueryTable[0].Name = (PWSTR)L"DiskId";
    QueryTable[0].EntryContext = &GuidString;
    QueryTable[0].Flags = 292;
    QueryTable[0].DefaultType = 0x1000000;
    RegistryValues = RtlQueryRegistryValuesEx(0x40000000u, Path, QueryTable, 0LL, 0LL);
    v4 = RegistryValues;
    if ( RegistryValues < 0 )
    {
      if ( RegistryValues != -1073741772 )
        goto LABEL_10;
      v4 = ExUuidCreate(&Guid);
      if ( v4 < 0 )
        goto LABEL_10;
      v4 = RtlStringFromGUID(&Guid, &GuidString);
      if ( v4 < 0 )
        goto LABEL_10;
      v6 = RtlWriteRegistryValue(0x40000000u, Path, L"DiskId", 1u, GuidString.Buffer, GuidString.MaximumLength);
    }
    else
    {
      v6 = RtlGUIDFromString(&GuidString, &Guid);
    }
    v4 = v6;
    if ( v6 >= 0 )
      *a2 = Guid;
  }
LABEL_10:
  RtlFreeUnicodeString(&GuidString);
  if ( Path )
    ZwClose((HANDLE)Path);
  return (unsigned int)v4;
}
