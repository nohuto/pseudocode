/*
 * XREFs of shell::TaskScheduler::CSimpleRunnableTaskParam__lambda_b22d6920e0fe95528284ade49c006c33__Windows::Internal::NativeString_Windows::Internal::CoTaskMemPolicy_unsigned_short_____::CSimpleRunnableTaskParam__lambda_b22d6920e0fe95528284ade49c006c33__Windows::Internal::NativeString_Windows::Internal::CoTaskMemPolicy_unsigned_short_____ @ 0x1803E85A8
 * Callers:
 *     shell::TaskScheduler::AddTask__lambda_b22d6920e0fe95528284ade49c006c33__Windows::Internal::NativeString_Windows::Internal::CoTaskMemPolicy_unsigned_short_____ @ 0x1803E8198 (shell--TaskScheduler--AddTask__lambda_b22d6920e0fe95528284ade49c006c33__Windows--Internal--Nativ.c)
 * Callees:
 *     ??0CRunnableTask@@IEAA@W4RUN_TASK_FLAGS@@@Z @ 0x180091664 (--0CRunnableTask@@IEAA@W4RUN_TASK_FLAGS@@@Z.c)
 */

__int64 __fastcall shell::TaskScheduler::CSimpleRunnableTaskParam__lambda_b22d6920e0fe95528284ade49c006c33__Windows::Internal::NativeString_Windows::Internal::CoTaskMemPolicy_unsigned_short_____::CSimpleRunnableTaskParam__lambda_b22d6920e0fe95528284ade49c006c33__Windows::Internal::NativeString_Windows::Internal::CoTaskMemPolicy_unsigned_short_____(
        __int64 a1,
        _OWORD *a2,
        __int64 *a3)
{
  __int64 v6; // rax

  CRunnableTask::CRunnableTask(a1);
  *(_QWORD *)a1 = &off_18048FEF0;
  *(_QWORD *)(a1 + 8) = &CAppBarTask::`vftable'{for `IServiceProvider'};
  *(_QWORD *)(a1 + 16) = &CAppBarTask::`vftable'{for `IQueryContinue'};
  *(_QWORD *)(a1 + 24) = &CAppBarTask::`vftable'{for `IObjectWithCancelEvent'};
  *(_QWORD *)(a1 + 32) = &CAppBarTask::`vftable'{for `ITestRunnableTask'};
  *(_OWORD *)(a1 + 72) = *a2;
  *(_QWORD *)(a1 + 96) = a3[1];
  *(_QWORD *)(a1 + 104) = a3[2];
  v6 = *a3;
  *a3 = 0LL;
  a3[2] = 0LL;
  a3[1] = 0LL;
  *(_QWORD *)(a1 + 88) = v6;
  return a1;
}
