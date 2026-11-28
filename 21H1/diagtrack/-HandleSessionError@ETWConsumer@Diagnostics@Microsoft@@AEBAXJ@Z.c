/*
 * XREFs of ?HandleSessionError@ETWConsumer@Diagnostics@Microsoft@@AEBAXJ@Z @ 0x180228568
 * Callers:
 *     ?ListenerThreadProc@ETWConsumer@Diagnostics@Microsoft@@AEAAKXZ @ 0x180228840 (-ListenerThreadProc@ETWConsumer@Diagnostics@Microsoft@@AEAAKXZ.c)
 *     std::_Func_impl_no_alloc__lambda_83a29450ff7456e244dfaa1bf91a775f__void_long_::_Do_call @ 0x180229CE0 (std--_Func_impl_no_alloc__lambda_83a29450ff7456e244dfaa1bf91a775f__void_long_--_Do_call.c)
 * Callees:
 *     _tlgKeywordOn @ 0x180001010 (_tlgKeywordOn.c)
 *     ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z @ 0x180003888 (--$Write@$$V@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESC.c)
 *     ?FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180174778 (-FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?FailFastDiagtrackListenerError@ETWConsumer@Diagnostics@Microsoft@@CAXJ@Z @ 0x1802281FC (-FailFastDiagtrackListenerError@ETWConsumer@Diagnostics@Microsoft@@CAXJ@Z.c)
 *     ?FailFastSevilleListenerError@ETWConsumer@Diagnostics@Microsoft@@CAXJ@Z @ 0x180228220 (-FailFastSevilleListenerError@ETWConsumer@Diagnostics@Microsoft@@CAXJ@Z.c)
 *     ?ResetEtwSessionInfo@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ @ 0x18024A240 (-ResetEtwSessionInfo@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ.c)
 */

void __fastcall Microsoft::Diagnostics::ETWConsumer::HandleSessionError(
        Microsoft::Diagnostics::ETWConsumer *this,
        unsigned int a2)
{
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( !HIBYTE(dword_180380946) && a2 != -2147023781 )
  {
    if ( a2 == -2147023446 )
    {
      wil::details::in1diag3::FailFast_Hr(
        retaddr,
        (void *)0x912,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwconsumer.cpp",
        (const char *)0x800705AALL);
      __debugbreak();
    }
    if ( (unsigned int)_InterlockedExchangeAdd((volatile signed __int32 *)this + 129, 1u) >= 4 )
    {
      if ( *((_BYTE *)this + 80) )
        Microsoft::Diagnostics::ETWConsumer::FailFastSevilleListenerError((char *)a2);
      Microsoft::Diagnostics::ETWConsumer::FailFastDiagtrackListenerError((char *)a2);
    }
    Microsoft::Diagnostics::HeartBeat::ResetEtwSessionInfo(*((Microsoft::Diagnostics::HeartBeat **)this + 3));
    if ( *(_DWORD *)&CallbackContext > 2u && tlgKeywordOn((__int64)&CallbackContext, 640LL) )
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
        (int)&CallbackContext,
        (int)&unk_18032D37C);
    SetEvent(*((HANDLE *)xmmword_1803807F0 + 11));
  }
}
