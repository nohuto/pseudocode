/*
 * XREFs of ??_ECEnumIDListArrayBase@@MEAAPEAXI@Z @ 0x180179540
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180029944 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CEnumIDListArrayBase@@MEAA@XZ @ 0x18017911C (--1CEnumIDListArrayBase@@MEAA@XZ.c)
 */

CEnumIDListArrayBase *__fastcall CEnumIDListArrayBase::`vector deleting destructor'(
        CEnumIDListArrayBase *this,
        char a2)
{
  CEnumIDListArrayBase::~CEnumIDListArrayBase(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
