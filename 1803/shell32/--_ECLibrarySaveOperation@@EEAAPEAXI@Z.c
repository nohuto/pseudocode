/*
 * XREFs of ??_ECLibrarySaveOperation@@EEAAPEAXI@Z @ 0x18045FBE0
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180029944 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CLibrarySaveOperation@@EEAA@XZ @ 0x18045FAC4 (--1CLibrarySaveOperation@@EEAA@XZ.c)
 */

CLibrarySaveOperation *__fastcall CLibrarySaveOperation::`vector deleting destructor'(
        CLibrarySaveOperation *this,
        char a2)
{
  CLibrarySaveOperation::~CLibrarySaveOperation(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
