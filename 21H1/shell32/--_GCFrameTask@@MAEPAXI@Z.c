/*
 * XREFs of ??_GCFrameTask@@MAEPAXI@Z @ 0x698C2380
 * Callers:
 *     <none>
 * Callees:
 *     ??1CFrameTask@@MAE@XZ @ 0x698C23AE (--1CFrameTask@@MAE@XZ.c)
 */

CFrameTask *__thiscall CFrameTask::`scalar deleting destructor'(CFrameTask *this, char a2)
{
  HANDLE ProcessHeap; // eax

  CFrameTask::~CFrameTask(this);
  if ( (a2 & 1) != 0 && this )
  {
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, this);
  }
  return this;
}
