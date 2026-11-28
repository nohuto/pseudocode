/*
 * XREFs of SetUserGeoName @ 0x1800D7250
 * Callers:
 *     <none>
 * Callees:
 *     CompareStringOrdinal @ 0x18003E3A0 (CompareStringOrdinal.c)
 *     __security_check_cookie @ 0x18008E6D0 (__security_check_cookie.c)
 *     GetGeoInfoFromRegionName @ 0x1800D6E60 (GetGeoInfoFromRegionName.c)
 *     GetUserDefaultGeoName @ 0x1800D6F20 (GetUserDefaultGeoName.c)
 *     SetUserGeoNameAndIdHelper @ 0x1800D72D8 (SetUserGeoNameAndIdHelper.c)
 */

BOOL __cdecl SetUserGeoName(PWSTR geoName)
{
  void *GeoInfoFromRegionName; // rbx
  int UserDefaultGeoName; // eax
  WCHAR geoNamea; // [rsp+30h] [rbp-18h] BYREF

  GeoInfoFromRegionName = (void *)GetGeoInfoFromRegionName(geoName);
  UserDefaultGeoName = GetUserDefaultGeoName(&geoNamea, 4);
  if ( UserDefaultGeoName && CompareStringOrdinal(geoName, -1, &geoNamea, UserDefaultGeoName, 1) == 2 )
    return 1;
  else
    return SetUserGeoNameAndIdHelper(GeoInfoFromRegionName);
}
