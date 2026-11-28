/*
 * XREFs of PciGetMessageRangeElements @ 0x1C003EDC0
 * Callers:
 *     PciGetMessagePolicy @ 0x1C003EF60 (PciGetMessagePolicy.c)
 * Callees:
 *     RtlStringCchPrintfW @ 0x1C0006630 (RtlStringCchPrintfW.c)
 *     __security_check_cookie @ 0x1C000B090 (__security_check_cookie.c)
 *     memset @ 0x1C000C840 (memset.c)
 *     PciOpenKey @ 0x1C00341A8 (PciOpenKey.c)
 *     PciGetAssignmentSetOverride @ 0x1C00385B4 (PciGetAssignmentSetOverride.c)
 */

NTSTATUS __fastcall PciGetMessageRangeElements(
        __int64 a1,
        unsigned int a2,
        _DWORD *a3,
        _DWORD *a4,
        unsigned int *a5,
        unsigned int *a6,
        _DWORD *a7,
        _QWORD *a8)
{
  NTSTATUS result; // eax
  HANDLE v13; // rbx
  HANDLE v14; // rbx
  unsigned int v15; // eax
  PCWSTR v16; // rcx
  const WCHAR *v17; // rdx
  NTSTATUS RegistryValues; // [rsp+30h] [rbp-D0h]
  unsigned int v19; // [rsp+38h] [rbp-C8h]
  PCWSTR Path; // [rsp+40h] [rbp-C0h] BYREF
  HANDLE DeviceRegKey; // [rsp+48h] [rbp-B8h] BYREF
  HANDLE KeyHandle; // [rsp+50h] [rbp-B0h] BYREF
  HANDLE Handle; // [rsp+58h] [rbp-A8h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+60h] [rbp-A0h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+70h] [rbp-90h] BYREF
  _RTL_QUERY_REGISTRY_TABLE QueryTable[6]; // [rsp+A0h] [rbp-60h] BYREF
  wchar_t pszDest[8]; // [rsp+1F0h] [rbp+F0h] BYREF

  memset(QueryTable, 0, sizeof(QueryTable));
  result = IoOpenDeviceRegistryKey(*(PDEVICE_OBJECT *)(a1 + 64), 1u, 0xF003Fu, &DeviceRegKey);
  if ( result >= 0 )
  {
    v13 = DeviceRegKey;
    RtlInitUnicodeString(&DestinationString, L"Interrupt Management\\MessageSignaledInterruptProperties");
    ObjectAttributes.Length = 48;
    ObjectAttributes.ObjectName = &DestinationString;
    ObjectAttributes.RootDirectory = v13;
    ObjectAttributes.Attributes = 576;
    *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
    LOBYTE(v13) = ZwOpenKey(&KeyHandle, 0xF003Fu, &ObjectAttributes) >= 0;
    ZwClose(DeviceRegKey);
    if ( !(_BYTE)v13 )
      return -1073741275;
    v14 = KeyHandle;
    RtlInitUnicodeString(&DestinationString, L"Range");
    ObjectAttributes.Length = 48;
    ObjectAttributes.ObjectName = &DestinationString;
    ObjectAttributes.RootDirectory = v14;
    ObjectAttributes.Attributes = 576;
    *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
    LOBYTE(v14) = ZwOpenKey(&Handle, 0xF003Fu, &ObjectAttributes) >= 0;
    ZwClose(KeyHandle);
    if ( (_BYTE)v14 )
    {
      v15 = 0;
      v19 = 0;
      while ( 1 )
      {
        RtlStringCchPrintfW(pszDest, 5uLL, L"%d", v15);
        if ( !PciOpenKey((PCWSTR)pszDest, Handle, 0xF003Fu, (HANDLE *)&Path, 0LL) )
          break;
        v16 = Path;
        *a8 = 0LL;
        PciGetAssignmentSetOverride((__int64)v16, a8);
        v17 = Path;
        QueryTable[0].Name = (PWSTR)L"DevicePolicy";
        *a3 = 0;
        QueryTable[1].Name = (PWSTR)L"DevicePriority";
        *a4 = 0;
        QueryTable[2].Name = (PWSTR)L"StartingMessage";
        *a5 = 0;
        QueryTable[3].Name = (PWSTR)L"EndingMessage";
        QueryTable[4].Name = (PWSTR)L"MessagesPerProcessor";
        *a6 = 0;
        QueryTable[0].Flags = 288;
        QueryTable[0].EntryContext = a3;
        QueryTable[0].DefaultType = 67108868;
        QueryTable[0].DefaultData = a3;
        QueryTable[0].DefaultLength = 0;
        QueryTable[1].Flags = 288;
        QueryTable[1].EntryContext = a4;
        QueryTable[1].DefaultType = 67108868;
        QueryTable[1].DefaultData = a4;
        QueryTable[1].DefaultLength = 0;
        QueryTable[2].Flags = 288;
        QueryTable[2].EntryContext = a5;
        QueryTable[2].DefaultType = 67108868;
        QueryTable[2].DefaultData = a5;
        QueryTable[2].DefaultLength = 0;
        QueryTable[3].Flags = 288;
        QueryTable[3].EntryContext = a6;
        QueryTable[3].DefaultType = 67108868;
        QueryTable[3].DefaultData = a6;
        QueryTable[3].DefaultLength = 0;
        *a7 = 0;
        QueryTable[4].Flags = 288;
        QueryTable[4].EntryContext = a7;
        QueryTable[4].DefaultType = 67108868;
        QueryTable[4].DefaultData = a7;
        QueryTable[4].DefaultLength = 0;
        RegistryValues = RtlQueryRegistryValuesEx(0x40000000u, v17, QueryTable, 0LL, 0LL);
        ZwClose((HANDLE)Path);
        if ( RegistryValues >= 0 && (a2 < *a5 || a2 > *a6) )
        {
          v15 = v19 + 1;
          RegistryValues = -1073741275;
          v19 = v15;
          if ( v15 < 0x2710 )
            continue;
        }
        goto LABEL_14;
      }
      RegistryValues = -1073741823;
LABEL_14:
      ZwClose(Handle);
      return RegistryValues;
    }
    else
    {
      return -1073741275;
    }
  }
  return result;
}
