/*
 * XREFs of _DCompThumbnailFrame::_CreateFrameVisuals_::_1_::dtor$5 @ 0x1800DAFA0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall DCompThumbnailFrame::_CreateFrameVisuals_::_1_::dtor_5(
        __int64 a1,
        Microsoft::WRL::ComPtr<ITouchpadGestureInputProvider> *a2)
{
  Microsoft::WRL::WeakRef::~WeakRef(a2 + 22);
}
