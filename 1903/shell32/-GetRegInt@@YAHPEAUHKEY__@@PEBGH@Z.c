/*
 * XREFs of ?GetRegInt@@YAHPEAUHKEY__@@PEBGH@Z @ 0x18007B980
 * Callers:
 *     ?QueryNewMaxIcons@@YAHXZ @ 0x18007B8E0 (-QueryNewMaxIcons@@YAHXZ.c)
 *     ?_GetMetricsRegInt@@YAHPEBGH@Z @ 0x180240A48 (-_GetMetricsRegInt@@YAHPEBGH@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 */

int __fastcall GetRegInt(HKEY a1, const unsigned __int16 *a2, int a3)
{
  DWORD v5; // [rsp+30h] [rbp-48h] BYREF
  WCHAR pszSrc[20]; // [rsp+38h] [rbp-40h] BYREF

  v5 = 40;
  if ( SHQueryValueExW(a1, a2, 0LL, 0LL, pszSrc, &v5) || (unsigned __int16)(pszSrc[0] - 48) > 9u )
    return a3;
  else
    return StrToIntW(pszSrc);
}
