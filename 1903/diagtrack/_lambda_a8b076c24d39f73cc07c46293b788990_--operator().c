/*
 * XREFs of _lambda_a8b076c24d39f73cc07c46293b788990_::operator() @ 0x1801AF430
 * Callers:
 *     wil::details::lambda_call__lambda_a8b076c24d39f73cc07c46293b788990___::_lambda_call__lambda_a8b076c24d39f73cc07c46293b788990___ @ 0x1801AF410 (wil--details--lambda_call__lambda_a8b076c24d39f73cc07c46293b788990___--_lambda_call__lambda_a8b0.c)
 *     ?Create@ITriggerDef@Diagnostics@Microsoft@@SA?AV?$shared_ptr@VITriggerDef@Diagnostics@Microsoft@@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@@Z @ 0x1801AF58C (-Create@ITriggerDef@Diagnostics@Microsoft@@SA-AV-$shared_ptr@VITriggerDef@Diagnostics@Microsoft@.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B450 (__security_check_cookie.c)
 *     _TlgKeywordOn @ 0x18003C88C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18003C8B4 (_TlgWrite.c)
 */

void lambda_a8b076c24d39f73cc07c46293b788990_::operator()()
{
  const struct _TlgProvider_t *v0; // rcx
  const GUID *v1; // r9
  const GUID *v2; // r8
  __int64 v3; // rdx
  _BYTE pData[32]; // [rsp+30h] [rbp-58h] BYREF
  _DWORD *v5; // [rsp+50h] [rbp-38h]
  int v6; // [rsp+58h] [rbp-30h]
  int v7; // [rsp+5Ch] [rbp-2Ch]
  __int64 v8; // [rsp+60h] [rbp-28h]
  _DWORD v9[2]; // [rsp+68h] [rbp-20h] BYREF

  if ( hProvider > 5u )
  {
    if ( TlgKeywordOn((TraceLoggingHProvider)&hProvider, 8uLL) )
    {
      v2 = *(const GUID **)(*(_QWORD *)&v1->Data1 + 8LL);
      v3 = **(_QWORD **)&v1->Data1;
      v7 = 0;
      v9[1] = 0;
      v5 = v9;
      v9[0] = 2 * (_DWORD)v2;
      v6 = 2;
      v8 = v3;
      TlgWrite(v0, &unk_1802E0419, v2, v1, 4u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
}
