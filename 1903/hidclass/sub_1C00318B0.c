/*
 * XREFs of sub_1C00318B0 @ 0x1C00318B0
 * Callers:
 *     sub_1C002D250 @ 0x1C002D250 (sub_1C002D250.c)
 * Callees:
 *     sub_1C000D830 @ 0x1C000D830 (sub_1C000D830.c)
 *     sub_1C00104C0 @ 0x1C00104C0 (sub_1C00104C0.c)
 *     sub_1C0012CDC @ 0x1C0012CDC (sub_1C0012CDC.c)
 */

NTSTATUS __fastcall sub_1C00318B0(__int64 a1)
{
  _DEVICE_OBJECT *v2; // rcx
  __int64 v3; // rbx
  NTSTATUS result; // eax
  ULONG v5; // esi
  __m128 *PoolWithTag; // rax
  unsigned int *v7; // rbx
  __int64 v8; // rdx
  __int64 v9; // rax
  char v10; // [rsp+40h] [rbp-20h]
  _UNICODE_STRING DestinationString; // [rsp+50h] [rbp-10h] BYREF
  ULONG Length; // [rsp+90h] [rbp+30h] BYREF
  HANDLE DeviceRegKey; // [rsp+98h] [rbp+38h] BYREF

  if ( off_1C0024000 != (_UNKNOWN *)&off_1C0024000 && *((_WORD *)off_1C0024008 + 36) )
    sub_1C0012CDC(*((_QWORD *)off_1C0024008 + 8), 5, 3, 13, (__int64)&unk_1C001E658);
  v2 = *(_DEVICE_OBJECT **)(a1 + 48);
  v3 = *(_QWORD *)(a1 + 64);
  DeviceRegKey = 0LL;
  result = IoOpenDeviceRegistryKey(v2, 1u, 0x1F0000u, &DeviceRegKey);
  if ( result < 0 )
  {
    if ( off_1C0024000 == (_UNKNOWN *)&off_1C0024000 )
      return result;
    v8 = *(_QWORD *)(a1 + 64);
    v10 = result;
    v9 = *(_QWORD *)(v8 + 32);
    LOBYTE(v8) = 2;
    result = sub_1C000D830(
               *(_QWORD *)(v3 + 632),
               v8,
               3,
               14,
               (__int64)&unk_1C001E658,
               v9,
               *(_DWORD *)(a1 + 8),
               *(_QWORD *)(a1 + 48),
               v10);
  }
  else
  {
    *(_QWORD *)&DestinationString.Length = 0LL;
    DestinationString.Buffer = 0LL;
    RtlInitUnicodeString(&DestinationString, L"RemoteWakeEnabled");
    Length = DestinationString.MaximumLength + 28;
    v5 = Length;
    PoolWithTag = (__m128 *)ExAllocatePoolWithTag(PagedPool, Length, 0x43646948u);
    v7 = (unsigned int *)PoolWithTag;
    if ( PoolWithTag )
    {
      sub_1C00104C0(PoolWithTag, 0, v5);
      if ( ZwQueryValueKey(DeviceRegKey, &DestinationString, KeyValueFullInformation, v7, Length, &Length) >= 0
        && v7[3] == 4 )
      {
        *(_BYTE *)(a1 + 80) = *(unsigned int *)((char *)v7 + v7[2]) != 0;
      }
      ExFreePoolWithTag(v7, 0);
    }
    result = ZwClose(DeviceRegKey);
    DeviceRegKey = 0LL;
  }
  if ( off_1C0024000 != (_UNKNOWN *)&off_1C0024000 )
  {
    if ( *((_WORD *)off_1C0024008 + 36) )
      return sub_1C0012CDC(*((_QWORD *)off_1C0024008 + 8), 5, 3, 15, (__int64)&unk_1C001E658);
  }
  return result;
}
