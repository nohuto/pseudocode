/*
 * XREFs of _lambda_16a0238bdf1c8c4e5eed259ca18bb8e4_::operator() @ 0x180144B30
 * Callers:
 *     wil::details::ScopeExitFn__lambda_16a0238bdf1c8c4e5eed259ca18bb8e4___::_ScopeExitFn__lambda_16a0238bdf1c8c4e5eed259ca18bb8e4___ @ 0x180144AA8 (wil--details--ScopeExitFn__lambda_16a0238bdf1c8c4e5eed259ca18bb8e4___--_ScopeExitFn__lambda_16a0.c)
 *     ?GetTimeToExpirationFiletime@AlternativeSlot@Diagnostics@Microsoft@@UEBA_KXZ @ 0x1801451F0 (-GetTimeToExpirationFiletime@AlternativeSlot@Diagnostics@Microsoft@@UEBA_KXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     _TlgWrite @ 0x180038CC4 (_TlgWrite.c)
 */

int __fastcall lambda_16a0238bdf1c8c4e5eed259ca18bb8e4_::operator()(
        __int64 *a1,
        __int64 a2,
        const GUID *a3,
        const GUID *a4)
{
  __int64 v4; // rax
  __int64 v5; // rax
  _BYTE pData[32]; // [rsp+30h] [rbp-48h] BYREF
  __int64 v8; // [rsp+50h] [rbp-28h]
  int v9; // [rsp+58h] [rbp-20h]
  int v10; // [rsp+5Ch] [rbp-1Ch]

  if ( (unsigned int)hProvider > 4 && (qword_1802D0100 & 0x40) != 0 )
  {
    v4 = qword_1802D0108 & 0x40;
    if ( v4 == qword_1802D0108 )
    {
      v5 = *a1;
      v10 = 0;
      v8 = v5;
      v9 = 8;
      LODWORD(v4) = TlgWrite(
                      (TraceLoggingHProvider)&hProvider,
                      &unk_180234F57,
                      a3,
                      a4,
                      3u,
                      (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  return v4;
}
