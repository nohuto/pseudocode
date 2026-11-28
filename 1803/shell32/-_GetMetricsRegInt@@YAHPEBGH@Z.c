/*
 * XREFs of ?_GetMetricsRegInt@@YAHPEBGH@Z @ 0x1801F1BC0
 * Callers:
 *     ?_GetLargeIconSizeCB@@YAXPEAUtagSIZE@@@Z @ 0x18008EDB0 (-_GetLargeIconSizeCB@@YAXPEAUtagSIZE@@@Z.c)
 *     ?_GetSmallIconSizeCB@@YAXPEAUtagSIZE@@@Z @ 0x18008EDF0 (-_GetSmallIconSizeCB@@YAXPEAUtagSIZE@@@Z.c)
 * Callees:
 *     ?GetRegInt@@YAHPEAUHKEY__@@PEBGH@Z @ 0x18008EFF4 (-GetRegInt@@YAHPEAUHKEY__@@PEBGH@Z.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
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
