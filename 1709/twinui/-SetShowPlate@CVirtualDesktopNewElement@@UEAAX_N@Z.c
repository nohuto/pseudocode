/*
 * XREFs of ?SetShowPlate@CVirtualDesktopNewElement@@UEAAX_N@Z @ 0x180305770
 * Callers:
 *     <none>
 * Callees:
 *     ?_RenderBackgroundVisual@CVirtualDesktopNewElement@@IEAAXXZ @ 0x180305C10 (-_RenderBackgroundVisual@CVirtualDesktopNewElement@@IEAAXXZ.c)
 */

void __fastcall CVirtualDesktopNewElement::SetShowPlate(CVirtualDesktopNewElement *this, bool showPlate)
{
  if ( LOBYTE(this->m_metrics.newButtonMetrics.glyphTextSpacing) != showPlate )
  {
    LOBYTE(this->m_metrics.newButtonMetrics.glyphTextSpacing) = showPlate;
    CVirtualDesktopNewElement::_RenderBackgroundVisual((CVirtualDesktopNewElement *)((char *)this - 216));
  }
}
