/*
 * XREFs of ?ThumbnailSizeChanged@SwitchItemThumbnailElement@@UEAAXPEAX@Z @ 0x18030ABD0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?InvalidateThumbnailVisual@SwitchItemThumbnailElement@@IEAAXXZ @ 0x18030A820 (-InvalidateThumbnailVisual@SwitchItemThumbnailElement@@IEAAXXZ.c)
 */

void __fastcall SwitchItemThumbnailElement::ThumbnailSizeChanged(SwitchItemThumbnailElement *this, void *hThumb)
{
  IDCompThumbnail *ptr; // rcx

  ptr = this->m_thumbnailVisual.ptr_;
  if ( ptr )
  {
    if ( ptr->MatchesHThumbnail(ptr, hThumb) )
      SwitchItemThumbnailElement::InvalidateThumbnailVisual(this);
  }
}
