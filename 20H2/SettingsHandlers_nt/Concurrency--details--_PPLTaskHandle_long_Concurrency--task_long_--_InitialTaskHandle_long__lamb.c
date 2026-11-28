/*
 * XREFs of Concurrency::details::_PPLTaskHandle_long_Concurrency::task_long_::_InitialTaskHandle_long__lambda_3b38d3f0a32c1f1383785ee4bbf625af__Concurrency::details::_TypeSelectorNoAsync__pplx::details::_UnrealizedChore_::__PPLTaskHandle_long_Concurrency::task_long_::_InitialTaskHandle_long__lambda_3b38d3f0a32c1f1383785ee4bbf625af__Concurrency::details::_TypeSelectorNoAsync__pplx::details::_UnrealizedChore_ @ 0x1800FAC18
 * Callers:
 *     Concurrency::details::_PPLTaskHandle_long_Concurrency::task_long_::_InitialTaskHandle_long__lambda_3b38d3f0a32c1f1383785ee4bbf625af__Concurrency::details::_TypeSelectorNoAsync__pplx::details::_UnrealizedChore_::_scalar_deleting_destructor_ @ 0x1800FB040 (Concurrency--details--_PPLTaskHandle_long_Concurrency--task_long_--_InitialTaskHand_ea_1800FB040.c)
 *     Concurrency::task_long_::_InitialTaskHandle_long__lambda_3b38d3f0a32c1f1383785ee4bbf625af__Concurrency::details::_TypeSelectorNoAsync_::_scalar_deleting_destructor_ @ 0x1800FB080 (Concurrency--task_long_--_InitialTaskHandle_long__lambda_3b38d3f0a32c1f1383785ee4bbf625af__Concu.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18023E130 (_guard_dispatch_icall_nop.c)
 */

void **__fastcall Concurrency::details::_PPLTaskHandle_long_Concurrency::task_long_::_InitialTaskHandle_long__lambda_3b38d3f0a32c1f1383785ee4bbf625af__Concurrency::details::_TypeSelectorNoAsync__pplx::details::_UnrealizedChore_::__PPLTaskHandle_long_Concurrency::task_long_::_InitialTaskHandle_long__lambda_3b38d3f0a32c1f1383785ee4bbf625af__Concurrency::details::_TypeSelectorNoAsync__pplx::details::_UnrealizedChore_(
        _QWORD *a1)
{
  volatile signed __int32 *v2; // rbx
  void **result; // rax

  *a1 = off_180275E18;
  v2 = (volatile signed __int32 *)a1[4];
  if ( v2 )
  {
    if ( _InterlockedExchangeAdd(v2 + 2, 0xFFFFFFFF) == 1 )
    {
      (**(void (__fastcall ***)(volatile signed __int32 *))v2)(v2);
      if ( _InterlockedExchangeAdd(v2 + 3, 0xFFFFFFFF) == 1 )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v2 + 8LL))(v2);
    }
  }
  result = &std::_Node_endif::`vftable';
  *a1 = &std::_Node_endif::`vftable';
  return result;
}
