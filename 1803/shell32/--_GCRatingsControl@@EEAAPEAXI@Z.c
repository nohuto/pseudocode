/*
 * XREFs of ??_GCRatingsControl@@EEAAPEAXI@Z @ 0x180334900
 * Callers:
 *     ?Release@CRatingsControl@@UEAAKXZ @ 0x180335070 (-Release@CRatingsControl@@UEAAKXZ.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180029944 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CRatingsControl@@EEAA@XZ @ 0x18033484C (--1CRatingsControl@@EEAA@XZ.c)
 */

CRatingsControl *__fastcall CRatingsControl::`scalar deleting destructor'(CRatingsControl *this, char a2)
{
  CRatingsControl::~CRatingsControl(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
