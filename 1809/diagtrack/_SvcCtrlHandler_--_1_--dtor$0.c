/*
 * XREFs of _SvcCtrlHandler_::_1_::dtor$0 @ 0x180044DA2
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall SvcCtrlHandler_::_1_::dtor_0(__int64 a1, __int64 a2)
{
  std::unique_lock<std::timed_mutex>::~unique_lock<std::timed_mutex>(a2 + 120);
}
