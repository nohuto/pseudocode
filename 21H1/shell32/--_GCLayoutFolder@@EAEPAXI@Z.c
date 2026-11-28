/*
 * XREFs of ??_GCLayoutFolder@@EAEPAXI@Z @ 0x69B134B0
 * Callers:
 *     ??_ECLayoutFolder@@G7AEPAXI@Z @ 0x699ACE50 (--_ECLayoutFolder@@G7AEPAXI@Z.c)
 *     ?Release@CLayoutFolder@@UAGKXZ @ 0x69B14C20 (-Release@CLayoutFolder@@UAGKXZ.c)
 * Callees:
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     ??1CLayoutFolder@@EAE@XZ @ 0x69B13300 (--1CLayoutFolder@@EAE@XZ.c)
 */

CLayoutFolder *__thiscall CLayoutFolder::`scalar deleting destructor'(CLayoutFolder *this, char a2)
{
  CLayoutFolder::~CLayoutFolder(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
