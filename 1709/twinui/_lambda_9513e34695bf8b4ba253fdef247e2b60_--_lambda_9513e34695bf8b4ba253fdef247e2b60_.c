/*
 * XREFs of _lambda_9513e34695bf8b4ba253fdef247e2b60_::_lambda_9513e34695bf8b4ba253fdef247e2b60_ @ 0x1803F52F4
 * Callers:
 *     ?ActivateHelper@WindowsTipNotificationActivationCallback@WindowsTip@UI@Internal@Windows@@AEAAJPEBG0PEBUNOTIFICATION_USER_INPUT_DATA@@K@Z @ 0x1803F5620 (-ActivateHelper@WindowsTipNotificationActivationCallback@WindowsTip@UI@Internal@Windows@@AEAAJPE.c)
 * Callees:
 *     ??0ThreadFailureCallbackHolder@details@wil@@QEAA@PEAUIFailureCallback@12@PEAUCallContextInfo@2@_N@Z @ 0x18007B8B4 (--0ThreadFailureCallbackHolder@details@wil@@QEAA@PEAUIFailureCallback@12@PEAUCallContextInfo@2@_.c)
 *     ??0?$ActivityData@VWindowManagementLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VWindowManagementLogging@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD@Z @ 0x1800B6830 (--0-$ActivityData@VWindowManagementLogging@@U_TlgReflectorTag_Param0IsProviderType@@@-$ActivityB.c)
 *     ??4?$ActivityBase@VSoftLandingLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAAEAV01@AEBV01@@Z @ 0x1803F54BC (--4-$ActivityBase@VSoftLandingLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderTy.c)
 */

void __fastcall lambda_9513e34695bf8b4ba253fdef247e2b60_::_lambda_9513e34695bf8b4ba253fdef247e2b60_(
        const Windows::Internal::MoveOnCopy<Microsoft::WRL::Wrappers::HString> *<contentId>,
        const Windows::Internal::MoveOnCopy<Microsoft::WRL::Wrappers::HString> *<path>,
        const Microsoft::WRL::ComPtr<Windows::Internal::UI::WindowsTip::WindowsTipNotificationActivationCallback> *<strongThis>,
        const SoftLandingTelemetry::NotificationInvoke *<activity>,
        const SoftLandingTelemetry::NotificationInvoke *a5)
{
  SoftLandingTelemetry::NotificationInvoke_vtbl *v5; // rax
  bool *p_fCopied; // rbx

  <contentId>->hstr_ = <path>->hstr_;
  <path>->hstr_ = 0LL;
  <contentId>->_fCopied = 0;
  <path>->_fCopied = 1;
  <contentId>[1].hstr_ = (HSTRING__ *)<strongThis>->ptr_;
  <strongThis>->ptr_ = 0LL;
  <contentId>[1]._fCopied = 0;
  LOBYTE(<strongThis>[1].ptr_) = 1;
  v5 = <activity>->__vftable;
  <contentId>[2].hstr_ = (HSTRING__ *)<activity>->__vftable;
  if ( v5 )
    _InterlockedIncrement((volatile signed __int32 *)&v5->StopActivity + 1);
  p_fCopied = &<contentId>[2]._fCopied;
  *(_QWORD *)&<contentId>[2]._fCopied = wil::ActivityBase<SoftLandingLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::`vftable';
  wil::details::ThreadFailureCallbackHolder::ThreadFailureCallbackHolder(
    (wil::details::ThreadFailureCallbackHolder *)&<contentId>[3],
    (wil::details::IFailureCallback *)&<contentId>[2]._fCopied,
    0LL,
    1);
  *((_QWORD *)p_fCopied + 6) = p_fCopied + 56;
  wil::ActivityBase<WindowManagementLogging,1,0,5,_TlgReflectorTag_Param0IsProviderType>::ActivityData<WindowManagementLogging,_TlgReflectorTag_Param0IsProviderType>::ActivityData<WindowManagementLogging,_TlgReflectorTag_Param0IsProviderType>(
    (wil::ActivityBase<MTCUILogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::ActivityData<MTCUILogging,_TlgReflectorTag_Param0IsProviderType> *)(p_fCopied + 56),
    0LL);
  *((_QWORD *)p_fCopied + 38) = 0LL;
  wil::ActivityBase<SoftLandingLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::operator=(
    (wil::ActivityBase<SoftLandingLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType> *)p_fCopied,
    a5);
  *(_QWORD *)p_fCopied = SoftLandingTelemetry::NotificationInvoke::`vftable';
}
