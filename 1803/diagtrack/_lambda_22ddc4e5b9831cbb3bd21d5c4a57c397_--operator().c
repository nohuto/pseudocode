/*
 * XREFs of _lambda_22ddc4e5b9831cbb3bd21d5c4a57c397_::operator() @ 0x180108934
 * Callers:
 *     wil::details::ScopeExitFn__lambda_22ddc4e5b9831cbb3bd21d5c4a57c397___::_ScopeExitFn__lambda_22ddc4e5b9831cbb3bd21d5c4a57c397___ @ 0x1801088E0 (wil--details--ScopeExitFn__lambda_22ddc4e5b9831cbb3bd21d5c4a57c397___--_ScopeExitFn__lambda_22dd.c)
 *     ?Create@IActionDef@Diagnostics@Microsoft@@SA?AV?$unique_ptr@VIActionDef@Diagnostics@Microsoft@@U?$default_delete@VIActionDef@Diagnostics@Microsoft@@@std@@@std@@PEBG_N@Z @ 0x1801089B4 (-Create@IActionDef@Diagnostics@Microsoft@@SA-AV-$unique_ptr@VIActionDef@Diagnostics@Microsoft@@U.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     _TlgCreateWsz @ 0x180038C88 (_TlgCreateWsz.c)
 *     _TlgWrite @ 0x180038CC4 (_TlgWrite.c)
 */

int __fastcall lambda_22ddc4e5b9831cbb3bd21d5c4a57c397_::operator()(LPCWSTR **a1)
{
  __int64 v1; // rax
  LPCGUID v2; // r8
  LPCGUID v3; // r9
  _BYTE pData[32]; // [rsp+30h] [rbp-48h] BYREF
  _BYTE v6[16]; // [rsp+50h] [rbp-28h] BYREF

  if ( (unsigned int)hProvider > 5 && (qword_1802D0100 & 8) != 0 )
  {
    v1 = qword_1802D0108 & 8;
    if ( v1 == qword_1802D0108 )
    {
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v6, **a1);
      LODWORD(v1) = TlgWrite(
                      (TraceLoggingHProvider)&hProvider,
                      &unk_1802327CD,
                      v2,
                      v3,
                      3u,
                      (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  return v1;
}
