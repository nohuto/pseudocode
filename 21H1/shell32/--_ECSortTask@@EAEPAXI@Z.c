/*
 * XREFs of ??_ECSortTask@@EAEPAXI@Z @ 0x69C27C40
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     ??1CSortTask@@EAE@XZ @ 0x69C27A0A (--1CSortTask@@EAE@XZ.c)
 */

CSortTask *__thiscall CSortTask::`vector deleting destructor'(CSortTask *this, char a2)
{
  CSortTask::~CSortTask(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
