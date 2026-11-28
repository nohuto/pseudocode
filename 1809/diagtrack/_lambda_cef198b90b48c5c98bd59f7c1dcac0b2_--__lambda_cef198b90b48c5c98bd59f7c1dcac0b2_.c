/*
 * XREFs of _lambda_cef198b90b48c5c98bd59f7c1dcac0b2_::__lambda_cef198b90b48c5c98bd59f7c1dcac0b2_ @ 0x180081510
 * Callers:
 *     _Microsoft::Diagnostics::TimedCancellationTokenSource::TimedCancellationTokenSource_::_1_::dtor$3 @ 0x1800814C4 (_Microsoft--Diagnostics--TimedCancellationTokenSource--TimedCancellationTokenSource_ea_1800814C4.c)
 * Callees:
 *     ?_Release@_RefCounter@details@Concurrency@@QEAAJXZ @ 0x18006EC98 (-_Release@_RefCounter@details@Concurrency@@QEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall lambda_cef198b90b48c5c98bd59f7c1dcac0b2_::__lambda_cef198b90b48c5c98bd59f7c1dcac0b2_(
        Concurrency::details::_RefCounter **a1)
{
  Concurrency::details::_RefCounter *v1; // rcx
  __int64 result; // rax

  v1 = *a1;
  if ( v1 )
    return Concurrency::details::_RefCounter::_Release(v1);
  return result;
}
