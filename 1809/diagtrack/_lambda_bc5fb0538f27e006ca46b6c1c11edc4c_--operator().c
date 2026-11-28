/*
 * XREFs of _lambda_bc5fb0538f27e006ca46b6c1c11edc4c_::operator() @ 0x18001FED4
 * Callers:
 *     wil::details::ScopeExitFn__lambda_bc5fb0538f27e006ca46b6c1c11edc4c___::_ScopeExitFn__lambda_bc5fb0538f27e006ca46b6c1c11edc4c___ @ 0x18001F4A4 (wil--details--ScopeExitFn__lambda_bc5fb0538f27e006ca46b6c1c11edc4c___--_ScopeExitFn__lambda_bc5f.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     _TlgKeywordOn @ 0x180046A8C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180046AB4 (_TlgWrite.c)
 *     ?GetOwnerTraceProfileHash@TraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA_KXZ @ 0x180187A84 (-GetOwnerTraceProfileHash@TraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA_KXZ.c)
 */

void lambda_bc5fb0538f27e006ca46b6c1c11edc4c_::operator()()
{
  Microsoft::Diagnostics::TraceSlotSafeWrapper **v0; // r9
  unsigned __int64 OwnerTraceProfileHash; // rax
  LPCGUID v2; // r8
  LPCGUID v3; // r9
  unsigned __int64 v4; // [rsp+30h] [rbp-48h] BYREF
  char pData[32]; // [rsp+38h] [rbp-40h] BYREF
  unsigned __int64 *v6; // [rsp+58h] [rbp-20h]
  int v7; // [rsp+60h] [rbp-18h]
  int v8; // [rsp+64h] [rbp-14h]

  if ( hProvider > 4u )
  {
    if ( TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x2000uLL) )
    {
      OwnerTraceProfileHash = Microsoft::Diagnostics::TraceSlotSafeWrapper::GetOwnerTraceProfileHash(*v0);
      v8 = 0;
      v4 = OwnerTraceProfileHash;
      v6 = &v4;
      v7 = 8;
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802B0236, v2, v3, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
}
