/*
 * XREFs of USBD_InstallExtPropDescSections @ 0x1C001301C
 * Callers:
 *     InstallExtPropDesc @ 0x1C0025940 (InstallExtPropDesc.c)
 * Callees:
 *     <none>
 */

NTSTATUS __fastcall USBD_InstallExtPropDescSections(_DEVICE_OBJECT *a1, __int64 a2, unsigned int a3)
{
  unsigned __int16 v4; // bp
  NTSTATUS result; // eax
  const WCHAR *v6; // rdi
  unsigned int i; // esi
  __int64 v8; // rbx
  NTSTATUS v9; // ebx
  _UNICODE_STRING DestinationString; // [rsp+30h] [rbp-28h] BYREF
  HANDLE DeviceRegKey; // [rsp+68h] [rbp+10h] BYREF

  if ( !a2 || !a1 )
    return -1073741811;
  v4 = *(_WORD *)(a2 + 8);
  *(_QWORD *)&DestinationString.Length = *(_QWORD *)a2;
  if ( !v4 )
    return 0;
  if ( *(_DWORD *)&DestinationString.Length < 0xAu || *(_DWORD *)&DestinationString.Length > a3 )
    return -1073741811;
  result = IoOpenDeviceRegistryKey(a1, 1u, 0x1F0000u, &DeviceRegKey);
  if ( result >= 0 )
  {
    v6 = (const WCHAR *)(a2 + 10);
    for ( i = 0; i < v4; ++i )
    {
      *(_QWORD *)&DestinationString.Length = 0LL;
      DestinationString.Buffer = 0LL;
      v8 = *((unsigned __int16 *)v6 + 4);
      RtlInitUnicodeString(&DestinationString, v6 + 5);
      v9 = ZwSetValueKey(
             DeviceRegKey,
             &DestinationString,
             0,
             *((_DWORD *)v6 + 1),
             (char *)v6 + v8 + 14,
             *(_DWORD *)((char *)v6 + v8 + 10));
      if ( v9 < 0 )
        break;
      v6 = (const WCHAR *)((char *)v6 + *(unsigned int *)v6);
    }
    ZwClose(DeviceRegKey);
    return v9;
  }
  return result;
}
