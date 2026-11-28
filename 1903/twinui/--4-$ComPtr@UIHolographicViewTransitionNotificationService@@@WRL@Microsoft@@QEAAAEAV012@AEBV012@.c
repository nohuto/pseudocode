/*
 * XREFs of ??4?$ComPtr@UIHolographicViewTransitionNotificationService@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x1802C8AD0
 * Callers:
 *     ?UnsubscribeFromServices@ModalWindowExperienceManager@@UEAAJPEAUIServiceProvider@@@Z @ 0x1802D1CB0 (-UnsubscribeFromServices@ModalWindowExperienceManager@@UEAAJPEAUIServiceProvider@@@Z.c)
 *     ?_ShowModalExperienceAsync@ModalWindowExperienceManager@@AEAAJPEAUIModalExperienceDefaultOptions@ModalExperience@Shell@Internal@Windows@@IPEBGAEBV?$function@$$A6AJPEAUIPropertySet@Collections@Foundation@Windows@@@Z@std@@PEAU?$ITypedEventHandler@PEAUIModalWindowExperienceManager@ModalExperience@Shell@Internal@Windows@@PEAUIModalExperienceEventArgs@2345@@Foundation@6@PEAUEventRegistrationToken@@@Z @ 0x1802D51C4 (-_ShowModalExperienceAsync@ModalWindowExperienceManager@@AEAAJPEAUIModalExperienceDefaultOptions.c)
 *     ?DismissView@CredentialResetExperienceManager@@AEAAJXZ @ 0x180308110 (-DismissView@CredentialResetExperienceManager@@AEAAJXZ.c)
 *     ?DismissWindows@CredentialResetExperienceManager@@AEAAJXZ @ 0x180308278 (-DismissWindows@CredentialResetExperienceManager@@AEAAJXZ.c)
 *     ?WorkAreaChanged@FullscreenCXHExperienceManagerBase@@UEAAJKPEBUtagRECT@@@Z @ 0x180308DB0 (-WorkAreaChanged@FullscreenCXHExperienceManagerBase@@UEAAJKPEBUtagRECT@@@Z.c)
 *     ?_UpdateWindowPositionAndBand@FullscreenCXHExperienceManagerBase@@IEAAJPEAUHWND__@@@Z @ 0x180309800 (-_UpdateWindowPositionAndBand@FullscreenCXHExperienceManagerBase@@IEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

Microsoft::WRL::ComPtr<INtUserViewWrapper> *__fastcall Microsoft::WRL::ComPtr<IHolographicViewTransitionNotificationService>::operator=(
        Microsoft::WRL::ComPtr<INtUserViewWrapper> *this,
        const Microsoft::WRL::ComPtr<INtUserViewWrapper> *other)
{
  INtUserViewWrapper *ptr; // rbx
  INtUserViewWrapper *v4; // rcx

  ptr = other->ptr_;
  v4 = this->ptr_;
  if ( v4 != other->ptr_ )
  {
    if ( ptr )
    {
      ptr->AddRef(other->ptr_);
      v4 = this->ptr_;
    }
    this->ptr_ = ptr;
    if ( v4 )
      v4->Release(v4);
  }
  return this;
}
