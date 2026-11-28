/*
 * XREFs of _SvcCtrlHandler_::_1_::dtor$3 @ 0x18003B3F1
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall SvcCtrlHandler_::_1_::dtor_3(__int64 a1, __int64 a2)
{
  std::unique_lock<std::timed_mutex>::~unique_lock<std::timed_mutex>(a2 + 184);
}
