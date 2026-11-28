/*
 * XREFs of ??_ECSaveDiskCacheTask@@EEAAPEAXI@Z @ 0x180063A00
 * Callers:
 *     <none>
 * Callees:
 *     ??1CSaveDiskCacheTask@@EEAA@XZ @ 0x180063A54 (--1CSaveDiskCacheTask@@EEAA@XZ.c)
 */

CSaveDiskCacheTask *__fastcall CSaveDiskCacheTask::`vector deleting destructor'(CSaveDiskCacheTask *this, char a2)
{
  HANDLE ProcessHeap; // rax

  CSaveDiskCacheTask::~CSaveDiskCacheTask(this);
  if ( (a2 & 1) != 0 && this )
  {
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, this);
  }
  return this;
}
