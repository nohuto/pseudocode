/*
 * XREFs of ?SetHostMonitorSize@CSwitchItemGrid@@UEAAXAEBUCSize@Geometry@@@Z @ 0x1802FE940
 * Callers:
 *     <none>
 * Callees:
 *     ?Reset@GridLayout@@QEAAXXZ @ 0x1800DAA3C (-Reset@GridLayout@@QEAAXXZ.c)
 *     CSwitchItemGrid::_ForEachGridItem__lambda_994325c3b22a1663c26f656e6d8d432d___ @ 0x1802FDD74 (CSwitchItemGrid--_ForEachGridItem__lambda_994325c3b22a1663c26f656e6d8d432d___.c)
 */

void __fastcall CSwitchItemGrid::SetHostMonitorSize(CSwitchItemGrid *this, const Geometry::CSize *size)
{
  const Geometry::CSize *v5; // [rsp+30h] [rbp+8h] BYREF

  if ( this->_metrics.scrollMetrics.scrollButtonMetrics.buttonSize.cx != size->cx
    || this->_metrics.scrollMetrics.scrollButtonMetrics.buttonSize.cy != size->cy )
  {
    this->_metrics.scrollMetrics.scrollButtonMetrics.buttonSize = *size;
    GridLayout::Reset((GridLayout *)&this->_metrics.thumbnailMetrics.closeButtonMetrics.pressedMetrics.clrGlyph);
    v5 = size;
    CSwitchItemGrid::_ForEachGridItem__lambda_994325c3b22a1663c26f656e6d8d432d___(
      (const CSwitchItemGrid::SetHostMonitorSize::__l5::<lambda_994325c3b22a1663c26f656e6d8d432d> *)&this[-1]._metrics.scrollMetrics.scrollButtonMetrics.pressedMetrics.glyphOpacity.highContrastOpacity,
      &v5);
  }
}
