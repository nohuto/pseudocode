/*
 * XREFs of ??_ECNetFolder@@EEAAPEAXI@Z @ 0x18031E810
 * Callers:
 *     ??_ECNetFolder@@GCA@EAAPEAXI@Z @ 0x1800F3280 (--_ECNetFolder@@GCA@EAAPEAXI@Z.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180029944 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CNetFolder@@EEAA@XZ @ 0x18031E6F8 (--1CNetFolder@@EEAA@XZ.c)
 */

CNetFolder *__fastcall CNetFolder::`vector deleting destructor'(CNetFolder *this, char a2)
{
  CNetFolder::~CNetFolder(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
