/*
 * XREFs of ?_CancelWithException@_Task_impl_base@details@Concurrency@@QEAA_NAEBVexception_ptr@std@@@Z @ 0x1800EC7D4
 * Callers:
 *     _Concurrency::details::_Task_impl_base::_Wait_::_1_::catch$13 @ 0x1800ECD54 (_Concurrency--details--_Task_impl_base--_Wait_--_1_--catch$13.c)
 *     __lambda_713ee8bbd6b08550d59c52695cab5ce3_::operator()_::_1_::catch$22 @ 0x1800EE7E0 (__lambda_713ee8bbd6b08550d59c52695cab5ce3_--operator()_--_1_--catch$22.c)
 *     _Concurrency::details::_Task_impl_base::_ScheduleTask_::_1_::catch$8 @ 0x1800F0ADE (_Concurrency--details--_Task_impl_base--_ScheduleTask_--_1_--catch$8.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18000B38C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??2@YAPEAX_K@Z @ 0x18000B774 (--2@YAPEAX_K@Z.c)
 *     ?_Tidy@?$vector@U?$pair@KK@std@@V?$allocator@U?$pair@KK@std@@@2@@std@@AEAAXXZ @ 0x180017A2C (-_Tidy@-$vector@U-$pair@KK@std@@V-$allocator@U-$pair@KK@std@@@2@@std@@AEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180023B60 (_guard_dispatch_icall_nop.c)
 *     ??0_ExceptionHolder@details@Concurrency@@QEAA@AEBVexception_ptr@std@@AEBV_TaskCreationCallstack@12@@Z @ 0x1800EBBDC (--0_ExceptionHolder@details@Concurrency@@QEAA@AEBVexception_ptr@std@@AEBV_TaskCreationCallstack@.c)
 *     ??0_TaskCreationCallstack@details@Concurrency@@QEAA@AEBV012@@Z @ 0x1800EBC3C (--0_TaskCreationCallstack@details@Concurrency@@QEAA@AEBV012@@Z.c)
 */

// Hidden C++ exception states: #wind=4
char __fastcall Concurrency::details::_Task_impl_base::_CancelWithException(
        Concurrency::details::_Task_impl_base *this,
        const struct std::exception_ptr *a2)
{
  __int64 (__fastcall *v4)(Concurrency::details::_Task_impl_base *, __int64, __int64, _QWORD, _DWORD **); // rbp
  __int64 v5; // r8
  __int64 v6; // rdx
  char v7; // bl
  _DWORD *v9; // [rsp+38h] [rbp-50h] BYREF
  std::_Ref_count_base *v10; // [rsp+40h] [rbp-48h]
  _BYTE v11[8]; // [rsp+48h] [rbp-40h] BYREF
  _BYTE v12[32]; // [rsp+50h] [rbp-38h] BYREF
  _DWORD *v13; // [rsp+90h] [rbp+8h]

  v4 = *(__int64 (__fastcall **)(Concurrency::details::_Task_impl_base *, __int64, __int64, _QWORD, _DWORD **))(*(_QWORD *)this + 8LL);
  Concurrency::details::_TaskCreationCallstack::_TaskCreationCallstack(
    (Concurrency::details::_TaskCreationCallstack *)v11,
    (Concurrency::details::_Task_impl_base *)((char *)this + 320));
  v13 = operator new(0x48uLL);
  v13[2] = 1;
  v13[3] = 1;
  *(_QWORD *)v13 = &std::_Ref_count_obj<Concurrency::details::_ExceptionHolder>::`vftable';
  Concurrency::details::_ExceptionHolder::_ExceptionHolder(
    (Concurrency::details::_ExceptionHolder *)(v13 + 4),
    a2,
    (const struct Concurrency::details::_TaskCreationCallstack *)v11);
  v9 = v13 + 4;
  v10 = (std::_Ref_count_base *)v13;
  LOBYTE(v5) = 1;
  LOBYTE(v6) = 1;
  v7 = v4(this, v6, v5, 0LL, &v9);
  if ( v10 )
    std::_Ref_count_base::_Decref(v10);
  std::vector<std::pair<unsigned long,unsigned long>>::_Tidy((__int64)v12);
  return v7;
}
