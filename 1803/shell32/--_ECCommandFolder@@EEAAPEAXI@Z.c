/*
 * XREFs of ??_ECCommandFolder@@EEAAPEAXI@Z @ 0x1800C6684
 * Callers:
 *     ?Release@CCommandFolder@@UEAAKXZ @ 0x1800C5C80 (-Release@CCommandFolder@@UEAAKXZ.c)
 *     ??_ECCommandFolder@@GBI@EAAPEAXI@Z @ 0x1800F3CE0 (--_ECCommandFolder@@GBI@EAAPEAXI@Z.c)
 *     ??_ECCommandFolder@@GCI@EAAPEAXI@Z @ 0x1800F3CF0 (--_ECCommandFolder@@GCI@EAAPEAXI@Z.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180029944 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CCommandFolder@@EEAA@XZ @ 0x1800C6598 (--1CCommandFolder@@EEAA@XZ.c)
 */

CCommandFolder *__fastcall CCommandFolder::`vector deleting destructor'(CCommandFolder *this, char a2)
{
  CCommandFolder::~CCommandFolder(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
