/*
 * XREFs of ?_ScheduleContinuation@_Task_impl_base@details@Concurrency@@QEAAXPEAU_ContinuationTaskHandleBase@23@@Z @ 0x1802012B0
 * Callers:
 *     Concurrency::task_unsigned_char_::_ThenImpl_void__lambda_6c564f6ca680034b6e38b5cd8c30837b____0 @ 0x1801F20F0 (Concurrency--task_unsigned_char_--_ThenImpl_void__lambda_6c564f6ca680034b6e38b5cd8c30837b____0.c)
 *     Concurrency::task_bool_::_ThenImpl_bool__lambda_cdbbad76c92ec30428bf2620410bbeb6____0 @ 0x1801F2444 (Concurrency--task_bool_--_ThenImpl_bool__lambda_cdbbad76c92ec30428bf2620410bbeb6____0.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18003A4CC (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800CB930 (_guard_dispatch_icall_nop.c)
 *     ?_ScheduleTask@_Task_impl_base@details@Concurrency@@QEAAXPEAV_UnrealizedChore@2pplx@@W4_TaskInliningMode@Custom@@@Z @ 0x18020151C (-_ScheduleTask@_Task_impl_base@details@Concurrency@@QEAAXPEAV_UnrealizedChore@2pplx@@W4_TaskInli.c)
 */

// Hidden C++ exception states: #wind=6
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
  std::_Ref_count_base *v11; // rcx
  _QWORD *v12; // rax
  __int64 v13; // rdx
  _QWORD *v14; // rax
  char v15[8]; // [rsp+38h] [rbp-50h] BYREF
  std::_Ref_count_base *v16; // [rsp+40h] [rbp-48h]
  char v17[8]; // [rsp+48h] [rbp-40h] BYREF
  std::_Ref_count_base *v18; // [rsp+50h] [rbp-38h]
  char v19[8]; // [rsp+58h] [rbp-30h] BYREF
  std::_Ref_count_base *v20; // [rsp+60h] [rbp-28h]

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
                       v15);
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
      v11 = v16;
    }
    else
    {
      v12 = (_QWORD *)(*(__int64 (__fastcall **)(struct Concurrency::details::_ContinuationTaskHandleBase *, char *))(*(_QWORD *)a2 + 8LL))(
                        a2,
                        v17);
      v13 = *v12 + 24LL;
      LOBYTE(v13) = 1;
      (*(void (__fastcall **)(_QWORD, __int64, _QWORD, _QWORD, __int64))(*(_QWORD *)*v12 + 8LL))(
        *v12,
        v13,
        0LL,
        0LL,
        *v12 + 24LL);
      v11 = v18;
    }
    if ( v11 )
      std::_Ref_count_base::_Decref(v11);
    (**(void (__fastcall ***)(struct Concurrency::details::_ContinuationTaskHandleBase *, __int64))a2)(a2, 1LL);
  }
  else
  {
    v14 = (_QWORD *)(*(__int64 (__fastcall **)(struct Concurrency::details::_ContinuationTaskHandleBase *, char *))(*(_QWORD *)a2 + 8LL))(
                      a2,
                      v19);
    Concurrency::details::_Task_impl_base::_ScheduleTask(*v14, a2, *((unsigned int *)a2 + 9));
    if ( v20 )
      std::_Ref_count_base::_Decref(v20);
  }
}
