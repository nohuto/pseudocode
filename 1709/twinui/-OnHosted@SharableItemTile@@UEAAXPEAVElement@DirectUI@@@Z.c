/*
 * XREFs of ?OnHosted@SharableItemTile@@UEAAXPEAVElement@DirectUI@@@Z @ 0x1803D5BA0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall SharableItemTile::OnHosted(SharableItemTile *this, DirectUI::Element *peRoot)
{
  unsigned __int16 v3; // ax
  unsigned __int16 v4; // ax

  DirectUI::TouchButton::OnHosted(this, peRoot);
  v3 = StrToID(L"eTitle");
  this->_peTitle = DirectUI::Element::FindDescendent(this, v3);
  v4 = StrToID(L"eDescription");
  this->_peDescription = DirectUI::Element::FindDescendent(this, v4);
}
