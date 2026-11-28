/*
 * XREFs of ??$ShowBanners@AEA_N@FileExplorerTelemetry@@SAXAEA_N@Z @ 0x1804D1594
 * Callers:
 *     ?LayoutInitialized@BannerContainer@Banners@FileExplorer@Windows@Microsoft@@UEAAJXZ @ 0x180017F10 (-LayoutInitialized@BannerContainer@Banners@FileExplorer@Windows@Microsoft@@UEAAJXZ.c)
 * Callees:
 *     ?get@?$static_lazy@VFileExplorerLogging@@@details@wil@@QEAAPEAVFileExplorerLogging@@P6AXXZ@Z @ 0x18005B154 (-get@-$static_lazy@VFileExplorerLogging@@@details@wil@@QEAAPEAVFileExplorerLogging@@P6AXXZ@Z.c)
 *     _TlgKeywordOn @ 0x18005C140 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180090EEC (_TlgWrite.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 */

char __fastcall FileExplorerTelemetry::ShowBanners<bool &>(__int64 a1)
{
  LPVOID v1; // rax
  const struct _TlgProvider_t *v2; // rcx
  const struct _TlgProvider_t *v3; // rcx
  _BYTE pData[32]; // [rsp+30h] [rbp-48h] BYREF
  bool *v6; // [rsp+50h] [rbp-28h]
  int v7; // [rsp+58h] [rbp-20h]
  int v8; // [rsp+5Ch] [rbp-1Ch]

  v1 = wil::details::static_lazy<FileExplorerLogging>::get(
         a1,
         (void (__cdecl *)())lambda_ef118433b3637342f6c5dfe6692936b5_::_lambda_invoker_cdecl_);
  v2 = (const struct _TlgProvider_t *)*((_QWORD *)v1 + 1);
  if ( *(_DWORD *)v2 > 5u )
  {
    LOBYTE(v1) = TlgKeywordOn(v2, 0x800000000000uLL);
    if ( (_BYTE)v1 )
    {
      v8 = 0;
      v6 = &Microsoft::Windows::FileExplorer::Banners::Banner::s_isEnabled;
      v7 = 1;
      LOBYTE(v1) = TlgWrite(v3, &unk_180577538, 0LL, 0LL, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  return (char)v1;
}
