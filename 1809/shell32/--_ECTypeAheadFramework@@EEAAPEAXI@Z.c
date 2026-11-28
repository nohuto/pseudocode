/*
 * XREFs of ??_ECTypeAheadFramework@@EEAAPEAXI@Z @ 0x1804D997C
 * Callers:
 *     ??_ECTypeAheadFramework@@GBI@EAAPEAXI@Z @ 0x18012E490 (--_ECTypeAheadFramework@@GBI@EAAPEAXI@Z.c)
 *     ?Release@CTypeAheadFramework@@UEAAKXZ @ 0x1804DA180 (-Release@CTypeAheadFramework@@UEAAKXZ.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18004FCE0 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CTypeAheadFramework@@EEAA@XZ @ 0x1804D97D8 (--1CTypeAheadFramework@@EEAA@XZ.c)
 */

CTypeAheadFramework *__fastcall CTypeAheadFramework::`vector deleting destructor'(CTypeAheadFramework *this, char a2)
{
  CTypeAheadFramework::~CTypeAheadFramework(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
