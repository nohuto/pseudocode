/*
 * XREFs of ?GetTraceSessionRuntimeFiletime@TraceSlot@Diagnostics@Microsoft@@QEBA_KXZ @ 0x18018A248
 * Callers:
 *     ?GetTraceSessionRuntimeFiletime@TraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA_KXZ @ 0x180187C10 (-GetTraceSessionRuntimeFiletime@TraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA_KXZ.c)
 *     ?IsRunningTraceProfileMinTraceDurationMet@TraceSlot@Diagnostics@Microsoft@@QEBA_N_K@Z @ 0x18018A57C (-IsRunningTraceProfileMinTraceDurationMet@TraceSlot@Diagnostics@Microsoft@@QEBA_N_K@Z.c)
 * Callees:
 *     ?Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x180044E54 (-Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 */

unsigned __int64 __fastcall Microsoft::Diagnostics::TraceSlot::GetTraceSessionRuntimeFiletime(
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
      298LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\traceslot.cpp",
      (const char *)0x139F);
    __debugbreak();
  }
  GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
  return *(_QWORD *)&SystemTimeAsFileTime - *((_QWORD *)this + 5);
}
