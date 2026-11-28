/*
 * XREFs of shell::TaskScheduler::CSimpleRunnableTask__lambda_7f7c7af1f34625f9879c423e863bc5f2___::CSimpleRunnableTask__lambda_7f7c7af1f34625f9879c423e863bc5f2___ @ 0x1803601F8
 * Callers:
 *     shell::TaskScheduler::AddTask__lambda_7f7c7af1f34625f9879c423e863bc5f2___ @ 0x18035FED0 (shell--TaskScheduler--AddTask__lambda_7f7c7af1f34625f9879c423e863bc5f2___.c)
 * Callees:
 *     ??0CRunnableTask@@IEAA@W4RUN_TASK_FLAGS@@@Z @ 0x180091664 (--0CRunnableTask@@IEAA@W4RUN_TASK_FLAGS@@@Z.c)
 */

_QWORD *__fastcall shell::TaskScheduler::CSimpleRunnableTask__lambda_7f7c7af1f34625f9879c423e863bc5f2___::CSimpleRunnableTask__lambda_7f7c7af1f34625f9879c423e863bc5f2___(
        _QWORD *a1,
        _QWORD *a2)
{
  CRunnableTask::CRunnableTask((__int64)a1);
  *a1 = &off_18048A290;
  a1[1] = &CAppBarTask::`vftable'{for `IServiceProvider'};
  a1[2] = &CAppBarTask::`vftable'{for `IQueryContinue'};
  a1[3] = &CAppBarTask::`vftable'{for `IObjectWithCancelEvent'};
  a1[4] = &CAppBarTask::`vftable'{for `ITestRunnableTask'};
  a1[9] = *a2;
  return a1;
}
