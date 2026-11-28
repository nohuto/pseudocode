/*
 * XREFs of ??_GCViewSlider@@UEAAPEAXI@Z @ 0x180325FE0
 * Callers:
 *     ?Release@CViewSlider@@QEAAKXZ @ 0x1803268E8 (-Release@CViewSlider@@QEAAKXZ.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180029944 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CViewSlider@@UEAA@XZ @ 0x180325E80 (--1CViewSlider@@UEAA@XZ.c)
 */

CViewSlider *__fastcall CViewSlider::`scalar deleting destructor'(CViewSlider *this, char a2)
{
  CViewSlider::~CViewSlider(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
