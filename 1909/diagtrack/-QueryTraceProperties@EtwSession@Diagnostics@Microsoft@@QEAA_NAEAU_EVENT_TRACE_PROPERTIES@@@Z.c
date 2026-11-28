/*
 * XREFs of ?QueryTraceProperties@EtwSession@Diagnostics@Microsoft@@QEAA_NAEAU_EVENT_TRACE_PROPERTIES@@@Z @ 0x1801D3A38
 * Callers:
 *     ?EnsureSessionIsRunning@ETWConsumer@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801B5C60 (-EnsureSessionIsRunning@ETWConsumer@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013B94 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x180045C18 (-_Log_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 *     ??R?$_Func_class@XJ@std@@QEBAXJ@Z @ 0x1801416BC (--R-$_Func_class@XJ@std@@QEBAXJ@Z.c)
 *     ?DoControlTrace@EtwSession@Diagnostics@Microsoft@@AEAAKAEAU_EVENT_TRACE_PROPERTIES@@K@Z @ 0x1801D2E6C (-DoControlTrace@EtwSession@Diagnostics@Microsoft@@AEAAKAEAU_EVENT_TRACE_PROPERTIES@@K@Z.c)
 */

char __fastcall Microsoft::Diagnostics::EtwSession::QueryTraceProperties(
        Microsoft::Diagnostics::EtwSession *this,
        struct _EVENT_TRACE_PROPERTIES *a2)
{
  int v3; // eax
  signed int v4; // ebx
  Microsoft::Diagnostics::EtwSession *v5; // rax
  bool v7; // sf
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( !*((_QWORD *)this + 4) )
  {
    _o_terminate(this);
    JUMPOUT(0x1801D3AF4LL);
  }
  v3 = Microsoft::Diagnostics::EtwSession::DoControlTrace(this, a2, 0);
  v4 = v3;
  if ( v3 == 4201 )
  {
    *((_QWORD *)this + 4) = 0LL;
    v5 = this;
    if ( *((_QWORD *)this + 3) >= 8uLL )
      v5 = *(Microsoft::Diagnostics::EtwSession **)this;
    *((_QWORD *)this + 2) = 0LL;
    *(_WORD *)v5 = 0;
    return 0;
  }
  else
  {
    v7 = v3 < 0;
    if ( v3 )
    {
      wil::details::in1diag3::_Log_Win32(
        retaddr,
        208LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwsession.cpp",
        (const char *)(unsigned int)v3);
      v7 = v4 < 0;
      if ( v4 > 0 )
      {
        v4 = (unsigned __int16)v4 | 0x80070000;
        v7 = v4 < 0;
      }
    }
    if ( v7 )
    {
      if ( *((_QWORD *)this + 12) )
        std::_Func_class<void,long>::operator()((__int64)this + 40, v4);
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        857LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwsession.cpp",
        (const char *)(unsigned int)v4);
      __debugbreak();
    }
    return 1;
  }
}
