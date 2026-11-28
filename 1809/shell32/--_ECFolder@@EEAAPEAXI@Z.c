/*
 * XREFs of ??_ECFolder@@EEAAPEAXI@Z @ 0x1805018B8
 * Callers:
 *     ??_ECFolder@@GCI@EAAPEAXI@Z @ 0x18012EAC0 (--_ECFolder@@GCI@EAAPEAXI@Z.c)
 *     ??_ECFolder@@GFA@EAAPEAXI@Z @ 0x18012EAD0 (--_ECFolder@@GFA@EAAPEAXI@Z.c)
 *     ?Release@CFolder@@UEAAKXZ @ 0x1805025F0 (-Release@CFolder@@UEAAKXZ.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18004FCE0 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CFolder@@EEAA@XZ @ 0x1805017D0 (--1CFolder@@EEAA@XZ.c)
 */

CFolder *__fastcall CFolder::`vector deleting destructor'(CFolder *this, char a2)
{
  CFolder::~CFolder(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
