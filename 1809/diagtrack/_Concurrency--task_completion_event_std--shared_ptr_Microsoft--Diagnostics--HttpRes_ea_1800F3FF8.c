/*
 * XREFs of _Concurrency::task_completion_event_std::shared_ptr_Microsoft::Diagnostics::HttpResponse___::_StoreException_std::exception_ptr__::_1_::dtor$1 @ 0x1800F3FF8
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall Concurrency::task_completion_event_std::shared_ptr_Microsoft::Diagnostics::HttpResponse___::_StoreException_std::exception_ptr__::_1_::dtor_1(
        __int64 a1,
        __int64 a2)
{
  std::lock_guard<std::recursive_mutex>::~lock_guard<std::recursive_mutex>((_Mtx_t *)(a2 + 112));
}
