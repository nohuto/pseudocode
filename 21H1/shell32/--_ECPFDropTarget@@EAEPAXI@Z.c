/*
 * XREFs of ??_ECPFDropTarget@@EAEPAXI@Z @ 0x69B10CF0
 * Callers:
 *     ?Release@CPFDropTarget@@UAGKXZ @ 0x69B11B90 (-Release@CPFDropTarget@@UAGKXZ.c)
 * Callees:
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     ??1CPFDropTarget@@EAE@XZ @ 0x69B10A96 (--1CPFDropTarget@@EAE@XZ.c)
 */

CPFDropTarget *__thiscall CPFDropTarget::`vector deleting destructor'(CPFDropTarget *this, char a2)
{
  CPFDropTarget::~CPFDropTarget(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
