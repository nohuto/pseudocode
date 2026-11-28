/*
 * XREFs of ??_ECUADBLog@@MAEPAXI@Z @ 0x69C970A0
 * Callers:
 *     ??_GCGCTask@@MAEPAXI@Z @ 0x699192A0 (--_GCGCTask@@MAEPAXI@Z.c)
 *     ?Release@CUADBLog@@QAEKXZ @ 0x69C975C5 (-Release@CUADBLog@@QAEKXZ.c)
 * Callees:
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     ??1CUADBLog@@MAE@XZ @ 0x69C96FA6 (--1CUADBLog@@MAE@XZ.c)
 */

CUADBLog *__thiscall CUADBLog::`vector deleting destructor'(CUADBLog *this, char a2)
{
  CUADBLog::~CUADBLog(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
