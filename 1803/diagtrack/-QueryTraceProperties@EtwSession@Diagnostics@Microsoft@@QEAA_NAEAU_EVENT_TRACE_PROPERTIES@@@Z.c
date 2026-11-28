/*
 * XREFs of ?QueryTraceProperties@EtwSession@Diagnostics@Microsoft@@QEAA_NAEAU_EVENT_TRACE_PROPERTIES@@@Z @ 0x1801783B8
 * Callers:
 *     ?EnsureSessionIsRunning@ETWConsumer@Diagnostics@Microsoft@@AEAAXXZ @ 0x180156378 (-EnsureSessionIsRunning@ETWConsumer@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800327E8 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?_Log_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x180037A58 (-_Log_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180037AC0 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??R?$_Func_class@XJ@std@@QEBAXJ@Z @ 0x18010A140 (--R-$_Func_class@XJ@std@@QEBAXJ@Z.c)
 *     ?DoControlTrace@EtwSession@Diagnostics@Microsoft@@CAK_KPEBGAEAU_EVENT_TRACE_PROPERTIES@@K@Z @ 0x180177A18 (-DoControlTrace@EtwSession@Diagnostics@Microsoft@@CAK_KPEBGAEAU_EVENT_TRACE_PROPERTIES@@K@Z.c)
 */

char __fastcall Microsoft::Diagnostics::EtwSession::QueryTraceProperties(
        Microsoft::Diagnostics::EtwSession *this,
        struct _EVENT_TRACE_PROPERTIES *a2,
        __int64 a3,
        const char *a4)
{
  Microsoft::Diagnostics::EtwSession *v5; // rbx
  const WCHAR *v6; // rdx
  int v7; // eax
  signed int v8; // edi
  bool v9; // cf
  bool v11; // sf
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v5 = this;
  if ( !*((_QWORD *)this + 4) )
  {
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      193LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwsession.cpp",
      a4);
    __debugbreak();
  }
  v6 = (const WCHAR *)this;
  if ( *((_QWORD *)this + 3) >= 8uLL )
    v6 = *(const WCHAR **)this;
  v7 = Microsoft::Diagnostics::EtwSession::DoControlTrace((__int64)this, v6, a2, 0LL);
  v8 = v7;
  if ( v7 == 4201 )
  {
    *((_QWORD *)v5 + 4) = 0LL;
    v9 = *((_QWORD *)v5 + 3) < 8uLL;
    *((_QWORD *)v5 + 2) = 0LL;
    if ( !v9 )
      v5 = *(Microsoft::Diagnostics::EtwSession **)v5;
    *(_WORD *)v5 = 0;
    return 0;
  }
  else
  {
    v11 = v7 < 0;
    if ( v7 )
    {
      wil::details::in1diag3::_Log_Win32(
        retaddr,
        202LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwsession.cpp",
        (const char *)(unsigned int)v7);
      v11 = v8 < 0;
      if ( v8 > 0 )
      {
        v8 = (unsigned __int16)v8 | 0x80070000;
        v11 = v8 < 0;
      }
    }
    if ( v11 )
    {
      if ( *((_QWORD *)v5 + 12) )
        std::_Func_class<void,long>::operator()((__int64)v5 + 40, v8);
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        836LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwsession.cpp",
        (const char *)(unsigned int)v8);
      __debugbreak();
    }
    return 1;
  }
}
