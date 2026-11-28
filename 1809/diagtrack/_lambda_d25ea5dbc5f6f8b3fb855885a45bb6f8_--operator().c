/*
 * XREFs of _lambda_d25ea5dbc5f6f8b3fb855885a45bb6f8_::operator() @ 0x1800DCA54
 * Callers:
 *     wil::details::ScopeExitFn__lambda_d25ea5dbc5f6f8b3fb855885a45bb6f8___::_ScopeExitFn__lambda_d25ea5dbc5f6f8b3fb855885a45bb6f8___ @ 0x1800DBFD4 (wil--details--ScopeExitFn__lambda_d25ea5dbc5f6f8b3fb855885a45bb6f8___--_ScopeExitFn__lambda_d25e.c)
 *     ?IsEscalationRunning@UtcApiManager@Diagnostics@Microsoft@@QEAAJUtagDIAGTRACK_SCENARIO_INFORMATION@@PEAHPEAU_GUID@@@Z @ 0x1800E4540 (-IsEscalationRunning@UtcApiManager@Diagnostics@Microsoft@@QEAAJUtagDIAGTRACK_SCENARIO_INFORMATIO.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     _TlgKeywordOn @ 0x180046A8C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180046AB4 (_TlgWrite.c)
 */

void lambda_d25ea5dbc5f6f8b3fb855885a45bb6f8_::operator()()
{
  const struct _TlgProvider_t *v0; // rcx
  const GUID *v1; // r8
  const GUID *v2; // r9
  UINT32 cData; // r10d
  __int64 v4; // rax
  __int64 *v5; // rax
  __int64 v6; // rdx
  _BYTE pData[32]; // [rsp+30h] [rbp-58h] BYREF
  __int64 v8; // [rsp+50h] [rbp-38h]
  int v9; // [rsp+58h] [rbp-30h]
  int v10; // [rsp+5Ch] [rbp-2Ch]
  __int64 v11; // [rsp+60h] [rbp-28h]
  UINT32 v12; // [rsp+68h] [rbp-20h]
  int v13; // [rsp+6Ch] [rbp-1Ch]

  if ( hProvider > 4u )
  {
    if ( TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x2000uLL) )
    {
      v4 = *(_QWORD *)&v2->Data1;
      v10 = 0;
      v8 = v4;
      v5 = *(__int64 **)v2->Data4;
      v9 = 16;
      v6 = *v5;
      v13 = 0;
      v11 = v6;
      v12 = cData;
      TlgWrite(v0, &unk_1802B0A69, v1, v2, cData, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
}
