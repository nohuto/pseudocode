/*
 * XREFs of _CDCompAbstractThumbnail::SetRect_::_1_::dtor$1 @ 0x1800DAAD0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CDCompAbstractThumbnail::SetRect_::_1_::dtor_1(
        __int64 a1,
        Microsoft::WRL::ComPtr<ITouchpadGestureInputProvider> *a2)
{
  Microsoft::WRL::WeakRef::~WeakRef(a2 + 16);
}
