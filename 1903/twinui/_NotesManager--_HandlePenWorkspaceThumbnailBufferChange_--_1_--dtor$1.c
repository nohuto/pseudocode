/*
 * XREFs of _NotesManager::_HandlePenWorkspaceThumbnailBufferChange_::_1_::dtor$1 @ 0x1802FDC04
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall NotesManager::_HandlePenWorkspaceThumbnailBufferChange_::_1_::dtor_1(
        __int64 a1,
        Microsoft::WRL::ComPtr<ITouchpadGestureInputProvider> *a2)
{
  Microsoft::WRL::WeakRef::~WeakRef(a2 + 8);
}
