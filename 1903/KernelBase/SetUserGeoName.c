/*
 * XREFs of SetUserGeoName @ 0x1800D0690
 * Callers:
 *     <none>
 * Callees:
 *     GetGeoInfoFromRegionName @ 0x1800D0240 (GetGeoInfoFromRegionName.c)
 */

BOOL __cdecl SetUserGeoName(PWSTR geoName)
{
  void *GeoInfoFromRegionName; // rax

  GeoInfoFromRegionName = (void *)GetGeoInfoFromRegionName(geoName);
  return SetUserGeoNameAndIdHelper(GeoInfoFromRegionName);
}
