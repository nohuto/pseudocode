/*
 * XREFs of ??_ECChangeRecordArray@@EEAAPEAXI@Z @ 0x18045AC90
 * Callers:
 *     ?Release@CChangeRecordArray@@UEAAKXZ @ 0x18045D410 (-Release@CChangeRecordArray@@UEAAKXZ.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x180111FFC (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CChangeRecordArray@@EEAA@XZ @ 0x18045A96C (--1CChangeRecordArray@@EEAA@XZ.c)
 */

CChangeRecordArray *__fastcall CChangeRecordArray::`vector deleting destructor'(CChangeRecordArray *this, char a2)
{
  CChangeRecordArray::~CChangeRecordArray(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this, (const struct std::nothrow_t *)0x20);
  return this;
}
