/*
 * XREFs of shell::TaskScheduler::AddTask__lambda_13c76fda1fdc91edad0341cc6a21f570__int_ @ 0x180027D00
 * Callers:
 *     ?_PerformDelayedActivationInternal@CSwitchController@@AEAAJPEAUIImmersiveApplication@@PEAUIDelayedAppActivation@@PEAUISplashScreen@@@Z @ 0x180024354 (-_PerformDelayedActivationInternal@CSwitchController@@AEAAJPEAUIImmersiveApplication@@PEAUIDelay.c)
 * Callees:
 *     ?Release@CRunnableTask@@UEAAKXZ @ 0x180027DC0 (-Release@CRunnableTask@@UEAAKXZ.c)
 *     shell::TaskScheduler::CSimpleRunnableTaskParam__lambda_13c76fda1fdc91edad0341cc6a21f570__int_::CSimpleRunnableTaskParam__lambda_13c76fda1fdc91edad0341cc6a21f570__int_ @ 0x180027FEC (shell--TaskScheduler--CSimpleRunnableTaskParam__lambda_13c76fda1fdc91edad0341cc6a21f570__int_--C.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EE88C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall shell::TaskScheduler::AddTask__lambda_13c76fda1fdc91edad0341cc6a21f570__int_(
        __int64 param,
        int *func,
        const CSwitchController::_PerformDelayedActivationInternal::__l17::<lambda_13c76fda1fdc91edad0341cc6a21f570> *a3,
        int *a4)
{
  const CSwitchController::_PerformDelayedActivationInternal::__l17::<lambda_13c76fda1fdc91edad0341cc6a21f570> *v6; // rax
  CRunnableTask *v7; // rax
  CRunnableTask *v8; // rdi
  unsigned int v9; // ebx
  unsigned int (__fastcall *Release)(IRunnableTask *); // rax

  v6 = (const CSwitchController::_PerformDelayedActivationInternal::__l17::<lambda_13c76fda1fdc91edad0341cc6a21f570> *)operator new(0x78uLL, &std::nothrow);
  if ( v6 )
  {
    shell::TaskScheduler::CSimpleRunnableTaskParam__lambda_13c76fda1fdc91edad0341cc6a21f570__int_::CSimpleRunnableTaskParam__lambda_13c76fda1fdc91edad0341cc6a21f570__int_(
      v6,
      a4);
    v8 = v7;
  }
  else
  {
    v8 = 0LL;
  }
  v9 = v8 == 0LL ? 0x8007000E : 0;
  if ( v8 )
  {
    v9 = (*(__int64 (__fastcall **)(_QWORD, CRunnableTask *, __int64, __int64, int))(**(_QWORD **)(param + 16) + 24LL))(
           *(_QWORD *)(param + 16),
           v8,
           param,
           param,
           0x7FFFFFFF);
    Release = v8->Release;
    if ( (char *)Release == (char *)CRunnableTask::Release )
      CRunnableTask::Release(v8);
    else
      Release(v8);
  }
  return v9;
}
