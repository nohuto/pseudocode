/*
 * XREFs of ??_GCOpenWithMenu@@MEAAPEAXI@Z @ 0x18001C750
 * Callers:
 *     ?Release@COpenWithMenu@@EEAAKXZ @ 0x18001C630 (-Release@COpenWithMenu@@EEAAKXZ.c)
 *     ??_ECOpenWithMenu@@OBA@EAAPEAXI@Z @ 0x1800F2DF0 (--_ECOpenWithMenu@@OBA@EAAPEAXI@Z.c)
 * Callees:
 *     ??1COpenWithMenu@@MEAA@XZ @ 0x18001C780 (--1COpenWithMenu@@MEAA@XZ.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180029944 (--3CZeroInitNew@@SAXPEAX@Z.c)
 */

COpenWithMenu *__fastcall COpenWithMenu::`scalar deleting destructor'(COpenWithMenu *this, char a2)
{
  COpenWithMenu::~COpenWithMenu(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
