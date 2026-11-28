/*
 * XREFs of ?put_Completed@?$AsyncOperationBase@UIAsyncAction@Foundation@Windows@@UIAsyncActionCompletedHandler@23@$1?c_gammaFlashAsyncOperationName@@3QBGB@@UEAAJPEAUIAsyncActionCompletedHandler@Foundation@Windows@@@Z @ 0x180259F20
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall AsyncOperationBase<Windows::Foundation::IAsyncAction,Windows::Foundation::IAsyncActionCompletedHandler,&unsigned short const near * const c_gammaFlashAsyncOperationName>::put_Completed(
        AsyncOperationBase<Windows::Foundation::IAsyncAction,Windows::Foundation::IAsyncActionCompletedHandler,&c_gammaFlashAsyncOperationName> *this,
        Windows::Foundation::IAsyncActionCompletedHandler *pCompleteHandler)
{
  return ((__int64 (__fastcall *)(Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Microsoft::WRL::Details::ImplementsMarker<Windows::Internal::AsyncBaseFTM<Windows::Foundation::IAsyncActionCompletedHandler,1,Microsoft::WRL::AsyncCausalityOptions<&c_gammaFlashAsyncOperationName,&GUID_CAUSALITY_WINDOWS_PLATFORM_ID,2> > > > *, Windows::Foundation::IAsyncActionCompletedHandler *))this->PutOnComplete)(
           &this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Microsoft::WRL::Details::ImplementsMarker<Windows::Internal::AsyncBaseFTM<Windows::Foundation::IAsyncActionCompletedHandler,1,Microsoft::WRL::AsyncCausalityOptions<&c_gammaFlashAsyncOperationName,&GUID_CAUSALITY_WINDOWS_PLATFORM_ID,2> > > >,
           pCompleteHandler);
}
