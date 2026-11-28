/*
 * XREFs of _Concurrency::details::_Task_impl_base::_Wait_::_1_::dtor$21 @ 0x1800CC455
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall Concurrency::details::_Task_impl_base::_Wait_::_1_::dtor_21(__int64 a1, __int64 a2)
{
  std::unique_lock<std::mutex>::~unique_lock<std::mutex>(a2 + 72);
}
