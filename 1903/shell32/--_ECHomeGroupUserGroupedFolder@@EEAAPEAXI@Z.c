/*
 * XREFs of ??_ECHomeGroupUserGroupedFolder@@EEAAPEAXI@Z @ 0x180460920
 * Callers:
 *     ?Release@CHomeGroupUserGroupedFolder@@UEAAKXZ @ 0x180463890 (-Release@CHomeGroupUserGroupedFolder@@UEAAKXZ.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x180105C24 (--3@YAXPEAX_K@Z.c)
 *     ??1CHomeGroupUserGroupedFolder@@EEAA@XZ @ 0x1804606F8 (--1CHomeGroupUserGroupedFolder@@EEAA@XZ.c)
 */

CHomeGroupUserGroupedFolder *__fastcall CHomeGroupUserGroupedFolder::`vector deleting destructor'(
        CHomeGroupUserGroupedFolder *this,
        char a2)
{
  CHomeGroupUserGroupedFolder::~CHomeGroupUserGroupedFolder(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
