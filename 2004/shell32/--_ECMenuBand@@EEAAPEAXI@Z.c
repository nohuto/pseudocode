/*
 * XREFs of ??_ECMenuBand@@EEAAPEAXI@Z @ 0x180538CF0
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x180111FFC (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CMenuBand@@EEAA@XZ @ 0x1805389BC (--1CMenuBand@@EEAA@XZ.c)
 */

CMenuBand *__fastcall CMenuBand::`vector deleting destructor'(CMenuBand *this, char a2)
{
  CMenuBand::~CMenuBand(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this, (const struct std::nothrow_t *)0x160);
  return this;
}
