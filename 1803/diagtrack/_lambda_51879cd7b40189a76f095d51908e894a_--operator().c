/*
 * XREFs of _lambda_51879cd7b40189a76f095d51908e894a_::operator() @ 0x1800B7738
 * Callers:
 *     wil::details::ScopeExitFn__lambda_51879cd7b40189a76f095d51908e894a___::_ScopeExitFn__lambda_51879cd7b40189a76f095d51908e894a___ @ 0x1800B70BC (wil--details--ScopeExitFn__lambda_51879cd7b40189a76f095d51908e894a___--_ScopeExitFn__lambda_5187.c)
 *     ?IsEscalationRunning@UtcApiManager@Diagnostics@Microsoft@@QEAAJUtagDIAGTRACK_SCENARIO_INFORMATION@@PEAHPEAU_GUID@@@Z @ 0x1800BDE70 (-IsEscalationRunning@UtcApiManager@Diagnostics@Microsoft@@QEAAJUtagDIAGTRACK_SCENARIO_INFORMATIO.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     _TlgWrite @ 0x180038CC4 (_TlgWrite.c)
 */

TLG_STATUS __fastcall lambda_51879cd7b40189a76f095d51908e894a_::operator()(_QWORD *a1)
{
  TLG_STATUS result; // eax
  __int64 *v2; // rax
  _QWORD v3[5]; // [rsp+30h] [rbp-58h] BYREF
  int v4; // [rsp+58h] [rbp-30h]
  int v5; // [rsp+5Ch] [rbp-2Ch]
  __int64 v6; // [rsp+60h] [rbp-28h]
  int v7; // [rsp+68h] [rbp-20h]
  int v8; // [rsp+6Ch] [rbp-1Ch]

  if ( (unsigned int)hProvider > 4 && (qword_1802D0100 & 0x2000) != 0 )
  {
    result = qword_1802D0108 & 0x2000;
    if ( (qword_1802D0108 & 0x2000) == qword_1802D0108 )
    {
      v3[4] = *a1;
      v5 = 0;
      v2 = (__int64 *)a1[1];
      v4 = 16;
      v6 = *v2;
      v7 = 4;
      v8 = 0;
      return TlgWrite(
               (TraceLoggingHProvider)&hProvider,
               &unk_18022F556,
               (LPCGUID)4,
               (LPCGUID)0x2000,
               4u,
               (EVENT_DATA_DESCRIPTOR *)v3);
    }
  }
  return result;
}
