/*
 * XREFs of _wil::cloud_store::cloud_store_::_1_::dtor$3 @ 0x1802439A1
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$shared_ptr@U_ExceptionHolder@details@Concurrency@@@std@@QEAA@XZ @ 0x18003221C (--1-$shared_ptr@U_ExceptionHolder@details@Concurrency@@@std@@QEAA@XZ.c)
 */

__int64 __fastcall wil::cloud_store::cloud_store_::_1_::dtor_3(__int64 a1, __int64 a2)
{
  __int64 result; // rax

  result = *(_DWORD *)(a2 + 136) & 1;
  if ( (_DWORD)result )
  {
    *(_DWORD *)(a2 + 136) &= ~1u;
    return std::shared_ptr<Concurrency::details::_ExceptionHolder>::~shared_ptr<Concurrency::details::_ExceptionHolder>(a2 + 40);
  }
  return result;
}
