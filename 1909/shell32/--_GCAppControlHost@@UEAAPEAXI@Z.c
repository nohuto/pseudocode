/*
 * XREFs of ??_GCAppControlHost@@UEAAPEAXI@Z @ 0x1800F9E40
 * Callers:
 *     <none>
 * Callees:
 *     ??1HWNDFloat@@UEAA@XZ @ 0x1800F9E74 (--1HWNDFloat@@UEAA@XZ.c)
 *     ??3@YAXPEAX_K@Z @ 0x180106094 (--3@YAXPEAX_K@Z.c)
 */

CAppControlHost *__fastcall CAppControlHost::`scalar deleting destructor'(CAppControlHost *this, char a2)
{
  HWNDFloat::~HWNDFloat(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, 0x170uLL);
  return this;
}
