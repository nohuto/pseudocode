/*
 * XREFs of _CDCompAbstractThumbnail::Start2DAnimation_::_1_::dtor$1 @ 0x1801EE9E4
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CDCompAbstractThumbnail::Start2DAnimation_::_1_::dtor_1(
        __int64 a1,
        Microsoft::WRL::ComPtr<ITouchpadGestureInputProvider> *a2)
{
  Microsoft::WRL::WeakRef::~WeakRef(a2 + 12);
}
