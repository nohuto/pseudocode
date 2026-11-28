/*
 * XREFs of ??_EIndividualConflictTileElement@@UEAAPEAXI@Z @ 0x180467160
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x180111FFC (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

IndividualConflictTileElement *__fastcall IndividualConflictTileElement::`vector deleting destructor'(
        IndividualConflictTileElement *this,
        char a2)
{
  DirectUI::Element::~Element(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this, (const struct std::nothrow_t *)0x130);
  return this;
}
