/*
 * XREFs of ?UpdateGridMetrics@CSwitchItemGrid@@UEAAXAEBUGridMetrics@@@Z @ 0x1802FE9B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CSwitchItemGrid::UpdateGridMetrics(CSwitchItemGrid *this, const GridMetrics *metrics)
{
  __int64 v2; // r8
  Microsoft::WRL::ComPtr<IMultitaskingViewElementEvents> *p_spEventSink; // rax
  __int128 v4; // xmm1

  v2 = 4LL;
  p_spEventSink = &this->_spEventSink;
  do
  {
    *(_MARGINS *)&p_spEventSink->ptr_ = metrics->margins;
    *(RelativeMargins *)&p_spEventSink[2].ptr_ = metrics->relativeMargins;
    *(_OWORD *)&p_spEventSink[6].ptr_ = *(_OWORD *)&metrics->cxItemSpacing;
    *(_OWORD *)&p_spEventSink[8].ptr_ = *(_OWORD *)&metrics->thumbnailMetrics.cxMinWidth;
    *(_OWORD *)&p_spEventSink[10].ptr_ = *(_OWORD *)&metrics->thumbnailMetrics.minHeight.pixels;
    *(_OWORD *)&p_spEventSink[12].ptr_ = *(_OWORD *)&metrics->thumbnailMetrics.maxHeight.pixels;
    p_spEventSink += 16;
    v4 = *(_OWORD *)&metrics->thumbnailMetrics.desiredIconSize.cx;
    metrics = (const GridMetrics *)((char *)metrics + 128);
    *(_OWORD *)&p_spEventSink[-2].ptr_ = v4;
    --v2;
  }
  while ( v2 );
  CMultitaskingViewElementBase::_LayoutChildren((CSwitchItemGrid *)((char *)this - 208), None, 0LL);
}
