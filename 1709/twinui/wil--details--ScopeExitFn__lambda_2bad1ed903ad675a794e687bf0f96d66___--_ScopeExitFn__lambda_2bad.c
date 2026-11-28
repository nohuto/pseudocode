/*
 * XREFs of wil::details::ScopeExitFn__lambda_2bad1ed903ad675a794e687bf0f96d66___::_ScopeExitFn__lambda_2bad1ed903ad675a794e687bf0f96d66___ @ 0x18017DD54
 * Callers:
 *     _HostedApplicationExperienceManager::OnClientWindowReadyForPresentationChanged_::_1_::dtor$3 @ 0x180181180 (_HostedApplicationExperienceManager--OnClientWindowReadyForPresentationChanged_--_1_--dtor$3.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall wil::details::ScopeExitFn__lambda_2bad1ed903ad675a794e687bf0f96d66___::_ScopeExitFn__lambda_2bad1ed903ad675a794e687bf0f96d66___(
        Microsoft::WRL::ComPtr<ITaskService> *a1)
{
  if ( LOBYTE(a1[1].ptr_) )
  {
    LOBYTE(a1[1].ptr_) = 0;
    ((void (__fastcall *)(ITaskService *, _QWORD))a1->ptr_->__vftable[2].Connect)(a1->ptr_, 0LL);
  }
  return Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(a1);
}
