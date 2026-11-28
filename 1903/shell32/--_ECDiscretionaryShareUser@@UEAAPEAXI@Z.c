/*
 * XREFs of ??_ECDiscretionaryShareUser@@UEAAPEAXI@Z @ 0x180467C90
 * Callers:
 *     ?Release@CDiscretionaryShareUser@@UEAAKXZ @ 0x18046A530 (-Release@CDiscretionaryShareUser@@UEAAKXZ.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x180105C24 (--3@YAXPEAX_K@Z.c)
 *     ??1CPublishBase@@MEAA@XZ @ 0x180467950 (--1CPublishBase@@MEAA@XZ.c)
 */

CDiscretionaryShareUser *__fastcall CDiscretionaryShareUser::`vector deleting destructor'(
        CDiscretionaryShareUser *this,
        char a2)
{
  CPublishBase::~CPublishBase(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
