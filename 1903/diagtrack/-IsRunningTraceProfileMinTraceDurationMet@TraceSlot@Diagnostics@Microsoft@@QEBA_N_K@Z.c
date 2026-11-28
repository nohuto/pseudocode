/*
 * XREFs of ?IsRunningTraceProfileMinTraceDurationMet@TraceSlot@Diagnostics@Microsoft@@QEBA_N_K@Z @ 0x1801911AC
 * Callers:
 *     ?SnapSlotTrace@AlternativeSlot@Diagnostics@Microsoft@@UEAAJAEBU_GUID@@0AEB_KV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_KAEBUSnapTraceMetadata@23@@Z @ 0x18019E880 (-SnapSlotTrace@AlternativeSlot@Diagnostics@Microsoft@@UEAAJAEBU_GUID@@0AEB_KV-$basic_string_view.c)
 *     ?SnapSlotTrace@AotSlot@Diagnostics@Microsoft@@UEAAJAEBU_GUID@@0AEB_KV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_KAEBUSnapTraceMetadata@23@@Z @ 0x1801A3070 (-SnapSlotTrace@AotSlot@Diagnostics@Microsoft@@UEAAJAEBU_GUID@@0AEB_KV-$basic_string_view@_WU-$ch.c)
 *     ?SnapSlotTrace@MiniSlot@Diagnostics@Microsoft@@UEAAJAEBU_GUID@@0AEB_KV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_KAEBUSnapTraceMetadata@23@@Z @ 0x1801A72E0 (-SnapSlotTrace@MiniSlot@Diagnostics@Microsoft@@UEAAJAEBU_GUID@@0AEB_KV-$basic_string_view@_WU-$c.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B450 (__security_check_cookie.c)
 *     _TlgKeywordOn @ 0x18003C88C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18003C8B4 (_TlgWrite.c)
 *     ?Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x18006CE98 (-Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 *     ?GetTraceSessionRuntimeFiletime@TraceSlot@Diagnostics@Microsoft@@QEBA_KXZ @ 0x180190E78 (-GetTraceSessionRuntimeFiletime@TraceSlot@Diagnostics@Microsoft@@QEBA_KXZ.c)
 */

bool __fastcall Microsoft::Diagnostics::TraceSlot::IsRunningTraceProfileMinTraceDurationMet(
        Microsoft::Diagnostics::TraceSlot *this,
        unsigned __int64 a2)
{
  __int64 v2; // rax
  const GUID *TraceSessionRuntimeFiletime; // r9
  const struct _TlgProvider_t *v4; // rcx
  const GUID *v5; // r8
  const GUID *v7; // [rsp+30h] [rbp-9h] BYREF
  char pData[32]; // [rsp+40h] [rbp+7h] BYREF
  unsigned __int64 *v9; // [rsp+60h] [rbp+27h]
  int v10; // [rsp+68h] [rbp+2Fh]
  int v11; // [rsp+6Ch] [rbp+33h]
  const GUID **v12; // [rsp+70h] [rbp+37h]
  int v13; // [rsp+78h] [rbp+3Fh]
  int v14; // [rsp+7Ch] [rbp+43h]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+5Fh]
  unsigned __int64 v16; // [rsp+A8h] [rbp+6Fh] BYREF

  v16 = a2;
  v2 = *((_QWORD *)this + 1) - *(_QWORD *)&GUID_NULL.Data1;
  if ( !v2 )
    v2 = *((_QWORD *)this + 2) - *(_QWORD *)GUID_NULL.Data4;
  if ( !v2 )
  {
    wil::details::in1diag3::Throw_Win32(
      retaddr,
      342LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\traceslot.cpp",
      (const char *)0x139F);
    __debugbreak();
  }
  if ( !a2 )
    return 1;
  TraceSessionRuntimeFiletime = (const GUID *)Microsoft::Diagnostics::TraceSlot::GetTraceSessionRuntimeFiletime(this);
  v7 = TraceSessionRuntimeFiletime;
  if ( hProvider > 4u )
  {
    if ( TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x44uLL) )
    {
      v11 = 0;
      v14 = 0;
      v9 = &v16;
      v12 = &v7;
      v10 = 8;
      v13 = 8;
      TlgWrite(v4, &unk_1802DEC0E, v5, TraceSessionRuntimeFiletime, 4u, (EVENT_DATA_DESCRIPTOR *)pData);
      TraceSessionRuntimeFiletime = v7;
    }
  }
  return v16 < (unsigned __int64)TraceSessionRuntimeFiletime;
}
