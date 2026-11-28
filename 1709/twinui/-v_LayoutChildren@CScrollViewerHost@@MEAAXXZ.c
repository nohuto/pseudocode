/*
 * XREFs of ?v_LayoutChildren@CScrollViewerHost@@MEAAXXZ @ 0x1800D6D30
 * Callers:
 *     ?v_LayoutChildren@CMultitaskingViewElementBase@@MEAAXW4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x1800C11C0 (-v_LayoutChildren@CMultitaskingViewElementBase@@MEAAXW4DCompThumbnailAnimation@@PEAUIUIAnimation.c)
 * Callees:
 *     ?SetRect@CDCompAbstractThumbnail@@MEAAJAEBUtagRECT@@W4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x1800C8A30 (-SetRect@CDCompAbstractThumbnail@@MEAAJAEBUtagRECT@@W4DCompThumbnailAnimation@@PEAUIUIAnimationS.c)
 *     ?CanScroll@CScrollViewer@@UEAA_NXZ @ 0x1800D1C60 (-CanScroll@CScrollViewer@@UEAA_NXZ.c)
 *     ?ResetScroll@CScrollViewer@@UEAAXXZ @ 0x1800D2A60 (-ResetScroll@CScrollViewer@@UEAAXXZ.c)
 *     ?_LayoutWithoutScrollButtons@CScrollViewerHost@@AEAAXXZ @ 0x1800D6F40 (-_LayoutWithoutScrollButtons@CScrollViewerHost@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?_LayoutWithScrollButtons@CScrollViewerHost@@AEAAXXZ @ 0x1802FED38 (-_LayoutWithScrollButtons@CScrollViewerHost@@AEAAXXZ.c)
 */

void __fastcall CScrollViewerHost::v_LayoutChildren(CScrollViewerHost *this)
{
  IDCompThumbnail *ptr; // rcx
  int top; // edx
  __int64 (__fastcall *SetRect)(CDCompAbstractThumbnail *, const tagRECT *, DCompThumbnailAnimation, IUIAnimationVariable2 *); // rax
  IScrollViewer *v5; // rcx
  __int64 (*CanScroll)(void); // rax
  char v7; // al
  IScrollViewer *v8; // rcx
  void (*ResetScroll)(void); // rax
  tagRECT rc; // [rsp+30h] [rbp-28h] BYREF

  ptr = this->_spThumbnail.ptr_;
  top = this->_rcElementPosition.top;
  rc.left = this->_rcElementPosition.left;
  rc.right = rc.left + 1;
  rc.top = top;
  rc.bottom = top + 1;
  SetRect = (__int64 (__fastcall *)(CDCompAbstractThumbnail *, const tagRECT *, DCompThumbnailAnimation, IUIAnimationVariable2 *))ptr->SetRect;
  if ( SetRect == CDCompAbstractThumbnail::SetRect )
    CDCompAbstractThumbnail::SetRect((CDCompAbstractThumbnail *)ptr, &rc, None, 0LL);
  else
    SetRect((CDCompAbstractThumbnail *)ptr, &rc, None, 0LL);
  CScrollViewerHost::_LayoutWithoutScrollButtons(this);
  v5 = this->_spScrollViewer.ptr_;
  CanScroll = (__int64 (*)(void))v5->CanScroll;
  if ( (char *)CanScroll == (char *)CScrollViewer::CanScroll )
    v7 = CScrollViewer::CanScroll((CScrollViewer *)v5);
  else
    v7 = CanScroll();
  if ( v7 )
    CScrollViewerHost::_LayoutWithScrollButtons(this);
  v8 = this->_spScrollViewer.ptr_;
  ResetScroll = (void (*)(void))v8->ResetScroll;
  if ( (char *)ResetScroll == (char *)CScrollViewer::ResetScroll )
    CScrollViewer::ResetScroll((CScrollViewer *)v8);
  else
    ResetScroll();
}
