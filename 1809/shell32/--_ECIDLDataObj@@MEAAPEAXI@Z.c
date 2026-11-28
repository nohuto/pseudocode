/*
 * XREFs of ??_ECIDLDataObj@@MEAAPEAXI@Z @ 0x1800082E0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CIDLDataObj@@MEAA@XZ @ 0x180008318 (--1CIDLDataObj@@MEAA@XZ.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18004FCE0 (--3CZeroInitNew@@SAXPEAX@Z.c)
 */

CIDLDataObj *__fastcall CIDLDataObj::`vector deleting destructor'(CIDLDataObj *this, char a2)
{
  CIDLDataObj::~CIDLDataObj(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
