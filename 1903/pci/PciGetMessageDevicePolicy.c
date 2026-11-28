/*
 * XREFs of PciGetMessageDevicePolicy @ 0x1C00457F0
 * Callers:
 *     PciGetMessagePolicy @ 0x1C00456E4 (PciGetMessagePolicy.c)
 * Callees:
 *     __security_check_cookie @ 0x1C000D660 (__security_check_cookie.c)
 *     memset @ 0x1C000E840 (memset.c)
 *     PciGetAssignmentSetOverride @ 0x1C003D48C (PciGetAssignmentSetOverride.c)
 */

NTSTATUS __fastcall PciGetMessageDevicePolicy(__int64 a1, _DWORD *a2, _DWORD *a3, _DWORD *a4, _QWORD *a5)
{
  NTSTATUS result; // eax
  HANDLE v10; // rbx
  HANDLE v11; // rcx
  const WCHAR *v12; // rdx
  NTSTATUS RegistryValues; // ebx
  HANDLE KeyHandle; // [rsp+30h] [rbp-D0h] BYREF
  HANDLE DeviceRegKey; // [rsp+38h] [rbp-C8h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+40h] [rbp-C0h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+50h] [rbp-B0h] BYREF
  _RTL_QUERY_REGISTRY_TABLE QueryTable[4]; // [rsp+80h] [rbp-80h] BYREF

  memset(QueryTable, 0, sizeof(QueryTable));
  result = IoOpenDeviceRegistryKey(*(PDEVICE_OBJECT *)(a1 + 112), 1u, 0xF003Fu, &DeviceRegKey);
  if ( result >= 0 )
  {
    v10 = DeviceRegKey;
    memset(&ObjectAttributes, 0, sizeof(ObjectAttributes));
    *(_QWORD *)&DestinationString.Length = 0LL;
    DestinationString.Buffer = 0LL;
    RtlInitUnicodeString(&DestinationString, L"Interrupt Management\\Affinity Policy");
    ObjectAttributes.Length = 48;
    ObjectAttributes.ObjectName = &DestinationString;
    ObjectAttributes.RootDirectory = v10;
    ObjectAttributes.Attributes = 576;
    *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
    LOBYTE(v10) = ZwOpenKey(&KeyHandle, 0xF003Fu, &ObjectAttributes) >= 0;
    ZwClose(DeviceRegKey);
    if ( (_BYTE)v10 )
    {
      v11 = KeyHandle;
      *a5 = 0LL;
      PciGetAssignmentSetOverride((__int64)v11, a5);
      v12 = (const WCHAR *)KeyHandle;
      QueryTable[0].Name = (PWSTR)L"DevicePolicy";
      *a2 = 0;
      QueryTable[1].Name = (PWSTR)L"DevicePriority";
      *a3 = 0;
      QueryTable[2].Name = (PWSTR)L"GroupPolicy";
      QueryTable[0].Flags = 288;
      QueryTable[0].EntryContext = a2;
      QueryTable[0].DefaultType = 67108868;
      QueryTable[0].DefaultData = a2;
      QueryTable[0].DefaultLength = 0;
      QueryTable[1].Flags = 288;
      QueryTable[1].EntryContext = a3;
      QueryTable[1].DefaultType = 67108868;
      QueryTable[1].DefaultData = a3;
      QueryTable[1].DefaultLength = 0;
      *a4 = 0;
      QueryTable[2].Flags = 288;
      QueryTable[2].EntryContext = a4;
      QueryTable[2].DefaultType = 67108868;
      QueryTable[2].DefaultData = a4;
      QueryTable[2].DefaultLength = 0;
      RegistryValues = RtlQueryRegistryValuesEx(0x40000000u, v12, QueryTable, 0LL, 0LL);
      ZwClose(KeyHandle);
      return RegistryValues;
    }
    else
    {
      return -1073741275;
    }
  }
  return result;
}
