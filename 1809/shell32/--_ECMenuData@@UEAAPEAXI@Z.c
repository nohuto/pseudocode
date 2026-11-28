/*
 * XREFs of ??_ECMenuData@@UEAAPEAXI@Z @ 0x18051EAB0
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18004FCE0 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CMenuData@@UEAA@XZ @ 0x18051E92C (--1CMenuData@@UEAA@XZ.c)
 */

CMenuData *__fastcall CMenuData::`vector deleting destructor'(CMenuData *this, char a2)
{
  CMenuData::~CMenuData(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
