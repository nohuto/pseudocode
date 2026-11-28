/*
 * XREFs of ??_ECSHAccessibleBase@@UEAAPEAXI@Z @ 0x1804E4E50
 * Callers:
 *     <none>
 * Callees:
 *     ??1CSHAccessibleBase@@UEAA@XZ @ 0x180007468 (--1CSHAccessibleBase@@UEAA@XZ.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180049FC0 (--3CZeroInitNew@@SAXPEAX@Z.c)
 */

CSHAccessibleBase *__fastcall CSHAccessibleBase::`vector deleting destructor'(CSHAccessibleBase *this, char a2)
{
  CSHAccessibleBase::~CSHAccessibleBase(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
