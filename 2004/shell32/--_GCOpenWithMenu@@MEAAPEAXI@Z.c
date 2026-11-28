/*
 * XREFs of ??_GCOpenWithMenu@@MEAAPEAXI@Z @ 0x18009CE54
 * Callers:
 *     ?Release@COpenWithMenu@@EEAAKXZ @ 0x18009CE20 (-Release@COpenWithMenu@@EEAAKXZ.c)
 *     ??_ECOpenWithMenu@@OBA@EAAPEAXI@Z @ 0x180132D30 (--_ECOpenWithMenu@@OBA@EAAPEAXI@Z.c)
 * Callees:
 *     ??1COpenWithMenu@@MEAA@XZ @ 0x18009CE90 (--1COpenWithMenu@@MEAA@XZ.c)
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x180111FFC (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

COpenWithMenu *__fastcall COpenWithMenu::`scalar deleting destructor'(COpenWithMenu *this, char a2)
{
  COpenWithMenu::~COpenWithMenu(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this, (const struct std::nothrow_t *)0x70);
  return this;
}
