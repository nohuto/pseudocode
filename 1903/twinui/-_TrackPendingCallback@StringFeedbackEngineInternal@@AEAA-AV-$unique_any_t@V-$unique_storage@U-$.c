/*
 * XREFs of ?_TrackPendingCallback@StringFeedbackEngineInternal@@AEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAVStringFeedbackEngineInternal@@P6AXPEAV1@@Z$1?ReleasePendingCallback@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAV1@PEAV1@$0A@$$T@details@wil@@@details@wil@@@wil@@XZ @ 0x180238344
 * Callers:
 *     ?_MouseHook@StringFeedbackEngineInternal@@CA_JH_K_J@Z @ 0x180237570 (-_MouseHook@StringFeedbackEngineInternal@@CA_JH_K_J@Z.c)
 *     ?_NotifyCaptureProcessed@StringFeedbackEngineInternal@@AEAAXV?$ComPtr@UIStringFeedbackItem@Feedback@Internal@Windows@@@WRL@Microsoft@@@Z @ 0x180237874 (-_NotifyCaptureProcessed@StringFeedbackEngineInternal@@AEAAXV-$ComPtr@UIStringFeedbackItem@Feedb.c)
 *     ?_NotifyCaptureProcessing@StringFeedbackEngineInternal@@AEAAX_N@Z @ 0x1802379AC (-_NotifyCaptureProcessing@StringFeedbackEngineInternal@@AEAAX_N@Z.c)
 * Callees:
 *     ?ResetEvent@details@wil@@YAXPEAX@Z @ 0x18012E574 (-ResetEvent@details@wil@@YAXPEAX@Z.c)
 */

wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<StringFeedbackEngineInternal *,void (__cdecl*)(StringFeedbackEngineInternal *),&ReleasePendingCallback,wistd::integral_constant<unsigned __int64,0>,StringFeedbackEngineInternal *,StringFeedbackEngineInternal *,0,std::nullptr_t> > > *__fastcall StringFeedbackEngineInternal::_TrackPendingCallback(
        StringFeedbackEngineInternal *this,
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<StringFeedbackEngineInternal *,void (__cdecl*)(StringFeedbackEngineInternal *),&ReleasePendingCallback,wistd::integral_constant<unsigned __int64,0>,StringFeedbackEngineInternal *,StringFeedbackEngineInternal *,0,std::nullptr_t> > > *result)
{
  EnterCriticalSection(&this->m_captureStateLock._Mtx->cs);
  if ( ++this->m_pendingCallbacks == 1 )
    wil::details::ResetEvent(this->m_callbacksFinished.m_ptr);
  result->m_ptr = this;
  LeaveCriticalSection(&this->m_captureStateLock._Mtx->cs);
  return result;
}
