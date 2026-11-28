/*
 * XREFs of ?AttachExisting@EtwSession@Diagnostics@Microsoft@@QEAA_NAEAU_EVENT_TRACE_PROPERTIES@@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1801777F4
 * Callers:
 *     ?StartEtwSession@ETWConsumer@Diagnostics@Microsoft@@AEAAXXZ @ 0x18015B898 (-StartEtwSession@ETWConsumer@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?ListenerThreadProc@AgentETWConsumer@Diagnostics@Microsoft@@AEAAKXZ @ 0x180164B70 (-ListenerThreadProc@AgentETWConsumer@Diagnostics@Microsoft@@AEAAKXZ.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003EF0 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180003F3C (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000D738 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x180037A58 (-_Log_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180037AC0 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _TlgCreateWsz @ 0x180038C88 (_TlgCreateWsz.c)
 *     _TlgWrite @ 0x180038CC4 (_TlgWrite.c)
 *     ??R?$_Func_class@XJ@std@@QEBAXJ@Z @ 0x18010A140 (--R-$_Func_class@XJ@std@@QEBAXJ@Z.c)
 *     ?DoControlTrace@EtwSession@Diagnostics@Microsoft@@CAK_KPEBGAEAU_EVENT_TRACE_PROPERTIES@@K@Z @ 0x180177A18 (-DoControlTrace@EtwSession@Diagnostics@Microsoft@@CAK_KPEBGAEAU_EVENT_TRACE_PROPERTIES@@K@Z.c)
 *     ?EnableBinaryTracking@EtwSession@Diagnostics@Microsoft@@AEAAJXZ @ 0x180177B38 (-EnableBinaryTracking@EtwSession@Diagnostics@Microsoft@@AEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall Microsoft::Diagnostics::EtwSession::AttachExisting(
        Microsoft::Diagnostics::EtwSession *this,
        struct _EVENT_TRACE_PROPERTIES *a2,
        const unsigned __int16 *a3)
{
  const unsigned __int16 *v6; // rdx
  int v7; // eax
  signed int v8; // ebx
  bool v10; // sf
  const WCHAR *v11; // rdx
  LPCGUID v12; // r8
  LPCGUID v13; // r9
  int v14; // eax
  _BYTE pData[32]; // [rsp+40h] [rbp-58h] BYREF
  _BYTE v16[16]; // [rsp+60h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+0h]

  v6 = a3;
  if ( *((_QWORD *)a3 + 3) >= 8uLL )
    v6 = *(const unsigned __int16 **)a3;
  v7 = Microsoft::Diagnostics::EtwSession::DoControlTrace((unsigned __int64)this, v6, a2, 0);
  v8 = v7;
  if ( v7 == 4201 )
  {
    std::wstring::_Tidy_deallocate((__int64)a3);
    return 0;
  }
  else
  {
    v10 = v7 < 0;
    if ( v7 )
    {
      wil::details::in1diag3::_Log_Win32(
        retaddr,
        86LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwsession.cpp",
        (const char *)(unsigned int)v7);
      v10 = v8 < 0;
      if ( v8 > 0 )
      {
        v8 = (unsigned __int16)v8 | 0x80070000;
        v10 = v8 < 0;
      }
    }
    if ( v10 )
    {
      if ( *((_QWORD *)this + 12) )
        std::_Func_class<void,long>::operator()((__int64)this + 40, v8);
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        836LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwsession.cpp",
        (const char *)(unsigned int)v8);
      __debugbreak();
    }
    *((_QWORD *)this + 4) = a2->Wnode.HistoricalContext;
    std::wstring::operator=(this, (__int64)a3);
    if ( (unsigned int)hProvider > 4 && (qword_1802D0100 & 0x90) != 0 && (qword_1802D0108 & 0x90) == qword_1802D0108 )
    {
      v11 = (const WCHAR *)this;
      if ( *((_QWORD *)this + 3) >= 8uLL )
        v11 = *(const WCHAR **)this;
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v16, v11);
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_180237A3D, v12, v13, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
    v14 = Microsoft::Diagnostics::EtwSession::EnableBinaryTracking(this);
    if ( v14 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        98LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwsession.cpp",
        (const char *)(unsigned int)v14);
    std::wstring::_Tidy_deallocate((__int64)a3);
    return 1;
  }
}
