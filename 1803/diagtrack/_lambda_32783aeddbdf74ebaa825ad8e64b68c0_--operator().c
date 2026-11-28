/*
 * XREFs of _lambda_32783aeddbdf74ebaa825ad8e64b68c0_::operator() @ 0x1800B7410
 * Callers:
 *     wil::details::ScopeExitFn__lambda_32783aeddbdf74ebaa825ad8e64b68c0___::_ScopeExitFn__lambda_32783aeddbdf74ebaa825ad8e64b68c0___ @ 0x1800B7044 (wil--details--ScopeExitFn__lambda_32783aeddbdf74ebaa825ad8e64b68c0___--_ScopeExitFn__lambda_3278.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     _TlgCreateWsz @ 0x180038C88 (_TlgCreateWsz.c)
 *     _TlgWrite @ 0x180038CC4 (_TlgWrite.c)
 */

TLG_STATUS __fastcall lambda_32783aeddbdf74ebaa825ad8e64b68c0_::operator()(const WCHAR **a1)
{
  TLG_STATUS result; // eax
  const WCHAR *v2; // rdx
  LPCGUID v3; // r8
  LPCGUID v4; // r9
  _BYTE pData[32]; // [rsp+30h] [rbp-48h] BYREF
  _BYTE v6[16]; // [rsp+50h] [rbp-28h] BYREF

  if ( (unsigned int)hProvider > 4 && (qword_1802D0100 & 0x2000) != 0 )
  {
    result = qword_1802D0108 & 0x2000;
    if ( (qword_1802D0108 & 0x2000) == qword_1802D0108 )
    {
      v2 = *a1;
      if ( *((_QWORD *)*a1 + 3) >= 8uLL )
        v2 = *(const WCHAR **)v2;
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v6, v2);
      return TlgWrite((TraceLoggingHProvider)&hProvider, &unk_18022EE43, v3, v4, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  return result;
}
