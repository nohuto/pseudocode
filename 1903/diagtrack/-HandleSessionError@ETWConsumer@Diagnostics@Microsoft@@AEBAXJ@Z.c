/*
 * XREFs of ?HandleSessionError@ETWConsumer@Diagnostics@Microsoft@@AEBAXJ@Z @ 0x1801B7A98
 * Callers:
 *     ?ListenerThreadProc@ETWConsumer@Diagnostics@Microsoft@@AEAAKXZ @ 0x1801B80C4 (-ListenerThreadProc@ETWConsumer@Diagnostics@Microsoft@@AEAAKXZ.c)
 *     std::_Func_impl_no_alloc__lambda_83a29450ff7456e244dfaa1bf91a775f__void_long_::_Do_call @ 0x1801BBF80 (std--_Func_impl_no_alloc__lambda_83a29450ff7456e244dfaa1bf91a775f__void_long_--_Do_call.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B450 (__security_check_cookie.c)
 *     ?FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180038B28 (-FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _TlgKeywordOn @ 0x18003C88C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18003C8B4 (_TlgWrite.c)
 *     ?FailFastDiagtrackListenerError@ETWConsumer@Diagnostics@Microsoft@@CAXJ@Z @ 0x1801B6FF0 (-FailFastDiagtrackListenerError@ETWConsumer@Diagnostics@Microsoft@@CAXJ@Z.c)
 *     ?FailFastSevilleListenerError@ETWConsumer@Diagnostics@Microsoft@@CAXJ@Z @ 0x1801B7014 (-FailFastSevilleListenerError@ETWConsumer@Diagnostics@Microsoft@@CAXJ@Z.c)
 *     ?NotifyRealtimeSessionStopped@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ @ 0x1802024F8 (-NotifyRealtimeSessionStopped@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ.c)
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

  if ( !BYTE3(qword_18038139E) && a2 != -2147023781 )
  {
    if ( a2 == -2147023446 )
    {
      wil::details::in1diag3::FailFast_Hr(
        retaddr,
        2319LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwconsumer.cpp",
        (const char *)0x800705AALL);
      __debugbreak();
    }
    if ( (unsigned int)_InterlockedExchangeAdd((volatile signed __int32 *)this + 127, 1u) >= 4 )
    {
      if ( *((_BYTE *)this + 80) )
        Microsoft::Diagnostics::ETWConsumer::FailFastSevilleListenerError((char *)a2);
      Microsoft::Diagnostics::ETWConsumer::FailFastDiagtrackListenerError((char *)a2);
    }
    Microsoft::Diagnostics::HeartBeat::NotifyRealtimeSessionStopped(*((Microsoft::Diagnostics::HeartBeat **)this + 3));
    if ( hProvider > 2u )
    {
      if ( TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x280uLL) )
        TlgWrite(v2, &unk_1802E095D, v3, v4, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
    SetEvent(*((HANDLE *)qword_180381248 + 11));
  }
}
