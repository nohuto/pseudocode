/*
 * XREFs of SetUserGeoID @ 0x1800D0150
 * Callers:
 *     <none>
 * Callees:
 *     GetGeoInfoFromGeoId @ 0x18006AFBC (GetGeoInfoFromGeoId.c)
 */

BOOL __stdcall SetUserGeoID(GEOID GeoId)
{
  _DWORD *GeoInfoFromGeoId; // rax

  GeoInfoFromGeoId = GetGeoInfoFromGeoId(GeoId);
  return SetUserGeoNameAndIdHelper(GeoInfoFromGeoId);
}
