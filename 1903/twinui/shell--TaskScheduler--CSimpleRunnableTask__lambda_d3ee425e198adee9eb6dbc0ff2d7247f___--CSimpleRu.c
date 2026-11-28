/*
 * XREFs of shell::TaskScheduler::CSimpleRunnableTask__lambda_d3ee425e198adee9eb6dbc0ff2d7247f___::CSimpleRunnableTask__lambda_d3ee425e198adee9eb6dbc0ff2d7247f___ @ 0x18040C328
 * Callers:
 *     shell::TaskScheduler::AddTask__lambda_d3ee425e198adee9eb6dbc0ff2d7247f___ @ 0x18040C0B4 (shell--TaskScheduler--AddTask__lambda_d3ee425e198adee9eb6dbc0ff2d7247f___.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180008F10 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??0CRunnableTask@@IEAA@W4RUN_TASK_FLAGS@@@Z @ 0x180011004 (--0CRunnableTask@@IEAA@W4RUN_TASK_FLAGS@@@Z.c)
 */

void __fastcall shell::TaskScheduler::CSimpleRunnableTask__lambda_d3ee425e198adee9eb6dbc0ff2d7247f___::CSimpleRunnableTask__lambda_d3ee425e198adee9eb6dbc0ff2d7247f___(
        CRunnableTask *func,
        __int64 a2)
{
  CRunnableTask::CRunnableTask(func, (RUN_TASK_FLAGS)a2);
  func->IRunnableTask::lpVtbl = (CRunnableTask_vtbl *)shell::TaskScheduler::CSimpleRunnableTask__lambda_d3ee425e198adee9eb6dbc0ff2d7247f___::_vftable_;
  func->IServiceProvider::IUnknown::__vftable = (IServiceProvider_vtbl *)CAppBarTask::`vftable'{for `IServiceProvider'};
  func->IQueryContinue::lpVtbl = (IQueryContinue_vtbl *)CAppBarTask::`vftable'{for `IQueryContinue'};
  func->IObjectWithCancelEvent::lpVtbl = (IObjectWithCancelEvent_vtbl *)CAppBarTask::`vftable'{for `IObjectWithCancelEvent'};
  func->ITestRunnableTask::IUnknown::__vftable = (ITestRunnableTask_vtbl *)CAppBarTask::`vftable'{for `ITestRunnableTask'};
  func[1].IRunnableTask::lpVtbl = *(CRunnableTask_vtbl **)a2;
  func[1].IServiceProvider::IUnknown::__vftable = *(IServiceProvider_vtbl **)(a2 + 8);
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((Microsoft::WRL::ComPtr<CRefCountedObject<CAutoHandle<HBITMAP__ *> > > *)&func[1].IServiceProvider);
  func[1].IQueryContinue::lpVtbl = *(IQueryContinue_vtbl **)(a2 + 16);
}
