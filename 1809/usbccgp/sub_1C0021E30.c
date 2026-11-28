/*
 * XREFs of sub_1C0021E30 @ 0x1C0021E30
 * Callers:
 *     sub_1C0007070 @ 0x1C0007070 (sub_1C0007070.c)
 *     sub_1C00070F0 @ 0x1C00070F0 (sub_1C00070F0.c)
 *     sub_1C000B874 @ 0x1C000B874 (sub_1C000B874.c)
 *     sub_1C0021848 @ 0x1C0021848 (sub_1C0021848.c)
 *     sub_1C00218E0 @ 0x1C00218E0 (sub_1C00218E0.c)
 *     sub_1C0021FD8 @ 0x1C0021FD8 (sub_1C0021FD8.c)
 *     sub_1C0022828 @ 0x1C0022828 (sub_1C0022828.c)
 *     sub_1C0022A68 @ 0x1C0022A68 (sub_1C0022A68.c)
 *     sub_1C002813C @ 0x1C002813C (sub_1C002813C.c)
 *     sub_1C0028F74 @ 0x1C0028F74 (sub_1C0028F74.c)
 * Callees:
 *     sub_1C000CCC0 @ 0x1C000CCC0 (sub_1C000CCC0.c)
 *     sub_1C000D000 @ 0x1C000D000 (sub_1C000D000.c)
 */

NTSTATUS __fastcall sub_1C0021E30(
        _DEVICE_OBJECT *a1,
        const WCHAR *a2,
        __m128i *a3,
        unsigned __int32 a4,
        HANDLE DeviceRegKey,
        _DWORD *a6,
        ULONG ResultLength)
{
  _DWORD *v7; // rsi
  _DWORD *v11; // r14
  ULONG v12; // edx
  NTSTATUS result; // eax
  __m128 *PoolWithTag; // rax
  __m128 *v15; // rbx
  NTSTATUS v16; // eax
  int v17; // edi
  _UNICODE_STRING DestinationString; // [rsp+30h] [rbp-28h] BYREF

  v7 = DeviceRegKey;
  if ( DeviceRegKey )
    *(_DWORD *)DeviceRegKey = 0;
  v11 = a6;
  if ( a6 )
    *a6 = 0;
  if ( (_BYTE)ResultLength )
    v12 = 2;
  else
    v12 = 1;
  result = IoOpenDeviceRegistryKey(a1, v12, 0x1F0000u, &DeviceRegKey);
  if ( result >= 0 )
  {
    RtlInitUnicodeString(&DestinationString, a2);
    PoolWithTag = (__m128 *)ExAllocatePoolWithTag(PagedPool, a4 + 12, 0x43627355u);
    v15 = PoolWithTag;
    if ( !PoolWithTag )
    {
      v17 = -1073741670;
      goto LABEL_19;
    }
    sub_1C000D000(PoolWithTag, 0, a4 + 12);
    v16 = ZwQueryValueKey(DeviceRegKey, &DestinationString, KeyValuePartialInformation, v15, a4 + 12, &ResultLength);
    v17 = v16;
    if ( v16 == -2147483643 )
    {
      v17 = 0;
    }
    else if ( v16 < 0 )
    {
LABEL_18:
      ExFreePoolWithTag(v15, 0x43627355u);
LABEL_19:
      ZwClose(DeviceRegKey);
      return v17;
    }
    if ( a3 )
    {
      if ( a4 >= v15->m128_i32[2] )
        a4 = v15->m128_u32[2];
      sub_1C000CCC0(a3, (unsigned __int64)&v15->m128_u64[1] + 4, a4);
    }
    if ( v7 )
      *v7 = v15->m128_i32[1];
    if ( v11 )
      *v11 = v15->m128_i32[2];
    goto LABEL_18;
  }
  return result;
}
