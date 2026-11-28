/*
 * XREFs of _SvcCtrlHandler_::_1_::dtor$1 @ 0x18003B3D9
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall SvcCtrlHandler_::_1_::dtor_1(__int64 a1, __int64 a2)
{
  std::unique_lock<std::timed_mutex>::~unique_lock<std::timed_mutex>(a2 + 272);
}
