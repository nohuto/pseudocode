/*
 * XREFs of ??_ECQueryKnownGameList@@UEAAPEAXI@Z @ 0x180043D50
 * Callers:
 *     <none>
 * Callees:
 *     ??1CQueryKnownGameList@@UEAA@XZ @ 0x180043D90 (--1CQueryKnownGameList@@UEAA@XZ.c)
 */

CQueryKnownGameList *__fastcall CQueryKnownGameList::`vector deleting destructor'(CQueryKnownGameList *this, char a2)
{
  CQueryKnownGameList::~CQueryKnownGameList(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
