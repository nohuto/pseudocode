/*
 * XREFs of ?GetTraceUtcRuntimeFiletime@TraceSlot@Diagnostics@Microsoft@@QEBA_KXZ @ 0x180190EE8
 * Callers:
 *     ?GetTraceUtcRuntimeFiletime@TraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA_KXZ @ 0x18018E938 (-GetTraceUtcRuntimeFiletime@TraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA_KXZ.c)
 *     ?IsRunningTraceExpired@TraceSlot@Diagnostics@Microsoft@@UEBA_NXZ @ 0x180191140 (-IsRunningTraceExpired@TraceSlot@Diagnostics@Microsoft@@UEBA_NXZ.c)
 *     ?GetTimeToExpirationFiletime@AlternativeSlot@Diagnostics@Microsoft@@UEBA_KXZ @ 0x18019DB80 (-GetTimeToExpirationFiletime@AlternativeSlot@Diagnostics@Microsoft@@UEBA_KXZ.c)
 *     ?GetTimeToExpirationFiletime@AotSlot@Diagnostics@Microsoft@@UEBA_KXZ @ 0x1801A20E0 (-GetTimeToExpirationFiletime@AotSlot@Diagnostics@Microsoft@@UEBA_KXZ.c)
 *     ?IsRunningTraceExpired@AotSlot@Diagnostics@Microsoft@@UEBA_NXZ @ 0x1801A2210 (-IsRunningTraceExpired@AotSlot@Diagnostics@Microsoft@@UEBA_NXZ.c)
 *     ?GetTimeToExpirationFiletime@MiniSlot@Diagnostics@Microsoft@@UEBA_KXZ @ 0x1801A58E0 (-GetTimeToExpirationFiletime@MiniSlot@Diagnostics@Microsoft@@UEBA_KXZ.c)
 * Callees:
 *     ?Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x18006CE98 (-Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 */

unsigned __int64 __fastcall Microsoft::Diagnostics::TraceSlot::GetTraceUtcRuntimeFiletime(
        Microsoft::Diagnostics::TraceSlot *this)
{
  __int64 v2; // rax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  _FILETIME SystemTimeAsFileTime; // [rsp+30h] [rbp+8h] BYREF

  v2 = *((_QWORD *)this + 1) - *(_QWORD *)&GUID_NULL.Data1;
  if ( !v2 )
    v2 = *((_QWORD *)this + 2) - *(_QWORD *)GUID_NULL.Data4;
  if ( !v2 )
  {
    wil::details::in1diag3::Throw_Win32(
      retaddr,
      283LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\traceslot.cpp",
      (const char *)0x139F);
    __debugbreak();
  }
  GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
  return *(_QWORD *)&SystemTimeAsFileTime - *((_QWORD *)this + 4);
}
