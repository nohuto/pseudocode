/*
 * XREFs of ??_GCViewSlider@@UEAAPEAXI@Z @ 0x180387FD0
 * Callers:
 *     ?Release@CViewSlider@@QEAAKXZ @ 0x180388AAC (-Release@CViewSlider@@QEAAKXZ.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x180105C24 (--3@YAXPEAX_K@Z.c)
 *     ??1CViewSlider@@UEAA@XZ @ 0x180387E3C (--1CViewSlider@@UEAA@XZ.c)
 */

CViewSlider *__fastcall CViewSlider::`scalar deleting destructor'(CViewSlider *this, char a2)
{
  CViewSlider::~CViewSlider(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
