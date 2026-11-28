/*
 * XREFs of shell::TaskScheduler::CSimpleRunnableTask__lambda_9bfc867a9c7100a4740d0e4b48179e18___::CSimpleRunnableTask__lambda_9bfc867a9c7100a4740d0e4b48179e18___ @ 0x1802B3100
 * Callers:
 *     shell::TaskScheduler::AddTask__lambda_9bfc867a9c7100a4740d0e4b48179e18___ @ 0x1802B2940 (shell--TaskScheduler--AddTask__lambda_9bfc867a9c7100a4740d0e4b48179e18___.c)
 * Callees:
 *     ??0CRunnableTask@@IEAA@W4RUN_TASK_FLAGS@@@Z @ 0x180011004 (--0CRunnableTask@@IEAA@W4RUN_TASK_FLAGS@@@Z.c)
 */

void __fastcall shell::TaskScheduler::CSimpleRunnableTask__lambda_9bfc867a9c7100a4740d0e4b48179e18___::CSimpleRunnableTask__lambda_9bfc867a9c7100a4740d0e4b48179e18___(
        CRunnableTask *func,
        __int64 a2)
{
  CLauncherTipContextMenu *v4; // rax

  CRunnableTask::CRunnableTask(func, (RUN_TASK_FLAGS)a2);
  func->IRunnableTask::lpVtbl = (CRunnableTask_vtbl *)shell::TaskScheduler::CSimpleRunnableTask__lambda_9bfc867a9c7100a4740d0e4b48179e18___::_vftable_;
  func->IServiceProvider::IUnknown::__vftable = (IServiceProvider_vtbl *)CAppBarTask::`vftable'{for `IServiceProvider'};
  func->IQueryContinue::lpVtbl = (IQueryContinue_vtbl *)CAppBarTask::`vftable'{for `IQueryContinue'};
  func->IObjectWithCancelEvent::lpVtbl = (IObjectWithCancelEvent_vtbl *)CAppBarTask::`vftable'{for `IObjectWithCancelEvent'};
  func->ITestRunnableTask::IUnknown::__vftable = (ITestRunnableTask_vtbl *)CAppBarTask::`vftable'{for `ITestRunnableTask'};
  v4 = *(CLauncherTipContextMenu **)a2;
  func[1].IRunnableTask::lpVtbl = *(CRunnableTask_vtbl **)a2;
  if ( v4 )
    _InterlockedIncrement(&v4->refcount_);
  LOBYTE(func[1].IServiceProvider::IUnknown::__vftable) = *(_BYTE *)(a2 + 8);
  HIDWORD(func[1].IServiceProvider::IUnknown::__vftable) = *(_DWORD *)(a2 + 12);
  LODWORD(func[1].IQueryContinue::lpVtbl) = *(_DWORD *)(a2 + 16);
}
