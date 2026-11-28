/*
 * XREFs of _Concurrency::task_long_::_CreateImpl_::_1_::dtor$7 @ 0x180180779
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$shared_ptr@U_ExceptionHolder@details@Concurrency@@@std@@QEAA@XZ @ 0x1800B7E64 (--1-$shared_ptr@U_ExceptionHolder@details@Concurrency@@@std@@QEAA@XZ.c)
 */

void __fastcall Concurrency::task_long_::_CreateImpl_::_1_::dtor_7(__int64 a1, __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 144) & 2) != 0 )
  {
    *(_DWORD *)(a2 + 144) &= ~2u;
    std::shared_ptr<Concurrency::details::_ExceptionHolder>::~shared_ptr<Concurrency::details::_ExceptionHolder>(a2 + 40);
  }
}
