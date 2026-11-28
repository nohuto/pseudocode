/*
 * XREFs of ?GetTraceUtcRuntimeFiletime@TraceSlot@Diagnostics@Microsoft@@QEBA_KXZ @ 0x180139E50
 * Callers:
 *     ?IsRunningTraceExpired@AotSlot@Diagnostics@Microsoft@@UEBA_NXZ @ 0x180139930 (-IsRunningTraceExpired@AotSlot@Diagnostics@Microsoft@@UEBA_NXZ.c)
 *     ?GetTimeToExpirationFiletime@AotSlot@Diagnostics@Microsoft@@UEBA_KXZ @ 0x180139AD0 (-GetTimeToExpirationFiletime@AotSlot@Diagnostics@Microsoft@@UEBA_KXZ.c)
 *     ?GetTimeToExpirationFiletime@MiniSlot@Diagnostics@Microsoft@@UEBA_KXZ @ 0x180139C30 (-GetTimeToExpirationFiletime@MiniSlot@Diagnostics@Microsoft@@UEBA_KXZ.c)
 *     ?GetTimeToExpirationFiletime@AlternativeSlot@Diagnostics@Microsoft@@UEBA_KXZ @ 0x180139D50 (-GetTimeToExpirationFiletime@AlternativeSlot@Diagnostics@Microsoft@@UEBA_KXZ.c)
 *     ?GetTraceUtcRuntimeFiletime@TraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA_KXZ @ 0x180214068 (-GetTraceUtcRuntimeFiletime@TraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA_KXZ.c)
 *     ?IsRunningTraceExpired@TraceSlot@Diagnostics@Microsoft@@UEBA_NXZ @ 0x1802153F0 (-IsRunningTraceExpired@TraceSlot@Diagnostics@Microsoft@@UEBA_NXZ.c)
 * Callees:
 *     ?Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x1800721BC (-Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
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
      (void *)0x11A,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\traceslot.cpp",
      (const char *)0x139F);
    JUMPOUT(0x180139EBDLL);
  }
  GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
  return *(_QWORD *)&SystemTimeAsFileTime - *((_QWORD *)this + 4);
}
