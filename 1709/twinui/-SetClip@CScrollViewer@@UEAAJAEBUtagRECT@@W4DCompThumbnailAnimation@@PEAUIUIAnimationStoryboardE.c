/*
 * XREFs of ?SetClip@CScrollViewer@@UEAAJAEBUtagRECT@@W4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x18030D1F0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CScrollViewer::SetClip(
        CScrollViewer *this,
        const tagRECT *rcClip,
        __int64 animation,
        IUIAnimationStoryboardEventHandler2 *pCallback)
{
  return (*(__int64 (__fastcall **)(unsigned __int64, const tagRECT *, __int64, IUIAnimationStoryboardEventHandler2 *))(*(_QWORD *)this->_rgChildElements._celem + 40LL))(
           this->_rgChildElements._celem,
           rcClip,
           animation,
           pCallback);
}
