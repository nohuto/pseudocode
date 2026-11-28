/*
 * XREFs of ?IsMeetNowDisabledForRegion@impl@@YA_NXZ @ 0x180049600
 * Callers:
 *     ?IsMeetNowDisabledForDevice@@YA_NXZ @ 0x1800493B8 (-IsMeetNowDisabledForDevice@@YA_NXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x180019600 (__security_check_cookie.c)
 */

char __fastcall impl::IsMeetNowDisabledForRegion(impl *this)
{
  char v1; // bl
  WCHAR geoName[4]; // [rsp+20h] [rbp-18h] BYREF

  v1 = 0;
  *(_QWORD *)geoName = 0LL;
  if ( GetUserDefaultGeoName(geoName, 4)
    && (!_wcsicmp((const wchar_t *)geoName, L"CN") || !_wcsicmp((const wchar_t *)geoName, L"CHN")) )
  {
    return 1;
  }
  return v1;
}
