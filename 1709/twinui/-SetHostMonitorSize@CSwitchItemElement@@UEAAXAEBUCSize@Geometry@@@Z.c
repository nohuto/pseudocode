/*
 * XREFs of ?SetHostMonitorSize@CSwitchItemElement@@UEAAXAEBUCSize@Geometry@@@Z @ 0x1800B6760
 * Callers:
 *     ?AddChild@CSwitchItemGrid@@UEAAJPEAUIMultitaskingViewElement@@@Z @ 0x1800D1960 (-AddChild@CSwitchItemGrid@@UEAAJPEAUIMultitaskingViewElement@@@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CSwitchItemElement::SetHostMonitorSize(CSwitchItemElement *this, const Geometry::CSize *hostSize)
{
  *(Geometry::CSize *)&this->_rcElementPosition.right = *hostSize;
}
