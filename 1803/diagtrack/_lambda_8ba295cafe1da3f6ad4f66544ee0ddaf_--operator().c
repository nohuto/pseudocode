/*
 * XREFs of _lambda_8ba295cafe1da3f6ad4f66544ee0ddaf_::operator() @ 0x1800B7A4C
 * Callers:
 *     wil::details::ScopeExitFn__lambda_8ba295cafe1da3f6ad4f66544ee0ddaf___::_ScopeExitFn__lambda_8ba295cafe1da3f6ad4f66544ee0ddaf___ @ 0x1800B7134 (wil--details--ScopeExitFn__lambda_8ba295cafe1da3f6ad4f66544ee0ddaf___--_ScopeExitFn__lambda_8ba2.c)
 *     ?IsTraceRunning@UtcApiManager@Diagnostics@Microsoft@@QEAAJW4__MIDL_UtcApiStructures_0002@@UtagDIAGTRACK_TRACE_INFORMATION@@PEAW4__MIDL_UtcApiStructures_0005@@@Z @ 0x1800BEAAC (-IsTraceRunning@UtcApiManager@Diagnostics@Microsoft@@QEAAJW4__MIDL_UtcApiStructures_0002@@UtagDI.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     _TlgWrite @ 0x180038CC4 (_TlgWrite.c)
 */

TLG_STATUS __fastcall lambda_8ba295cafe1da3f6ad4f66544ee0ddaf_::operator()(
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
      return TlgWrite((TraceLoggingHProvider)&hProvider, &unk_18022F3F9, a3, a4, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  return result;
}
