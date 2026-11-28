/*
 * XREFs of ?_ScheduleTask@_Task_impl_base@details@Concurrency@@QEAAXPEAV_UnrealizedChore@2pplx@@W4_TaskInliningMode@Custom@@@Z @ 0x18020151C
 * Callers:
 *     Concurrency::task_bool_::task_bool___lambda_10e63c565a890213803308da632df03c___ @ 0x1801F0390 (Concurrency--task_bool_--task_bool___lambda_10e63c565a890213803308da632df03c___.c)
 *     Concurrency::task_void_::task_void___lambda_b9eacd92f1a716866d0ac34f213ee72a___ @ 0x1801F05E4 (Concurrency--task_void_--task_void___lambda_b9eacd92f1a716866d0ac34f213ee72a___.c)
 *     Concurrency::task_bool_::task_bool___lambda_d3370a4c1ba65caf45b834b422319ae7___ @ 0x1801F0830 (Concurrency--task_bool_--task_bool___lambda_d3370a4c1ba65caf45b834b422319ae7___.c)
 *     Concurrency::task_unsigned_char_::_TaskInitWithFunctor_void__lambda_c6a7bd911fd69d4a446a52b36a580423___ @ 0x1801F1E68 (Concurrency--task_unsigned_char_--_TaskInitWithFunctor_void__lambda_c6a7bd911fd69d4a446a52b36a58.c)
 *     ?_RunContinuation@_Task_impl_base@details@Concurrency@@QEAAXPEAU_ContinuationTaskHandleBase@23@@Z @ 0x18020118C (-_RunContinuation@_Task_impl_base@details@Concurrency@@QEAAXPEAU_ContinuationTaskHandleBase@23@@.c)
 *     ?_ScheduleContinuation@_Task_impl_base@details@Concurrency@@QEAAXPEAU_ContinuationTaskHandleBase@23@@Z @ 0x1802012B0 (-_ScheduleContinuation@_Task_impl_base@details@Concurrency@@QEAAXPEAU_ContinuationTaskHandleBase.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800CB930 (_guard_dispatch_icall_nop.c)
 *     Custom::_RunChoreBridge @ 0x180201130 (Custom--_RunChoreBridge.c)
 */

__int64 __fastcall Concurrency::details::_Task_impl_base::_ScheduleTask(__int64 a1, __int64 a2, int a3)
{
  __int64 result; // rax

  try
  {
    if ( a3 == -1 )
      result = Custom::_RunChoreBridge(a2);
    else
      result = (***(__int64 (__fastcall ****)(_QWORD, __int64 (__fastcall *)(__int64), __int64))(a1 + 144))(
                 *(_QWORD *)(a1 + 144),
                 Custom::_RunChoreBridge,
                 a2);
  }
  catch ( pplx::task_canceled )
  {
    return result;
  }
  catch ( pplx::details::_Interruption_exception )
  {
    return result;
  }
  catch ( ... )
  {
  }
  return result;
}
