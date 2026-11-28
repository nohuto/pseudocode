/*
 * XREFs of SetUserGeoID @ 0x1800D7230
 * Callers:
 *     <none>
 * Callees:
 *     GetGeoInfoFromGeoId @ 0x18006B1FC (GetGeoInfoFromGeoId.c)
 */

BOOL __stdcall SetUserGeoID(GEOID GeoId)
{
  _DWORD *GeoInfoFromGeoId; // rax

  GeoInfoFromGeoId = GetGeoInfoFromGeoId(GeoId);
  return SetUserGeoNameAndIdHelper(GeoInfoFromGeoId);
}
