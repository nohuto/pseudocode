/*
 * XREFs of ??_ECHomeGroupUserGroupedFolder@@EEAAPEAXI@Z @ 0x1803F0930
 * Callers:
 *     ?Release@CHomeGroupUserGroupedFolder@@UEAAKXZ @ 0x1803F33D0 (-Release@CHomeGroupUserGroupedFolder@@UEAAKXZ.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180029944 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CHomeGroupUserGroupedFolder@@EEAA@XZ @ 0x1803F0730 (--1CHomeGroupUserGroupedFolder@@EEAA@XZ.c)
 */

CHomeGroupUserGroupedFolder *__fastcall CHomeGroupUserGroupedFolder::`vector deleting destructor'(
        CHomeGroupUserGroupedFolder *this,
        char a2)
{
  CHomeGroupUserGroupedFolder::~CHomeGroupUserGroupedFolder(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
