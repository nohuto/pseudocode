/*
 * XREFs of sub_1C0049D7C @ 0x1C0049D7C
 * Callers:
 *     sub_1C0049C54 @ 0x1C0049C54 (sub_1C0049C54.c)
 * Callees:
 *     __security_check_cookie @ 0x1C000F160 (__security_check_cookie.c)
 *     sub_1C000FAC0 @ 0x1C000FAC0 (sub_1C000FAC0.c)
 *     sub_1C00439EC @ 0x1C00439EC (sub_1C00439EC.c)
 */

__int64 __fastcall sub_1C0049D7C(__int64 a1, _DWORD *a2, _DWORD *a3, _DWORD *a4, _QWORD *a5)
{
  _DEVICE_OBJECT *v9; // rcx
  NTSTATUS v10; // ebx
  HANDLE v11; // rbx
  HANDLE v12; // rcx
  const WCHAR *v13; // rdx
  HANDLE KeyHandle; // [rsp+30h] [rbp-D0h] BYREF
  HANDLE DeviceRegKey; // [rsp+38h] [rbp-C8h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+40h] [rbp-C0h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+50h] [rbp-B0h] BYREF
  _RTL_QUERY_REGISTRY_TABLE QueryTable; // [rsp+80h] [rbp-80h] BYREF
  int v20; // [rsp+C0h] [rbp-40h]
  const wchar_t *v21; // [rsp+C8h] [rbp-38h]
  _DWORD *v22; // [rsp+D0h] [rbp-30h]
  int v23; // [rsp+D8h] [rbp-28h]
  _DWORD *v24; // [rsp+E0h] [rbp-20h]
  int v25; // [rsp+E8h] [rbp-18h]
  int v26; // [rsp+F8h] [rbp-8h]
  const wchar_t *v27; // [rsp+100h] [rbp+0h]
  _DWORD *v28; // [rsp+108h] [rbp+8h]
  int v29; // [rsp+110h] [rbp+10h]
  _DWORD *v30; // [rsp+118h] [rbp+18h]
  int v31; // [rsp+120h] [rbp+20h]

  KeyHandle = 0LL;
  sub_1C000FAC0((__m128 *)&QueryTable, 0, 0xE0uLL);
  v9 = *(_DEVICE_OBJECT **)(a1 + 128);
  DeviceRegKey = 0LL;
  v10 = IoOpenDeviceRegistryKey(v9, 1u, 0xF003Fu, &DeviceRegKey);
  if ( v10 >= 0 )
  {
    v11 = DeviceRegKey;
    *(&ObjectAttributes.Length + 1) = 0;
    *(&ObjectAttributes.Attributes + 1) = 0;
    DestinationString = 0LL;
    RtlInitUnicodeString(&DestinationString, L"Interrupt Management\\Affinity Policy");
    ObjectAttributes.Length = 48;
    ObjectAttributes.ObjectName = &DestinationString;
    ObjectAttributes.RootDirectory = v11;
    ObjectAttributes.Attributes = 576;
    *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
    LOBYTE(v11) = ZwOpenKey(&KeyHandle, 0xF003Fu, &ObjectAttributes) >= 0;
    ZwClose(DeviceRegKey);
    if ( (_BYTE)v11 )
    {
      v12 = KeyHandle;
      *a5 = 0LL;
      sub_1C00439EC((__int64)v12, a5);
      *a2 = 0;
      QueryTable.DefaultType = 67108868;
      QueryTable.Flags = 288;
      QueryTable.Name = (PWSTR)L"DevicePolicy";
      v20 = 288;
      v21 = L"DevicePriority";
      v23 = 67108868;
      v26 = 288;
      v13 = (const WCHAR *)KeyHandle;
      v29 = 67108868;
      *a3 = 0;
      v27 = L"GroupPolicy";
      QueryTable.EntryContext = a2;
      QueryTable.DefaultData = a2;
      QueryTable.DefaultLength = 0;
      v22 = a3;
      v24 = a3;
      v25 = 0;
      *a4 = 0;
      v28 = a4;
      v30 = a4;
      v31 = 0;
      v10 = RtlQueryRegistryValuesEx(0x40000000u, v13, &QueryTable, 0LL, 0LL);
      ZwClose(KeyHandle);
    }
    else
    {
      return (unsigned int)-1073741275;
    }
  }
  return (unsigned int)v10;
}
