/*
 * XREFs of _lambda_640dae1984804fbb1e203f9ae828b5b3_::operator() @ 0x1800B7854
 * Callers:
 *     wil::details::ScopeExitFn__lambda_640dae1984804fbb1e203f9ae828b5b3___::_ScopeExitFn__lambda_640dae1984804fbb1e203f9ae828b5b3___ @ 0x1800B70EC (wil--details--ScopeExitFn__lambda_640dae1984804fbb1e203f9ae828b5b3___--_ScopeExitFn__lambda_640d.c)
 *     ?GetActiveTraceRuntime@UtcApiManager@Diagnostics@Microsoft@@QEBAJW4__MIDL_UtcApiStructures_0002@@PEA_K1@Z @ 0x1800BC938 (-GetActiveTraceRuntime@UtcApiManager@Diagnostics@Microsoft@@QEBAJW4__MIDL_UtcApiStructures_0002@.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     _TlgWrite @ 0x180038CC4 (_TlgWrite.c)
 */

TLG_STATUS __fastcall lambda_640dae1984804fbb1e203f9ae828b5b3_::operator()(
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
      return TlgWrite((TraceLoggingHProvider)&hProvider, &unk_18022F367, a3, a4, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  return result;
}
