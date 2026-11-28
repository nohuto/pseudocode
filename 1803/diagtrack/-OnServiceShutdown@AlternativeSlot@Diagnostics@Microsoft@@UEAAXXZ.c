/*
 * XREFs of ?OnServiceShutdown@AlternativeSlot@Diagnostics@Microsoft@@UEAAXXZ @ 0x1801458C0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     _TlgWrite @ 0x180038CC4 (_TlgWrite.c)
 *     ?OnServiceShutdown@TraceSlot@Diagnostics@Microsoft@@UEAAXXZ @ 0x18013F340 (-OnServiceShutdown@TraceSlot@Diagnostics@Microsoft@@UEAAXXZ.c)
 *     ?StartShutdownTrace@AlternativeSlot@Diagnostics@Microsoft@@AEAAJXZ @ 0x1801466FC (-StartShutdownTrace@AlternativeSlot@Diagnostics@Microsoft@@AEAAJXZ.c)
 */

void __fastcall Microsoft::Diagnostics::AlternativeSlot::OnServiceShutdown(
        Microsoft::Diagnostics::AlternativeSlot *this)
{
  const GUID *v2; // r9
  const GUID *v3; // r8
  int started; // [rsp+30h] [rbp-58h] BYREF
  __int64 v5; // [rsp+38h] [rbp-50h]
  _BYTE pData[32]; // [rsp+40h] [rbp-48h] BYREF
  int *p_started; // [rsp+60h] [rbp-28h]
  int v8; // [rsp+68h] [rbp-20h]
  int v9; // [rsp+6Ch] [rbp-1Ch]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]

  v5 = -2LL;
  try
  {
    Microsoft::Diagnostics::TraceSlot::OnServiceShutdown(this);
    if ( BYTE5(qword_1802D6910) )
    {
      started = Microsoft::Diagnostics::AlternativeSlot::StartShutdownTrace(this);
      if ( started < 0
        && (unsigned int)hProvider > 2
        && (qword_1802D0100 & 0x50) != 0
        && (qword_1802D0108 & 0x50) == qword_1802D0108 )
      {
        p_started = &started;
        v8 = 4;
        v9 = 0;
        TlgWrite((TraceLoggingHProvider)&hProvider, &unk_180234CD2, v3, v2, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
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
