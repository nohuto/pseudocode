/*
 * XREFs of ??_ECMenuData@@UEAAPEAXI@Z @ 0x1804A5F90
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180029944 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CMenuData@@UEAA@XZ @ 0x1804A5E28 (--1CMenuData@@UEAA@XZ.c)
 */

CMenuData *__fastcall CMenuData::`vector deleting destructor'(CMenuData *this, char a2)
{
  CMenuData::~CMenuData(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
