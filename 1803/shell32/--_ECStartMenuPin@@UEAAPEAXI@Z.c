/*
 * XREFs of ??_ECStartMenuPin@@UEAAPEAXI@Z @ 0x18030FE00
 * Callers:
 *     ??_ECTaskbandPin@@WCI@EAAPEAXI@Z @ 0x1800F2B90 (--_ECTaskbandPin@@WCI@EAAPEAXI@Z.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180029944 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CPinnedList@@UEAA@XZ @ 0x1803DDF74 (--1CPinnedList@@UEAA@XZ.c)
 */

CStartMenuPin *__fastcall CStartMenuPin::`vector deleting destructor'(CStartMenuPin *this, char a2)
{
  CPinnedList::~CPinnedList(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
