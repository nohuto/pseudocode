/*
 * XREFs of _CompactOverlayPositioner::MoveViewToDisplayRegion_::_1_::dtor$2 @ 0x18019D3A5
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CompactOverlayPositioner::MoveViewToDisplayRegion_::_1_::dtor_2(
        __int64 a1,
        Microsoft::WRL::ComPtr<ITouchpadGestureInputProvider> *a2)
{
  Microsoft::WRL::WeakRef::~WeakRef(a2 + 6);
}
