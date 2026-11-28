/*
 * XREFs of _lambda_2f8d79e32bcbfe9fd9e0fff5d00edfad_::operator() @ 0x180194FFC
 * Callers:
 *     wil::details::ScopeExitFn__lambda_2f8d79e32bcbfe9fd9e0fff5d00edfad___::_ScopeExitFn__lambda_2f8d79e32bcbfe9fd9e0fff5d00edfad___ @ 0x180194F70 (wil--details--ScopeExitFn__lambda_2f8d79e32bcbfe9fd9e0fff5d00edfad___--_ScopeExitFn__lambda_2f8d.c)
 *     ?GetTimeToExpirationFiletime@AlternativeSlot@Diagnostics@Microsoft@@UEBA_KXZ @ 0x180195520 (-GetTimeToExpirationFiletime@AlternativeSlot@Diagnostics@Microsoft@@UEBA_KXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     _TlgKeywordOn @ 0x180046A8C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180046AB4 (_TlgWrite.c)
 */

void lambda_2f8d79e32bcbfe9fd9e0fff5d00edfad_::operator()()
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
      v6 = 8;
      TlgWrite(v0, &unk_1802B6F2D, v1, v2, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
}
