/*
 * XREFs of ??_EIndividualConflictTileElement@@UAEPAXI@Z @ 0x69C30390
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 */

IndividualConflictTileElement *__thiscall IndividualConflictTileElement::`vector deleting destructor'(
        IndividualConflictTileElement *this,
        char a2)
{
  DirectUI::Element::~Element(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
