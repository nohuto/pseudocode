/*
 * XREFs of ??0CAppBarTask@@QEAA@PEAUHWND__@@W4EdgeGestureEventToTrigger@@W4EDGEGESTURE_INVOCATION_KIND@@@Z @ 0x1801F6D68
 * Callers:
 *     ?FireEvent@AppBarInvoker@@AEAAJW4EdgeGestureEventToTrigger@@W4EDGEGESTURE_INVOCATION_KIND@@@Z @ 0x1801F71EC (-FireEvent@AppBarInvoker@@AEAAJW4EdgeGestureEventToTrigger@@W4EDGEGESTURE_INVOCATION_KIND@@@Z.c)
 * Callees:
 *     ??0CRunnableTask@@IEAA@W4RUN_TASK_FLAGS@@@Z @ 0x180011004 (--0CRunnableTask@@IEAA@W4RUN_TASK_FLAGS@@@Z.c)
 */

void __fastcall CAppBarTask::CAppBarTask(
        CAppBarTask *this,
        HWND__ *targetHwnd,
        EdgeGestureEventToTrigger ett,
        EDGEGESTURE_INVOCATION_KIND invocationKind)
{
  CRunnableTask::CRunnableTask(this, (RUN_TASK_FLAGS)targetHwnd);
  this->m_targetHwnd = targetHwnd;
  this->CRunnableTask::IRunnableTask::lpVtbl = (CAppBarTask_vtbl *)CAppBarTask::`vftable'{for `IRunnableTask'};
  this->CRunnableTask::IServiceProvider::IUnknown::__vftable = (IServiceProvider_vtbl *)CAppBarTask::`vftable'{for `IServiceProvider'};
  this->CRunnableTask::IQueryContinue::lpVtbl = (IQueryContinue_vtbl *)CAppBarTask::`vftable'{for `IQueryContinue'};
  this->CRunnableTask::IObjectWithCancelEvent::lpVtbl = (IObjectWithCancelEvent_vtbl *)CAppBarTask::`vftable'{for `IObjectWithCancelEvent'};
  this->CRunnableTask::ITestRunnableTask::IUnknown::__vftable = (ITestRunnableTask_vtbl *)CAppBarTask::`vftable'{for `ITestRunnableTask'};
  this->m_invocationKind = invocationKind;
  this->m_ett = ett;
}
