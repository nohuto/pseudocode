/*
 * XREFs of sub_18051567C @ 0x18051567C
 * Callers:
 *     sub_1803C5AB0 @ 0x1803C5AB0 (sub_1803C5AB0.c)
 * Callees:
 *     sub_180056860 @ 0x180056860 (sub_180056860.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

__int64 __fastcall sub_18051567C(HKEY hkey, int a2, _WORD *a3)
{
  int v5; // ebx
  DWORD pcbData; // [rsp+30h] [rbp-48h] BYREF
  WCHAR pszValue[16]; // [rsp+38h] [rbp-40h] BYREF

  pcbData = 2085;
  v5 = sub_180056860((char *)pszValue, 15LL, (const char *)L"url%lu", (unsigned int)(a2 + 1));
  if ( v5 >= 0 )
  {
    pcbData *= 2;
    if ( SHQueryValueExW(hkey, pszValue, 0LL, 0LL, a3, &pcbData) )
    {
      *a3 = 0;
      return (unsigned int)-2147467259;
    }
  }
  return (unsigned int)v5;
}
