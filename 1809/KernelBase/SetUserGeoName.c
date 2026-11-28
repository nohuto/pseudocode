/*
 * XREFs of SetUserGeoName @ 0x1800D1720
 * Callers:
 *     <none>
 * Callees:
 *     GetGeoInfoFromRegionName @ 0x1800D1300 (GetGeoInfoFromRegionName.c)
 */

BOOL __cdecl SetUserGeoName(PWSTR geoName)
{
  void *GeoInfoFromRegionName; // rax

  GeoInfoFromRegionName = (void *)GetGeoInfoFromRegionName(geoName);
  return SetUserGeoNameAndIdHelper(GeoInfoFromRegionName);
}
