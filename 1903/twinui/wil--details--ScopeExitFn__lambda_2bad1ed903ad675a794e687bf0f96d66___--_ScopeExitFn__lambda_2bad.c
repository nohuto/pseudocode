/*
 * XREFs of wil::details::ScopeExitFn__lambda_2bad1ed903ad675a794e687bf0f96d66___::_ScopeExitFn__lambda_2bad1ed903ad675a794e687bf0f96d66___ @ 0x1801329F0
 * Callers:
 *     _HostedApplicationExperienceManager::OnClientWindowReadyForPresentationChanged_::_1_::dtor$3 @ 0x1801378AD (_HostedApplicationExperienceManager--OnClientWindowReadyForPresentationChanged_--_1_--dtor$3.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall wil::details::ScopeExitFn__lambda_2bad1ed903ad675a794e687bf0f96d66___::_ScopeExitFn__lambda_2bad1ed903ad675a794e687bf0f96d66___(
        Microsoft::WRL::ComPtr<ICallingProcessInfo> *a1)
{
  if ( LOBYTE(a1[1].ptr_) )
  {
    LOBYTE(a1[1].ptr_) = 0;
    ((void (__fastcall *)(ICallingProcessInfo *, _QWORD))a1->ptr_->__vftable[12].AddRef)(a1->ptr_, 0LL);
  }
  return Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(a1);
}
