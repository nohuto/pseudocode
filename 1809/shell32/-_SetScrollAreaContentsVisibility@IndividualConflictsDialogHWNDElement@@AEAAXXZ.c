/*
 * XREFs of ?_SetScrollAreaContentsVisibility@IndividualConflictsDialogHWNDElement@@AEAAXXZ @ 0x18044A608
 * Callers:
 *     ?_SetCurrentDataMode@IndividualConflictsDialogHWNDElement@@AEAAJW4CONFLICT_FILTER@@@Z @ 0x18044A4B8 (-_SetCurrentDataMode@IndividualConflictsDialogHWNDElement@@AEAAJW4CONFLICT_FILTER@@@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall IndividualConflictsDialogHWNDElement::_SetScrollAreaContentsVisibility(
        IndividualConflictsDialogHWNDElement *this)
{
  int v1; // esi
  int v3; // edi
  int v4; // edx
  unsigned __int16 v5; // ax
  DirectUI::Element *Descendent; // rbx

  v1 = *((_DWORD *)this + 100);
  DirectUI::Element::SetVisible(*((DirectUI::Element **)this + 41), v1 != 0);
  v3 = 4;
  v4 = 4;
  if ( !v1 )
    v4 = -3;
  DirectUI::Element::SetLayoutPos(*((DirectUI::Element **)this + 41), v4);
  v5 = StrToID(L"eltEmptyScrollArea");
  Descendent = DirectUI::Element::FindDescendent(this, v5);
  DirectUI::Element::SetVisible(Descendent, v1 == 0);
  if ( v1 )
    v3 = -3;
  DirectUI::Element::SetLayoutPos(Descendent, v3);
}
