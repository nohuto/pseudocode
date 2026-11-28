/*
 * XREFs of ?_ScheduleContinuation@_Task_impl_base@details@Concurrency@@QEAAXPEAU_ContinuationTaskHandleBase@23@@Z @ 0x18004CCAC
 * Callers:
 *     Concurrency::task_wil::cloud_store_data_Windows::Data::BlueLightReduction::Settings___::_ThenImpl_wil::cloud_store_data_Windows::Data::BlueLightReduction::Settings___lambda_0531efdc8ca071d0d5beafe189ce00f5____0 @ 0x1800532BC (Concurrency--task_wil--cloud_store_data_Windows--Data--BlueLightReduction--Settings_ea_1800532BC.c)
 *     Concurrency::task_wil::cloud_store_data_Windows::Data::BlueLightReduction::BlueLightReductionState___::_ThenImpl_wil::cloud_store_data_Windows::Data::BlueLightReduction::BlueLightReductionState___lambda_9b21203168d55265e30ff746d8e6fbb9____0 @ 0x1800537FC (Concurrency--task_wil--cloud_store_data_Windows--Data--BlueLightReduction--BlueLigh_ea_1800537FC.c)
 *     ??$_Then@V_lambda_46bcd20538be875b834c828d87b6132d_@@@?$task@E@Concurrency@@QEBA?AV?$task@X@1@AEBV_lambda_46bcd20538be875b834c828d87b6132d_@@PEAV_CancellationTokenState@details@pplx@@_NW4_TaskInliningMode@Custom@@@Z @ 0x1800F8CF4 (--$_Then@V_lambda_46bcd20538be875b834c828d87b6132d_@@@-$task@E@Concurrency@@QEBA-AV-$task@X@1@AE.c)
 *     ??$_Then@V_lambda_c388ceb6e21ed47becc1ba6cbfc11075_@@@?$task@X@Concurrency@@QEBA?AV01@AEBV_lambda_c388ceb6e21ed47becc1ba6cbfc11075_@@PEAV_CancellationTokenState@details@pplx@@_NW4_TaskInliningMode@Custom@@@Z @ 0x1800F8F2C (--$_Then@V_lambda_c388ceb6e21ed47becc1ba6cbfc11075_@@@-$task@X@Concurrency@@QEBA-AV01@AEBV_lambd.c)
 *     Concurrency::task_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettings___::_ThenImpl_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettings___lambda_eee2c6c77ed3ba2891a71106d787637e____0 @ 0x1801A75FC (Concurrency--task_wil--cloud_store_data_Windows--Data--Input--RadialControllerSetti_ea_1801A75FC.c)
 *     Concurrency::task_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettingsCache___::_ThenImpl_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettingsCache___lambda_0c6c34b0b714905d7e39aa6fc61b6fac____0 @ 0x1801A7B20 (Concurrency--task_wil--cloud_store_data_Windows--Data--Input--RadialControllerSetti_ea_1801A7B20.c)
 * Callees:
 *     ?_ScheduleTask@_Task_impl_base@details@Concurrency@@QEAAXPEAV_UnrealizedChore@2pplx@@W4_TaskInliningMode@Custom@@@Z @ 0x18004CC60 (-_ScheduleTask@_Task_impl_base@details@Concurrency@@QEAAXPEAV_UnrealizedChore@2pplx@@W4_TaskInli.c)
 *     _guard_dispatch_icall_nop @ 0x18023A190 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=5
void __fastcall Concurrency::details::_Task_impl_base::_ScheduleContinuation(
        _RTL_CRITICAL_SECTION *this,
        struct Concurrency::details::_ContinuationTaskHandleBase *a2)
{
  int v4; // edi
  int v5; // edi
  int v6; // edi
  _QWORD *v7; // rax
  HANDLE *p_LockSemaphore; // rdx
  __int64 v9; // r9
  __int64 v10; // r8
  volatile signed __int32 *v11; // rdi
  _QWORD *v12; // rax
  __int64 v13; // rdx
  __int64 *v14; // rax
  volatile signed __int32 *v15; // rdi
  char v16[8]; // [rsp+38h] [rbp-50h] BYREF
  volatile signed __int32 *v17; // [rsp+40h] [rbp-48h]
  char v18[8]; // [rsp+48h] [rbp-40h] BYREF
  volatile signed __int32 *v19; // [rsp+50h] [rbp-38h]
  char v20[8]; // [rsp+58h] [rbp-30h] BYREF
  volatile signed __int32 *v21; // [rsp+60h] [rbp-28h]

  v4 = 0;
  EnterCriticalSection(this + 1);
  if ( LODWORD(this->OwningThread) == 3 || LODWORD(this->OwningThread) == 4 && *((_BYTE *)a2 + 33) )
  {
    v4 = 1;
  }
  else if ( LODWORD(this->OwningThread) == 4 )
  {
    v4 = (this->LockSemaphore != 0LL) + 2;
  }
  else
  {
    *((_QWORD *)a2 + 3) = this[2].LockSemaphore;
    this[2].LockSemaphore = a2;
  }
  LeaveCriticalSection(this + 1);
  v5 = v4 - 1;
  if ( v5 )
  {
    v6 = v5 - 1;
    if ( v6 )
    {
      if ( v6 != 1 )
        return;
      v7 = (_QWORD *)(*(__int64 (__fastcall **)(struct Concurrency::details::_ContinuationTaskHandleBase *, char *))(*(_QWORD *)a2 + 8LL))(
                       a2,
                       v16);
      p_LockSemaphore = &this->LockSemaphore;
      LOBYTE(v9) = 1;
      LOBYTE(v10) = 1;
      LOBYTE(p_LockSemaphore) = 1;
      (*(void (__fastcall **)(_QWORD, HANDLE *, __int64, __int64, HANDLE *))(*(_QWORD *)*v7 + 8LL))(
        *v7,
        p_LockSemaphore,
        v10,
        v9,
        &this->LockSemaphore);
      v11 = v17;
    }
    else
    {
      v12 = (_QWORD *)(*(__int64 (__fastcall **)(struct Concurrency::details::_ContinuationTaskHandleBase *, char *))(*(_QWORD *)a2 + 8LL))(
                        a2,
                        v18);
      v13 = *v12 + 24LL;
      LOBYTE(v13) = 1;
      (*(void (__fastcall **)(_QWORD, __int64, _QWORD, _QWORD, __int64))(*(_QWORD *)*v12 + 8LL))(
        *v12,
        v13,
        0LL,
        0LL,
        *v12 + 24LL);
      v11 = v19;
    }
    if ( v11 && _InterlockedExchangeAdd(v11 + 2, 0xFFFFFFFF) == 1 )
    {
      (**(void (__fastcall ***)(volatile signed __int32 *))v11)(v11);
      if ( _InterlockedExchangeAdd(v11 + 3, 0xFFFFFFFF) == 1 )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v11 + 8LL))(v11);
    }
    (**(void (__fastcall ***)(struct Concurrency::details::_ContinuationTaskHandleBase *, __int64))a2)(a2, 1LL);
  }
  else
  {
    v14 = (__int64 *)(*(__int64 (__fastcall **)(struct Concurrency::details::_ContinuationTaskHandleBase *, char *))(*(_QWORD *)a2 + 8LL))(
                       a2,
                       v20);
    Concurrency::details::_Task_impl_base::_ScheduleTask(*v14, (__int64)a2, *((_DWORD *)a2 + 9));
    v15 = v21;
    if ( v21 )
    {
      if ( _InterlockedExchangeAdd(v21 + 2, 0xFFFFFFFF) == 1 )
      {
        (**(void (__fastcall ***)(volatile signed __int32 *))v15)(v15);
        if ( !_InterlockedDecrement(v15 + 3) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v15 + 8LL))(v15);
      }
    }
  }
}
