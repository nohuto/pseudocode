/*
 * XREFs of ??R_lambda_713ee8bbd6b08550d59c52695cab5ce3_@@QEBAXXZ @ 0x1801DAB78
 * Callers:
 *     ?_Do_call@?$_Func_impl_no_alloc@V_lambda_713ee8bbd6b08550d59c52695cab5ce3_@@X$$V@std@@EEAAXXZ @ 0x1801DB2B0 (-_Do_call@-$_Func_impl_no_alloc@V_lambda_713ee8bbd6b08550d59c52695cab5ce3_@@X$$V@std@@EEAAXXZ.c)
 * Callees:
 *     ??1?$function@$$A6A_NAEBU_GUID@@@Z@std@@QEAA@XZ @ 0x18004CC7C (--1-$function@$$A6A_NAEBU_GUID@@@Z@std@@QEAA@XZ.c)
 *     ??0?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z @ 0x18004D0D0 (--0-$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180090600 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??0?$function@$$A6AX_N@Z@std@@QEAA@AEBV01@@Z @ 0x18010A230 (--0-$function@$$A6AX_N@Z@std@@QEAA@AEBV01@@Z.c)
 *     ?_ScheduleTask@_Task_impl_base@details@Concurrency@@QEAAXPEAU_TaskProcHandle@23@W4_TaskInliningMode@23@@Z @ 0x1801DB70C (-_ScheduleTask@_Task_impl_base@details@Concurrency@@QEAAXPEAU_TaskProcHandle@23@W4_TaskInliningM.c)
 *     _guard_dispatch_icall_nop @ 0x1802A6140 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=8
void __fastcall _lambda_713ee8bbd6b08550d59c52695cab5ce3_::operator()(_QWORD *a1)
{
  bool v2; // bl
  __int64 v3; // rbx
  __int64 v4; // rax
  __int64 v5; // rdx
  Concurrency::details::_Task_impl_base *v6; // rbx
  __int64 v7; // [rsp+20h] [rbp-B8h] BYREF
  _QWORD v8[2]; // [rsp+28h] [rbp-B0h] BYREF
  Concurrency::details::_Task_impl_base *v9; // [rsp+38h] [rbp-A0h] BYREF
  std::_Ref_count_base *v10; // [rsp+40h] [rbp-98h]
  _QWORD v11[8]; // [rsp+48h] [rbp-90h] BYREF
  _BYTE v12[80]; // [rsp+88h] [rbp-50h] BYREF
  __int64 v13; // [rsp+E8h] [rbp+10h] BYREF

  (*(void (__fastcall **)(_QWORD, Concurrency::details::_Task_impl_base **))(*(_QWORD *)*a1 + 16LL))(*a1, &v9);
  v13 = 0LL;
  Concurrency::details::_ContextCallback::_Capture((Concurrency::details::_ContextCallback *)&v13);
  v2 = v13 == *(_QWORD *)(*a1 + 16LL);
  Concurrency::details::_ContextCallback::_Reset((Concurrency::details::_ContextCallback *)&v13);
  if ( v2 )
  {
    Concurrency::details::_Task_impl_base::_ScheduleTask(v9, *a1, 0xFFFFFFFFLL);
  }
  else
  {
    v3 = *a1 + 16LL;
    v7 = *a1;
    std::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>(
      v8,
      &v9);
    try
    {
      v11[0] = &std::_Func_impl_no_alloc<_lambda_f25c37099038263181b5186a3fa41b37_,void,>::`vftable';
      v11[1] = v7;
      v11[2] = v8[0];
      v11[3] = v8[1];
      v11[7] = v11;
      v4 = std::function<void (bool)>::function<void (bool)>((__int64)v12, (__int64)v11);
      Concurrency::details::_ContextCallback::_CallInContext(v3, v4, 0LL);
      std::function<bool (_GUID const &)>::~function<bool (_GUID const &)>((__int64)v11, v5);
    }
    catch ( ... )
    {
      v6 = v9;
      __ExceptionPtrCreate(&v7);
      __ExceptionPtrCurrentException(&v7);
      Concurrency::details::_Task_impl_base::_CancelWithException(v6, (const struct std::exception_ptr *)&v7);
      __ExceptionPtrDestroy(&v7);
    }
  }
  if ( v10 )
    std::_Ref_count_base::_Decref(v10);
}
