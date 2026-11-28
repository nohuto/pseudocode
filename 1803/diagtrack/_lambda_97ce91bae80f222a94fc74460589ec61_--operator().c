/*
 * XREFs of _lambda_97ce91bae80f222a94fc74460589ec61_::operator() @ 0x1801810B4
 * Callers:
 *     wil::details::ScopeExitFn__lambda_97ce91bae80f222a94fc74460589ec61___::_ScopeExitFn__lambda_97ce91bae80f222a94fc74460589ec61___ @ 0x180180F8C (wil--details--ScopeExitFn__lambda_97ce91bae80f222a94fc74460589ec61___--_ScopeExitFn__lambda_97ce.c)
 *     ?Enable@SevilleTenant@Diagnostics@Microsoft@@UEAAXKK@Z @ 0x180181740 (-Enable@SevilleTenant@Diagnostics@Microsoft@@UEAAXKK@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     _TlgWrite @ 0x180038CC4 (_TlgWrite.c)
 */

TLG_STATUS __fastcall lambda_97ce91bae80f222a94fc74460589ec61_::operator()(
        __int64 a1,
        __int64 a2,
        const GUID *a3,
        const GUID *a4)
{
  TLG_STATUS result; // eax
  _BYTE pData[32]; // [rsp+30h] [rbp-38h] BYREF

  if ( (unsigned int)hProvider > 4 && (qword_1802D0100 & 0x10000) != 0 )
  {
    result = qword_1802D0108 & 0x10000;
    if ( (qword_1802D0108 & 0x10000) == qword_1802D0108 )
      return TlgWrite((TraceLoggingHProvider)&hProvider, &unk_180238122, a3, a4, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  return result;
}
