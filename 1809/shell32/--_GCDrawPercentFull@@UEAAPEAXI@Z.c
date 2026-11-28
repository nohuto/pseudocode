/*
 * XREFs of ??_GCDrawPercentFull@@UEAAPEAXI@Z @ 0x1802B8480
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18004FCE0 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CDrawProgressBase@@MEAA@XZ @ 0x1802B8058 (--1CDrawProgressBase@@MEAA@XZ.c)
 */

CDrawPercentFull *__fastcall CDrawPercentFull::`scalar deleting destructor'(CDrawPercentFull *this, char a2)
{
  CDrawProgressBase::~CDrawProgressBase(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
