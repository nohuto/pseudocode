/*
 * XREFs of ??_ECSHAccessibleHWNDBase@@UEAAPEAXI@Z @ 0x18019A840
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18004FCE0 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CSHAccessibleHWNDBase@@UEAA@XZ @ 0x1800875FC (--1CSHAccessibleHWNDBase@@UEAA@XZ.c)
 */

CSHAccessibleHWNDBase *__fastcall CSHAccessibleHWNDBase::`vector deleting destructor'(
        CSHAccessibleHWNDBase *this,
        char a2)
{
  CSHAccessibleHWNDBase::~CSHAccessibleHWNDBase(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
