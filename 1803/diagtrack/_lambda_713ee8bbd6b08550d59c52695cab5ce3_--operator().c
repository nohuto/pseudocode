/*
 * XREFs of _lambda_713ee8bbd6b08550d59c52695cab5ce3_::operator() @ 0x1800CDC20
 * Callers:
 *     std::_Func_impl_no_alloc__lambda_713ee8bbd6b08550d59c52695cab5ce3__void_::_Do_call @ 0x1800CF710 (std--_Func_impl_no_alloc__lambda_713ee8bbd6b08550d59c52695cab5ce3__void_--_Do_call.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18000AF7C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x18001D9F0 (_guard_dispatch_icall_nop.c)
 *     ??0?$function@$$A6AXXZ@std@@QEAA@AEBV01@@Z @ 0x180046664 (--0-$function@$$A6AXXZ@std@@QEAA@AEBV01@@Z.c)
 *     ?_ScheduleTask@_Task_impl_base@details@Concurrency@@QEAAXPEAU_TaskProcHandle@23@W4_TaskInliningMode@23@@Z @ 0x1800CFE4C (-_ScheduleTask@_Task_impl_base@details@Concurrency@@QEAAXPEAU_TaskProcHandle@23@W4_TaskInliningM.c)
 *     ??1?$function@$$A6A_NAEBU_GUID@@@Z@std@@QEAA@XZ @ 0x180154218 (--1-$function@$$A6A_NAEBU_GUID@@@Z@std@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=8
void __fastcall lambda_713ee8bbd6b08550d59c52695cab5ce3_::operator()(_QWORD *a1)
{
  bool v2; // bl
  __int64 v3; // rax
  __int64 v4; // rdx
  std::_Ref_count_base *v5; // rcx
  __int64 v6; // rbx
  __int64 v7; // rax
  Concurrency::details::_Task_impl_base *v8; // [rsp+20h] [rbp-C8h] BYREF
  std::_Ref_count_base *v9; // [rsp+28h] [rbp-C0h]
  _BYTE v10[16]; // [rsp+30h] [rbp-B8h] BYREF
  _QWORD v11[12]; // [rsp+40h] [rbp-A8h] BYREF
  _BYTE v12[72]; // [rsp+A0h] [rbp-48h] BYREF
  __int64 v13; // [rsp+F8h] [rbp+10h] BYREF

  v11[8] = -2LL;
  (*(void (__fastcall **)(_QWORD, Concurrency::details::_Task_impl_base **))(*(_QWORD *)*a1 + 16LL))(*a1, &v8);
  v13 = 0LL;
  Concurrency::details::_ContextCallback::_Capture((Concurrency::details::_ContextCallback *)&v13);
  v2 = v13 == *(_QWORD *)(*a1 + 16LL);
  Concurrency::details::_ContextCallback::_Reset((Concurrency::details::_ContextCallback *)&v13);
  v3 = *a1;
  if ( v2 )
  {
    Concurrency::details::_Task_impl_base::_ScheduleTask(v8, *a1, 0xFFFFFFFFLL);
  }
  else
  {
    try
    {
      v4 = *a1;
      v5 = v9;
      if ( v9 )
      {
        _InterlockedIncrement((volatile signed __int32 *)v9 + 2);
        v4 = *a1;
        v5 = v9;
      }
      v11[0] = off_1801F8A08;
      v11[1] = v3;
      v11[2] = v8;
      v11[3] = v5;
      v11[7] = v11;
      v6 = v4 + 16;
      v7 = std::function<void (void)>::function<void (void)>((__int64)v12, (__int64)v11);
      Concurrency::details::_ContextCallback::_CallInContext(v6, v7, 0LL);
      std::function<bool (_GUID const &)>::~function<bool (_GUID const &)>(v11);
    }
    catch ( ... )
    {
      __ExceptionPtrCreate(v10);
      __ExceptionPtrCurrentException(v10);
      Concurrency::details::_Task_impl_base::_CancelWithException(v8, (const struct std::exception_ptr *)v10);
      __ExceptionPtrDestroy(v10);
    }
  }
  if ( v9 )
    std::_Ref_count_base::_Decref(v9);
}
