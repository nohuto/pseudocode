/*
 * XREFs of ?Static_ExtractIcon@@YAHPEAUHKEY__@@@Z @ 0x1802AC380
 * Callers:
 *     ?_AddStatic@CFindExtensionsMenu@@AEAAIPEAUHMENU__@@IIPEAUHKEY__@@@Z @ 0x1802AC458 (-_AddStatic@CFindExtensionsMenu@@AEAAIPEAUHMENU__@@IIPEAUHKEY__@@@Z.c)
 * Callees:
 *     Shell_GetCachedImageIndexW @ 0x180051280 (Shell_GetCachedImageIndexW.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 */

__int64 __fastcall Static_ExtractIcon(HKEY a1)
{
  unsigned int CachedImageIndexW; // ebx
  int v2; // eax
  HKEY hkey; // [rsp+30h] [rbp-238h] BYREF
  DWORD pcbData; // [rsp+38h] [rbp-230h] BYREF
  WCHAR pvData[264]; // [rsp+40h] [rbp-228h] BYREF

  CachedImageIndexW = -1;
  if ( !RegOpenKeyExW(a1, L"DefaultIcon", 0, 0x2000000u, &hkey) )
  {
    pcbData = 520;
    if ( !SHQueryValueExW(hkey, 0LL, 0LL, 0LL, pvData, &pcbData) )
    {
      v2 = PathParseIconLocationW(pvData);
      CachedImageIndexW = Shell_GetCachedImageIndexW(pvData, v2, 0);
    }
    RegCloseKey(hkey);
  }
  return CachedImageIndexW;
}
