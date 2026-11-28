/*
 * XREFs of ?ShellInitiatedHydration@CloudDownloadAndGo@CloudFilesTelemetry@@QEAAXXZ @ 0x1803634B0
 * Callers:
 *     _lambda_2a60dd0b185acf9290fc8c5764e55d29_::operator() @ 0x180360CCC (_lambda_2a60dd0b185acf9290fc8c5764e55d29_--operator().c)
 * Callees:
 *     _TlgKeywordOn @ 0x18005C140 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180090EEC (_TlgWrite.c)
 *     ?get@?$static_lazy@VCloudFileProvider@@@details@wil@@QEAAPEAVCloudFileProvider@@P6AXXZ@Z @ 0x1800D2FA4 (-get@-$static_lazy@VCloudFileProvider@@@details@wil@@QEAAPEAVCloudFileProvider@@P6AXXZ@Z.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 */

void __fastcall CloudFilesTelemetry::CloudDownloadAndGo::ShellInitiatedHydration(
        CloudFilesTelemetry::CloudDownloadAndGo *this)
{
  const struct _TlgProvider_t *v2; // rcx
  const struct _TlgProvider_t *v3; // rcx
  _BYTE pData[32]; // [rsp+30h] [rbp-38h] BYREF

  v2 = (const struct _TlgProvider_t *)wil::details::static_lazy<CloudFileProvider>::get(
                                        (__int64)this,
                                        (void (__cdecl *)())lambda_eaf6c2cdbe1fd0eabf0c712e7f531564_::_lambda_invoker_cdecl_)[1];
  if ( *(_DWORD *)v2 > 5u )
  {
    if ( TlgKeywordOn(v2, 0x400000000000uLL) )
      TlgWrite(v3, &unk_180574C29, (LPCGUID)(*((_QWORD *)this + 6) + 8LL), 0LL, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
}
