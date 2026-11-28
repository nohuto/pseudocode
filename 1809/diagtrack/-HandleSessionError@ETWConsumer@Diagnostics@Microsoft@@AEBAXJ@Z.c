/*
 * XREFs of ?HandleSessionError@ETWConsumer@Diagnostics@Microsoft@@AEBAXJ@Z @ 0x1801AA34C
 * Callers:
 *     ?ListenerThreadProc@ETWConsumer@Diagnostics@Microsoft@@AEAAKXZ @ 0x1801AA988 (-ListenerThreadProc@ETWConsumer@Diagnostics@Microsoft@@AEAAKXZ.c)
 *     std::_Func_impl_no_alloc__lambda_83a29450ff7456e244dfaa1bf91a775f__void_long_::_Do_call @ 0x1801AE880 (std--_Func_impl_no_alloc__lambda_83a29450ff7456e244dfaa1bf91a775f__void_long_--_Do_call.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     ?FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800428D8 (-FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _TlgKeywordOn @ 0x180046A8C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180046AB4 (_TlgWrite.c)
 *     ?FailFastDiagtrackListenerError@ETWConsumer@Diagnostics@Microsoft@@CAXJ@Z @ 0x1801A9938 (-FailFastDiagtrackListenerError@ETWConsumer@Diagnostics@Microsoft@@CAXJ@Z.c)
 *     ?FailFastSevilleListenerError@ETWConsumer@Diagnostics@Microsoft@@CAXJ@Z @ 0x1801A995C (-FailFastSevilleListenerError@ETWConsumer@Diagnostics@Microsoft@@CAXJ@Z.c)
 *     ?NotifyRealtimeSessionStopped@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801F84E8 (-NotifyRealtimeSessionStopped@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ.c)
 */

void __fastcall Microsoft::Diagnostics::ETWConsumer::HandleSessionError(
        Microsoft::Diagnostics::ETWConsumer *this,
        unsigned int a2)
{
  const struct _TlgProvider_t *v2; // rcx
  const GUID *v3; // r8
  const GUID *v4; // r9
  _BYTE pData[32]; // [rsp+30h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  if ( !HIBYTE(dword_18034508A) && a2 != -2147023781 )
  {
    if ( a2 == -2147023446 )
    {
      wil::details::in1diag3::FailFast_Hr(
        retaddr,
        2285LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwconsumer.cpp",
        (const char *)0x800705AALL);
      __debugbreak();
    }
    if ( (unsigned int)_InterlockedExchangeAdd((volatile signed __int32 *)this + 181, 1u) >= 4 )
    {
      if ( *((_BYTE *)this + 80) )
        Microsoft::Diagnostics::ETWConsumer::FailFastSevilleListenerError((char *)a2);
      Microsoft::Diagnostics::ETWConsumer::FailFastDiagtrackListenerError((char *)a2);
    }
    Microsoft::Diagnostics::HeartBeat::NotifyRealtimeSessionStopped(*((Microsoft::Diagnostics::HeartBeat **)this + 3));
    if ( hProvider > 2u )
    {
      if ( TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x280uLL) )
        TlgWrite(v2, &unk_1802B800D, v3, v4, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
    SetEvent(*((HANDLE *)qword_180344F58 + 11));
  }
}
