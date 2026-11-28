/*
 * XREFs of ?SetMaxDragVisualSize@MultitaskingViewDragVisual@@UEAAXAEBUCSize@Geometry@@@Z @ 0x180313940
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?GetContentShrinkRect@MultitaskingViewDragVisual@@AEAA?AUCRect@Geometry@@XZ @ 0x180313388 (-GetContentShrinkRect@MultitaskingViewDragVisual@@AEAA-AUCRect@Geometry@@XZ.c)
 */

void __fastcall MultitaskingViewDragVisual::SetMaxDragVisualSize(
        MultitaskingViewDragVisual *this,
        const Geometry::CSize *size)
{
  MultitaskingViewDragVisual *v2; // r10
  char v3; // al
  Geometry::CSize v4; // rax
  int cy; // edx
  int v6; // ecx
  Geometry::CRect result; // [rsp+30h] [rbp-38h] BYREF
  Geometry::CRect contentLocation; // [rsp+40h] [rbp-28h] BYREF

  v2 = this;
  if ( size->cx != this->m_contentSizeLimit.cx || (v3 = 0, size->cy != this->m_contentSizeLimit.cy) )
    v3 = 1;
  if ( v3 )
  {
    v4 = *size;
    this->m_contentSizeLimit = *size;
    *(_QWORD *)&contentLocation.left = 0LL;
    *(_QWORD *)&contentLocation.right = 0LL;
    if ( v4.cx <= 0 || this->m_contentSizeLimit.cy <= 0 )
    {
      cy = this->m_dragOffset.cy;
      contentLocation.left = -this->m_dragOffset.cx;
      contentLocation.right = this->m_contentSize.cx + contentLocation.left;
      v6 = this->m_contentSize.cy;
      contentLocation.top = -cy;
      contentLocation.bottom = v6 - cy;
    }
    else
    {
      contentLocation = *MultitaskingViewDragVisual::GetContentShrinkRect(this, &result);
    }
    ((void (__fastcall *)(IDCompThumbnail *, Geometry::CRect *, __int64))v2->m_contentThumbnail.ptr_->SetRect)(
      v2->m_contentThumbnail.ptr_,
      &contentLocation,
      3LL);
  }
}
