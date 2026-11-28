/*
 * XREFs of ??1CSaveDiskCacheTask@@EEAA@XZ @ 0x180063A54
 * Callers:
 *     ??_ECSaveDiskCacheTask@@EEAAPEAXI@Z @ 0x180063A00 (--_ECSaveDiskCacheTask@@EEAAPEAXI@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CSaveDiskCacheTask::~CSaveDiskCacheTask(CSaveDiskCacheTask *this)
{
  LPVOID *v1; // rdi
  HANDLE ProcessHeap; // rax

  v1 = (LPVOID *)*((_QWORD *)this + 9);
  *(_QWORD *)this = &CSaveDiskCacheTask::`vftable'{for `IRunnableTask'};
  *((_QWORD *)this + 1) = &CTaskEnumHKCR::`vftable'{for `IServiceProvider'};
  *((_QWORD *)this + 2) = &CSaveDiskCacheTask::`vftable'{for `IQueryContinue'};
  *((_QWORD *)this + 3) = &CFrameTask::`vftable'{for `IObjectWithCancelEvent'};
  *((_QWORD *)this + 4) = &CFrameTask::`vftable'{for `ITestRunnableTask'};
  if ( v1 )
  {
    CoTaskMemFree(*v1);
    DeleteObject(v1[1]);
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, v1);
  }
  CRunnableTask::~CRunnableTask(this);
}
