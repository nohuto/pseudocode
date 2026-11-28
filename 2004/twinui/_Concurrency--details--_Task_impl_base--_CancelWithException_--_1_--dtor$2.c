/*
 * XREFs of _Concurrency::details::_Task_impl_base::_CancelWithException_::_1_::dtor$2 @ 0x1801FC027
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$shared_ptr@UViewInfoAuto@@@std@@QEAA@XZ @ 0x180132C04 (--1-$shared_ptr@UViewInfoAuto@@@std@@QEAA@XZ.c)
 */

void __fastcall Concurrency::details::_Task_impl_base::_CancelWithException_::_1_::dtor_2(__int64 a1, __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 112) & 1) != 0 )
  {
    *(_DWORD *)(a2 + 112) &= ~1u;
    std::shared_ptr<ViewInfoAuto>::~shared_ptr<ViewInfoAuto>(a2 + 56);
  }
}
