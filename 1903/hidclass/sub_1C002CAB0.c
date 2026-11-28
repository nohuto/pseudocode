/*
 * XREFs of sub_1C002CAB0 @ 0x1C002CAB0
 * Callers:
 *     sub_1C002C280 @ 0x1C002C280 (sub_1C002C280.c)
 * Callees:
 *     sub_1C000A390 @ 0x1C000A390 (sub_1C000A390.c)
 *     sub_1C00104C0 @ 0x1C00104C0 (sub_1C00104C0.c)
 *     sub_1C0013550 @ 0x1C0013550 (sub_1C0013550.c)
 */

void __fastcall sub_1C002CAB0(__int64 a1, _DEVICE_OBJECT *a2)
{
  NTSTATUS v3; // eax
  int v4; // edx
  ULONG v5; // esi
  __m128 *PoolWithTag; // rax
  int v7; // edx
  unsigned int *v8; // rbx
  NTSTATUS v9; // eax
  ULONG v10; // r14d
  __m128 *v11; // rax
  int v12; // edx
  NTSTATUS v13; // eax
  _UNICODE_STRING DestinationString; // [rsp+40h] [rbp-28h] BYREF
  ULONG Length; // [rsp+70h] [rbp+8h] BYREF
  HANDLE KeyHandle; // [rsp+80h] [rbp+18h] BYREF

  KeyHandle = 0LL;
  *(_QWORD *)&DestinationString.Length = 0LL;
  DestinationString.Buffer = 0LL;
  *(_BYTE *)(a1 + 1800) = 0;
  *(_BYTE *)(a1 + 1880) = 0;
  v3 = IoOpenDeviceRegistryKey(a2, 1u, 0x1F0000u, &KeyHandle);
  if ( v3 >= 0 )
  {
    RtlInitUnicodeString(&DestinationString, L"DeviceResetNotificationEnabled");
    Length = DestinationString.MaximumLength + 28;
    v5 = Length;
    PoolWithTag = (__m128 *)ExAllocatePoolWithTag(PagedPool, Length, 0x43646948u);
    v8 = (unsigned int *)PoolWithTag;
    if ( PoolWithTag )
      sub_1C00104C0(PoolWithTag, 0, v5);
    if ( v8 )
    {
      v9 = ZwQueryValueKey(KeyHandle, &DestinationString, KeyValueFullInformation, v8, Length, &Length);
      if ( v9 >= 0 )
      {
        if ( v8[3] == 4 )
          *(_BYTE *)(a1 + 1800) = *(unsigned int *)((char *)v8 + v8[2]) != 0;
      }
      else if ( off_1C0024000 != (_UNKNOWN *)&off_1C0024000 )
      {
        sub_1C000A390(*(_QWORD *)(a1 + 600), 3, 3, 22, (__int64)&unk_1C001E658, *(_QWORD *)a1, v9);
      }
      ExFreePoolWithTag(v8, 0);
      RtlInitUnicodeString(&DestinationString, L"WriteReportExSupported");
      Length = DestinationString.MaximumLength + 28;
      v10 = Length;
      v11 = (__m128 *)ExAllocatePoolWithTag(PagedPool, Length, 0x43646948u);
      v8 = (unsigned int *)v11;
      if ( v11 )
        sub_1C00104C0(v11, 0, v10);
      if ( !v8 && off_1C0024000 != (_UNKNOWN *)&off_1C0024000 )
      {
        LOBYTE(v12) = 2;
        sub_1C0013550(*(_QWORD *)(a1 + 600), v12, 3, 23, (__int64)&unk_1C001E658, *(_QWORD *)a1, Length, 154);
      }
      v13 = ZwQueryValueKey(KeyHandle, &DestinationString, KeyValueFullInformation, v8, Length, &Length);
      if ( v13 >= 0 )
      {
        if ( v8[3] == 4 )
          *(_BYTE *)(a1 + 1880) = *(unsigned int *)((char *)v8 + v8[2]) != 0;
      }
      else if ( off_1C0024000 != (_UNKNOWN *)&off_1C0024000 )
      {
        sub_1C000A390(*(_QWORD *)(a1 + 600), 3, 3, 24, (__int64)&unk_1C001E658, *(_QWORD *)a1, v13);
      }
    }
    else if ( off_1C0024000 != (_UNKNOWN *)&off_1C0024000 )
    {
      LOBYTE(v7) = 2;
      sub_1C0013550(*(_QWORD *)(a1 + 600), v7, 3, 21, (__int64)&unk_1C001E658, *(_QWORD *)a1, Length, 154);
    }
    if ( v8 )
      ExFreePoolWithTag(v8, 0);
  }
  else if ( off_1C0024000 != (_UNKNOWN *)&off_1C0024000 )
  {
    LOBYTE(v4) = 2;
    sub_1C000A390(*(_QWORD *)(a1 + 600), v4, 3, 20, (__int64)&unk_1C001E658, *(_QWORD *)a1, v3);
  }
  if ( KeyHandle )
    ZwClose(KeyHandle);
}
