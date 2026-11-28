/*
 * XREFs of ?IsDeviceAADJoined@@YA_NXZ @ 0x1803F0B3C
 * Callers:
 *     ??R_lambda_bf8e66d76129957031b6e8a8a4db8e93_@@QEBAJXZ @ 0x180125DD8 (--R_lambda_bf8e66d76129957031b6e8a8a4db8e93_@@QEBAJXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801E04B8 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

char IsDeviceAADJoined(void)
{
  int IsDeviceJoined; // eax
  char v1; // bl
  int v3; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  IsDeviceJoined = DsrIsDeviceJoined(&v3, 0LL);
  v1 = 0;
  if ( IsDeviceJoined >= 0 )
    return v3 != 0;
  wil::details::in1diag3::_Log_Hr(
    retaddr,
    440LL,
    (__int64)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\DefaultAssociations.cpp",
    (const char *)(unsigned int)IsDeviceJoined);
  return v1;
}
