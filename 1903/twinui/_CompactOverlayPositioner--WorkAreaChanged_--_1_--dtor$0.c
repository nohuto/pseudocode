/*
 * XREFs of _CompactOverlayPositioner::WorkAreaChanged_::_1_::dtor$0 @ 0x18019F490
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CompactOverlayPositioner::WorkAreaChanged_::_1_::dtor_0(
        __int64 a1,
        Microsoft::WRL::ComPtr<ITouchpadGestureInputProvider> *a2)
{
  Microsoft::WRL::WeakRef::~WeakRef(a2 + 6);
}
