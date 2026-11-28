/*
 * XREFs of ?ShellLink_Downloaded@CloudFilesTelemetry@@SAXXZ @ 0x1803C2444
 * Callers:
 *     ?AttemptExecuteOnItem@ShellPlaceholderLinkVerb@@AEAAJPEAUIShellItem2@@AEA_N@Z @ 0x1803C067C (-AttemptExecuteOnItem@ShellPlaceholderLinkVerb@@AEAAJPEAUIShellItem2@@AEA_N@Z.c)
 * Callees:
 *     _TlgWrite @ 0x180061904 (_TlgWrite.c)
 *     ?get@?$static_lazy@VCloudFileProvider@@@details@wil@@QEAAPEAVCloudFileProvider@@P6AXXZ@Z @ 0x18007FEFC (-get@-$static_lazy@VCloudFileProvider@@@details@wil@@QEAAPEAVCloudFileProvider@@P6AXXZ@Z.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 */

void __fastcall CloudFilesTelemetry::ShellLink_Downloaded(__int64 a1)
{
  const struct _TlgProvider_t *v1; // rcx
  _BYTE pData[32]; // [rsp+30h] [rbp-38h] BYREF

  v1 = (const struct _TlgProvider_t *)wil::details::static_lazy<CloudFileProvider>::get(
                                        a1,
                                        (void (__cdecl *)())lambda_eaf6c2cdbe1fd0eabf0c712e7f531564_::_lambda_invoker_cdecl_)[1];
  if ( *(_DWORD *)v1 > 5u )
    TlgWrite(v1, &unk_1805ECD95, 0LL, 0LL, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
}
