/*
 * XREFs of ??_ECDiscretionaryShareUser@@UEAAPEAXI@Z @ 0x180467660
 * Callers:
 *     ?Release@CDiscretionaryShareUser@@UEAAKXZ @ 0x180469F00 (-Release@CDiscretionaryShareUser@@UEAAKXZ.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x180106094 (--3@YAXPEAX_K@Z.c)
 *     ??1CPublishBase@@MEAA@XZ @ 0x180467320 (--1CPublishBase@@MEAA@XZ.c)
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
