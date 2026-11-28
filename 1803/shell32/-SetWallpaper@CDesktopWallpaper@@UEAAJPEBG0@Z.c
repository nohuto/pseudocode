/*
 * XREFs of ?SetWallpaper@CDesktopWallpaper@@UEAAJPEBG0@Z @ 0x18043F000
 * Callers:
 *     ?_ReadImages@CDesktopWallpaper@@AEAAJPEAUIStream@@_N@Z @ 0x18043FA18 (-_ReadImages@CDesktopWallpaper@@AEAAJPEAUIStream@@_N@Z.c)
 * Callees:
 *     SHRestricted @ 0x18003B9C0 (SHRestricted.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     memset_0 @ 0x1800ECC36 (memset_0.c)
 *     ??$WallpaperImageData@AEA_NPEBGAEAPEBG@DesktopPersonalizationTelemetry@@SAXAEA_N$$QEAPEBGAEAPEBG@Z @ 0x18043D980 (--$WallpaperImageData@AEA_NPEBGAEAPEBG@DesktopPersonalizationTelemetry@@SAXAEA_N$$QEAPEBGAEAPEBG.c)
 *     ??$WallpaperUpdateFailed@AEAY0CA@$$CBGAEAPEBGAEAJ@DesktopPersonalizationTelemetry@@SAXAEAY0CA@$$CBGAEAPEBGAEAJ@Z @ 0x18043DA54 (--$WallpaperUpdateFailed@AEAY0CA@$$CBGAEAPEBGAEAJ@DesktopPersonalizationTelemetry@@SAXAEAY0CA@$$.c)
 *     ?IsEnabled@DesktopPersonalizationTelemetry@@SA_NE_K@Z @ 0x18043EAC8 (-IsEnabled@DesktopPersonalizationTelemetry@@SA_NE_K@Z.c)
 *     ?SetWallpaperNoGP@CDesktopWallpaper@@UEAAJPEBG0@Z @ 0x18043F2B0 (-SetWallpaperNoGP@CDesktopWallpaper@@UEAAJPEBG0@Z.c)
 *     ?WallpaperUpdatedViaSetWallpaper_@DesktopPersonalizationTelemetry@@QEAAXPEBG@Z @ 0x18043F3E4 (-WallpaperUpdatedViaSetWallpaper_@DesktopPersonalizationTelemetry@@QEAAXPEBG@Z.c)
 *     ?get@?$static_lazy@VDesktopPersonalizationTelemetry@@@details@wil@@QEAAPEAVDesktopPersonalizationTelemetry@@P6AXXZ@Z @ 0x180440A30 (-get@-$static_lazy@VDesktopPersonalizationTelemetry@@@details@wil@@QEAAPEAVDesktopPersonalizatio.c)
 */

__int64 __fastcall CDesktopWallpaper::SetWallpaper(
        CDesktopWallpaper *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3)
{
  const WCHAR *v3; // rbx
  __int64 v7; // rcx
  __int64 v8; // rcx
  DesktopPersonalizationTelemetry *v9; // rcx
  const WCHAR *v11; // [rsp+30h] [rbp-D0h] BYREF
  LPCWSTR v12; // [rsp+38h] [rbp-C8h] BYREF
  char v13[4]; // [rsp+40h] [rbp-C0h] BYREF
  int v14[3]; // [rsp+44h] [rbp-BCh] BYREF
  WCHAR StringValue[264]; // [rsp+50h] [rbp-B0h] BYREF

  v3 = 0LL;
  v12 = a2;
  v14[0] = 1;
  if ( !*((_BYTE *)this + 1054) && !SHRestricted(REST_NOCHANGINGWALLPAPER) )
    v14[0] = CDesktopWallpaper::SetWallpaperNoGP(this, a2, a3);
  if ( DesktopPersonalizationTelemetry::IsEnabled((__int64)this) )
  {
    if ( DesktopPersonalizationTelemetry::IsEnabled(v7) )
    {
      wil::details::static_lazy<DesktopPersonalizationTelemetry>::get(
        v8,
        lambda_3105d59e3620674229d8a958c0fe16a1_::_lambda_invoker_cdecl_);
      DesktopPersonalizationTelemetry::WallpaperUpdatedViaSetWallpaper_(v9, a2);
    }
    if ( v14[0] < 0 )
      DesktopPersonalizationTelemetry::WallpaperUpdateFailed<unsigned short const (&)[32],unsigned short const * &,long &>(
        v8,
        &v12,
        (__int64)v14);
    memset_0(StringValue, 0, 0x208uLL);
    if ( (unsigned int)SHExpandEnvironmentStringsW(L"%windir%\\web\\wallpaper", StringValue, 260LL) )
    {
      if ( FindStringOrdinal(0x100000u, a3, -1, StringValue, -1, 1) )
      {
        v13[0] = 0;
      }
      else
      {
        v13[0] = 1;
        v3 = a3 + 2;
      }
      v11 = v3;
      DesktopPersonalizationTelemetry::WallpaperImageData<bool &,unsigned short const *,unsigned short const * &>(
        (__int64)v13,
        &v11,
        &v12);
    }
  }
  return (unsigned int)v14[0];
}
