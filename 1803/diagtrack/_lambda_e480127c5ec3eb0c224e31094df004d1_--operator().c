/*
 * XREFs of _lambda_e480127c5ec3eb0c224e31094df004d1_::operator() @ 0x1801730A4
 * Callers:
 *     wil::details::ScopeExitFn__lambda_e480127c5ec3eb0c224e31094df004d1___::_ScopeExitFn__lambda_e480127c5ec3eb0c224e31094df004d1___ @ 0x18017308C (wil--details--ScopeExitFn__lambda_e480127c5ec3eb0c224e31094df004d1___--_ScopeExitFn__lambda_e480.c)
 *     ?Create@ITriggerDef@Diagnostics@Microsoft@@SA?AV?$unique_ptr@VITriggerDef@Diagnostics@Microsoft@@U?$default_delete@VITriggerDef@Diagnostics@Microsoft@@@std@@@std@@PEBG@Z @ 0x180173124 (-Create@ITriggerDef@Diagnostics@Microsoft@@SA-AV-$unique_ptr@VITriggerDef@Diagnostics@Microsoft@.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     _TlgCreateWsz @ 0x180038C88 (_TlgCreateWsz.c)
 *     _TlgWrite @ 0x180038CC4 (_TlgWrite.c)
 */

int __fastcall lambda_e480127c5ec3eb0c224e31094df004d1_::operator()(LPCWSTR **a1)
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
                      &unk_180237050,
                      v2,
                      v3,
                      3u,
                      (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  return v1;
}
