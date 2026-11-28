/*
 * XREFs of ??$WallpaperUpdatedViaSetWallpaper@AAPBG@DesktopPersonalizationTelemetry@@SGXAAPBG@Z @ 0x69C8816D
 * Callers:
 *     ?SetWallpaper@CDesktopWallpaper@@UAGJPBG0@Z @ 0x69C89280 (-SetWallpaper@CDesktopWallpaper@@UAGJPBG0@Z.c)
 * Callees:
 *     ?get@?$static_lazy@VDesktopPersonalizationTelemetry@@@details@wil@@QAEPAVDesktopPersonalizationTelemetry@@P6AXXZ@Z @ 0x6990A0E9 (-get@-$static_lazy@VDesktopPersonalizationTelemetry@@@details@wil@@QAEPAVDesktopPersonalizationT.c)
 *     ?IsEnabled_@TraceLoggingProvider@wil@@IBE_NE_K@Z @ 0x6991CDAE (-IsEnabled_@TraceLoggingProvider@wil@@IBE_NE_K@Z.c)
 *     ?WallpaperUpdatedViaSetWallpaper_@DesktopPersonalizationTelemetry@@QAEXPBG@Z @ 0x69C896CA (-WallpaperUpdatedViaSetWallpaper_@DesktopPersonalizationTelemetry@@QAEXPBG@Z.c)
 */

void __thiscall DesktopPersonalizationTelemetry::WallpaperUpdatedViaSetWallpaper<unsigned short const * &>(
        const unsigned __int16 **this)
{
  wil::TraceLoggingProvider *v2; // eax
  DesktopPersonalizationTelemetry *v3; // ecx
  unsigned __int8 v4; // [esp-Ch] [ebp-14h]
  unsigned __int64 v5; // [esp-8h] [ebp-10h]

  v2 = (wil::TraceLoggingProvider *)wil::details::static_lazy<DesktopPersonalizationTelemetry>::get(_lambda_b8536fc7e96d7fa49bb653343af8e367_::_lambda_invoker_cdecl_);
  if ( wil::TraceLoggingProvider::IsEnabled_(v2, v4, v5) )
  {
    wil::details::static_lazy<DesktopPersonalizationTelemetry>::get(_lambda_b8536fc7e96d7fa49bb653343af8e367_::_lambda_invoker_cdecl_);
    DesktopPersonalizationTelemetry::WallpaperUpdatedViaSetWallpaper_(v3, *this);
  }
}
