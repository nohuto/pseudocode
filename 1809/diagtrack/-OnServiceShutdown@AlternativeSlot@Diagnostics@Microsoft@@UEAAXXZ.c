/*
 * XREFs of ?OnServiceShutdown@AlternativeSlot@Diagnostics@Microsoft@@UEAAXXZ @ 0x180195CF0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     _TlgKeywordOn @ 0x180046A8C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180046AB4 (_TlgWrite.c)
 *     ?OnServiceShutdown@TraceSlot@Diagnostics@Microsoft@@UEAAXXZ @ 0x18018A750 (-OnServiceShutdown@TraceSlot@Diagnostics@Microsoft@@UEAAXXZ.c)
 *     ?StartShutdownTrace@AlternativeSlot@Diagnostics@Microsoft@@AEAAJXZ @ 0x180196A88 (-StartShutdownTrace@AlternativeSlot@Diagnostics@Microsoft@@AEAAJXZ.c)
 */

void __fastcall Microsoft::Diagnostics::AlternativeSlot::OnServiceShutdown(
        Microsoft::Diagnostics::AlternativeSlot *this)
{
  const GUID *v2; // r9
  const struct _TlgProvider_t *v3; // rcx
  const GUID *v4; // r8
  int started; // [rsp+30h] [rbp-58h] BYREF
  __int64 v6; // [rsp+38h] [rbp-50h]
  _BYTE pData[32]; // [rsp+40h] [rbp-48h] BYREF
  int *p_started; // [rsp+60h] [rbp-28h]
  int v9; // [rsp+68h] [rbp-20h]
  int v10; // [rsp+6Ch] [rbp-1Ch]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]

  v6 = -2LL;
  try
  {
    Microsoft::Diagnostics::TraceSlot::OnServiceShutdown(this);
    if ( HIBYTE(dword_18034508A) )
    {
      started = Microsoft::Diagnostics::AlternativeSlot::StartShutdownTrace(this);
      if ( started < 0 && hProvider > 2u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x50uLL) )
      {
        p_started = &started;
        v9 = 4;
        v10 = 0;
        TlgWrite(v3, &unk_1802B6D31, v4, v2, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
      }
    }
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x36F,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\alternativeslot.cpp",
      (const char *)v2);
  }
}
