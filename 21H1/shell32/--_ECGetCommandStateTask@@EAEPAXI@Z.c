/*
 * XREFs of ??_ECGetCommandStateTask@@EAEPAXI@Z @ 0x69B60D80
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     ??1CGetCommandStateTask@@EAE@XZ @ 0x69B60CDD (--1CGetCommandStateTask@@EAE@XZ.c)
 */

CGetCommandStateTask *__thiscall CGetCommandStateTask::`vector deleting destructor'(
        CGetCommandStateTask *this,
        char a2)
{
  CGetCommandStateTask::~CGetCommandStateTask(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
