/*
 * XREFs of ??_GCViewSlider@@UEAAPEAXI@Z @ 0x180387880
 * Callers:
 *     ?Release@CViewSlider@@QEAAKXZ @ 0x18038835C (-Release@CViewSlider@@QEAAKXZ.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x180106094 (--3@YAXPEAX_K@Z.c)
 *     ??1CViewSlider@@UEAA@XZ @ 0x1803876EC (--1CViewSlider@@UEAA@XZ.c)
 */

CViewSlider *__fastcall CViewSlider::`scalar deleting destructor'(CViewSlider *this, char a2)
{
  CViewSlider::~CViewSlider(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
