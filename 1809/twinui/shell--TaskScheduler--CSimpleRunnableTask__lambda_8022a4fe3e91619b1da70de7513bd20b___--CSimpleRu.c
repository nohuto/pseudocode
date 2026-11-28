/*
 * XREFs of shell::TaskScheduler::CSimpleRunnableTask__lambda_8022a4fe3e91619b1da70de7513bd20b___::CSimpleRunnableTask__lambda_8022a4fe3e91619b1da70de7513bd20b___ @ 0x1803E8424
 * Callers:
 *     shell::TaskScheduler::AddTask__lambda_8022a4fe3e91619b1da70de7513bd20b___ @ 0x1803E80F8 (shell--TaskScheduler--AddTask__lambda_8022a4fe3e91619b1da70de7513bd20b___.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x18000C42C (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??0CRunnableTask@@IEAA@W4RUN_TASK_FLAGS@@@Z @ 0x180091664 (--0CRunnableTask@@IEAA@W4RUN_TASK_FLAGS@@@Z.c)
 */

_QWORD *__fastcall shell::TaskScheduler::CSimpleRunnableTask__lambda_8022a4fe3e91619b1da70de7513bd20b___::CSimpleRunnableTask__lambda_8022a4fe3e91619b1da70de7513bd20b___(
        _QWORD *a1,
        _QWORD *a2)
{
  CRunnableTask::CRunnableTask((__int64)a1);
  *a1 = &off_18048FFD8;
  a1[1] = &CAppBarTask::`vftable'{for `IServiceProvider'};
  a1[2] = &CAppBarTask::`vftable'{for `IQueryContinue'};
  a1[3] = &CAppBarTask::`vftable'{for `IObjectWithCancelEvent'};
  a1[4] = &CAppBarTask::`vftable'{for `ITestRunnableTask'};
  a1[9] = *a2;
  a1[10] = a2[1];
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(a1 + 10);
  a1[11] = a2[2];
  return a1;
}
