/*
 * XREFs of ?FriendlyDateOptionShown@FolderOptionsTelemetry@@SAXXZ @ 0x1801C4C94
 * Callers:
 *     _lambda_f0194649d148179ad92dedc09106b031_::operator() @ 0x1801135D0 (_lambda_f0194649d148179ad92dedc09106b031_--operator().c)
 *     wistd::__function::__func__lambda_e6100fd5eb20665f616e149d69608051__bool___cdecl(void)_::operator() @ 0x1803718A0 (wistd--__function--__func__lambda_e6100fd5eb20665f616e149d69608051__bool___cdecl(void)_--operato.c)
 * Callees:
 *     _TlgKeywordOn @ 0x1800352F8 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180035500 (_TlgWrite.c)
 *     ?get@?$static_lazy@VFileExplorerLogging@@@details@wil@@QEAAPEAVFileExplorerLogging@@P6AXXZ@Z @ 0x1800385F0 (-get@-$static_lazy@VFileExplorerLogging@@@details@wil@@QEAAPEAVFileExplorerLogging@@P6AXXZ@Z.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 */

void __fastcall FolderOptionsTelemetry::FriendlyDateOptionShown(__int64 a1)
{
  const struct _TlgProvider_t *v1; // rcx
  const struct _TlgProvider_t *v2; // rcx
  __int64 v3; // [rsp+30h] [rbp-48h] BYREF
  _BYTE pData[32]; // [rsp+38h] [rbp-40h] BYREF
  __int64 *v5; // [rsp+58h] [rbp-20h]
  int v6; // [rsp+60h] [rbp-18h]
  int v7; // [rsp+64h] [rbp-14h]

  v1 = (const struct _TlgProvider_t *)wil::details::static_lazy<FileExplorerLogging>::get(
                                        a1,
                                        (void (__cdecl *)())lambda_ef118433b3637342f6c5dfe6692936b5_::_lambda_invoker_cdecl_)[1];
  if ( *(_DWORD *)v1 > 5u )
  {
    if ( TlgKeywordOn(v1, 0x400000000000uLL) )
    {
      v7 = 0;
      v5 = &v3;
      v3 = 0x1000000LL;
      v6 = 8;
      TlgWrite(v2, &unk_1805EA084, 0LL, 0LL, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
}
