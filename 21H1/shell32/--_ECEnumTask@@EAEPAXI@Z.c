/*
 * XREFs of ??_ECEnumTask@@EAEPAXI@Z @ 0x69C27B80
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     ??1CEnumTask@@EAE@XZ @ 0x69C27820 (--1CEnumTask@@EAE@XZ.c)
 */

CEnumTask *__thiscall CEnumTask::`vector deleting destructor'(CEnumTask *this, char a2)
{
  CEnumTask::~CEnumTask(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
