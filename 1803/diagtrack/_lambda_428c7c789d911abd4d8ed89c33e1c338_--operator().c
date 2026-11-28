/*
 * XREFs of _lambda_428c7c789d911abd4d8ed89c33e1c338_::operator() @ 0x1800B7598
 * Callers:
 *     wil::details::ScopeExitFn__lambda_428c7c789d911abd4d8ed89c33e1c338___::_ScopeExitFn__lambda_428c7c789d911abd4d8ed89c33e1c338___ @ 0x1800B708C (wil--details--ScopeExitFn__lambda_428c7c789d911abd4d8ed89c33e1c338___--_ScopeExitFn__lambda_428c.c)
 *     ?DownloadLatestSettingsForNamespaceImpl@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEBG0HHHH@Z @ 0x1800B86B8 (-DownloadLatestSettingsForNamespaceImpl@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEBG0HHHH@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     _TlgWrite @ 0x180038CC4 (_TlgWrite.c)
 */

TLG_STATUS __fastcall lambda_428c7c789d911abd4d8ed89c33e1c338_::operator()(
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
      return TlgWrite((TraceLoggingHProvider)&hProvider, &unk_18022F48B, a3, a4, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  return result;
}
