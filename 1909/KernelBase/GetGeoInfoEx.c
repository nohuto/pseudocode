/*
 * XREFs of GetGeoInfoEx @ 0x1800CFCB0
 * Callers:
 *     <none>
 * Callees:
 *     GetGeoInfoWorker @ 0x18006AED0 (GetGeoInfoWorker.c)
 *     GetGeoInfoFromRegionName @ 0x1800CFD20 (GetGeoInfoFromRegionName.c)
 */

int __cdecl GetGeoInfoEx(PWSTR location, GEOTYPE geoType, PWSTR geoData, int geoDataCount)
{
  __int64 GeoInfoFromRegionName; // rax

  if ( geoDataCount >= 0 && (geoData || geoDataCount <= 0) )
  {
    if ( location )
    {
      GeoInfoFromRegionName = GetGeoInfoFromRegionName(location);
      if ( GeoInfoFromRegionName )
        return GetGeoInfoWorker(GeoInfoFromRegionName, geoType, geoData, geoDataCount);
    }
  }
  RtlSetLastWin32Error(0x57u);
  return 0;
}
