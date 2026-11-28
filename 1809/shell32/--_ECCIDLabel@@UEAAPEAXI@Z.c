/*
 * XREFs of ??_ECCIDLabel@@UEAAPEAXI@Z @ 0x180019600
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18004FCE0 (--3CZeroInitNew@@SAXPEAX@Z.c)
 */

CCIDLabel *__fastcall CCIDLabel::`vector deleting destructor'(CCIDLabel *this, char a2)
{
  DirectUI::Element::~Element(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
