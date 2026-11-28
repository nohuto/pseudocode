/*
 * XREFs of _lambda_9d8892e54386d87b693a2989deb4e839_::_lambda_9d8892e54386d87b693a2989deb4e839_ @ 0x1803C4110
 * Callers:
 *     ?ActivateHelper@WindowsTipNotificationActivationCallback@WindowsTip@UI@Internal@Windows@@AEAAJPEBG0PEBUNOTIFICATION_USER_INPUT_DATA@@K@Z @ 0x1803C4504 (-ActivateHelper@WindowsTipNotificationActivationCallback@WindowsTip@UI@Internal@Windows@@AEAAJPE.c)
 * Callees:
 *     ??0ThreadFailureCallbackHolder@details@wil@@QEAA@PEAUIFailureCallback@12@PEAUCallContextInfo@2@_N@Z @ 0x180087EFC (--0ThreadFailureCallbackHolder@details@wil@@QEAA@PEAUIFailureCallback@12@PEAUCallContextInfo@2@_.c)
 *     ??0IFailureCallback@details@wil@@QEAA@XZ @ 0x180089250 (--0IFailureCallback@details@wil@@QEAA@XZ.c)
 *     ??0?$ActivityData@VMTCUILogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VMTCUILogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD@Z @ 0x18008A518 (--0-$ActivityData@VMTCUILogging@@U_TlgReflectorTag_Param0IsProviderType@@@-$ActivityBase@VMTCUIL.c)
 *     ??4?$ActivityBase@VSoftLandingLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAAEAV01@AEBV01@@Z @ 0x1803C4380 (--4-$ActivityBase@VSoftLandingLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProvid.c)
 */

void __fastcall lambda_9d8892e54386d87b693a2989deb4e839_::_lambda_9d8892e54386d87b693a2989deb4e839_(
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
  wil::details::IFailureCallback::IFailureCallback((wil::details::IFailureCallback *)&<contentId>[2]._fCopied);
  *(_QWORD *)p_fCopied = wil::ActivityBase<SoftLandingLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::`vftable';
  wil::details::ThreadFailureCallbackHolder::ThreadFailureCallbackHolder(
    (wil::details::ThreadFailureCallbackHolder *)(p_fCopied + 8),
    (wil::details::IFailureCallback *)p_fCopied,
    0LL,
    1);
  *((_QWORD *)p_fCopied + 6) = p_fCopied + 56;
  wil::ActivityBase<MTCUILogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<MTCUILogging,_TlgReflectorTag_Param0IsProviderType>::ActivityData<MTCUILogging,_TlgReflectorTag_Param0IsProviderType>(
    (wil::ActivityBase<MTCUILogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<MTCUILogging,_TlgReflectorTag_Param0IsProviderType> *)(p_fCopied + 56),
    0LL);
  *((_QWORD *)p_fCopied + 38) = 0LL;
  wil::ActivityBase<SoftLandingLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::operator=(
    (wil::ActivityBase<SoftLandingLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType> *)p_fCopied,
    a5);
  *(_QWORD *)p_fCopied = SoftLandingTelemetry::NotificationInvoke::`vftable';
}
