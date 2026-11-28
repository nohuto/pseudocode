/*
 * XREFs of ??_ECChangeRecordArray@@EEAAPEAXI@Z @ 0x180437DD0
 * Callers:
 *     ?Release@CChangeRecordArray@@UEAAKXZ @ 0x18043A2B0 (-Release@CChangeRecordArray@@UEAAKXZ.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x180105C24 (--3@YAXPEAX_K@Z.c)
 *     ??1CChangeRecordArray@@EEAA@XZ @ 0x180437B04 (--1CChangeRecordArray@@EEAA@XZ.c)
 */

CChangeRecordArray *__fastcall CChangeRecordArray::`vector deleting destructor'(CChangeRecordArray *this, char a2)
{
  CChangeRecordArray::~CChangeRecordArray(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
