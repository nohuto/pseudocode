/*
 * XREFs of ??_ECStandardEnum@@UEAAPEAXI@Z @ 0x18047C590
 * Callers:
 *     ?Release@CStandardEnum@@UEAAKXZ @ 0x18047C8A0 (-Release@CStandardEnum@@UEAAKXZ.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180029944 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CStandardEnum@@UEAA@XZ @ 0x18047C510 (--1CStandardEnum@@UEAA@XZ.c)
 */

CStandardEnum *__fastcall CStandardEnum::`vector deleting destructor'(CStandardEnum *this, char a2)
{
  CStandardEnum::~CStandardEnum(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
