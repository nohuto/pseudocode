/*
 * XREFs of SetUserGeoID @ 0x1800D0670
 * Callers:
 *     <none>
 * Callees:
 *     GetGeoInfoFromGeoId @ 0x180045060 (GetGeoInfoFromGeoId.c)
 */

BOOL __stdcall SetUserGeoID(GEOID GeoId)
{
  _DWORD *GeoInfoFromGeoId; // rax

  GeoInfoFromGeoId = GetGeoInfoFromGeoId(GeoId);
  return SetUserGeoNameAndIdHelper(GeoInfoFromGeoId);
}
