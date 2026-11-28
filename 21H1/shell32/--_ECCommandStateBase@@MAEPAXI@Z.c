/*
 * XREFs of ??_ECCommandStateBase@@MAEPAXI@Z @ 0x698DFD30
 * Callers:
 *     ?Release@CCommandStateBase@@UAGKXZ @ 0x698DFCF0 (-Release@CCommandStateBase@@UAGKXZ.c)
 * Callees:
 *     ??1CCommandStateBase@@MAE@XZ @ 0x698DFD54 (--1CCommandStateBase@@MAE@XZ.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 */

CCommandStateBase *__thiscall CCommandStateBase::`vector deleting destructor'(CCommandStateBase *this, char a2)
{
  CCommandStateBase::~CCommandStateBase(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x1C);
  return this;
}
