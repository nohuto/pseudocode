/*
 * XREFs of ?StopSessionByName@EtwSession@Diagnostics@Microsoft@@AEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1801CE350
 * Callers:
 *     ?StartNew@EtwSession@Diagnostics@Microsoft@@QEAAXAEAU_EVENT_TRACE_PROPERTIES@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N@Z @ 0x1801CDAD4 (-StartNew@EtwSession@Diagnostics@Microsoft@@QEAAXAEAU_EVENT_TRACE_PROPERTIES@@V-$basic_string_vi.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     memset_0 @ 0x18000C78E (memset_0.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013304 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x1800452C4 (-_Log_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 *     ??R?$_Func_class@XJ@std@@QEBAXJ@Z @ 0x1800DCB84 (--R-$_Func_class@XJ@std@@QEBAXJ@Z.c)
 *     ?DoControlTrace@EtwSession@Diagnostics@Microsoft@@CAK_KV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAU_EVENT_TRACE_PROPERTIES@@K@Z @ 0x1801CC084 (-DoControlTrace@EtwSession@Diagnostics@Microsoft@@CAK_KV-$basic_string_view@_WU-$char_traits@_W@.c)
 */

void __fastcall Microsoft::Diagnostics::EtwSession::StopSessionByName(__int64 a1, _OWORD *a2)
{
  __int64 v4; // rcx
  int v5; // eax
  signed int v6; // ebx
  bool v7; // sf
  unsigned int v8[4]; // [rsp+20h] [rbp-A8h] BYREF
  _EVENT_TRACE_PROPERTIES v9; // [rsp+30h] [rbp-98h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+0h]

  memset_0(&v9, 0, sizeof(v9));
  *(_OWORD *)v8 = *a2;
  v9.Wnode.BufferSize = 120;
  v9.Wnode.Flags = 0x20000;
  v5 = Microsoft::Diagnostics::EtwSession::DoControlTrace(v4, (__m128i *)v8, &v9, (const char *)1);
  v6 = v5;
  if ( v5 != 4201 && v5 != 234 )
  {
    v7 = v5 < 0;
    if ( v5 )
    {
      wil::details::in1diag3::_Log_Win32(
        retaddr,
        80LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\EtwSession.h",
        (const char *)(unsigned int)v5);
      v7 = v6 < 0;
      if ( v6 > 0 )
      {
        v6 = (unsigned __int16)v6 | 0x80070000;
        v7 = v6 < 0;
      }
    }
    if ( v7 )
    {
      if ( *(_QWORD *)(a1 + 96) )
        std::_Func_class<void,long>::operator()(a1 + 40, v6);
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        857LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwsession.cpp",
        (const char *)(unsigned int)v6);
      __debugbreak();
    }
  }
}
