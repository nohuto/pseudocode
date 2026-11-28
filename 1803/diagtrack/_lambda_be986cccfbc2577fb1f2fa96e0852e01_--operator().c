/*
 * XREFs of _lambda_be986cccfbc2577fb1f2fa96e0852e01_::operator() @ 0x1800B77E0
 * Callers:
 *     wil::details::ScopeExitFn__lambda_be986cccfbc2577fb1f2fa96e0852e01___::_ScopeExitFn__lambda_be986cccfbc2577fb1f2fa96e0852e01___ @ 0x1800B70D4 (wil--details--ScopeExitFn__lambda_be986cccfbc2577fb1f2fa96e0852e01___--_ScopeExitFn__lambda_be98.c)
 *     ?GetActiveTraceInfo@UtcApiManager@Diagnostics@Microsoft@@QEBAJW4__MIDL_UtcApiStructures_0002@@PEAUtagDIAGTRACK_TRACE_INFORMATION@@@Z @ 0x1800BC5B8 (-GetActiveTraceInfo@UtcApiManager@Diagnostics@Microsoft@@QEBAJW4__MIDL_UtcApiStructures_0002@@PE.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     _TlgWrite @ 0x180038CC4 (_TlgWrite.c)
 */

TLG_STATUS __fastcall lambda_be986cccfbc2577fb1f2fa96e0852e01_::operator()(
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
      return TlgWrite((TraceLoggingHProvider)&hProvider, &unk_18022F338, a3, a4, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  return result;
}
