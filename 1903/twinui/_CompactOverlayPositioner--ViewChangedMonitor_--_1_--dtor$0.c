/*
 * XREFs of _CompactOverlayPositioner::ViewChangedMonitor_::_1_::dtor$0 @ 0x18019F01A
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CompactOverlayPositioner::ViewChangedMonitor_::_1_::dtor_0(
        __int64 a1,
        Microsoft::WRL::ComPtr<ITouchpadGestureInputProvider> *a2)
{
  Microsoft::WRL::WeakRef::~WeakRef(a2 + 11);
}
