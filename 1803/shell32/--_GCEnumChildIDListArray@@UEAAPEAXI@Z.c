/*
 * XREFs of ??_GCEnumChildIDListArray@@UEAAPEAXI@Z @ 0x1801794C0
 * Callers:
 *     ??_ECEnumChildIDListArray@@WCA@EAAPEAXI@Z @ 0x1800ED690 (--_ECEnumChildIDListArray@@WCA@EAAPEAXI@Z.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180029944 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CEnumIDListBase@@MEAA@XZ @ 0x1800C0C24 (--1CEnumIDListBase@@MEAA@XZ.c)
 *     ??1CEnumIDListArrayBase@@MEAA@XZ @ 0x18017911C (--1CEnumIDListArrayBase@@MEAA@XZ.c)
 */

CEnumChildIDListArray *__fastcall CEnumChildIDListArray::`scalar deleting destructor'(
        CEnumChildIDListArray *this,
        char a2)
{
  CEnumIDListArrayBase::~CEnumIDListArrayBase((CEnumChildIDListArray *)((char *)this + 32));
  CEnumIDListBase::~CEnumIDListBase(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
