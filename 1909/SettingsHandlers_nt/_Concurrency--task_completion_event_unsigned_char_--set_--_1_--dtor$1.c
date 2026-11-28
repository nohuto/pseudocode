/*
 * XREFs of _Concurrency::task_completion_event_unsigned_char_::set_::_1_::dtor$1 @ 0x180145CD1
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall Concurrency::task_completion_event_unsigned_char_::set_::_1_::dtor_1(__int64 a1, __int64 a2)
{
  pplx::scoped_lock<pplx::details::critical_section_impl>::~scoped_lock<pplx::details::critical_section_impl>((LPCRITICAL_SECTION *)(a2 + 80));
}
