/*
 * XREFs of _CDCompAbstractThumbnail::SetRect_::_1_::dtor$17 @ 0x1800DAEC0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CDCompAbstractThumbnail::SetRect_::_1_::dtor_17(__int64 a1, __int64 a2)
{
  Microsoft::WRL::WeakRef::~WeakRef(*(Microsoft::WRL::ComPtr<ITouchpadGestureInputProvider> **)(a2 + 168));
}
