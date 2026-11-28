/*
 * XREFs of ??_GCRatingsControl@@EEAAPEAXI@Z @ 0x180397650
 * Callers:
 *     ?Release@CRatingsControl@@UEAAKXZ @ 0x180397E20 (-Release@CRatingsControl@@UEAAKXZ.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x180106094 (--3@YAXPEAX_K@Z.c)
 *     ??1CRatingsControl@@EEAA@XZ @ 0x18039759C (--1CRatingsControl@@EEAA@XZ.c)
 */

CRatingsControl *__fastcall CRatingsControl::`scalar deleting destructor'(CRatingsControl *this, char a2)
{
  CRatingsControl::~CRatingsControl(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
