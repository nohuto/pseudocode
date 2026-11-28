/*
 * XREFs of ?_GetMetricsRegInt@@YAHPEBGH@Z @ 0x180240A48
 * Callers:
 *     ?_GetLargeIconSizeCB@@YAXPEAUtagSIZE@@@Z @ 0x1800A0690 (-_GetLargeIconSizeCB@@YAXPEAUtagSIZE@@@Z.c)
 *     ?_GetSmallIconSizeCB@@YAXPEAUtagSIZE@@@Z @ 0x1800A06E0 (-_GetSmallIconSizeCB@@YAXPEAUtagSIZE@@@Z.c)
 * Callees:
 *     ?GetRegInt@@YAHPEAUHKEY__@@PEBGH@Z @ 0x18007B980 (-GetRegInt@@YAHPEAUHKEY__@@PEBGH@Z.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 */

__int64 __fastcall _GetMetricsRegInt(const unsigned __int16 *a1, unsigned int RegInt)
{
  HKEY hKey; // [rsp+30h] [rbp-18h] BYREF

  if ( !RegOpenKeyExW(HKEY_CURRENT_USER, L"Control Panel\\Desktop\\WindowMetrics", 0, 1u, &hKey) )
  {
    RegInt = GetRegInt(hKey, a1, RegInt);
    RegCloseKey(hKey);
  }
  return RegInt;
}
