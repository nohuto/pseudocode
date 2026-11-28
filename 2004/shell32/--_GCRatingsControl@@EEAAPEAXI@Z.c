/*
 * XREFs of ??_GCRatingsControl@@EEAAPEAXI@Z @ 0x1803CBA20
 * Callers:
 *     ?Release@CRatingsControl@@UEAAKXZ @ 0x1803CC270 (-Release@CRatingsControl@@UEAAKXZ.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x180111FFC (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CRatingsControl@@EEAA@XZ @ 0x1803CB95C (--1CRatingsControl@@EEAA@XZ.c)
 */

CRatingsControl *__fastcall CRatingsControl::`scalar deleting destructor'(CRatingsControl *this, char a2)
{
  CRatingsControl::~CRatingsControl(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this, (const struct std::nothrow_t *)0x138);
  return this;
}
