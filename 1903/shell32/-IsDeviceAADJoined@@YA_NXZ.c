/*
 * XREFs of ?IsDeviceAADJoined@@YA_NXZ @ 0x1803BB42C
 * Callers:
 *     _lambda_170ff30bf344ac34fcb934ff6f6c0218_::operator() @ 0x180115BE8 (_lambda_170ff30bf344ac34fcb934ff6f6c0218_--operator().c)
 * Callees:
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801BFAF0 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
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
    426LL,
    (__int64)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\defaultassociations.cpp",
    (const char *)(unsigned int)IsDeviceJoined);
  return v1;
}
