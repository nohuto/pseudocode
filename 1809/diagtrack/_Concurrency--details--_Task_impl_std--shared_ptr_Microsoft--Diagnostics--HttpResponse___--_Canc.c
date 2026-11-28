/*
 * XREFs of _Concurrency::details::_Task_impl_std::shared_ptr_Microsoft::Diagnostics::HttpResponse___::_CancelAndRunContinuations_::_1_::dtor$0 @ 0x1800F6292
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall Concurrency::details::_Task_impl_std::shared_ptr_Microsoft::Diagnostics::HttpResponse___::_CancelAndRunContinuations_::_1_::dtor_0(
        __int64 a1,
        __int64 a2)
{
  std::lock_guard<std::recursive_mutex>::~lock_guard<std::recursive_mutex>((_Mtx_t *)(a2 + 32));
}
