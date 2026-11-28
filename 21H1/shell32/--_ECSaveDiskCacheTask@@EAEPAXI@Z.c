/*
 * XREFs of ??_ECSaveDiskCacheTask@@EAEPAXI@Z @ 0x69919660
 * Callers:
 *     ?Release@CRunnableTask@@UAGKXZ @ 0x69919220 (-Release@CRunnableTask@@UAGKXZ.c)
 * Callees:
 *     ??1CSaveDiskCacheTask@@EAE@XZ @ 0x69919684 (--1CSaveDiskCacheTask@@EAE@XZ.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 */

CSaveDiskCacheTask *__thiscall CSaveDiskCacheTask::`vector deleting destructor'(CSaveDiskCacheTask *this, char a2)
{
  CSaveDiskCacheTask::~CSaveDiskCacheTask(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x2C);
  return this;
}
