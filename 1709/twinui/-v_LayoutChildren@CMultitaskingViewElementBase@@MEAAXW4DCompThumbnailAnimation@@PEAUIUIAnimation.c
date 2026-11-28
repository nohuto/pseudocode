/*
 * XREFs of ?v_LayoutChildren@CMultitaskingViewElementBase@@MEAAXW4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x1800C11C0
 * Callers:
 *     ?_LayoutChildren@CMultitaskingViewElementBase@@IEAAXW4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x1800BFFC4 (-_LayoutChildren@CMultitaskingViewElementBase@@IEAAXW4DCompThumbnailAnimation@@PEAUIUIAnimationS.c)
 *     ?SetPosition@CMultitaskingViewElementBase@@UEAAXAEBUCRect@Geometry@@W4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x1800C0D80 (-SetPosition@CMultitaskingViewElementBase@@UEAAXAEBUCRect@Geometry@@W4DCompThumbnailAnimation@@P.c)
 *     ?RemoveChild@CMultitaskingViewElementBase@@UEAAJPEAUIMultitaskingViewElement@@_N@Z @ 0x1800C2120 (-RemoveChild@CMultitaskingViewElementBase@@UEAAJPEAUIMultitaskingViewElement@@_N@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CMultitaskingViewElementBase::v_LayoutChildren(
        CMultitaskingViewElementBase *this,
        DCompThumbnailAnimation animation,
        IUIAnimationStoryboardEventHandler2 *pCallback)
{
  void (__fastcall *v_LayoutChildren)(CMultitaskingViewElementBase *); // rax

  v_LayoutChildren = this->v_LayoutChildren;
  if ( (char *)v_LayoutChildren == (char *)CGlyphButtonElement::v_LayoutChildren )
  {
    CGlyphButtonElement::v_LayoutChildren((CGlyphButtonElement *)this);
  }
  else if ( (char *)v_LayoutChildren == (char *)CSwitchItemGrid::v_LayoutChildren )
  {
    CSwitchItemGrid::v_LayoutChildren((CSwitchItemGrid *)this);
  }
  else if ( (char *)v_LayoutChildren == (char *)CScrollViewerHost::v_LayoutChildren )
  {
    CScrollViewerHost::v_LayoutChildren((CScrollViewerHost *)this);
  }
  else if ( (char *)v_LayoutChildren == (char *)CMultitaskingViewFrameElement::v_LayoutChildren )
  {
    CMultitaskingViewFrameElement::v_LayoutChildren((CMultitaskingViewFrameElement *)this);
  }
  else if ( (char *)v_LayoutChildren == (char *)CScrollViewer::v_LayoutChildren )
  {
    CScrollViewer::v_LayoutChildren((CScrollViewer *)this);
  }
  else
  {
    ((void (__fastcall *)(CMultitaskingViewElementBase *, void (__fastcall *)(CScrollViewer *), IUIAnimationStoryboardEventHandler2 *))v_LayoutChildren)(
      this,
      CScrollViewer::v_LayoutChildren,
      pCallback);
  }
}
