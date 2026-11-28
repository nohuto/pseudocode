/*
 * XREFs of _std::make_shared_wil::details::shared_cloud_store_state_enum_Windows::Internal::Storage::Cloud::CloudStoreOptions_&_std::nullptr_t_std::nullptr_t_unsigned_short_const___&__::_1_::dtor$1 @ 0x1800302E3
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$shared_ptr@U_ExceptionHolder@details@Concurrency@@@std@@QEAA@XZ @ 0x1800B7834 (--1-$shared_ptr@U_ExceptionHolder@details@Concurrency@@@std@@QEAA@XZ.c)
 */

__int64 __fastcall std::make_shared_wil::details::shared_cloud_store_state_enum_Windows::Internal::Storage::Cloud::CloudStoreOptions___std::nullptr_t_std::nullptr_t_unsigned_short_const______::_1_::dtor_1(
        __int64 a1,
        __int64 a2)
{
  __int64 result; // rax

  result = *(_DWORD *)(a2 + 48) & 1;
  if ( (_DWORD)result )
  {
    *(_DWORD *)(a2 + 48) &= ~1u;
    return std::shared_ptr<Concurrency::details::_ExceptionHolder>::~shared_ptr<Concurrency::details::_ExceptionHolder>(*(_QWORD *)(a2 + 96));
  }
  return result;
}
