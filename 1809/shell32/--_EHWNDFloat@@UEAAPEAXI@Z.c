/*
 * XREFs of ??_EHWNDFloat@@UEAAPEAXI@Z @ 0x1803EF2C0
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18004FCE0 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1HWNDFloat@@UEAA@XZ @ 0x1800DC3C4 (--1HWNDFloat@@UEAA@XZ.c)
 */

HWNDFloat *__fastcall HWNDFloat::`vector deleting destructor'(HWNDFloat *this, char a2)
{
  HWNDFloat::~HWNDFloat(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
