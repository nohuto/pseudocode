/*
 * XREFs of sub_1C0031420 @ 0x1C0031420
 * Callers:
 *     sub_1C0012C68 @ 0x1C0012C68 (sub_1C0012C68.c)
 * Callees:
 *     <none>
 */

void __fastcall sub_1C0031420(_QWORD *DeviceObject, struct _IO_WORKITEM *Context)
{
  __int64 v2; // rcx
  _UNICODE_STRING DestinationString; // [rsp+30h] [rbp-18h] BYREF
  int Data; // [rsp+50h] [rbp+8h] BYREF
  HANDLE DeviceRegKey; // [rsp+58h] [rbp+10h] BYREF

  v2 = DeviceObject[8];
  *(_QWORD *)&DestinationString.Length = 0LL;
  DestinationString.Buffer = 0LL;
  Data = (*(_DWORD *)(v2 + 1712) >> 3) & 1;
  if ( IoOpenDeviceRegistryKey(*(PDEVICE_OBJECT *)v2, 1u, 0x1F0000u, &DeviceRegKey) >= 0 )
  {
    RtlInitUnicodeString(&DestinationString, L"SelectiveSuspendOn");
    ZwSetValueKey(DeviceRegKey, &DestinationString, 0, 4u, &Data, 4u);
    ZwClose(DeviceRegKey);
  }
  IoFreeWorkItem(Context);
}
