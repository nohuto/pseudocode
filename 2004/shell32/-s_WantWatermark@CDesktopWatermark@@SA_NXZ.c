/*
 * XREFs of ?s_WantWatermark@CDesktopWatermark@@SA_NXZ @ 0x180071AD8
 * Callers:
 *     ?_SetViewColors@CDefView@@AEAAXXZ @ 0x180036E0C (-_SetViewColors@CDefView@@AEAAXXZ.c)
 *     ?PaintMonitor@CWallpaperRenderer@@QEAAXIPEAUHWND__@@0PEAUHMONITOR__@@1PEAUHDC__@@PEBUtagRECT@@33@Z @ 0x180072758 (-PaintMonitor@CWallpaperRenderer@@QEAAXIPEAUHWND__@@0PEAUHMONITOR__@@1PEAUHDC__@@PEBUtagRECT@@33.c)
 *     DoesDesktopHaveWatermarkText @ 0x1804B5F60 (DoesDesktopHaveWatermarkText.c)
 * Callees:
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x18007D0BC (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     ?s_IsCleanBoot@CDesktopWatermark@@CA_NXZ @ 0x1804B5CC4 (-s_IsCleanBoot@CDesktopWatermark@@CA_NXZ.c)
 *     ?s_IsDrawProductNameAlwaysSet@CDesktopWatermark@@CA_NXZ @ 0x1804B5CEC (-s_IsDrawProductNameAlwaysSet@CDesktopWatermark@@CA_NXZ.c)
 *     ?s_IsRetailReady@CDesktopWatermark@@CA_NXZ @ 0x1804B5D40 (-s_IsRetailReady@CDesktopWatermark@@CA_NXZ.c)
 *     ?s_IsTestSigningEnabled@CDesktopWatermark@@CA_NXZ @ 0x1804B5E50 (-s_IsTestSigningEnabled@CDesktopWatermark@@CA_NXZ.c)
 *     ?s_IsTimeBasedLicenseOn@CDesktopWatermark@@CA_NXZ @ 0x1804B5EBC (-s_IsTimeBasedLicenseOn@CDesktopWatermark@@CA_NXZ.c)
 */

char CDesktopWatermark::s_WantWatermark(void)
{
  char v0; // bl
  LSTATUS ValueW; // eax
  signed int v2; // ecx
  int v3; // eax
  int DWORD; // eax
  unsigned int v6; // ecx
  unsigned int v7; // [rsp+40h] [rbp-18h] BYREF
  int v8; // [rsp+44h] [rbp-14h] BYREF

  v7 = 4;
  v0 = 0;
  ValueW = RegGetValueW(
             HKEY_LOCAL_MACHINE,
             L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Windows",
             L"DisplayVersion",
             0x10u,
             0LL,
             &v8,
             &v7);
  v2 = ValueW;
  if ( ValueW > 0 )
    v2 = (unsigned __int16)ValueW | 0x80070000;
  v3 = v8;
  if ( v2 < 0 )
    v3 = 0;
  if ( v3 )
    return 1;
  v7 = 1;
  if ( MEMORY[0x7FFE02C8] )
    return 1;
  if ( RtlCheckRegistryKey(
         0,
         (PWSTR)L"\\Registry\\Machine\\SOFTWARE\\Policies\\Microsoft\\SystemCertificates\\Root\\Certificates\\2BD63D28D7BC"
                 "D0E251195AEB519243C13142EBC3") >= 0
    || RtlCheckRegistryKey(
         0,
         (PWSTR)L"\\Registry\\Machine\\SOFTWARE\\Microsoft\\SystemCertificates\\Root\\Certificates\\2BD63D28D7BCD0E251195A"
                 "EB519243C13142EBC3") >= 0
    || RtlCheckRegistryKey(
         5u,
         (PWSTR)L"\\SOFTWARE\\Microsoft\\SystemCertificates\\Root\\Certificates\\2BD63D28D7BCD0E251195AEB519243C13142EBC3") >= 0 )
  {
    v6 = v7;
  }
  else
  {
    DWORD = SHRegGetDWORD(HKEY_CURRENT_USER, L"Control Panel\\Desktop", L"PaintDesktopVersion", &v7);
    v6 = v7;
    if ( DWORD < 0 )
      v6 = 0;
  }
  if ( v6
    || !CDesktopWatermark::s_IsCleanBoot()
    || CDesktopWatermark::s_IsTestSigningEnabled()
    || CDesktopWatermark::s_IsTimeBasedLicenseOn()
    || !CDesktopWatermark::s_IsRetailReady()
    || CDesktopWatermark::s_IsDrawProductNameAlwaysSet() )
  {
    return 1;
  }
  return v0;
}
