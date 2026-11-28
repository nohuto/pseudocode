/*
 * XREFs of ??_ECSHAccessibleBase@@UEAAPEAXI@Z @ 0x18050C6B0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CSHAccessibleBase@@UEAA@XZ @ 0x180018024 (--1CSHAccessibleBase@@UEAA@XZ.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18007AF40 (--3CZeroInitNew@@SAXPEAX@Z.c)
 */

CSHAccessibleBase *__fastcall CSHAccessibleBase::`vector deleting destructor'(CSHAccessibleBase *this, char a2)
{
  CSHAccessibleBase::~CSHAccessibleBase(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
