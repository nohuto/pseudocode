/*
 * XREFs of shell::TaskScheduler::CSimpleRunnableTaskParam__lambda_d0d4885b4db0f1d87579338575be7984__CRefCountedObject_CLauncherTipContextMenu::LauncherTipMenuCommand____::CSimpleRunnableTaskParam__lambda_d0d4885b4db0f1d87579338575be7984__CRefCountedObject_CLauncherTipContextMenu::LauncherTipMenuCommand____ @ 0x1802B3184
 * Callers:
 *     shell::TaskScheduler::AddTask__lambda_d0d4885b4db0f1d87579338575be7984__CRefCountedObject_CLauncherTipContextMenu::LauncherTipMenuCommand____ @ 0x1802B29CC (shell--TaskScheduler--AddTask__lambda_d0d4885b4db0f1d87579338575be7984__CRefCountedObject_CLaunc.c)
 * Callees:
 *     ??0CRunnableTask@@IEAA@W4RUN_TASK_FLAGS@@@Z @ 0x180011004 (--0CRunnableTask@@IEAA@W4RUN_TASK_FLAGS@@@Z.c)
 *     _lambda_d0d4885b4db0f1d87579338575be7984_::_lambda_d0d4885b4db0f1d87579338575be7984_ @ 0x1802B2EC8 (_lambda_d0d4885b4db0f1d87579338575be7984_--_lambda_d0d4885b4db0f1d87579338575be7984_.c)
 */

void __fastcall shell::TaskScheduler::CSimpleRunnableTaskParam__lambda_d0d4885b4db0f1d87579338575be7984__CRefCountedObject_CLauncherTipContextMenu::LauncherTipMenuCommand____::CSimpleRunnableTaskParam__lambda_d0d4885b4db0f1d87579338575be7984__CRefCountedObject_CLauncherTipContextMenu::LauncherTipMenuCommand____(
        CRunnableTask *func,
        CRefCountedObject<CLauncherTipContextMenu::LauncherTipMenuCommand> **param,
        _QWORD *a3)
{
  CRunnableTask::CRunnableTask(func, (RUN_TASK_FLAGS)param);
  func->IRunnableTask::lpVtbl = (CRunnableTask_vtbl *)shell::TaskScheduler::CSimpleRunnableTaskParam__lambda_d0d4885b4db0f1d87579338575be7984__CRefCountedObject_CLauncherTipContextMenu::LauncherTipMenuCommand____::_vftable_;
  func->IServiceProvider::IUnknown::__vftable = (IServiceProvider_vtbl *)CAppBarTask::`vftable'{for `IServiceProvider'};
  func->IQueryContinue::lpVtbl = (IQueryContinue_vtbl *)CAppBarTask::`vftable'{for `IQueryContinue'};
  func->IObjectWithCancelEvent::lpVtbl = (IObjectWithCancelEvent_vtbl *)CAppBarTask::`vftable'{for `IObjectWithCancelEvent'};
  func->ITestRunnableTask::IUnknown::__vftable = (ITestRunnableTask_vtbl *)CAppBarTask::`vftable'{for `ITestRunnableTask'};
  lambda_d0d4885b4db0f1d87579338575be7984_::_lambda_d0d4885b4db0f1d87579338575be7984_(
    (Microsoft::WRL::ComPtr<CRefCountedObject<CAutoHandle<HBITMAP__ *> > > *)&func[1],
    (__int64)param);
  *(_QWORD *)&func[5]._cRef = *a3;
}
