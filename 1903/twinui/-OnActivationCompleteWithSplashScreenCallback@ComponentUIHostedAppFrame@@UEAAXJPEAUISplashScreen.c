/*
 * XREFs of ?OnActivationCompleteWithSplashScreenCallback@ComponentUIHostedAppFrame@@UEAAXJPEAUISplashScreenPriv@@@Z @ 0x180332B50
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ??$WeakRefAs@V?$ComPtrRef@V?$ComPtr@UIHostedApplicationEventSink@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@@YAJAEBVWeakRef@WRL@Microsoft@@V?$ComPtrRef@V?$ComPtr@UIHostedApplicationEventSink@@@WRL@Microsoft@@@Details@12@@Z @ 0x180330FBC (--$WeakRefAs@V-$ComPtrRef@V-$ComPtr@UIHostedApplicationEventSink@@@WRL@Microsoft@@@Details@WRL@M.c)
 *     ?MaybeShowApp@ComponentUIHostedAppFrame@@AEAAJXZ @ 0x180332A2C (-MaybeShowApp@ComponentUIHostedAppFrame@@AEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall ComponentUIHostedAppFrame::OnActivationCompleteWithSplashScreenCallback(
        ComponentUIHostedAppFrame *this,
        HRESULT activationResult,
        ISplashScreenPriv *splashScreenPriv)
{
  Microsoft::WRL::ComPtr<IHostedApplicationEventSink> eventSink; // [rsp+40h] [rbp+8h] BYREF

  if ( activationResult < 0 )
    SendMessageW((HWND)this->CImpWndProc::__vftable, 0x403u, 0LL, 0LL);
  if ( WaitForSingleObject(*(HANDLE *)&this->m_taskCompletionCategory, 0) && activationResult >= 0 )
  {
    if ( splashScreenPriv )
      splashScreenPriv->NotifySplashScreenDismissed(splashScreenPriv);
    BYTE3(this->m_appWindowHandle) = 1;
    ComponentUIHostedAppFrame::MaybeShowApp((ComponentUIHostedAppFrame *)((char *)this - 8));
    eventSink.ptr_ = 0LL;
    if ( (int)WeakRefAs<Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IHostedApplicationEventSink>>>(
                (Microsoft::WRL::WeakRef *)&this->m_coreWindowSiteAgileRef,
                (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IHostedApplicationEventSink> >)&eventSink) >= 0 )
      eventSink.ptr_->OnHostedApplicationReady(eventSink.ptr_);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&eventSink);
  }
}
