/*
 * XREFs of sub_1C002DC50 @ 0x1C002DC50
 * Callers:
 *     sub_1C002D250 @ 0x1C002D250 (sub_1C002D250.c)
 * Callees:
 *     sub_1C000A390 @ 0x1C000A390 (sub_1C000A390.c)
 *     sub_1C00104C0 @ 0x1C00104C0 (sub_1C00104C0.c)
 *     sub_1C0012CDC @ 0x1C0012CDC (sub_1C0012CDC.c)
 */

NTSTATUS __fastcall sub_1C002DC50(__int64 a1, __int64 a2)
{
  __int64 v2; // rsi
  __int64 v4; // rax
  _QWORD *v5; // rbx
  __int64 v6; // rcx
  __int64 v7; // rax
  bool v8; // al
  _DEVICE_OBJECT *v9; // rcx
  NTSTATUS result; // eax
  int v11; // edx
  ULONG v12; // esi
  __m128 *PoolWithTag; // rax
  unsigned int *v14; // rbx
  int v15; // edx
  _UNICODE_STRING DestinationString; // [rsp+40h] [rbp-28h] BYREF
  ULONG Length; // [rsp+70h] [rbp+8h] BYREF
  HANDLE DeviceRegKey; // [rsp+78h] [rbp+10h] BYREF

  v2 = a2;
  if ( off_1C0024000 != (_UNKNOWN *)&off_1C0024000 && *((_WORD *)off_1C0024008 + 36) )
  {
    LOBYTE(a2) = 5;
    sub_1C0012CDC(*((_QWORD *)off_1C0024008 + 8), a2, 3, 16, (__int64)&unk_1C001E658);
  }
  v4 = *(unsigned int *)(v2 + 4);
  v5 = *(_QWORD **)(a1 + 64);
  DeviceRegKey = 0LL;
  v6 = 5 * v4;
  v7 = v5[15];
  v8 = *(_WORD *)(v7 + 8 * v6) == 13 && (unsigned __int16)(*(_WORD *)(v7 + 8 * v6 + 2) - 1) <= 3u;
  v9 = *(_DEVICE_OBJECT **)(a1 + 48);
  *(_BYTE *)(a1 + 257) = v8;
  result = IoOpenDeviceRegistryKey(v9, 1u, 0x1F0000u, &DeviceRegKey);
  if ( result < 0 )
  {
    if ( off_1C0024000 == (_UNKNOWN *)&off_1C0024000 )
      return result;
    LOBYTE(v11) = 2;
    result = sub_1C000A390(v5[79], v11, 3, 17, (__int64)&unk_1C001E658, v5[4], result);
  }
  else
  {
    *(_QWORD *)&DestinationString.Length = 0LL;
    DestinationString.Buffer = 0LL;
    RtlInitUnicodeString(&DestinationString, L"SessionSecurityEnabled");
    Length = DestinationString.MaximumLength + 28;
    v12 = Length;
    PoolWithTag = (__m128 *)ExAllocatePoolWithTag(PagedPool, Length, 0x43646948u);
    v14 = (unsigned int *)PoolWithTag;
    if ( PoolWithTag )
    {
      sub_1C00104C0(PoolWithTag, 0, v12);
      if ( ZwQueryValueKey(DeviceRegKey, &DestinationString, KeyValueFullInformation, v14, Length, &Length) >= 0
        && v14[3] == 4 )
      {
        *(_BYTE *)(a1 + 257) = *(unsigned int *)((char *)v14 + v14[2]) != 0;
      }
      ExFreePoolWithTag(v14, 0);
    }
    result = ZwClose(DeviceRegKey);
    DeviceRegKey = 0LL;
  }
  if ( off_1C0024000 != (_UNKNOWN *)&off_1C0024000 )
  {
    if ( *((_WORD *)off_1C0024008 + 36) )
    {
      LOBYTE(v15) = 5;
      return sub_1C0012CDC(*((_QWORD *)off_1C0024008 + 8), v15, 3, 18, (__int64)&unk_1C001E658);
    }
  }
  return result;
}
