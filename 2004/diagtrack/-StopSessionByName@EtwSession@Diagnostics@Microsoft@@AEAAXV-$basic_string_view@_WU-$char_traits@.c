/*
 * XREFs of ?StopSessionByName@EtwSession@Diagnostics@Microsoft@@AEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180232EA4
 * Callers:
 *     ?StartNew@EtwSession@Diagnostics@Microsoft@@QEAAXAEAU_EVENT_TRACE_PROPERTIES@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N@Z @ 0x180232AE8 (-StartNew@EtwSession@Diagnostics@Microsoft@@QEAAXAEAU_EVENT_TRACE_PROPERTIES@@V-$basic_string_vi.c)
 * Callees:
 *     ?DoControlTrace@EtwSession@Diagnostics@Microsoft@@CAK_KV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAU_EVENT_TRACE_PROPERTIES@@K@Z @ 0x18014DCA8 (-DoControlTrace@EtwSession@Diagnostics@Microsoft@@CAK_KV-$basic_string_view@_WU-$char_traits@_W@.c)
 *     __security_check_cookie @ 0x18015D200 (__security_check_cookie.c)
 *     memset_0 @ 0x18015E5B8 (memset_0.c)
 *     ?_Log_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x18016FDBC (-_Log_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 *     ?HandleEtwWin32IfFailed@EtwSession@Diagnostics@Microsoft@@AEBAXK@Z @ 0x180232A00 (-HandleEtwWin32IfFailed@EtwSession@Diagnostics@Microsoft@@AEBAXK@Z.c)
 */

void __fastcall Microsoft::Diagnostics::EtwSession::StopSessionByName(
        Microsoft::Diagnostics::EtwSession *this,
        _OWORD *a2)
{
  __int64 v4; // rcx
  unsigned int v5; // eax
  int v6; // ebx
  unsigned int v7[4]; // [rsp+20h] [rbp-A8h] BYREF
  _EVENT_TRACE_PROPERTIES v8; // [rsp+30h] [rbp-98h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+0h]

  memset_0(&v8, 0, sizeof(v8));
  *(_OWORD *)v7 = *a2;
  v8.Wnode.BufferSize = 120;
  v8.Wnode.Flags = 0x20000;
  v5 = Microsoft::Diagnostics::EtwSession::DoControlTrace(v4, (__m128i *)v7, &v8, 1u);
  v6 = v5;
  if ( v5 != 4201 && v5 != 234 )
  {
    if ( v5 )
      wil::details::in1diag3::_Log_Win32(
        retaddr,
        83LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\EtwSession.h",
        (const char *)v5);
    Microsoft::Diagnostics::EtwSession::HandleEtwWin32IfFailed(this, v6);
  }
}
