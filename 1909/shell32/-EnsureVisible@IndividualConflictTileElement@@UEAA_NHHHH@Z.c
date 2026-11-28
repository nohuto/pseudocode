/*
 * XREFs of ?EnsureVisible@IndividualConflictTileElement@@UEAA_NHHHH@Z @ 0x180443EA0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

bool __fastcall IndividualConflictTileElement::EnsureVisible(
        IndividualConflictTileElement *this,
        int a2,
        int a3,
        int a4,
        int a5)
{
  bool result; // al

  result = 0;
  if ( *((_BYTE *)this + 301) )
    return DirectUI::Element::EnsureVisible(this, a2, a3, a4, a5);
  return result;
}
