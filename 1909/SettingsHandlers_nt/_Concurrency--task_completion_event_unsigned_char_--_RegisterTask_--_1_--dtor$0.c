/*
 * XREFs of _Concurrency::task_completion_event_unsigned_char_::_RegisterTask_::_1_::dtor$0 @ 0x180145420
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall Concurrency::task_completion_event_unsigned_char_::_RegisterTask_::_1_::dtor_0(__int64 a1, __int64 a2)
{
  pplx::scoped_lock<pplx::details::critical_section_impl>::~scoped_lock<pplx::details::critical_section_impl>((LPCRITICAL_SECTION *)(a2 + 80));
}
