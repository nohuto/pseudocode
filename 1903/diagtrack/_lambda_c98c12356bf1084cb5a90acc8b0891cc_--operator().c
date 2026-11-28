/*
 * XREFs of _lambda_c98c12356bf1084cb5a90acc8b0891cc_::operator() @ 0x1801E07B8
 * Callers:
 *     wil::details::lambda_call__lambda_c98c12356bf1084cb5a90acc8b0891cc___::_lambda_call__lambda_c98c12356bf1084cb5a90acc8b0891cc___ @ 0x1801E06B4 (wil--details--lambda_call__lambda_c98c12356bf1084cb5a90acc8b0891cc___--_lambda_call__lambda_c98c.c)
 *     ?Enable@SevilleTenant@Diagnostics@Microsoft@@UEAAXKK@Z @ 0x1801E0E50 (-Enable@SevilleTenant@Diagnostics@Microsoft@@UEAAXKK@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B450 (__security_check_cookie.c)
 *     _TlgKeywordOn @ 0x18003C88C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18003C8B4 (_TlgWrite.c)
 */

void lambda_c98c12356bf1084cb5a90acc8b0891cc_::operator()()
{
  const struct _TlgProvider_t *v0; // rcx
  const GUID *v1; // r8
  const GUID *v2; // r9
  _BYTE pData[32]; // [rsp+30h] [rbp-38h] BYREF

  if ( hProvider > 4u )
  {
    if ( TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x10000uLL) )
      TlgWrite(v0, &unk_1802E28FD, v1, v2, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
}
