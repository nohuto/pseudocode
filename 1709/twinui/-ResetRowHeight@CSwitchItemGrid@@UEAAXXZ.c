/*
 * XREFs of ?ResetRowHeight@CSwitchItemGrid@@UEAAXXZ @ 0x1802FE910
 * Callers:
 *     <none>
 * Callees:
 *     ?Reset@GridLayout@@QEAAXXZ @ 0x1800DAA3C (-Reset@GridLayout@@QEAAXXZ.c)
 */

void __fastcall CSwitchItemGrid::ResetRowHeight(CSwitchItemGrid *this)
{
  GridLayout::Reset((GridLayout *)&this->_metrics.thumbnailMetrics.closeButtonMetrics.pressedMetrics.clrGlyph);
  CMultitaskingViewElementBase::_LayoutChildren((CSwitchItemGrid *)((char *)this - 208), None, 0LL);
}
