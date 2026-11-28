/*
 * XREFs of ??_GCOpenWithMenu@@MEAAPEAXI@Z @ 0x1800A6B54
 * Callers:
 *     ?Release@COpenWithMenu@@EEAAKXZ @ 0x1800A6B20 (-Release@COpenWithMenu@@EEAAKXZ.c)
 *     ??_ECOpenWithMenu@@OBA@EAAPEAXI@Z @ 0x180129420 (--_ECOpenWithMenu@@OBA@EAAPEAXI@Z.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18004FCE0 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1COpenWithMenu@@MEAA@XZ @ 0x1800A6B8C (--1COpenWithMenu@@MEAA@XZ.c)
 */

COpenWithMenu *__fastcall COpenWithMenu::`scalar deleting destructor'(COpenWithMenu *this, char a2)
{
  COpenWithMenu::~COpenWithMenu(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
