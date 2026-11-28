/*
 * XREFs of _lambda_d0e29cb349d325c8e0672aee762ca8ad_::operator() @ 0x1800CCADC
 * Callers:
 *     wil::details::lambda_call__lambda_d0e29cb349d325c8e0672aee762ca8ad___::_lambda_call__lambda_d0e29cb349d325c8e0672aee762ca8ad___ @ 0x1800CBE50 (wil--details--lambda_call__lambda_d0e29cb349d325c8e0672aee762ca8ad___--_lambda_call__lambda_d0e2.c)
 *     ?EscalateScenarioImpl@UtcApiManager@Diagnostics@Microsoft@@AEAAJUtagDIAGTRACK_SCENARIO_INFORMATION@@W4__MIDL_UtcApiStructures_0001@@PEB_WHHW4__MIDL_UtcApiStructures_0004@@KPEAPEB_W4AEBV?$function@$$A6AXJU_GUID@@0@Z@std@@PEAKPEAU_GUID@@@Z @ 0x1800D0734 (-EscalateScenarioImpl@UtcApiManager@Diagnostics@Microsoft@@AEAAJUtagDIAGTRACK_SCENARIO_INFORMATI.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B450 (__security_check_cookie.c)
 *     _TlgKeywordOn @ 0x18003C88C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18003C8B4 (_TlgWrite.c)
 */

void lambda_d0e29cb349d325c8e0672aee762ca8ad_::operator()()
{
  const struct _TlgProvider_t *v0; // rcx
  const GUID *v1; // r8
  const GUID *v2; // r9
  __int64 v3; // rax
  _BYTE pData[32]; // [rsp+30h] [rbp-48h] BYREF
  __int64 v5; // [rsp+50h] [rbp-28h]
  int v6; // [rsp+58h] [rbp-20h]
  int v7; // [rsp+5Ch] [rbp-1Ch]

  if ( hProvider > 4u )
  {
    if ( TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x2000uLL) )
    {
      v3 = *(_QWORD *)&v2->Data1;
      v7 = 0;
      v5 = v3;
      v6 = 16;
      TlgWrite(v0, &unk_1802D8938, v1, v2, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
}
