/*
 * XREFs of ??_GCViewSlider@@UEAAPEAXI@Z @ 0x180389AA0
 * Callers:
 *     ?Release@CViewSlider@@QEAAKXZ @ 0x18038A4BC (-Release@CViewSlider@@QEAAKXZ.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18004FCE0 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CViewSlider@@UEAA@XZ @ 0x18038992C (--1CViewSlider@@UEAA@XZ.c)
 */

CViewSlider *__fastcall CViewSlider::`scalar deleting destructor'(CViewSlider *this, char a2)
{
  CViewSlider::~CViewSlider(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
