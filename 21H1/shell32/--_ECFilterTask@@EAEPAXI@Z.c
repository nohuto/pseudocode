/*
 * XREFs of ??_ECFilterTask@@EAEPAXI@Z @ 0x69C27BE0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     ??1CFilterTask@@EAE@XZ @ 0x69C27974 (--1CFilterTask@@EAE@XZ.c)
 */

CFilterTask *__thiscall CFilterTask::`vector deleting destructor'(CFilterTask *this, char a2)
{
  CFilterTask::~CFilterTask(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
