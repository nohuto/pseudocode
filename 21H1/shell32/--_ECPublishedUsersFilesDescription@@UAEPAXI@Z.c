/*
 * XREFs of ??_ECPublishedUsersFilesDescription@@UAEPAXI@Z @ 0x69C4C09C
 * Callers:
 *     ??_ECPublishedUsersFilesDescription@@W7AEPAXI@Z @ 0x699B29F0 (--_ECPublishedUsersFilesDescription@@W7AEPAXI@Z.c)
 *     ?Release@CPublishedUsersFilesDescription@@UAGKXZ @ 0x69C4E120 (-Release@CPublishedUsersFilesDescription@@UAGKXZ.c)
 * Callees:
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     ??1CPublishedUsersFilesDescription@@UAE@XZ @ 0x69C4BE6F (--1CPublishedUsersFilesDescription@@UAE@XZ.c)
 */

HDPA *__thiscall CPublishedUsersFilesDescription::`vector deleting destructor'(HDPA *this, char a2)
{
  CPublishedUsersFilesDescription::~CPublishedUsersFilesDescription(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
