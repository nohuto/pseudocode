/*
 * XREFs of _NotesManager::_HandleViewCreated_::_1_::dtor$2 @ 0x1802CCD92
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall NotesManager::_HandleViewCreated_::_1_::dtor_2(__int64 a1, __int64 a2)
{
  Microsoft::WRL::WeakRef::~WeakRef((__int64 *)(a2 + 32));
}
