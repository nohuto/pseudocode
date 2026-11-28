/*
 * XREFs of ??_ECChangeRecordArray@@EEAAPEAXI@Z @ 0x180436C50
 * Callers:
 *     ?Release@CChangeRecordArray@@UEAAKXZ @ 0x1804390A0 (-Release@CChangeRecordArray@@UEAAKXZ.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18004FCE0 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CChangeRecordArray@@EEAA@XZ @ 0x180436980 (--1CChangeRecordArray@@EEAA@XZ.c)
 */

CChangeRecordArray *__fastcall CChangeRecordArray::`vector deleting destructor'(CChangeRecordArray *this, char a2)
{
  CChangeRecordArray::~CChangeRecordArray(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
