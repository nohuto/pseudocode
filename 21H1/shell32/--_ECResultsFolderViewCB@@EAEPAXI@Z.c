/*
 * XREFs of ??_ECResultsFolderViewCB@@EAEPAXI@Z @ 0x69BB1D97
 * Callers:
 *     ??_ECResultsFolderViewCB@@GBA@AEPAXI@Z @ 0x699AF7B0 (--_ECResultsFolderViewCB@@GBA@AEPAXI@Z.c)
 * Callees:
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     ??1CResultsFolderViewCB@@EAE@XZ @ 0x69BB1C43 (--1CResultsFolderViewCB@@EAE@XZ.c)
 */

CResultsFolderViewCB *__thiscall CResultsFolderViewCB::`vector deleting destructor'(
        CResultsFolderViewCB *this,
        char a2)
{
  CResultsFolderViewCB::~CResultsFolderViewCB(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
