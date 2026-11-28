/*
 * XREFs of ??_ECTypeAheadFramework@@EEAAPEAXI@Z @ 0x1804656A8
 * Callers:
 *     ??_ECTypeAheadFramework@@GBI@EAAPEAXI@Z @ 0x1800F83E0 (--_ECTypeAheadFramework@@GBI@EAAPEAXI@Z.c)
 *     ?Release@CTypeAheadFramework@@UEAAKXZ @ 0x180465E50 (-Release@CTypeAheadFramework@@UEAAKXZ.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180029944 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CTypeAheadFramework@@EEAA@XZ @ 0x180465510 (--1CTypeAheadFramework@@EEAA@XZ.c)
 */

CTypeAheadFramework *__fastcall CTypeAheadFramework::`vector deleting destructor'(CTypeAheadFramework *this, char a2)
{
  CTypeAheadFramework::~CTypeAheadFramework(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
