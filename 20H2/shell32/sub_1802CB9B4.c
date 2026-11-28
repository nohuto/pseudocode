/*
 * XREFs of sub_1802CB9B4 @ 0x1802CB9B4
 * Callers:
 *     sub_1802CBCF0 @ 0x1802CBCF0 (sub_1802CBCF0.c)
 * Callees:
 *     sub_180059254 @ 0x180059254 (sub_180059254.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

LSTATUS sub_1802CB9B4()
{
  LSTATUS result; // eax
  int v1; // ebx
  DWORD i; // edx
  HKEY hKey; // [rsp+40h] [rbp-29h] BYREF
  LPVOID v4; // [rsp+48h] [rbp-21h] BYREF
  CLSID pclsid; // [rsp+50h] [rbp-19h] BYREF
  OLECHAR sz[40]; // [rsp+60h] [rbp-9h] BYREF

  result = RegOpenKeyExW(
             HKEY_LOCAL_MACHINE,
             L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Explorer\\ResetUserProfileCallbacks",
             0,
             8u,
             &hKey);
  if ( !result )
  {
    v1 = 1;
    for ( i = 0; !RegEnumKeyW(hKey, i, sz, 0x27u); i = v1++ )
    {
      if ( CLSIDFromString(sz, &pclsid) >= 0
        && (int)sub_180059254(&pclsid, 0LL, 1u, 1, 2, (IID *)&stru_180630DF0, &v4) >= 0 )
      {
        (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v4 + 24LL))(v4);
        (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v4 + 16LL))(v4);
      }
    }
    return RegCloseKey(hKey);
  }
  return result;
}
