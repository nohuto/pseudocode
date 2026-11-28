/*
 * XREFs of ?UnsubscribeFromServices@CShellSnapComponent@@UEAAJPEAUIServiceProvider@@@Z @ 0x1803EC2B0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$As@UISnapAssistControllerPrivate@@@?$ComPtr@UISnapAssistController@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UISnapAssistControllerPrivate@@@WRL@Microsoft@@@Details@12@@Z @ 0x18007089C (--$As@UISnapAssistControllerPrivate@@@-$ComPtr@UISnapAssistController@@@WRL@Microsoft@@QEBAJV-$C.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CShellSnapComponent::UnsubscribeFromServices(
        CShellSnapComponent *this,
        IServiceProvider *pServiceProvider)
{
  ITabletModeController *ptr; // rcx
  ITrustedComponentForegroundControl *v4; // rcx
  IMultitaskingViewServiceProvider *v5; // rcx
  Microsoft::WRL::ComPtr<ISnapAssistControllerPrivate> spSnapAssistControllerPrivate; // [rsp+30h] [rbp+8h] BYREF

  ptr = this->_spTabletModeController.ptr_;
  if ( ptr )
    ((void (__fastcall *)(ITabletModeController *, unsigned __int64))ptr->SetMode)(
      ptr,
      (unsigned __int64)&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IInitializeTrustedComponentForegroundControl,ISnapComponent,IPriviledgedPositioner,IWindowManagementArrangementEvents> & -(__int64)(this != (CShellSnapComponent *)24));
  v4 = CShellSnapComponent::s_spTrustedComponentForegroundControl.ptr_;
  if ( CShellSnapComponent::s_spTrustedComponentForegroundControl.ptr_ )
  {
    CShellSnapComponent::s_spTrustedComponentForegroundControl.ptr_ = 0LL;
    ((void (__fastcall *)(ITrustedComponentForegroundControl *, IServiceProvider *))v4->Release)(v4, pServiceProvider);
  }
  v5 = this->_spMultitaskingViewServiceProvider.ptr_;
  if ( v5 )
    ((void (__fastcall *)(IMultitaskingViewServiceProvider *, IServiceProvider *))v5->__vftable[1].Release)(
      v5,
      pServiceProvider);
  spSnapAssistControllerPrivate.ptr_ = 0LL;
  if ( this->_spViewCollection.ptr_
    && Microsoft::WRL::ComPtr<ISnapAssistController>::As<ISnapAssistControllerPrivate>(
         (Microsoft::WRL::ComPtr<ISnapAssistController> *)&this->_spViewCollection,
         (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<ISnapAssistControllerPrivate> >)&spSnapAssistControllerPrivate) >= 0 )
  {
    spSnapAssistControllerPrivate.ptr_->Destroy(spSnapAssistControllerPrivate.ptr_);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spSnapAssistControllerPrivate);
  return 0LL;
}
