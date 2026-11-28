/*
 * XREFs of _lambda_2b57fb296d6864cb6d52f120dcf1a6f5_::operator() @ 0x1800CC1E4
 * Callers:
 *     wil::details::lambda_call__lambda_2b57fb296d6864cb6d52f120dcf1a6f5___::_lambda_call__lambda_2b57fb296d6864cb6d52f120dcf1a6f5___ @ 0x1800CBC90 (wil--details--lambda_call__lambda_2b57fb296d6864cb6d52f120dcf1a6f5___--_lambda_call__lambda_2b57.c)
 *     ?SnapMiniTrace@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEB_W@Z @ 0x1800DA90C (-SnapMiniTrace@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEB_W@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B450 (__security_check_cookie.c)
 *     _TlgCreateWsz @ 0x18003C7B8 (_TlgCreateWsz.c)
 *     _TlgKeywordOn @ 0x18003C88C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18003C8B4 (_TlgWrite.c)
 */

void lambda_2b57fb296d6864cb6d52f120dcf1a6f5_::operator()()
{
  const WCHAR **v0; // r9
  const WCHAR *v1; // rdx
  LPCGUID v2; // r8
  LPCGUID v3; // r9
  _BYTE pData[32]; // [rsp+30h] [rbp-48h] BYREF
  _BYTE v5[16]; // [rsp+50h] [rbp-28h] BYREF

  if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x2000uLL) )
  {
    v1 = *v0;
    if ( *((_QWORD *)*v0 + 3) >= 8uLL )
      v1 = *(const WCHAR **)v1;
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v5, v1);
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802D8A78, v2, v3, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
}
