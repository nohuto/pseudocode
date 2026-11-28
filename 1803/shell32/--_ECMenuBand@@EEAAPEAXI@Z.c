/*
 * XREFs of ??_ECMenuBand@@EEAAPEAXI@Z @ 0x1800A0CA0
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180029944 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CMenuBand@@EEAA@XZ @ 0x1800A2040 (--1CMenuBand@@EEAA@XZ.c)
 */

CMenuBand *__fastcall CMenuBand::`vector deleting destructor'(CMenuBand *this, char a2)
{
  CMenuBand::~CMenuBand(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
