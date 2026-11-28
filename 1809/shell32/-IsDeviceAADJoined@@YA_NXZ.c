/*
 * XREFs of ?IsDeviceAADJoined@@YA_NXZ @ 0x1803BCDC4
 * Callers:
 *     _lambda_32fafcff8518e1b852add9d68979896f_::operator() @ 0x18011E940 (_lambda_32fafcff8518e1b852add9d68979896f_--operator().c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180039D14 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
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
    (void *)0x1A1,
    (__int64)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\defaultassociations.cpp",
    (const char *)(unsigned int)IsDeviceJoined);
  return v1;
}
