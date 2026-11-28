/*
 * XREFs of _lambda_dbe7ec88bad83214ec1364cdb228499c_::operator() @ 0x1800B7BB4
 * Callers:
 *     wil::details::ScopeExitFn__lambda_dbe7ec88bad83214ec1364cdb228499c___::_ScopeExitFn__lambda_dbe7ec88bad83214ec1364cdb228499c___ @ 0x1800B717C (wil--details--ScopeExitFn__lambda_dbe7ec88bad83214ec1364cdb228499c___--_ScopeExitFn__lambda_dbe7.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     _TlgWrite @ 0x180038CC4 (_TlgWrite.c)
 */

TLG_STATUS __fastcall lambda_dbe7ec88bad83214ec1364cdb228499c_::operator()(
        __int64 *a1,
        __int64 a2,
        __int64 a3,
        const GUID *a4)
{
  TLG_STATUS result; // eax
  __int64 v5; // rax
  _BYTE pData[32]; // [rsp+30h] [rbp-48h] BYREF
  __int64 v7; // [rsp+50h] [rbp-28h]
  int v8; // [rsp+58h] [rbp-20h]
  int v9; // [rsp+5Ch] [rbp-1Ch]

  if ( (unsigned int)hProvider > 4 && (qword_1802D0100 & 0x2000) != 0 )
  {
    result = qword_1802D0108 & 0x2000;
    if ( (qword_1802D0108 & 0x2000) == qword_1802D0108 )
    {
      v5 = *a1;
      v9 = 0;
      v7 = v5;
      v8 = 16;
      return TlgWrite(
               (TraceLoggingHProvider)&hProvider,
               &unk_18022FA2C,
               (LPCGUID)0x2000,
               a4,
               3u,
               (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  return result;
}
