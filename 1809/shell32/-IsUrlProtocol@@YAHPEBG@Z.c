/*
 * XREFs of ?IsUrlProtocol@@YAHPEBG@Z @ 0x1801FF9D8
 * Callers:
 *     ?_QueryStringFallback@CAssocProgidElement@@IEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z @ 0x1800325D0 (-_QueryStringFallback@CAssocProgidElement@@IEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 */

__int64 __fastcall IsUrlProtocol(LPCWSTR lpSubKey)
{
  unsigned int v1; // ebx
  HKEY hkey; // [rsp+40h] [rbp-18h] BYREF

  v1 = 0;
  if ( lpSubKey && !RegOpenKeyExW(HKEY_CLASSES_ROOT, lpSubKey, 0, 0x20019u, &hkey) )
  {
    LOBYTE(v1) = SHRegGetValueW(hkey, 0LL, L"URL Protocol", 0xFFFF, 0LL, 0LL, 0LL) == 0;
    RegCloseKey(hkey);
  }
  return v1;
}
