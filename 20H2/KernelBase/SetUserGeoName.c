/*
 * XREFs of SetUserGeoName @ 0x1800F9B90
 * Callers:
 *     <none>
 * Callees:
 *     CompareStringOrdinal @ 0x18003BAD0 (CompareStringOrdinal.c)
 *     __security_check_cookie @ 0x180095530 (__security_check_cookie.c)
 *     GetGeoInfoFromRegionName @ 0x1800F97A0 (GetGeoInfoFromRegionName.c)
 *     GetUserDefaultGeoName @ 0x1800F9860 (GetUserDefaultGeoName.c)
 *     SetUserGeoNameAndIdHelper @ 0x1800F9C18 (SetUserGeoNameAndIdHelper.c)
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
