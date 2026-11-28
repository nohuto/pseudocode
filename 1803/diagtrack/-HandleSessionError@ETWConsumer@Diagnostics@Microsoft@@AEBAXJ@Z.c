/*
 * XREFs of ?HandleSessionError@ETWConsumer@Diagnostics@Microsoft@@AEBAXJ@Z @ 0x1801582B8
 * Callers:
 *     ?ListenerThreadProc@ETWConsumer@Diagnostics@Microsoft@@AEAAKXZ @ 0x1801589D0 (-ListenerThreadProc@ETWConsumer@Diagnostics@Microsoft@@AEAAKXZ.c)
 *     std::_Func_impl_no_alloc__lambda_abeec5ab4554bc08ebbb1921b8cf7695__void_long_::_Do_call @ 0x18015C660 (std--_Func_impl_no_alloc__lambda_abeec5ab4554bc08ebbb1921b8cf7695__void_long_--_Do_call.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     _TlgWrite @ 0x180038CC4 (_TlgWrite.c)
 *     ?FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800A91E0 (-FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?FailFastDiagtrackListenerError@ETWConsumer@Diagnostics@Microsoft@@CAXJ@Z @ 0x180157A7C (-FailFastDiagtrackListenerError@ETWConsumer@Diagnostics@Microsoft@@CAXJ@Z.c)
 *     ?FailFastSevilleListenerError@ETWConsumer@Diagnostics@Microsoft@@CAXJ@Z @ 0x180157A9C (-FailFastSevilleListenerError@ETWConsumer@Diagnostics@Microsoft@@CAXJ@Z.c)
 *     ?NotifyRealtimeSessionStopped@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ @ 0x18019C890 (-NotifyRealtimeSessionStopped@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ.c)
 */

void __fastcall Microsoft::Diagnostics::ETWConsumer::HandleSessionError(
        Microsoft::Diagnostics::ETWConsumer *this,
        unsigned int a2)
{
  const GUID *v2; // r8
  const GUID *v3; // r9
  _BYTE pData[32]; // [rsp+30h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  if ( !BYTE5(qword_1802D6910) && a2 != -2147023781 )
  {
    if ( a2 == -2147023446 )
    {
      wil::details::in1diag3::FailFast_Hr(
        retaddr,
        2276LL,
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
    if ( (unsigned int)hProvider > 2 && (qword_1802D0100 & 0x280) != 0 && (qword_1802D0108 & 0x280) == qword_1802D0108 )
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_180235EA5, v2, v3, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
    SetEvent(*((HANDLE *)xmmword_1802D67F8 + 12));
  }
}
