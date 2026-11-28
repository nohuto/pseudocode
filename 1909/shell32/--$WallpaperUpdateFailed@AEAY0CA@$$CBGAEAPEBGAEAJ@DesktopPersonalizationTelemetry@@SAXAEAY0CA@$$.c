/*
 * XREFs of ??$WallpaperUpdateFailed@AEAY0CA@$$CBGAEAPEBGAEAJ@DesktopPersonalizationTelemetry@@SAXAEAY0CA@$$CBGAEAPEBGAEAJ@Z @ 0x1804B333C
 * Callers:
 *     ?SetWallpaper@CDesktopWallpaper@@UEAAJPEBG0@Z @ 0x1804B47D0 (-SetWallpaper@CDesktopWallpaper@@UEAAJPEBG0@Z.c)
 * Callees:
 *     _TlgKeywordOn @ 0x18002D6D8 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180067DDC (_TlgWrite.c)
 *     _TlgCreateWsz @ 0x1800B2A44 (_TlgCreateWsz.c)
 *     ?get@?$static_lazy@VDesktopPersonalizationLogging@@@details@wil@@QEAAPEAVDesktopPersonalizationLogging@@P6AXXZ@Z @ 0x1800C4CDC (-get@-$static_lazy@VDesktopPersonalizationLogging@@@details@wil@@QEAAPEAVDesktopPersonalizationL.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 */

char __fastcall DesktopPersonalizationTelemetry::WallpaperUpdateFailed<unsigned short const (&)[32],unsigned short const * &,long &>(
        __int64 a1,
        LPCWSTR *a2,
        __int64 a3)
{
  _QWORD *v5; // rax
  TraceLoggingHProvider v6; // r10
  _BYTE pData[32]; // [rsp+30h] [rbp-68h] BYREF
  _BYTE v9[16]; // [rsp+50h] [rbp-48h] BYREF
  _BYTE v10[16]; // [rsp+60h] [rbp-38h] BYREF
  __int64 v11; // [rsp+70h] [rbp-28h]
  int v12; // [rsp+78h] [rbp-20h]
  int v13; // [rsp+7Ch] [rbp-1Ch]

  v5 = wil::details::static_lazy<DesktopPersonalizationLogging>::get(
         a1,
         (void (__cdecl *)())lambda_74b04fc8804a52d048babdf78391f8d5_::_lambda_invoker_cdecl_);
  if ( *(_DWORD *)v5[1] > 5u )
  {
    LOBYTE(v5) = TlgKeywordOn((TraceLoggingHProvider)v5[1], 0x400000000000uLL);
    if ( (_BYTE)v5 )
    {
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v9, L"CDesktopWallpaper::SetWallpaper");
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v10, *a2);
      v13 = 0;
      v11 = a3;
      v12 = 4;
      LOBYTE(v5) = TlgWrite(v6, &unk_1805F31D4, 0LL, 0LL, 5u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  return (char)v5;
}
