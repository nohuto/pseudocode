/*
 * XREFs of ?CancelAndWait@?$AsyncOperationBase@UIAsyncAction@Foundation@Windows@@UIAsyncActionCompletedHandler@23@$1?c_gammaFlashAsyncOperationName@@3QBGB@@UEAAXXZ @ 0x18024DBB0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall AsyncOperationBase<Windows::Foundation::IAsyncAction,Windows::Foundation::IAsyncActionCompletedHandler,&unsigned short const near * const c_gammaFlashAsyncOperationName>::CancelAndWait(
        AsyncOperationBase<Windows::Foundation::IAsyncAction,Windows::Foundation::IAsyncActionCompletedHandler,&c_gammaFlashAsyncOperationName> *this)
{
  this->Cancel(&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Microsoft::WRL::Details::ImplementsMarker<Windows::Internal::AsyncBaseFTM<Windows::Foundation::IAsyncActionCompletedHandler,1,Microsoft::WRL::AsyncCausalityOptions<&c_gammaFlashAsyncOperationName,&GUID_CAUSALITY_WINDOWS_PLATFORM_ID,2> > > >);
  if ( !WaitForSingleObject(this->m_hThreadReady, 0) )
    WaitForSingleObject(this->m_hThreadExit, 0xFFFFFFFF);
  if ( !WaitForSingleObject(this->m_hCompletionThreadReady, 0) )
    WaitForSingleObject(this->m_hCompletionThreadExit, 0xFFFFFFFF);
}
