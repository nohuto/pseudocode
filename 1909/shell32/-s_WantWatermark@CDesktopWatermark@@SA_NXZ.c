/*
 * XREFs of ?s_WantWatermark@CDesktopWatermark@@SA_NXZ @ 0x1800B3090
 * Callers:
 *     ?_SetViewColors@CDefView@@AEAAXXZ @ 0x18005EC6C (-_SetViewColors@CDefView@@AEAAXXZ.c)
 *     ?PaintMonitor@CWallpaperRenderer@@QEAAXIPEAUHWND__@@0PEAUHMONITOR__@@1PEAUHDC__@@PEBUtagRECT@@33@Z @ 0x1800B23BC (-PaintMonitor@CWallpaperRenderer@@QEAAXIPEAUHWND__@@0PEAUHMONITOR__@@1PEAUHDC__@@PEBUtagRECT@@33.c)
 *     DoesDesktopHaveWatermarkText @ 0x18048EF10 (DoesDesktopHaveWatermarkText.c)
 * Callees:
 *     ?s_IsRetailReady@CDesktopWatermark@@CA_NXZ @ 0x1800B2F78 (-s_IsRetailReady@CDesktopWatermark@@CA_NXZ.c)
 *     ?s_IsTestSigningEnabled@CDesktopWatermark@@CA_NXZ @ 0x1800B3024 (-s_IsTestSigningEnabled@CDesktopWatermark@@CA_NXZ.c)
 *     ?s_IsCanPaintDesktopSet@CDesktopWatermark@@CA_NXZ @ 0x1800B3914 (-s_IsCanPaintDesktopSet@CDesktopWatermark@@CA_NXZ.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     ?s_IsCleanBoot@CDesktopWatermark@@CA_NXZ @ 0x18048ED94 (-s_IsCleanBoot@CDesktopWatermark@@CA_NXZ.c)
 *     ?s_IsDrawProductNameAlwaysSet@CDesktopWatermark@@CA_NXZ @ 0x18048EDBC (-s_IsDrawProductNameAlwaysSet@CDesktopWatermark@@CA_NXZ.c)
 *     ?s_IsTimeBasedLicenseOn@CDesktopWatermark@@CA_NXZ @ 0x18048EE6C (-s_IsTimeBasedLicenseOn@CDesktopWatermark@@CA_NXZ.c)
 */

char CDesktopWatermark::s_WantWatermark(void)
{
  char v0; // bl
  LSTATUS ValueW; // eax
  signed int v2; // ecx
  int v3; // eax
  DWORD v5; // [rsp+40h] [rbp-18h] BYREF
  int v6; // [rsp+44h] [rbp-14h] BYREF

  v5 = 4;
  v0 = 0;
  ValueW = RegGetValueW(
             HKEY_LOCAL_MACHINE,
             L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Windows",
             L"DisplayVersion",
             0x10u,
             0LL,
             &v6,
             &v5);
  v2 = ValueW;
  if ( ValueW > 0 )
    v2 = (unsigned __int16)ValueW | 0x80070000;
  v3 = v6;
  if ( v2 < 0 )
    v3 = 0;
  if ( v3
    || CDesktopWatermark::s_IsCanPaintDesktopSet()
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
