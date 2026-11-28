/*
 * XREFs of ??_ECTopViewCommand@@EAEPAXI@Z @ 0x698F15B0
 * Callers:
 *     ?Release@CTopViewCommand@@UAGKXZ @ 0x698F1580 (-Release@CTopViewCommand@@UAGKXZ.c)
 * Callees:
 *     ??1CTopViewCommand@@EAE@XZ @ 0x698F15D4 (--1CTopViewCommand@@EAE@XZ.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 */

CTopViewCommand *__thiscall CTopViewCommand::`vector deleting destructor'(CTopViewCommand *this, char a2)
{
  CTopViewCommand::~CTopViewCommand(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x3C);
  return this;
}
