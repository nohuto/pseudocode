/*
 * XREFs of sub_1C0046A2C @ 0x1C0046A2C
 * Callers:
 *     sub_1C0041ED0 @ 0x1C0041ED0 (sub_1C0041ED0.c)
 *     sub_1C0044DA0 @ 0x1C0044DA0 (sub_1C0044DA0.c)
 *     sub_1C0047550 @ 0x1C0047550 (sub_1C0047550.c)
 *     sub_1C0048C70 @ 0x1C0048C70 (sub_1C0048C70.c)
 * Callees:
 *     sub_1C000BCA0 @ 0x1C000BCA0 (sub_1C000BCA0.c)
 *     __security_check_cookie @ 0x1C000F160 (__security_check_cookie.c)
 *     sub_1C000F800 @ 0x1C000F800 (sub_1C000F800.c)
 *     sub_1C00462E0 @ 0x1C00462E0 (sub_1C00462E0.c)
 */

__int64 __fastcall sub_1C0046A2C(__int64 a1, unsigned __int8 a2, const WCHAR *a3, __int64 a4, char *a5)
{
  _DEVICE_OBJECT *v5; // rcx
  int v8; // edi
  __int64 v10; // [rsp+30h] [rbp-40h] BYREF
  PVOID P; // [rsp+38h] [rbp-38h] BYREF
  HANDLE DeviceRegKey; // [rsp+40h] [rbp-30h] BYREF
  WCHAR SourceString[16]; // [rsp+48h] [rbp-28h] BYREF

  v5 = *(_DEVICE_OBJECT **)(a1 + 280);
  DeviceRegKey = 0LL;
  v8 = IoOpenDeviceRegistryKey(v5, 1u, 0x2001Fu, &DeviceRegKey);
  if ( v8 >= 0 )
  {
    v8 = sub_1C000BCA0((wchar_t *)SourceString, 0x1CuLL, L"DEV_%02x&FUN_%02x", a2 & 0x1F, a2 >> 5);
    if ( v8 >= 0 )
    {
      P = 0LL;
      LODWORD(v10) = 0;
      v8 = sub_1C00462E0(SourceString, a3, DeviceRegKey, 3, (char **)&P, (ULONG *)&v10);
      if ( v8 >= 0 )
      {
        sub_1C000F800(a5, (char *)P, (unsigned int)v10);
        ExFreePoolWithTag(P, 0x42696350u);
      }
    }
  }
  if ( DeviceRegKey )
    ZwClose(DeviceRegKey);
  return (unsigned int)v8;
}
