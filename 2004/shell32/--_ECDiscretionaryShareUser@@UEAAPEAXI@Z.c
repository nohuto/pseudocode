/*
 * XREFs of ??_ECDiscretionaryShareUser@@UEAAPEAXI@Z @ 0x18048EC50
 * Callers:
 *     ?Release@CDiscretionaryShareUser@@UEAAKXZ @ 0x180491620 (-Release@CDiscretionaryShareUser@@UEAAKXZ.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x180111FFC (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CPublishBase@@MEAA@XZ @ 0x18048E8FC (--1CPublishBase@@MEAA@XZ.c)
 */

CDiscretionaryShareUser *__fastcall CDiscretionaryShareUser::`vector deleting destructor'(
        CDiscretionaryShareUser *this,
        char a2)
{
  CPublishBase::~CPublishBase(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this, (const struct std::nothrow_t *)0x30);
  return this;
}
