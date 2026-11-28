/*
 * XREFs of ?_CancelWithException@_Task_impl_base@details@Concurrency@@QEAA_NAEBVexception_ptr@std@@@Z @ 0x1800F313C
 * Callers:
 *     _Concurrency::details::_Task_impl_base::_Wait_::_1_::catch$13 @ 0x1800F36AD (_Concurrency--details--_Task_impl_base--_Wait_--_1_--catch$13.c)
 *     __lambda_713ee8bbd6b08550d59c52695cab5ce3_::operator()_::_1_::catch$22 @ 0x1800F4C1A (__lambda_713ee8bbd6b08550d59c52695cab5ce3_--operator()_--_1_--catch$22.c)
 *     _Concurrency::details::_Task_impl_base::_ScheduleTask_::_1_::catch$8 @ 0x1800F6E42 (_Concurrency--details--_Task_impl_base--_ScheduleTask_--_1_--catch$8.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18000B46C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??2@YAPEAX_K@Z @ 0x18000B854 (--2@YAPEAX_K@Z.c)
 *     ?_Tidy@?$vector@U?$pair@KK@std@@V?$allocator@U?$pair@KK@std@@@2@@std@@AEAAXXZ @ 0x18001C868 (-_Tidy@-$vector@U-$pair@KK@std@@V-$allocator@U-$pair@KK@std@@@2@@std@@AEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x18002C400 (_guard_dispatch_icall_nop.c)
 *     ??0_ExceptionHolder@details@Concurrency@@QEAA@AEBVexception_ptr@std@@AEBV_TaskCreationCallstack@12@@Z @ 0x1800F2B7C (--0_ExceptionHolder@details@Concurrency@@QEAA@AEBVexception_ptr@std@@AEBV_TaskCreationCallstack@.c)
 *     ??0_TaskCreationCallstack@details@Concurrency@@QEAA@AEBV012@@Z @ 0x1800F2BDC (--0_TaskCreationCallstack@details@Concurrency@@QEAA@AEBV012@@Z.c)
 */

// Hidden C++ exception states: #wind=4
char __fastcall Concurrency::details::_Task_impl_base::_CancelWithException(
        Concurrency::details::_Task_impl_base *this,
        const struct std::exception_ptr *a2)
{
  __int64 v4; // r8
  __int64 v5; // rdx
  char v6; // bl
  _DWORD *v8; // [rsp+38h] [rbp-40h] BYREF
  std::_Ref_count_base *v9; // [rsp+40h] [rbp-38h]
  _BYTE v10[8]; // [rsp+48h] [rbp-30h] BYREF
  _BYTE v11[32]; // [rsp+50h] [rbp-28h] BYREF
  _DWORD *v12; // [rsp+80h] [rbp+8h]

  Concurrency::details::_TaskCreationCallstack::_TaskCreationCallstack(
    (Concurrency::details::_TaskCreationCallstack *)v10,
    (Concurrency::details::_Task_impl_base *)((char *)this + 320));
  v12 = operator new(0x48uLL);
  v12[2] = 1;
  v12[3] = 1;
  *(_QWORD *)v12 = &std::_Ref_count_obj<Concurrency::details::_ExceptionHolder>::`vftable';
  Concurrency::details::_ExceptionHolder::_ExceptionHolder(
    (Concurrency::details::_ExceptionHolder *)(v12 + 4),
    a2,
    (const struct Concurrency::details::_TaskCreationCallstack *)v10);
  v8 = v12 + 4;
  v9 = (std::_Ref_count_base *)v12;
  LOBYTE(v4) = 1;
  LOBYTE(v5) = 1;
  v6 = (*(__int64 (__fastcall **)(Concurrency::details::_Task_impl_base *, __int64, __int64, _QWORD, _DWORD **))(*(_QWORD *)this + 8LL))(
         this,
         v5,
         v4,
         0LL,
         &v8);
  if ( v9 )
    std::_Ref_count_base::_Decref(v9);
  std::vector<std::pair<unsigned long,unsigned long>>::_Tidy((__int64)v11);
  return v6;
}
