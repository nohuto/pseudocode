/*
 * XREFs of sub_1C001382C @ 0x1C001382C
 * Callers:
 *     sub_1C002C280 @ 0x1C002C280 (sub_1C002C280.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1C001382C(PDEVICE_OBJECT DeviceObject, const WCHAR *a2, __int64 a3, void *a4)
{
  NTSTATUS v6; // ebx
  HANDLE DeviceRegKey; // [rsp+30h] [rbp-28h] BYREF
  _UNICODE_STRING ValueName; // [rsp+38h] [rbp-20h] BYREF

  *(_QWORD *)&ValueName.Length = 0LL;
  ValueName.Buffer = 0LL;
  RtlInitUnicodeString(&ValueName, a2);
  v6 = IoOpenDeviceRegistryKey(DeviceObject, 1u, 0x1F0000u, &DeviceRegKey);
  if ( v6 >= 0 )
  {
    v6 = ZwSetValueKey(DeviceRegKey, &ValueName, 0, 4u, a4, 4u);
    ZwClose(DeviceRegKey);
  }
  return (unsigned int)v6;
}
