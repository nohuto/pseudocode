/*
 * XREFs of _lambda_d1673aaecc317266ecfa5ca2ad063007_::operator() @ 0x1801D64D0
 * Callers:
 *     wil::details::ScopeExitFn__lambda_d1673aaecc317266ecfa5ca2ad063007___::_ScopeExitFn__lambda_d1673aaecc317266ecfa5ca2ad063007___ @ 0x1801D6390 (wil--details--ScopeExitFn__lambda_d1673aaecc317266ecfa5ca2ad063007___--_ScopeExitFn__lambda_d167.c)
 *     ?Enable@SevilleTenant@Diagnostics@Microsoft@@UEAAXKK@Z @ 0x1801D6B90 (-Enable@SevilleTenant@Diagnostics@Microsoft@@UEAAXKK@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     _TlgKeywordOn @ 0x180046A8C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180046AB4 (_TlgWrite.c)
 */

void lambda_d1673aaecc317266ecfa5ca2ad063007_::operator()()
{
  const struct _TlgProvider_t *v0; // rcx
  const GUID *v1; // r8
  const GUID *v2; // r9
  _BYTE pData[32]; // [rsp+30h] [rbp-38h] BYREF

  if ( hProvider > 4u )
  {
    if ( TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x10000uLL) )
      TlgWrite(v0, &unk_1802BA326, v1, v2, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
}
