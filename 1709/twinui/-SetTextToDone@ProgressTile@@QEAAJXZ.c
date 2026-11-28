/*
 * XREFs of ?SetTextToDone@ProgressTile@@QEAAJXZ @ 0x1803D5E4C
 * Callers:
 *     ?OnEntryRemoved@FlowUIBase@@QEAAJAEBU_GUID@@@Z @ 0x1803D25E0 (-OnEntryRemoved@FlowUIBase@@QEAAJAEBU_GUID@@@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall ProgressTile::SetTextToDone(ProgressTile *this)
{
  unsigned __int16 v2; // ax
  DirectUI::Element *Descendent; // rax
  HRESULT result; // eax
  unsigned __int16 v5; // ax
  DirectUI::Element *v6; // rax

  v2 = StrToID(L"eDone");
  Descendent = DirectUI::Element::FindDescendent(this, v2);
  result = DirectUI::Element::SetLayoutPos(Descendent, 1);
  if ( result >= 0 )
  {
    v5 = StrToID(L"eProgressBar");
    v6 = DirectUI::Element::FindDescendent(this, v5);
    return DirectUI::Element::SetLayoutPos(v6, -3);
  }
  return result;
}
