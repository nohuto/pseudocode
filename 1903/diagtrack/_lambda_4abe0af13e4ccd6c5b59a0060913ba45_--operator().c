/*
 * XREFs of _lambda_4abe0af13e4ccd6c5b59a0060913ba45_::operator() @ 0x1801A15C4
 * Callers:
 *     wil::details::lambda_call__lambda_4abe0af13e4ccd6c5b59a0060913ba45___::_lambda_call__lambda_4abe0af13e4ccd6c5b59a0060913ba45___ @ 0x1801A13F4 (wil--details--lambda_call__lambda_4abe0af13e4ccd6c5b59a0060913ba45___--_lambda_call__lambda_4abe.c)
 *     ?IsAotPermitted@AotSlot@Diagnostics@Microsoft@@AEAA_NXZ @ 0x1801A219C (-IsAotPermitted@AotSlot@Diagnostics@Microsoft@@AEAA_NXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B450 (__security_check_cookie.c)
 *     _TlgKeywordOn @ 0x18003C88C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18003C8B4 (_TlgWrite.c)
 */

void lambda_4abe0af13e4ccd6c5b59a0060913ba45_::operator()()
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
    if ( TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x40uLL) )
    {
      v3 = *(_QWORD *)&v2->Data1;
      v7 = 0;
      v5 = v3;
      v6 = 1;
      TlgWrite(v0, &unk_1802DF7ED, v1, v2, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
}
