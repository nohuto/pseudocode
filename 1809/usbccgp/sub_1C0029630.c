/*
 * XREFs of sub_1C0029630 @ 0x1C0029630
 * Callers:
 *     sub_1C0013F30 @ 0x1C0013F30 (sub_1C0013F30.c)
 *     sub_1C00218E0 @ 0x1C00218E0 (sub_1C00218E0.c)
 *     sub_1C0028D00 @ 0x1C0028D00 (sub_1C0028D00.c)
 * Callees:
 *     sub_1C00066F0 @ 0x1C00066F0 (sub_1C00066F0.c)
 */

__int64 __fastcall sub_1C0029630(PDEVICE_OBJECT DeviceObject, const WCHAR *a2, void *a3, ULONG a4, ULONG Type)
{
  int v8; // edx
  NTSTATUS v9; // ebx
  __int64 DataSize; // [rsp+28h] [rbp-30h]
  HANDLE DeviceRegKey; // [rsp+30h] [rbp-28h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+38h] [rbp-20h] BYREF

  RtlInitUnicodeString(&DestinationString, a2);
  v9 = IoOpenDeviceRegistryKey(DeviceObject, 1u, 0x1F0000u, &DeviceRegKey);
  if ( v9 >= 0 )
  {
    v9 = ZwSetValueKey(DeviceRegKey, &DestinationString, 0, Type, a3, a4);
    ZwClose(DeviceRegKey);
  }
  LODWORD(DataSize) = v9;
  LOBYTE(v8) = 4;
  sub_1C00066F0(qword_1C001A1B8, v8, 1, 18, (__int64)&unk_1C00154C8, DataSize);
  return (unsigned int)v9;
}
