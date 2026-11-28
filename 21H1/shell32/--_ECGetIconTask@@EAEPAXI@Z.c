/*
 * XREFs of ??_ECGetIconTask@@EAEPAXI@Z @ 0x69915550
 * Callers:
 *     ?Release@CRunnableTask@@UAGKXZ @ 0x69919220 (-Release@CRunnableTask@@UAGKXZ.c)
 * Callees:
 *     ??1CGetIconTask@@EAE@XZ @ 0x699154C0 (--1CGetIconTask@@EAE@XZ.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 */

CGetIconTask *__thiscall CGetIconTask::`vector deleting destructor'(CGetIconTask *this, char a2)
{
  CGetIconTask::~CGetIconTask(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x40);
  return this;
}
