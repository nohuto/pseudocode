/*
 * XREFs of ??_ECDeleteDiskCacheTask@@EAEPAXI@Z @ 0x69C8B110
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     ??1CDeleteDiskCacheTask@@EAE@XZ @ 0x69C8AFFC (--1CDeleteDiskCacheTask@@EAE@XZ.c)
 */

CDeleteDiskCacheTask *__thiscall CDeleteDiskCacheTask::`vector deleting destructor'(
        CDeleteDiskCacheTask *this,
        char a2)
{
  CDeleteDiskCacheTask::~CDeleteDiskCacheTask(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
