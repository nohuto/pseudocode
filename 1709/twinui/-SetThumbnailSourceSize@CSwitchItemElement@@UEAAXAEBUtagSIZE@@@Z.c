/*
 * XREFs of ?SetThumbnailSourceSize@CSwitchItemElement@@UEAAXAEBUtagSIZE@@@Z @ 0x1802FB2A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CSwitchItemElement::SetThumbnailSourceSize(CSwitchItemElement *this, const tagSIZE *sourceSize)
{
  *(tagSIZE *)&this->_metrics.closeButtonMargins.cyTopHeight = *sourceSize;
  CMultitaskingViewElementBase::_LayoutChildren((CSwitchItemElement *)((char *)this - 224), None, 0LL);
}
