/*
 * XREFs of _NotesManager::_GetFrameWrapper_::_1_::dtor$1 @ 0x1802CA248
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall NotesManager::_GetFrameWrapper_::_1_::dtor_1(__int64 a1, __int64 a2)
{
  Microsoft::WRL::WeakRef::~WeakRef((__int64 *)(a2 + 32));
}
