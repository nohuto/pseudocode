/*
 * XREFs of ?v_ActivateApp@CDelayedCallbackActivation@@MEAAJPEAUIImmersiveMonitor@@PEAUISplashScreen@@@Z @ 0x1801959C0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ??$UnmarshalAndRelease@UISwitchToAppCallback@@@CMarshaledInterface@@QEAAJV?$ComPtrRef@V?$ComPtr@UISwitchToAppCallback@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x180195614 (--$UnmarshalAndRelease@UISwitchToAppCallback@@@CMarshaledInterface@@QEAAJV-$ComPtrRef@V-$ComPtr@.c)
 */

__int64 __fastcall CDelayedCallbackActivation::v_ActivateApp(
        CDelayedCallbackActivation *this,
        IImmersiveMonitor *pMonitor,
        ISplashScreen *pSplashScreen)
{
  CMarshaledInterface *p_spMarshaledCallback; // rcx
  int v7; // ebx
  Microsoft::WRL::ComPtr<ISwitchToAppCallback> spCallback; // [rsp+40h] [rbp+8h] BYREF

  p_spMarshaledCallback = &this->_spMarshaledCallback;
  v7 = -2147019873;
  if ( p_spMarshaledCallback->_spMarshal.ptr_ )
  {
    spCallback.ptr_ = 0LL;
    v7 = CMarshaledInterface::UnmarshalAndRelease<ISwitchToAppCallback>(
           p_spMarshaledCallback,
           (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<ISwitchToAppCallback> >)&spCallback);
    if ( v7 >= 0 )
      v7 = spCallback.ptr_->FinishActivation(
             spCallback.ptr_,
             ((unsigned int)this->_activateOptions >> 21) & 1,
             pMonitor,
             pSplashScreen);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spCallback);
  }
  return (unsigned int)v7;
}
