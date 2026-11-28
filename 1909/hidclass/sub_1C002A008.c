/*
 * XREFs of sub_1C002A008 @ 0x1C002A008
 * Callers:
 *     sub_1C002C280 @ 0x1C002C280 (sub_1C002C280.c)
 * Callees:
 *     sub_1C000A390 @ 0x1C000A390 (sub_1C000A390.c)
 *     sub_1C00104C0 @ 0x1C00104C0 (sub_1C00104C0.c)
 *     sub_1C0013550 @ 0x1C0013550 (sub_1C0013550.c)
 */

void __fastcall sub_1C002A008(__int64 a1, _DEVICE_OBJECT *a2)
{
  NTSTATUS v3; // eax
  int v4; // edx
  ULONG v5; // esi
  __m128 *PoolWithTag; // rax
  int v7; // edx
  unsigned int *v8; // rdi
  NTSTATUS v9; // eax
  int v10; // edx
  int v11; // r9d
  _UNICODE_STRING DestinationString; // [rsp+40h] [rbp-10h] BYREF
  ULONG Length; // [rsp+70h] [rbp+20h] BYREF
  HANDLE DeviceRegKey; // [rsp+80h] [rbp+30h] BYREF

  DeviceRegKey = 0LL;
  *(_QWORD *)&DestinationString.Length = 0LL;
  DestinationString.Buffer = 0LL;
  *(_BYTE *)(a1 + 1881) = 0;
  v3 = IoOpenDeviceRegistryKey(a2, 1u, 0x1F0000u, &DeviceRegKey);
  if ( v3 < 0 )
  {
    if ( off_1C0024000 != (_UNKNOWN *)&off_1C0024000 )
    {
      LOBYTE(v4) = 2;
      sub_1C000A390(*(_QWORD *)(a1 + 600), v4, 3, 25, (__int64)&unk_1C001E658, *(_QWORD *)a1, v3);
    }
    goto LABEL_16;
  }
  RtlInitUnicodeString(&DestinationString, L"ComboHardwareIdV2Enabled");
  Length = DestinationString.MaximumLength + 28;
  v5 = Length;
  PoolWithTag = (__m128 *)ExAllocatePoolWithTag(PagedPool, Length, 0x43646948u);
  v8 = (unsigned int *)PoolWithTag;
  if ( PoolWithTag )
  {
    sub_1C00104C0(PoolWithTag, 0, v5);
    v9 = ZwQueryValueKey(DeviceRegKey, &DestinationString, KeyValueFullInformation, v8, Length, &Length);
    if ( v9 >= 0 )
    {
      if ( v8[3] != 4 )
        goto LABEL_13;
      LOBYTE(v9) = *(unsigned int *)((char *)v8 + v8[2]) != 0;
      *(_BYTE *)(a1 + 1881) = v9;
      if ( off_1C0024000 == (_UNKNOWN *)&off_1C0024000 )
        goto LABEL_13;
      v11 = 28;
      LOBYTE(v10) = 4;
    }
    else
    {
      if ( v9 == -1073741772 || off_1C0024000 == (_UNKNOWN *)&off_1C0024000 )
        goto LABEL_13;
      v11 = 27;
      LOBYTE(v10) = 3;
    }
    sub_1C000A390(*(_QWORD *)(a1 + 600), v10, 3, v11, (__int64)&unk_1C001E658, *(_QWORD *)a1, v9);
LABEL_13:
    ExFreePoolWithTag(v8, 0);
    goto LABEL_16;
  }
  if ( off_1C0024000 != (_UNKNOWN *)&off_1C0024000 )
  {
    LOBYTE(v7) = 2;
    sub_1C0013550(*(_QWORD *)(a1 + 600), v7, 3, 26, (__int64)&unk_1C001E658, *(_QWORD *)a1, Length, 154);
  }
LABEL_16:
  if ( DeviceRegKey )
    ZwClose(DeviceRegKey);
}
