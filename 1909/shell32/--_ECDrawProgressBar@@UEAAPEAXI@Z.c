/*
 * XREFs of ??_ECDrawProgressBar@@UEAAPEAXI@Z @ 0x1802BDDB0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x180106094 (--3@YAXPEAX_K@Z.c)
 *     ??1CDrawProgressBase@@MEAA@XZ @ 0x1802BD948 (--1CDrawProgressBase@@MEAA@XZ.c)
 */

PROPVARIANT *__fastcall CDrawProgressBar::`vector deleting destructor'(PROPVARIANT *this, char a2)
{
  *((_DWORD *)&this[1].decVal + 4) += 1000;
  *(_QWORD *)&this->vt = &CDrawProgressBar::`vftable';
  PropVariantClear(this + 3);
  CDrawProgressBase::~CDrawProgressBase((CDrawProgressBase *)this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
