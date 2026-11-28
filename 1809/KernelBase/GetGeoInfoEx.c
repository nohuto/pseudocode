/*
 * XREFs of GetGeoInfoEx @ 0x1800D1290
 * Callers:
 *     <none>
 * Callees:
 *     GetGeoInfoWorker @ 0x18003E5F8 (GetGeoInfoWorker.c)
 *     GetGeoInfoFromRegionName @ 0x1800D1300 (GetGeoInfoFromRegionName.c)
 */

int __cdecl GetGeoInfoEx(PWSTR location, GEOTYPE geoType, PWSTR geoData, int geoDataCount)
{
  unsigned int *GeoInfoFromRegionName; // rax

  if ( geoDataCount >= 0 && (geoData || geoDataCount <= 0) )
  {
    if ( location )
    {
      GeoInfoFromRegionName = (unsigned int *)GetGeoInfoFromRegionName(location);
      if ( GeoInfoFromRegionName )
        return GetGeoInfoWorker(GeoInfoFromRegionName, geoType, geoData, geoDataCount);
    }
  }
  RtlSetLastWin32Error(0x57u);
  return 0;
}
