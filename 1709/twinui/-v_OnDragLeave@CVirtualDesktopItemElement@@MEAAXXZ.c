/*
 * XREFs of ?v_OnDragLeave@CVirtualDesktopItemElement@@MEAAXXZ @ 0x180304C80
 * Callers:
 *     <none>
 * Callees:
 *     ?_RenderOverlayVisual@CVirtualDesktopItemElement@@IEAAXXZ @ 0x180304638 (-_RenderOverlayVisual@CVirtualDesktopItemElement@@IEAAXXZ.c)
 *     ?_UpdateThumbnailBorder@CVirtualDesktopItemElement@@IEAAXXZ @ 0x1803048C0 (-_UpdateThumbnailBorder@CVirtualDesktopItemElement@@IEAAXXZ.c)
 */

void __fastcall CVirtualDesktopItemElement::v_OnDragLeave(CVirtualDesktopItemElement *this)
{
  if ( this->_lastDropEffect )
  {
    this->_lastDropEffect = Volume;
    CVirtualDesktopItemElement::_RenderOverlayVisual(this);
    CVirtualDesktopItemElement::_UpdateThumbnailBorder(this);
  }
}
