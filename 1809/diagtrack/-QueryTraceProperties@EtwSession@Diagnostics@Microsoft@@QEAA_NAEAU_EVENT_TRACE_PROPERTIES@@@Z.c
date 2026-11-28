/*
 * XREFs of ?QueryTraceProperties@EtwSession@Diagnostics@Microsoft@@QEAA_NAEAU_EVENT_TRACE_PROPERTIES@@@Z @ 0x1801CCB20
 * Callers:
 *     ?EnsureSessionIsRunning@ETWConsumer@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801A7E10 (-EnsureSessionIsRunning@ETWConsumer@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800124E0 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013304 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x1800452C4 (-_Log_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 *     ??R?$_Func_class@XJ@std@@QEBAXJ@Z @ 0x1800DCB84 (--R-$_Func_class@XJ@std@@QEBAXJ@Z.c)
 *     ?DoControlTrace@EtwSession@Diagnostics@Microsoft@@AEAAKAEAU_EVENT_TRACE_PROPERTIES@@K@Z @ 0x1801CC03C (-DoControlTrace@EtwSession@Diagnostics@Microsoft@@AEAAKAEAU_EVENT_TRACE_PROPERTIES@@K@Z.c)
 */

char __fastcall Microsoft::Diagnostics::EtwSession::QueryTraceProperties(
        Microsoft::Diagnostics::EtwSession *this,
        struct _EVENT_TRACE_PROPERTIES *a2,
        __int64 a3,
        const char *a4)
{
  Microsoft::Diagnostics::EtwSession *v4; // rbx
  int v5; // eax
  signed int v6; // edi
  bool v7; // cf
  bool v9; // sf
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v4 = this;
  if ( !*((_QWORD *)this + 4) )
  {
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      199LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwsession.cpp",
      a4);
    __debugbreak();
  }
  v5 = Microsoft::Diagnostics::EtwSession::DoControlTrace(this, a2, 0);
  v6 = v5;
  if ( v5 == 4201 )
  {
    *((_QWORD *)v4 + 4) = 0LL;
    v7 = *((_QWORD *)v4 + 3) < 8uLL;
    *((_QWORD *)v4 + 2) = 0LL;
    if ( !v7 )
      v4 = *(Microsoft::Diagnostics::EtwSession **)v4;
    *(_WORD *)v4 = 0;
    return 0;
  }
  else
  {
    v9 = v5 < 0;
    if ( v5 )
    {
      wil::details::in1diag3::_Log_Win32(
        retaddr,
        208LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwsession.cpp",
        (const char *)(unsigned int)v5);
      v9 = v6 < 0;
      if ( v6 > 0 )
      {
        v6 = (unsigned __int16)v6 | 0x80070000;
        v9 = v6 < 0;
      }
    }
    if ( v9 )
    {
      if ( *((_QWORD *)v4 + 12) )
        std::_Func_class<void,long>::operator()((__int64)v4 + 40, v6);
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        857LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwsession.cpp",
        (const char *)(unsigned int)v6);
      __debugbreak();
    }
    return 1;
  }
}
