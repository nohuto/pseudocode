/*
 * XREFs of ?get_Completed@?$AsyncOperationBase@UIAsyncAction@Foundation@Windows@@UIAsyncActionCompletedHandler@23@$1?c_gammaFlashAsyncOperationName@@3QBGB@@UEAAJPEAPEAUIAsyncActionCompletedHandler@Foundation@Windows@@@Z @ 0x180259BC0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall AsyncOperationBase<Windows::Foundation::IAsyncAction,Windows::Foundation::IAsyncActionCompletedHandler,&unsigned short const near * const c_gammaFlashAsyncOperationName>::get_Completed(
        AsyncOperationBase<Windows::Foundation::IAsyncAction,Windows::Foundation::IAsyncActionCompletedHandler,&c_gammaFlashAsyncOperationName> *this,
        Windows::Foundation::IAsyncActionCompletedHandler **ppCompleteHandler)
{
  return ((__int64 (__fastcall *)(Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Microsoft::WRL::Details::ImplementsMarker<Windows::Internal::AsyncBaseFTM<Windows::Foundation::IAsyncActionCompletedHandler,1,Microsoft::WRL::AsyncCausalityOptions<&c_gammaFlashAsyncOperationName,&GUID_CAUSALITY_WINDOWS_PLATFORM_ID,2> > > > *, Windows::Foundation::IAsyncActionCompletedHandler **))this->GetOnComplete)(
           &this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Microsoft::WRL::Details::ImplementsMarker<Windows::Internal::AsyncBaseFTM<Windows::Foundation::IAsyncActionCompletedHandler,1,Microsoft::WRL::AsyncCausalityOptions<&c_gammaFlashAsyncOperationName,&GUID_CAUSALITY_WINDOWS_PLATFORM_ID,2> > > >,
           ppCompleteHandler);
}
