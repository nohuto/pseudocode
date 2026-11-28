/*
 * XREFs of _Concurrency::task_wil::cloud_store_save_result_::_CreateImpl_::_1_::dtor$7 @ 0x180249C3A
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$shared_ptr@U_ExceptionHolder@details@Concurrency@@@std@@QEAA@XZ @ 0x18002DF1C (--1-$shared_ptr@U_ExceptionHolder@details@Concurrency@@@std@@QEAA@XZ.c)
 */

__int64 __fastcall Concurrency::task_wil::cloud_store_save_result_::_CreateImpl_::_1_::dtor_7(__int64 a1, __int64 a2)
{
  __int64 result; // rax

  result = *(_DWORD *)(a2 + 208) & 2;
  if ( (_DWORD)result )
  {
    *(_DWORD *)(a2 + 208) &= ~2u;
    return std::shared_ptr<Concurrency::details::_ExceptionHolder>::~shared_ptr<Concurrency::details::_ExceptionHolder>(a2 + 40);
  }
  return result;
}
