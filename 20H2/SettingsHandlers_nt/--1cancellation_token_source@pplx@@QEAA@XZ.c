/*
 * XREFs of ??1cancellation_token_source@pplx@@QEAA@XZ @ 0x1800F7B04
 * Callers:
 *     _Concurrency::details::_WhenAllImpl_void_std::_Vector_iterator_std::_Vector_val_std::_Simple_types_Concurrency::task_void_________::_Perform_::_1_::dtor$2 @ 0x18024EA16 (_Concurrency--details--_WhenAllImpl_void_std--_Vector_iterator_std--_Vector_val_std_ea_18024EA16.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18023E130 (_guard_dispatch_icall_nop.c)
 */

void __fastcall pplx::cancellation_token_source::~cancellation_token_source(volatile signed __int32 **this)
{
  volatile signed __int32 *v1; // rcx

  v1 = *this;
  if ( v1 )
  {
    if ( _InterlockedExchangeAdd(v1 + 2, 0xFFFFFFFF) == 1 )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v1 + 8LL))(v1);
  }
}
