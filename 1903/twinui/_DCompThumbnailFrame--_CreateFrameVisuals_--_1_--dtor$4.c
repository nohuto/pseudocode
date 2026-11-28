/*
 * XREFs of _DCompThumbnailFrame::_CreateFrameVisuals_::_1_::dtor$4 @ 0x1800DA510
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall DCompThumbnailFrame::_CreateFrameVisuals_::_1_::dtor_4(
        __int64 a1,
        Microsoft::WRL::ComPtr<ITouchpadGestureInputProvider> *a2)
{
  Microsoft::WRL::WeakRef::~WeakRef(a2 + 21);
}
