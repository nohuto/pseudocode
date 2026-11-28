/*
 * XREFs of _DCompThumbnailFrame::_CreateFrameVisuals_::_1_::dtor$3 @ 0x1800DACC0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall DCompThumbnailFrame::_CreateFrameVisuals_::_1_::dtor_3(
        __int64 a1,
        Microsoft::WRL::ComPtr<ITouchpadGestureInputProvider> *a2)
{
  Microsoft::WRL::WeakRef::~WeakRef(a2 + 20);
}
