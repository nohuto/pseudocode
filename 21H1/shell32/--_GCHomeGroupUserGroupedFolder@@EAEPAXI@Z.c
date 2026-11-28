/*
 * XREFs of ??_GCHomeGroupUserGroupedFolder@@EAEPAXI@Z @ 0x69C46420
 * Callers:
 *     ?Release@CHomeGroupUserGroupedFolder@@UAGKXZ @ 0x69C48880 (-Release@CHomeGroupUserGroupedFolder@@UAGKXZ.c)
 * Callees:
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     ??1CHomeGroupUserGroupedFolder@@EAE@XZ @ 0x69C462E8 (--1CHomeGroupUserGroupedFolder@@EAE@XZ.c)
 */

CHomeGroupUserGroupedFolder *__thiscall CHomeGroupUserGroupedFolder::`scalar deleting destructor'(
        CHomeGroupUserGroupedFolder *this,
        char a2)
{
  CHomeGroupUserGroupedFolder::~CHomeGroupUserGroupedFolder(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
