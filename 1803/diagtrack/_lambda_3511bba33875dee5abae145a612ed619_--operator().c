/*
 * XREFs of _lambda_3511bba33875dee5abae145a612ed619_::operator() @ 0x1800B749C
 * Callers:
 *     wil::details::ScopeExitFn__lambda_3511bba33875dee5abae145a612ed619___::_ScopeExitFn__lambda_3511bba33875dee5abae145a612ed619___ @ 0x1800B705C (wil--details--ScopeExitFn__lambda_3511bba33875dee5abae145a612ed619___--_ScopeExitFn__lambda_3511.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     _TlgWrite @ 0x180038CC4 (_TlgWrite.c)
 */

TLG_STATUS __fastcall lambda_3511bba33875dee5abae145a612ed619_::operator()(
        __int64 a1,
        __int64 a2,
        const GUID *a3,
        const GUID *a4)
{
  TLG_STATUS result; // eax
  _BYTE pData[32]; // [rsp+30h] [rbp-38h] BYREF

  if ( (unsigned int)hProvider > 4 && (qword_1802D0100 & 0x2000) != 0 )
  {
    result = qword_1802D0108 & 0x2000;
    if ( (qword_1802D0108 & 0x2000) == qword_1802D0108 )
      return TlgWrite((TraceLoggingHProvider)&hProvider, &unk_18022ECBB, a3, a4, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  return result;
}
