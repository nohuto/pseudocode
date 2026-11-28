/*
 * XREFs of ?_SelectTileCheckboxAndUpdateSiblingIfNeeded@IndividualConflictTileElement@@AEAAJPEAVElement@DirectUI@@_N@Z @ 0x18044B5F8
 * Callers:
 *     ?OnEvent@IndividualConflictTileElement@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x1804452A0 (-OnEvent@IndividualConflictTileElement@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 * Callees:
 *     ?_SelectTileCheckbox@IndividualConflictTileElement@@AEAAJPEAVElement@DirectUI@@_N@Z @ 0x18044B57C (-_SelectTileCheckbox@IndividualConflictTileElement@@AEAAJPEAVElement@DirectUI@@_N@Z.c)
 */

__int64 __fastcall IndividualConflictTileElement::_SelectTileCheckboxAndUpdateSiblingIfNeeded(
        IndividualConflictTileElement *this,
        struct DirectUI::Element *a2,
        bool a3)
{
  char v3; // r15
  int v4; // esi
  bool v8; // bl
  struct DirectUI::Element *v9; // rbx

  v3 = *((_BYTE *)this + 300);
  v4 = 0;
  v8 = v3 && !DirectUI::Element::GetSelected(a2);
  if ( !v3 || v8 )
  {
    v4 = IndividualConflictTileElement::_SelectTileCheckbox(this, a2, a3);
    if ( v4 >= 0 && v8 )
    {
      v9 = (struct DirectUI::Element *)*((_QWORD *)this + 26);
      if ( a2 == v9 )
        v9 = (struct DirectUI::Element *)*((_QWORD *)this + 27);
      if ( DirectUI::Element::GetSelected(v9) )
        return (unsigned int)IndividualConflictTileElement::_SelectTileCheckbox(this, v9, !a3);
    }
  }
  return (unsigned int)v4;
}
