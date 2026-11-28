/*
 * XREFs of sub_1802B9248 @ 0x1802B9248
 * Callers:
 *     sub_180321080 @ 0x180321080 (sub_180321080.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

__int64 sub_1802B9248()
{
  int v0; // ebx
  HKEY hkey; // [rsp+40h] [rbp-C0h] BYREF
  DWORD pcbData; // [rsp+48h] [rbp-B8h] BYREF
  DWORD pdwType; // [rsp+4Ch] [rbp-B4h] BYREF
  WCHAR String2[264]; // [rsp+50h] [rbp-B0h] BYREF
  WCHAR String1[264]; // [rsp+260h] [rbp+160h] BYREF

  hkey = 0LL;
  v0 = SHCORE_120(&xmmword_1805FB148, L"DefaultIcon", 1LL, 0LL, 1, &hkey);
  if ( v0 >= 0 )
  {
    pcbData = 522;
    v0 = -2147467259;
    if ( !SHRegGetValueW(hkey, 0LL, 0LL, 268435462, &pdwType, String2, &pcbData) )
    {
      pcbData = 522;
      if ( !SHRegGetValueW(hkey, 0LL, L"Empty", 268435462, &pdwType, String1, &pcbData) )
        v0 = lstrcmpiW(String1, String2) != 0;
    }
  }
  if ( hkey )
    RegCloseKey(hkey);
  return (unsigned int)v0;
}
