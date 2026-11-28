/*
 * XREFs of shell::TaskScheduler::CSimpleRunnableTask__lambda_d028230cf2c9dd8d931e88c0d27d259a___::CSimpleRunnableTask__lambda_d028230cf2c9dd8d931e88c0d27d259a___ @ 0x180010F78
 * Callers:
 *     shell::TaskScheduler::AddTask__lambda_d028230cf2c9dd8d931e88c0d27d259a___ @ 0x180010EEC (shell--TaskScheduler--AddTask__lambda_d028230cf2c9dd8d931e88c0d27d259a___.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180008F10 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??0CRunnableTask@@IEAA@W4RUN_TASK_FLAGS@@@Z @ 0x180011004 (--0CRunnableTask@@IEAA@W4RUN_TASK_FLAGS@@@Z.c)
 *     ?InternalAddRef@?$ComPtr@UIImmersiveApplication@@@WRL@Microsoft@@IEBAXXZ @ 0x18003E678 (-InternalAddRef@-$ComPtr@UIImmersiveApplication@@@WRL@Microsoft@@IEBAXXZ.c)
 */

void __fastcall shell::TaskScheduler::CSimpleRunnableTask__lambda_d028230cf2c9dd8d931e88c0d27d259a___::CSimpleRunnableTask__lambda_d028230cf2c9dd8d931e88c0d27d259a___(
        CRunnableTask *func,
        __int64 a2)
{
  CRunnableTask::CRunnableTask(func, (RUN_TASK_FLAGS)a2);
  func->IRunnableTask::lpVtbl = (CRunnableTask_vtbl *)shell::TaskScheduler::CSimpleRunnableTask__lambda_d028230cf2c9dd8d931e88c0d27d259a___::_vftable_;
  func->IServiceProvider::IUnknown::__vftable = (IServiceProvider_vtbl *)CRunnableTask::`vftable'{for `IServiceProvider'};
  func->IQueryContinue::lpVtbl = (IQueryContinue_vtbl *)CRunnableTask::`vftable'{for `IQueryContinue'};
  func->IObjectWithCancelEvent::lpVtbl = (IObjectWithCancelEvent_vtbl *)CRunnableTask::`vftable'{for `IObjectWithCancelEvent'};
  func->ITestRunnableTask::IUnknown::__vftable = (ITestRunnableTask_vtbl *)CRunnableTask::`vftable'{for `ITestRunnableTask'};
  LODWORD(func[1].IRunnableTask::lpVtbl) = *(_DWORD *)a2;
  func[1].IServiceProvider::IUnknown::__vftable = *(IServiceProvider_vtbl **)(a2 + 8);
  Microsoft::WRL::ComPtr<IImmersiveApplication>::InternalAddRef((Microsoft::WRL::ComPtr<IImmersiveApplication> *)&func[1].IServiceProvider);
  func[1].IQueryContinue::lpVtbl = *(IQueryContinue_vtbl **)(a2 + 16);
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((Microsoft::WRL::ComPtr<CRefCountedObject<CAutoHandle<HBITMAP__ *> > > *)&func[1].IQueryContinue);
  LODWORD(func[1].IObjectWithCancelEvent::lpVtbl) = *(_DWORD *)(a2 + 24);
}
