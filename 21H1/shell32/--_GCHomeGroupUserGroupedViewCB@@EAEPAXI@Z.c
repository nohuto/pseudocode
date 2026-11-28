/*
 * XREFs of ??_GCHomeGroupUserGroupedViewCB@@EAEPAXI@Z @ 0x69C46444
 * Callers:
 *     ??_ECHomeGroupUserGroupedViewCB@@GBA@AEPAXI@Z @ 0x699B2740 (--_ECHomeGroupUserGroupedViewCB@@GBA@AEPAXI@Z.c)
 * Callees:
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     ??1CHomeGroupUserGroupedViewCB@@EAE@XZ @ 0x69C46397 (--1CHomeGroupUserGroupedViewCB@@EAE@XZ.c)
 */

CHomeGroupUserGroupedViewCB *__thiscall CHomeGroupUserGroupedViewCB::`scalar deleting destructor'(
        CHomeGroupUserGroupedViewCB *this,
        char a2)
{
  CHomeGroupUserGroupedViewCB::~CHomeGroupUserGroupedViewCB(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
