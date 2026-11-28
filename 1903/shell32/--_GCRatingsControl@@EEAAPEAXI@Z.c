/*
 * XREFs of ??_GCRatingsControl@@EEAAPEAXI@Z @ 0x180397DA0
 * Callers:
 *     ?Release@CRatingsControl@@UEAAKXZ @ 0x180398570 (-Release@CRatingsControl@@UEAAKXZ.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x180105C24 (--3@YAXPEAX_K@Z.c)
 *     ??1CRatingsControl@@EEAA@XZ @ 0x180397CEC (--1CRatingsControl@@EEAA@XZ.c)
 */

CRatingsControl *__fastcall CRatingsControl::`scalar deleting destructor'(CRatingsControl *this, char a2)
{
  CRatingsControl::~CRatingsControl(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
