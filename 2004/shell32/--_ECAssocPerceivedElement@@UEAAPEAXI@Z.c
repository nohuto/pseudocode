/*
 * XREFs of ??_ECAssocPerceivedElement@@UEAAPEAXI@Z @ 0x1802245E0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CAssocShellElement@@MEAA@XZ @ 0x1800AE7DC (--1CAssocShellElement@@MEAA@XZ.c)
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x180111FFC (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

CAssocPerceivedElement *__fastcall CAssocPerceivedElement::`vector deleting destructor'(
        CAssocPerceivedElement *this,
        char a2)
{
  CAssocShellElement::~CAssocShellElement(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this, (const struct std::nothrow_t *)0xD0);
  return this;
}
