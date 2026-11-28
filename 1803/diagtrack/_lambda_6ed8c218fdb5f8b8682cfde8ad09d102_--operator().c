/*
 * XREFs of _lambda_6ed8c218fdb5f8b8682cfde8ad09d102_::operator() @ 0x1800B78C8
 * Callers:
 *     wil::details::ScopeExitFn__lambda_6ed8c218fdb5f8b8682cfde8ad09d102___::_ScopeExitFn__lambda_6ed8c218fdb5f8b8682cfde8ad09d102___ @ 0x1800B7104 (wil--details--ScopeExitFn__lambda_6ed8c218fdb5f8b8682cfde8ad09d102___--_ScopeExitFn__lambda_6ed8.c)
 *     ?ForceUpload@UtcApiManager@Diagnostics@Microsoft@@QEAAJEHH@Z @ 0x1800BBF98 (-ForceUpload@UtcApiManager@Diagnostics@Microsoft@@QEAAJEHH@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     _TlgWrite @ 0x180038CC4 (_TlgWrite.c)
 */

TLG_STATUS __fastcall lambda_6ed8c218fdb5f8b8682cfde8ad09d102_::operator()(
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
      return TlgWrite((TraceLoggingHProvider)&hProvider, &unk_18022F289, a3, a4, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  return result;
}
