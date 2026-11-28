/*
 * XREFs of ?_IsUdfSelected@CPrepareDiscDialog@@AEAAHXZ @ 0x18047A8F8
 * Callers:
 *     ?OnListenedPropertyChanged@CPrepareDiscDialog@@UEAAXPEAVElement@DirectUI@@PEBUPropertyInfo@3@HPEAVValue@3@2@Z @ 0x18047A3B0 (-OnListenedPropertyChanged@CPrepareDiscDialog@@UEAAXPEAVElement@DirectUI@@PEBUPropertyInfo@3@HPE.c)
 *     ?_OnNextClicked@CPrepareDiscDialog@@AEAAJPEAUHWND__@@@Z @ 0x18047ACC8 (-_OnNextClicked@CPrepareDiscDialog@@AEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall CPrepareDiscDialog::_IsUdfSelected(DirectUI::Element **this)
{
  unsigned __int16 v2; // ax
  DirectUI::Element *Descendent; // rax

  v2 = StrToID(L"udf");
  Descendent = DirectUI::Element::FindDescendent(this[3], v2);
  return DirectUI::Element::GetSelected(Descendent);
}
