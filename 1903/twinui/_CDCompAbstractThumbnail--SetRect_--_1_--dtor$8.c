/*
 * XREFs of _CDCompAbstractThumbnail::SetRect_::_1_::dtor$8 @ 0x1800DAE40
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CDCompAbstractThumbnail::SetRect_::_1_::dtor_8(__int64 a1, __int64 a2)
{
  Microsoft::WRL::WeakRef::~WeakRef(*(Microsoft::WRL::ComPtr<ITouchpadGestureInputProvider> **)(a2 + 136));
}
