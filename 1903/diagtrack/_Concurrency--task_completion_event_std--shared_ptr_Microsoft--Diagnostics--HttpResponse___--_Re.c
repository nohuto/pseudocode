/*
 * XREFs of _Concurrency::task_completion_event_std::shared_ptr_Microsoft::Diagnostics::HttpResponse___::_RegisterTask_::_1_::dtor$0 @ 0x1800F06C6
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall Concurrency::task_completion_event_std::shared_ptr_Microsoft::Diagnostics::HttpResponse___::_RegisterTask_::_1_::dtor_0(
        __int64 a1,
        __int64 a2)
{
  std::lock_guard<std::recursive_mutex>::~lock_guard<std::recursive_mutex>((_Mtx_t *)(a2 + 112));
}
