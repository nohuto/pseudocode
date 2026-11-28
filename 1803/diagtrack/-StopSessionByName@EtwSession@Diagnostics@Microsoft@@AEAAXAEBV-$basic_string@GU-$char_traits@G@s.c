/*
 * XREFs of ?StopSessionByName@EtwSession@Diagnostics@Microsoft@@AEAAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180179A00
 * Callers:
 *     ?StartNew@EtwSession@Diagnostics@Microsoft@@QEAAXAEAU_EVENT_TRACE_PROPERTIES@@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_N@Z @ 0x180179308 (-StartNew@EtwSession@Diagnostics@Microsoft@@QEAAXAEAU_EVENT_TRACE_PROPERTIES@@V-$basic_string@GU.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     memset_0 @ 0x18000C15C (memset_0.c)
 *     ?_Log_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x180037A58 (-_Log_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180037AC0 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??R?$_Func_class@XJ@std@@QEBAXJ@Z @ 0x18010A140 (--R-$_Func_class@XJ@std@@QEBAXJ@Z.c)
 *     ?DoControlTrace@EtwSession@Diagnostics@Microsoft@@CAK_KPEBGAEAU_EVENT_TRACE_PROPERTIES@@K@Z @ 0x180177A18 (-DoControlTrace@EtwSession@Diagnostics@Microsoft@@CAK_KPEBGAEAU_EVENT_TRACE_PROPERTIES@@K@Z.c)
 */

void __fastcall Microsoft::Diagnostics::EtwSession::StopSessionByName(__int64 a1, const WCHAR *a2)
{
  __int64 v4; // rcx
  bool v5; // cf
  int v6; // eax
  signed int v7; // ebx
  bool v8; // sf
  struct _EVENT_TRACE_PROPERTIES v9; // [rsp+20h] [rbp-98h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+0h]

  memset_0(&v9, 0, sizeof(v9));
  v5 = *((_QWORD *)a2 + 3) < 8uLL;
  v9.Wnode.BufferSize = 120;
  v9.Wnode.Flags = 0x20000;
  if ( !v5 )
    a2 = *(const WCHAR **)a2;
  v6 = Microsoft::Diagnostics::EtwSession::DoControlTrace(v4, a2, &v9, (const char *)1);
  v7 = v6;
  if ( v6 != 4201 && v6 != 234 )
  {
    v8 = v6 < 0;
    if ( v6 )
    {
      wil::details::in1diag3::_Log_Win32(
        retaddr,
        80LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\EtwSession.h",
        (const char *)(unsigned int)v6);
      v8 = v7 < 0;
      if ( v7 > 0 )
      {
        v7 = (unsigned __int16)v7 | 0x80070000;
        v8 = v7 < 0;
      }
    }
    if ( v8 )
    {
      if ( *(_QWORD *)(a1 + 96) )
        std::_Func_class<void,long>::operator()(a1 + 40, v7);
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        836LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwsession.cpp",
        (const char *)(unsigned int)v7);
      __debugbreak();
    }
  }
}
