/*
 * XREFs of ?ElevationRequired@@YA_NXZ @ 0x180369FEC
 * Callers:
 *     ?ElevationRequiredForTypes@@YA_NW4DISC_IMAGE_TYPE_FLAGS@@@Z @ 0x18036A054 (-ElevationRequiredForTypes@@YA_NW4DISC_IMAGE_TYPE_FLAGS@@@Z.c)
 *     ?GetFlags@CDiscImageMountVerb@@UEAAJPEAK@Z @ 0x18036A4B0 (-GetFlags@CDiscImageMountVerb@@UEAAJPEAK@Z.c)
 * Callees:
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x180066C50 (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 */

char ElevationRequired(void)
{
  char v0; // bl
  unsigned int v2; // [rsp+20h] [rbp-18h] BYREF

  v0 = 1;
  if ( SHRegGetDWORD(
         HKEY_LOCAL_MACHINE,
         L"System\\CurrentControlSet\\Services\\FsDepends\\Parameters\\AccessControl",
         L"ISOMountAllowNormalUser",
         &v2) >= 0 )
    return v2 != 1;
  return v0;
}
