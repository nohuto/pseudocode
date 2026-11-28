/*
 * XREFs of ??_ECSendToMenu@@EEAAPEAXI@Z @ 0x18041ECF0
 * Callers:
 *     ?Release@CSendToMenu@@UEAAKXZ @ 0x18041F480 (-Release@CSendToMenu@@UEAAKXZ.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180029944 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CSendToMenu@@EEAA@XZ @ 0x18041EC1C (--1CSendToMenu@@EEAA@XZ.c)
 */

CSendToMenu *__fastcall CSendToMenu::`vector deleting destructor'(CSendToMenu *this, char a2)
{
  CSendToMenu::~CSendToMenu(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
