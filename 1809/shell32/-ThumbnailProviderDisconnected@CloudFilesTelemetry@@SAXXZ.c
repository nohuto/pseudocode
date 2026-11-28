/*
 * XREFs of ?ThumbnailProviderDisconnected@CloudFilesTelemetry@@SAXXZ @ 0x1803CB368
 * Callers:
 *     ?_GetThumbnailInternal@CFilePlaceholderThumbnailHandler@@AEAAJPEAPEAUHBITMAP__@@PEAW4WTS_ALPHATYPE@@@Z @ 0x1803CB3CC (-_GetThumbnailInternal@CFilePlaceholderThumbnailHandler@@AEAAJPEAPEAUHBITMAP__@@PEAW4WTS_ALPHATY.c)
 * Callees:
 *     _TlgWrite @ 0x180061904 (_TlgWrite.c)
 *     ?get@?$static_lazy@VCloudFileProvider@@@details@wil@@QEAAPEAVCloudFileProvider@@P6AXXZ@Z @ 0x18007FEFC (-get@-$static_lazy@VCloudFileProvider@@@details@wil@@QEAAPEAVCloudFileProvider@@P6AXXZ@Z.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 */

void __fastcall CloudFilesTelemetry::ThumbnailProviderDisconnected(__int64 a1)
{
  const struct _TlgProvider_t *v1; // rcx
  _BYTE pData[32]; // [rsp+30h] [rbp-38h] BYREF

  v1 = (const struct _TlgProvider_t *)wil::details::static_lazy<CloudFileProvider>::get(
                                        a1,
                                        (void (__cdecl *)())lambda_eaf6c2cdbe1fd0eabf0c712e7f531564_::_lambda_invoker_cdecl_)[1];
  if ( *(_DWORD *)v1 > 5u )
    TlgWrite(v1, &unk_1805ED313, 0LL, 0LL, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
}
