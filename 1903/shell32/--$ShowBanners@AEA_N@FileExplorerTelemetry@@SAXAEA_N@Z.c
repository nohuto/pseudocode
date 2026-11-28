/*
 * XREFs of ??$ShowBanners@AEA_N@FileExplorerTelemetry@@SAXAEA_N@Z @ 0x1805522FC
 * Callers:
 *     ?LayoutInitialized@BannerContainer@Banners@FileExplorer@Windows@Microsoft@@UEAAJXZ @ 0x18000F0A0 (-LayoutInitialized@BannerContainer@Banners@FileExplorer@Windows@Microsoft@@UEAAJXZ.c)
 * Callees:
 *     _TlgKeywordOn @ 0x1800352F8 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180035500 (_TlgWrite.c)
 *     ?get@?$static_lazy@VFileExplorerLogging@@@details@wil@@QEAAPEAVFileExplorerLogging@@P6AXXZ@Z @ 0x1800385F0 (-get@-$static_lazy@VFileExplorerLogging@@@details@wil@@QEAAPEAVFileExplorerLogging@@P6AXXZ@Z.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 */

char __fastcall FileExplorerTelemetry::ShowBanners<bool &>(__int64 a1)
{
  _QWORD *v2; // rax
  const struct _TlgProvider_t *v3; // rcx
  const struct _TlgProvider_t *v4; // rcx
  _BYTE pData[32]; // [rsp+30h] [rbp-48h] BYREF
  __int64 v7; // [rsp+50h] [rbp-28h]
  int v8; // [rsp+58h] [rbp-20h]
  int v9; // [rsp+5Ch] [rbp-1Ch]

  v2 = wil::details::static_lazy<FileExplorerLogging>::get(
         a1,
         (void (__cdecl *)())lambda_ef118433b3637342f6c5dfe6692936b5_::_lambda_invoker_cdecl_);
  v3 = (const struct _TlgProvider_t *)v2[1];
  if ( *(_DWORD *)v3 > 5u )
  {
    LOBYTE(v2) = TlgKeywordOn(v3, 0x800000000000uLL);
    if ( (_BYTE)v2 )
    {
      v9 = 0;
      v7 = a1;
      v8 = 1;
      LOBYTE(v2) = TlgWrite(v4, &unk_1805F419A, 0LL, 0LL, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  return (char)v2;
}
