/*
 * XREFs of ?OnServiceStartup@AlternativeSlot@Diagnostics@Microsoft@@UEAAXXZ @ 0x180195DE0
 * Callers:
 *     <none>
 * Callees:
 *     ?OnServiceStartup@TraceSlot@Diagnostics@Microsoft@@UEAAXXZ @ 0x18018A980 (-OnServiceStartup@TraceSlot@Diagnostics@Microsoft@@UEAAXXZ.c)
 *     ?MergeShutdownTrace@AlternativeSlot@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801955BC (-MergeShutdownTrace@AlternativeSlot@Diagnostics@Microsoft@@AEAAXXZ.c)
 */

void __fastcall Microsoft::Diagnostics::AlternativeSlot::OnServiceStartup(
        Microsoft::Diagnostics::AlternativeSlot *this)
{
  const char *v2; // r9
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  try
  {
    Microsoft::Diagnostics::AlternativeSlot::MergeShutdownTrace(this);
    Microsoft::Diagnostics::TraceSlot::OnServiceStartup(this);
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x3AD,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\alternativeslot.cpp",
      v2);
  }
}
