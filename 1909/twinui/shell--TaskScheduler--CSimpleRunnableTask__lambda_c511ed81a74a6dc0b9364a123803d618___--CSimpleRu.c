/*
 * XREFs of shell::TaskScheduler::CSimpleRunnableTask__lambda_c511ed81a74a6dc0b9364a123803d618___::CSimpleRunnableTask__lambda_c511ed81a74a6dc0b9364a123803d618___ @ 0x18037B66C
 * Callers:
 *     ?_ScheduleLoadAppCommands@SettingsController@@AEAAJXZ @ 0x18037CE84 (-_ScheduleLoadAppCommands@SettingsController@@AEAAJXZ.c)
 * Callees:
 *     ??0CRunnableTask@@IEAA@W4RUN_TASK_FLAGS@@@Z @ 0x1800106B4 (--0CRunnableTask@@IEAA@W4RUN_TASK_FLAGS@@@Z.c)
 */

_QWORD *__fastcall shell::TaskScheduler::CSimpleRunnableTask__lambda_c511ed81a74a6dc0b9364a123803d618___::CSimpleRunnableTask__lambda_c511ed81a74a6dc0b9364a123803d618___(
        _QWORD *a1,
        _QWORD *a2)
{
  CRunnableTask::CRunnableTask((__int64)a1);
  *a1 = &off_1804A4940;
  a1[1] = &CAppBarTask::`vftable'{for `IServiceProvider'};
  a1[2] = &CAppBarTask::`vftable'{for `IQueryContinue'};
  a1[3] = &CAppBarTask::`vftable'{for `IObjectWithCancelEvent'};
  a1[4] = &CAppBarTask::`vftable'{for `ITestRunnableTask'};
  a1[9] = *a2;
  return a1;
}
