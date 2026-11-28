/*
 * XREFs of ?OnHosted@SharableItemSelectorButton@@UEAAXPEAVElement@DirectUI@@@Z @ 0x1803AB660
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall SharableItemSelectorButton::OnHosted(SharableItemSelectorButton *this, DirectUI::Element *peRoot)
{
  unsigned __int16 v3; // ax
  unsigned __int16 v4; // ax

  DirectUI::TouchButton::OnHosted(this, peRoot);
  v3 = StrToID(L"eGlyph");
  this->_peGlyph = DirectUI::Element::FindDescendent(this, v3);
  v4 = StrToID(L"eTitle");
  this->_peTitle = DirectUI::Element::FindDescendent(this, v4);
}
