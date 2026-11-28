/*
 * XREFs of ??_ECMNEnumTask@@EAEPAXI@Z @ 0x69CE89C0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     ??1CMNEnumTask@@EAE@XZ @ 0x69CE88E7 (--1CMNEnumTask@@EAE@XZ.c)
 */

CMNEnumTask *__thiscall CMNEnumTask::`vector deleting destructor'(CMNEnumTask *this, char a2)
{
  CMNEnumTask::~CMNEnumTask(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
