/*
 * XREFs of _CDCompDesktopThumbnail::_CreateVisual_::_1_::dtor$0 @ 0x1801EF47F
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CDCompDesktopThumbnail::_CreateVisual_::_1_::dtor_0(
        __int64 a1,
        Microsoft::WRL::ComPtr<ITouchpadGestureInputProvider> *a2)
{
  Microsoft::WRL::WeakRef::~WeakRef(a2 + 8);
}
