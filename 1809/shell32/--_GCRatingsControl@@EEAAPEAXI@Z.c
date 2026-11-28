/*
 * XREFs of ??_GCRatingsControl@@EEAAPEAXI@Z @ 0x1803997A0
 * Callers:
 *     ?Release@CRatingsControl@@UEAAKXZ @ 0x180399F90 (-Release@CRatingsControl@@UEAAKXZ.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18004FCE0 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CRatingsControl@@EEAA@XZ @ 0x1803996EC (--1CRatingsControl@@EEAA@XZ.c)
 */

CRatingsControl *__fastcall CRatingsControl::`scalar deleting destructor'(CRatingsControl *this, char a2)
{
  CRatingsControl::~CRatingsControl(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
