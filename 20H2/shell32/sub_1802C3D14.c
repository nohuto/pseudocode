/*
 * XREFs of sub_1802C3D14 @ 0x1802C3D14
 * Callers:
 *     sub_1802C3EA8 @ 0x1802C3EA8 (sub_1802C3EA8.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

__int64 __fastcall sub_1802C3D14(HKEY hkey, LPCWSTR pszValue, void **a3, DWORD *a4)
{
  unsigned int v8; // edi
  HLOCAL v9; // rax
  DWORD uBytes; // [rsp+30h] [rbp-48h] BYREF
  DWORD uBytes_4; // [rsp+34h] [rbp-44h] BYREF

  *(_WORD *)*a3 = 0;
  uBytes = *a4;
  v8 = SHQueryValueExW(hkey, pszValue, 0LL, &uBytes_4, *a3, &uBytes);
  if ( v8 == 234 )
  {
    v9 = LocalReAlloc(*a3, uBytes, 2u);
    if ( v9 )
    {
      *a3 = v9;
      *a4 = uBytes;
      return (unsigned int)SHQueryValueExW(hkey, pszValue, 0LL, &uBytes_4, *a3, &uBytes);
    }
  }
  return v8;
}
