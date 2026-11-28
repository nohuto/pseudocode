/*
 * XREFs of GetMUIString @ 0x18021BB38
 * Callers:
 *     GetTimeZoneDisplayName @ 0x18021C454 (GetTimeZoneDisplayName.c)
 * Callees:
 *     GetTimeZoneKey @ 0x18021BEAC (GetTimeZoneKey.c)
 *     GetTimeZonesRoot @ 0x18021BEDC (GetTimeZonesRoot.c)
 *     GetLocalizedName @ 0x18021D89C (GetLocalizedName.c)
 */

__int64 __fastcall GetMUIString(__int64 a1, __int64 a2, __int64 a3, HKEY a4, STRSAFE_LPWSTR pszDest)
{
  int TimeZonesRoot; // ebx
  size_t cchDest; // [rsp+28h] [rbp-10h]
  __int64 v9; // [rsp+50h] [rbp+18h] BYREF
  HKEY hKey; // [rsp+58h] [rbp+20h] BYREF

  hKey = a4;
  v9 = a3;
  TimeZonesRoot = GetTimeZonesRoot(&v9);
  if ( TimeZonesRoot >= 0 )
  {
    TimeZonesRoot = GetTimeZoneKey(v9, a1, &hKey);
    if ( TimeZonesRoot >= 0 )
    {
      LODWORD(cchDest) = 128;
      TimeZonesRoot = GetLocalizedName(hKey, pszDest, cchDest);
      RegCloseKey(hKey);
    }
  }
  return (unsigned int)TimeZonesRoot;
}
