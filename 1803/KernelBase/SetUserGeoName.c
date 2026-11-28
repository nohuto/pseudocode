/*
 * XREFs of SetUserGeoName @ 0x1800BA160
 * Callers:
 *     <none>
 * Callees:
 *     GetGeoInfoFromRegionName @ 0x1800B9D44 (GetGeoInfoFromRegionName.c)
 */

BOOL __cdecl SetUserGeoName(PWSTR geoName)
{
  void *GeoInfoFromRegionName; // rax

  GeoInfoFromRegionName = (void *)GetGeoInfoFromRegionName(geoName);
  return SetUserGeoNameAndIdHelper(GeoInfoFromRegionName);
}
