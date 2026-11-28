/*
 * XREFs of shell::TaskScheduler::CSimpleRunnableTask__lambda_3f6808404816212a0597dc6a88e0d3a5___::CSimpleRunnableTask__lambda_3f6808404816212a0597dc6a88e0d3a5___ @ 0x18037C484
 * Callers:
 *     ?Initialize@SettingsController@@IEAAJPEAVSettingsUI@@PEAVAppInfo@@@Z @ 0x18037CE04 (-Initialize@SettingsController@@IEAAJPEAVSettingsUI@@PEAVAppInfo@@@Z.c)
 *     ?Initialize@AccountsSettingsController@@IEAAJPEAVAccountsSettingsUI@@PEAVAppInfo@@_N@Z @ 0x180380F98 (-Initialize@AccountsSettingsController@@IEAAJPEAVAccountsSettingsUI@@PEAVAppInfo@@_N@Z.c)
 * Callees:
 *     ??0CRunnableTask@@IEAA@W4RUN_TASK_FLAGS@@@Z @ 0x180011004 (--0CRunnableTask@@IEAA@W4RUN_TASK_FLAGS@@@Z.c)
 */

void __fastcall shell::TaskScheduler::CSimpleRunnableTask__lambda_3f6808404816212a0597dc6a88e0d3a5___::CSimpleRunnableTask__lambda_3f6808404816212a0597dc6a88e0d3a5___(
        CRunnableTask *func,
        HWND__ **a2)
{
  CRunnableTask::CRunnableTask(func, (RUN_TASK_FLAGS)a2);
  func->IRunnableTask::lpVtbl = (CRunnableTask_vtbl *)shell::TaskScheduler::CSimpleRunnableTask__lambda_bab0f061a1ed9c7c950995c179c50e0e___::_vftable_;
  func->IServiceProvider::IUnknown::__vftable = (IServiceProvider_vtbl *)CAppBarTask::`vftable'{for `IServiceProvider'};
  func->IQueryContinue::lpVtbl = (IQueryContinue_vtbl *)CAppBarTask::`vftable'{for `IQueryContinue'};
  func->IObjectWithCancelEvent::lpVtbl = (IObjectWithCancelEvent_vtbl *)CAppBarTask::`vftable'{for `IObjectWithCancelEvent'};
  func->ITestRunnableTask::IUnknown::__vftable = (ITestRunnableTask_vtbl *)CAppBarTask::`vftable'{for `ITestRunnableTask'};
  func[1].IRunnableTask::lpVtbl = (CRunnableTask_vtbl *)*a2;
}
