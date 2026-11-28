/*
 * XREFs of ?IsDeviceAADJoined@@YA_NXZ @ 0x1803BADB8
 * Callers:
 *     _lambda_70fa842abc462ac3153f74ccca7336b1_::operator() @ 0x180115440 (_lambda_70fa842abc462ac3153f74ccca7336b1_--operator().c)
 * Callees:
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801BF350 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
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
