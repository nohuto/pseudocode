/*
 * XREFs of ?SetBackgroundPosition@CScrollViewer@@UEAAJAEBUtagRECT@@W4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x18030D1D0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CScrollViewer::SetBackgroundPosition(
        CScrollViewer *this,
        const tagRECT *rcPosition,
        __int64 animation,
        IUIAnimationStoryboardEventHandler2 *pCallback)
{
  return ((__int64 (__fastcall *)(Microsoft::WRL::ComPtr<IMultitaskingViewElement> *, const tagRECT *, __int64, IUIAnimationStoryboardEventHandler2 *))this->_rgChildElements._parrayT->ptr_[3].__vftable)(
           this->_rgChildElements._parrayT,
           rcPosition,
           animation,
           pCallback);
}
