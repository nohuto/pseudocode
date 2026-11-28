/*
 * XREFs of ??_ECMenuToolbarBase@@UEAAPEAXI@Z @ 0x18051C6C0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x180105C24 (--3@YAXPEAX_K@Z.c)
 *     ??1CMenuToolbarBase@@UEAA@XZ @ 0x18051C668 (--1CMenuToolbarBase@@UEAA@XZ.c)
 */

CMenuToolbarBase *__fastcall CMenuToolbarBase::`vector deleting destructor'(CMenuToolbarBase *this, char a2)
{
  CMenuToolbarBase::~CMenuToolbarBase(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
