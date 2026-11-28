/*
 * XREFs of ?RemoveCaptureProcessingEventHandler@StringFeedbackEngineInternal@@UEAAXUEventRegistrationToken@@@Z @ 0x1802368C0
 * Callers:
 *     <none>
 * Callees:
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18014A280 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Remove@?$EventSource@UIDevicesCharmProjectionManagerEventHandlerAdapter@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@WRL@Microsoft@@QEAAJUEventRegistrationToken@@@Z @ 0x1801B18E0 (-Remove@-$EventSource@UIDevicesCharmProjectionManagerEventHandlerAdapter@@U-$InvokeModeOptions@$.c)
 */

void __fastcall StringFeedbackEngineInternal::RemoveCaptureProcessingEventHandler(
        StringFeedbackEngineInternal *this,
        EventRegistrationToken eventCookie)
{
  HRESULT v2; // eax
  void *retaddr; // [rsp+28h] [rbp+0h]

  v2 = Microsoft::WRL::EventSource<IDevicesCharmProjectionManagerEventHandlerAdapter,Microsoft::WRL::InvokeModeOptions<-2>>::Remove(
         (Microsoft::WRL::EventSource<Windows::Foundation::ITypedEventHandler<Windows::ApplicationModel::Activation::SplashScreen *,IInspectable *>,Microsoft::WRL::InvokeModeOptions<-2> > *)&this->m_captureProcessingEventSource,
         eventCookie);
  if ( v2 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      0xD7u,
      "shell\\twinui\\stringfeedback\\lib\\stringfeedbackengineinternal.cpp",
      v2);
    __debugbreak();
  }
}
