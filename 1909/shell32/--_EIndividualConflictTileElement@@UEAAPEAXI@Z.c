/*
 * XREFs of ??_EIndividualConflictTileElement@@UEAAPEAXI@Z @ 0x1804433D0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x180106094 (--3@YAXPEAX_K@Z.c)
 */

IndividualConflictTileElement *__fastcall IndividualConflictTileElement::`vector deleting destructor'(
        IndividualConflictTileElement *this,
        char a2)
{
  DirectUI::Element::~Element(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
