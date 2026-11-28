/*
 * XREFs of SetUserGeoID @ 0x1800F9B70
 * Callers:
 *     <none>
 * Callees:
 *     GetGeoInfoFromGeoId @ 0x18001834C (GetGeoInfoFromGeoId.c)
 */

BOOL __stdcall SetUserGeoID(GEOID GeoId)
{
  _DWORD *GeoInfoFromGeoId; // rax

  GeoInfoFromGeoId = GetGeoInfoFromGeoId(GeoId);
  return SetUserGeoNameAndIdHelper(GeoInfoFromGeoId);
}
