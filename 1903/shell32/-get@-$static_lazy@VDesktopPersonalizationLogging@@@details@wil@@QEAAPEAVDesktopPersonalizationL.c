/*
 * XREFs of ?get@?$static_lazy@VDesktopPersonalizationLogging@@@details@wil@@QEAAPEAVDesktopPersonalizationLogging@@P6AXXZ@Z @ 0x1800B64EC
 * Callers:
 *     ??1Completer@?$static_lazy@VDesktopPersonalizationTelemetry@@@details@wil@@QEAA@XZ @ 0x1800B647C (--1Completer@-$static_lazy@VDesktopPersonalizationTelemetry@@@details@wil@@QEAA@XZ.c)
 *     ??$WallpaperImageData@AEA_NPEBGAEAPEBG@DesktopPersonalizationTelemetry@@SAXAEA_N$$QEAPEBGAEAPEBG@Z @ 0x1804B3814 (--$WallpaperImageData@AEA_NPEBGAEAPEBG@DesktopPersonalizationTelemetry@@SAXAEA_N$$QEAPEBGAEAPEBG.c)
 *     ??$WallpaperUpdateFailed@AEAY0CA@$$CBGAEAPEBGAEAJ@DesktopPersonalizationTelemetry@@SAXAEAY0CA@$$CBGAEAPEBGAEAJ@Z @ 0x1804B38EC (--$WallpaperUpdateFailed@AEAY0CA@$$CBGAEAPEBGAEAJ@DesktopPersonalizationTelemetry@@SAXAEAY0CA@$$.c)
 *     ?WallpaperUpdatedViaSetWallpaper_@DesktopPersonalizationTelemetry@@QEAAXPEBG@Z @ 0x1804B51B0 (-WallpaperUpdatedViaSetWallpaper_@DesktopPersonalizationTelemetry@@QEAAXPEBG@Z.c)
 *     ?WallpaperUpdatedViaUpdateImageToSystemSetting@DesktopPersonalizationTelemetry@@SAXXZ @ 0x1804B5244 (-WallpaperUpdatedViaUpdateImageToSystemSetting@DesktopPersonalizationTelemetry@@SAXXZ.c)
 * Callees:
 *     ?Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z @ 0x1800966C0 (-Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     atexit @ 0x1801063CC (atexit.c)
 */

_QWORD *__fastcall wil::details::static_lazy<DesktopPersonalizationLogging>::get(__int64 a1, void (__cdecl *a2)())
{
  _QWORD *v4; // [rsp+20h] [rbp-28h] BYREF
  BOOL v5; // [rsp+28h] [rbp-20h] BYREF

  v4 = 0LL;
  if ( InitOnceBeginInitialize(&`DesktopPersonalizationLogging::Instance'::`2'::wrapper, 0, &v5, (LPVOID *)&v4) && v5 )
  {
    v4 = qword_18067E918;
    qword_18067E918[0] = &HomegroupLogging::`vftable';
    qword_18067E930 = (struct _TlgProvider_t *)&`DesktopPersonalizationLogging::StaticHandle::StaticHandle'::`2'::__hInner;
    atexit(a2);
    wil::TraceLoggingProvider::Register((wil::TraceLoggingProvider *)qword_18067E918, qword_18067E930);
    InitOnceComplete(&`DesktopPersonalizationLogging::Instance'::`2'::wrapper, 0, qword_18067E918);
  }
  return v4;
}
