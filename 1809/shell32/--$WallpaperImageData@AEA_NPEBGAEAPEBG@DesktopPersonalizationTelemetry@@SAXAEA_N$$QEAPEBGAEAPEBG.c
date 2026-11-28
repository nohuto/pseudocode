/*
 * XREFs of ??$WallpaperImageData@AEA_NPEBGAEAPEBG@DesktopPersonalizationTelemetry@@SAXAEA_N$$QEAPEBGAEAPEBG@Z @ 0x1804B1580
 * Callers:
 *     ?SetWallpaper@CDesktopWallpaper@@UEAAJPEBG0@Z @ 0x1804B2AE0 (-SetWallpaper@CDesktopWallpaper@@UEAAJPEBG0@Z.c)
 * Callees:
 *     _TlgKeywordOn @ 0x180046EB0 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180061904 (_TlgWrite.c)
 *     _TlgCreateWsz @ 0x18006B6E8 (_TlgCreateWsz.c)
 *     ?get@?$static_lazy@VDesktopPersonalizationLogging@@@details@wil@@QEAAPEAVDesktopPersonalizationLogging@@P6AXXZ@Z @ 0x180083CD8 (-get@-$static_lazy@VDesktopPersonalizationLogging@@@details@wil@@QEAAPEAVDesktopPersonalizationL.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 */

char __fastcall DesktopPersonalizationTelemetry::WallpaperImageData<bool &,unsigned short const *,unsigned short const * &>(
        __int64 a1,
        const WCHAR **a2,
        LPCWSTR *a3)
{
  TraceLoggingHProvider *v6; // rax
  const WCHAR *v7; // rdx
  TraceLoggingHProvider v8; // r10
  _BYTE pData[32]; // [rsp+30h] [rbp-68h] BYREF
  __int64 v11; // [rsp+50h] [rbp-48h]
  int v12; // [rsp+58h] [rbp-40h]
  int v13; // [rsp+5Ch] [rbp-3Ch]
  _BYTE v14[16]; // [rsp+60h] [rbp-38h] BYREF
  _BYTE v15[16]; // [rsp+70h] [rbp-28h] BYREF

  v6 = (TraceLoggingHProvider *)wil::details::static_lazy<DesktopPersonalizationLogging>::get(
                                  a1,
                                  (void (__cdecl *)())lambda_74b04fc8804a52d048babdf78391f8d5_::_lambda_invoker_cdecl_);
  if ( *(_DWORD *)v6[1] > 5u )
  {
    LOBYTE(v6) = TlgKeywordOn(v6[1], 0x400000000000uLL);
    if ( (_BYTE)v6 )
    {
      v7 = *a2;
      v13 = 0;
      v11 = a1;
      v12 = 1;
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v14, v7);
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v15, *a3);
      LOBYTE(v6) = TlgWrite(v8, &unk_1805EF979, 0LL, 0LL, 5u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  return (char)v6;
}
