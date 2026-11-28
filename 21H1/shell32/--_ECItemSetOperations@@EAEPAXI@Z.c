/*
 * XREFs of ??_ECItemSetOperations@@EAEPAXI@Z @ 0x69B09DD0
 * Callers:
 *     ?Release@CItemSetOperations@@UAGKXZ @ 0x69B09EE0 (-Release@CItemSetOperations@@UAGKXZ.c)
 * Callees:
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     ??1CItemSetOperations@@EAE@XZ @ 0x69B09D14 (--1CItemSetOperations@@EAE@XZ.c)
 */

CItemSetOperations *__thiscall CItemSetOperations::`vector deleting destructor'(CItemSetOperations *this, char a2)
{
  CItemSetOperations::~CItemSetOperations(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
