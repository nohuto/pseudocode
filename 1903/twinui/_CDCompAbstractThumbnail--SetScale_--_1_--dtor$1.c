/*
 * XREFs of _CDCompAbstractThumbnail::SetScale_::_1_::dtor$1 @ 0x1801EE4E7
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CDCompAbstractThumbnail::SetScale_::_1_::dtor_1(
        __int64 a1,
        Microsoft::WRL::ComPtr<ITouchpadGestureInputProvider> *a2)
{
  Microsoft::WRL::WeakRef::~WeakRef(a2 + 14);
}
