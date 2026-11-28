/*
 * XREFs of ??_ECMenuSFToolbar@@MEAAPEAXI@Z @ 0x1804A5FC0
 * Callers:
 *     ??_ECMenuSFToolbar@@OBA@EAAPEAXI@Z @ 0x1800F9770 (--_ECMenuSFToolbar@@OBA@EAAPEAXI@Z.c)
 *     ??_ECMenuSFToolbar@@OBHI@EAAPEAXI@Z @ 0x1800F9780 (--_ECMenuSFToolbar@@OBHI@EAAPEAXI@Z.c)
 *     ??_ECMenuSFToolbar@@OLI@EAAPEAXI@Z @ 0x1800F9790 (--_ECMenuSFToolbar@@OLI@EAAPEAXI@Z.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180029944 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CMenuSFToolbar@@MEAA@XZ @ 0x1804A5EB0 (--1CMenuSFToolbar@@MEAA@XZ.c)
 */

CMenuSFToolbar *__fastcall CMenuSFToolbar::`vector deleting destructor'(CMenuSFToolbar *this, char a2)
{
  CMenuSFToolbar::~CMenuSFToolbar(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
