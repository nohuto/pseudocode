/*
 * XREFs of ??1CTaskEnumHKCR@@EEAA@XZ @ 0x1800391C4
 * Callers:
 *     ??_GCTaskEnumHKCR@@EEAAPEAXI@Z @ 0x180039200 (--_GCTaskEnumHKCR@@EEAAPEAXI@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CTaskEnumHKCR::~CTaskEnumHKCR(CTaskEnumHKCR *this)
{
  *(_QWORD *)this = &CTaskEnumHKCR::`vftable'{for `IRunnableTask'};
  *((_QWORD *)this + 1) = &CTaskEnumHKCR::`vftable'{for `IServiceProvider'};
  *((_QWORD *)this + 2) = &CSaveDiskCacheTask::`vftable'{for `IQueryContinue'};
  *((_QWORD *)this + 3) = &CSnapRTask::`vftable'{for `IObjectWithCancelEvent'};
  *((_QWORD *)this + 4) = &CFrameTask::`vftable'{for `ITestRunnableTask'};
  CRunnableTask::~CRunnableTask(this);
}
