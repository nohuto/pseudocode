/*
 * XREFs of ?GetClippingVisual@CDCompAbstractThumbnail@@MEAAJPEAPEAUIDCompositionVisual@@@Z @ 0x18009ADC0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CDCompAbstractThumbnail::GetClippingVisual(
        CDCompAbstractThumbnail *this,
        IDCompositionVisual **ppVisual)
{
  return ((__int64 (__fastcall *)(IUIAnimationVariableOffset *, GUID *, IDCompositionVisual **))this->_spSecondaryScaleOffset.ptr_->QueryInterface)(
           this->_spSecondaryScaleOffset.ptr_,
           &GUID_4d93059d_097b_4651_9a60_f0f25116e2f3,
           ppVisual);
}
