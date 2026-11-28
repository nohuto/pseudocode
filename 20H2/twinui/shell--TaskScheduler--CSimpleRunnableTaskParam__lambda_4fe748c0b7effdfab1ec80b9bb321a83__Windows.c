/*
 * XREFs of shell::TaskScheduler::CSimpleRunnableTaskParam__lambda_4fe748c0b7effdfab1ec80b9bb321a83__Windows::Internal::NativeString_Windows::Internal::CoTaskMemPolicy_unsigned_short_____::CSimpleRunnableTaskParam__lambda_4fe748c0b7effdfab1ec80b9bb321a83__Windows::Internal::NativeString_Windows::Internal::CoTaskMemPolicy_unsigned_short_____ @ 0x1803D931C
 * Callers:
 *     shell::TaskScheduler::AddTask__lambda_4fe748c0b7effdfab1ec80b9bb321a83__Windows::Internal::NativeString_Windows::Internal::CoTaskMemPolicy_unsigned_short_____ @ 0x1803D8954 (shell--TaskScheduler--AddTask__lambda_4fe748c0b7effdfab1ec80b9bb321a83__Windows--Internal--Nativ.c)
 * Callees:
 *     ??0CRunnableTask@@IEAA@W4RUN_TASK_FLAGS@@@Z @ 0x180097230 (--0CRunnableTask@@IEAA@W4RUN_TASK_FLAGS@@@Z.c)
 *     ??0?$ActivityBase@VMTCUILogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@AEBV01@@Z @ 0x1803D9144 (--0-$ActivityBase@VMTCUILogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType.c)
 */

__int64 __fastcall shell::TaskScheduler::CSimpleRunnableTaskParam__lambda_4fe748c0b7effdfab1ec80b9bb321a83__Windows::Internal::NativeString_Windows::Internal::CoTaskMemPolicy_unsigned_short_____::CSimpleRunnableTaskParam__lambda_4fe748c0b7effdfab1ec80b9bb321a83__Windows::Internal::NativeString_Windows::Internal::CoTaskMemPolicy_unsigned_short_____(
        __int64 a1,
        _QWORD *a2,
        __int64 *a3)
{
  __int64 v6; // rax

  CRunnableTask::CRunnableTask(a1);
  *(_QWORD *)a1 = &off_180471DE8;
  *(_QWORD *)(a1 + 8) = &CAppBarTask::`vftable'{for `IServiceProvider'};
  *(_QWORD *)(a1 + 16) = &CAppBarTask::`vftable'{for `IQueryContinue'};
  *(_QWORD *)(a1 + 24) = &CAppBarTask::`vftable'{for `IObjectWithCancelEvent'};
  *(_QWORD *)(a1 + 32) = &CAppBarTask::`vftable'{for `ITestRunnableTask'};
  *(_QWORD *)(a1 + 72) = *a2;
  wil::ActivityBase<MTCUILogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<MTCUILogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)(a1 + 80),
    (__int64)(a2 + 1));
  *(_QWORD *)(a1 + 80) = &MTCUITelemetry::MTCUIMetadataPressed::`vftable';
  *(_QWORD *)(a1 + 400) = a3[1];
  *(_QWORD *)(a1 + 408) = a3[2];
  v6 = *a3;
  *a3 = 0LL;
  a3[2] = 0LL;
  a3[1] = 0LL;
  *(_QWORD *)(a1 + 392) = v6;
  return a1;
}
