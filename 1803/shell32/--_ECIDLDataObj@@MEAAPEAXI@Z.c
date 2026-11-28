/*
 * XREFs of ??_ECIDLDataObj@@MEAAPEAXI@Z @ 0x18001AC70
 * Callers:
 *     ?Release@CIDLDataObj@@UEAAKXZ @ 0x18001AEE0 (-Release@CIDLDataObj@@UEAAKXZ.c)
 * Callees:
 *     ??1CIDLDataObj@@MEAA@XZ @ 0x18001AA84 (--1CIDLDataObj@@MEAA@XZ.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180029944 (--3CZeroInitNew@@SAXPEAX@Z.c)
 */

CIDLDataObj *__fastcall CIDLDataObj::`vector deleting destructor'(CIDLDataObj *this, char a2)
{
  CIDLDataObj::~CIDLDataObj(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
