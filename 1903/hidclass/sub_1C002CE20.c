/*
 * XREFs of sub_1C002CE20 @ 0x1C002CE20
 * Callers:
 *     sub_1C002C280 @ 0x1C002C280 (sub_1C002C280.c)
 * Callees:
 *     sub_1C000A390 @ 0x1C000A390 (sub_1C000A390.c)
 *     sub_1C00104C0 @ 0x1C00104C0 (sub_1C00104C0.c)
 */

int __fastcall sub_1C002CE20(__int64 a1, _DEVICE_OBJECT *a2)
{
  int result; // eax
  int v4; // edx
  ULONG v5; // esi
  __m128 *PoolWithTag; // rax
  unsigned int *v7; // rbx
  _UNICODE_STRING DestinationString; // [rsp+40h] [rbp-10h] BYREF
  ULONG Length; // [rsp+70h] [rbp+20h] BYREF
  HANDLE DeviceRegKey; // [rsp+80h] [rbp+30h] BYREF

  DeviceRegKey = 0LL;
  *(_BYTE *)(a1 + 549) = 0;
  result = IoOpenDeviceRegistryKey(a2, 1u, 0x1F0000u, &DeviceRegKey);
  if ( result < 0 )
  {
    if ( off_1C0024000 != (_UNKNOWN *)&off_1C0024000 )
    {
      LOBYTE(v4) = 2;
      return sub_1C000A390(*(_QWORD *)(a1 + 632), v4, 3, 19, (__int64)&unk_1C001E658, *(_QWORD *)(a1 + 32), result);
    }
  }
  else
  {
    *(_QWORD *)&DestinationString.Length = 0LL;
    DestinationString.Buffer = 0LL;
    RtlInitUnicodeString(&DestinationString, L"RetainWWIrpWhenDeviceAbsent");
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
        *(_BYTE *)(a1 + 549) = *(unsigned int *)((char *)v7 + v7[2]) != 0;
      }
      ExFreePoolWithTag(v7, 0);
    }
    return ZwClose(DeviceRegKey);
  }
  return result;
}
