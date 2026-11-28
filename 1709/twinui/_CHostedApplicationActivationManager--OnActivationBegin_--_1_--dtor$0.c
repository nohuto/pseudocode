/*
 * XREFs of _CHostedApplicationActivationManager::OnActivationBegin_::_1_::dtor$0 @ 0x18017C4F8
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CHostedApplicationActivationManager::OnActivationBegin_::_1_::dtor_0(
        __int64 a1,
        CAutoSRWSharedLock *a2)
{
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t>>>(a2 + 12);
}
