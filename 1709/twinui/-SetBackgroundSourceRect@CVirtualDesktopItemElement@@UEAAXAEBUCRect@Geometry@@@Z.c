/*
 * XREFs of ?SetBackgroundSourceRect@CVirtualDesktopItemElement@@UEAAXAEBUCRect@Geometry@@@Z @ 0x180303DD0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E314 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??8Geometry@@YA_NAEBUCRect@0@0@Z @ 0x180052C0C (--8Geometry@@YA_NAEBUCRect@0@0@Z.c)
 *     ?_LayoutChildren@CMultitaskingViewElementBase@@IEAAXW4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x1800BFFC4 (-_LayoutChildren@CMultitaskingViewElementBase@@IEAAXW4DCompThumbnailAnimation@@PEAUIUIAnimationS.c)
 */

void __fastcall CVirtualDesktopItemElement::SetBackgroundSourceRect(
        CVirtualDesktopItemElement *this,
        const Geometry::CRect *rc)
{
  _OWORD *v3; // rdx
  _OWORD *v4; // r8

  if ( !Geometry::operator==(
          rc,
          (const Geometry::CRect *)&this->_metrics.scrollMetrics.scrollButtonMetrics.pressedMetrics.clrGlyph) )
  {
    *v3 = *v4;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->_metrics.scrollMetrics.scrollButtonMetrics.disabledMetrics.glyphOpacity);
    CMultitaskingViewElementBase::_LayoutChildren((CVirtualDesktopItemElement *)((char *)this - 280), None, 0LL);
  }
}
