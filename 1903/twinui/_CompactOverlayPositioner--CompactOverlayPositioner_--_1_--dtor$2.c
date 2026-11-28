/*
 * XREFs of _CompactOverlayPositioner::CompactOverlayPositioner_::_1_::dtor$2 @ 0x1800DA766
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CompactOverlayPositioner::CompactOverlayPositioner_::_1_::dtor_2(__int64 a1, __int64 a2)
{
  Microsoft::WRL::WeakRef::~WeakRef((Microsoft::WRL::ComPtr<ITouchpadGestureInputProvider> *)(*(_QWORD *)(a2 + 64)
                                                                                            + 128LL));
}
