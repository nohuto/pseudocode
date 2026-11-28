/*
 * XREFs of ??0_CancellationTokenRegistration@details@Concurrency@@QEAA@J@Z @ 0x180062708
 * Callers:
 *     Concurrency::cancellation_token::register_callback__lambda_70fab0f4e2f248101cdff795102251bf___ @ 0x18006236C (Concurrency--cancellation_token--register_callback__lambda_70fab0f4e2f248101cdff795102251bf___.c)
 *     Concurrency::cancellation_token::register_callback__lambda_cef198b90b48c5c98bd59f7c1dcac0b2___ @ 0x18006A750 (Concurrency--cancellation_token--register_callback__lambda_cef198b90b48c5c98bd59f7c1dcac0b2___.c)
 *     Concurrency::cancellation_token::register_callback__lambda_c080420080903c962c8bf4da2a88a51e___ @ 0x1800CCF50 (Concurrency--cancellation_token--register_callback__lambda_c080420080903c962c8bf4da2a88a51e___.c)
 *     Concurrency::details::_CancellationTokenCallback__lambda_be3e5d9dce35d2c8dbfa8485373731d5___::_CancellationTokenCallback__lambda_be3e5d9dce35d2c8dbfa8485373731d5___ @ 0x1800CCFF0 (Concurrency--details--_CancellationTokenCallback__lambda_be3e5d9dce35d2c8dbfa8485373731d5___--_C.c)
 * Callees:
 *     <none>
 */

Concurrency::details::_CancellationTokenRegistration *__fastcall Concurrency::details::_CancellationTokenRegistration::_CancellationTokenRegistration(
        Concurrency::details::_CancellationTokenRegistration *this)
{
  Concurrency::details::_CancellationTokenRegistration *result; // rax

  *(_QWORD *)this = &Concurrency::details::_RefCounter::`vftable';
  *(_QWORD *)this = &Concurrency::details::_CancellationTokenRegistration::`vftable';
  *((_DWORD *)this + 2) = 1;
  *((_DWORD *)this + 4) = 3;
  _Cnd_init_in_situ((Concurrency::details::_CancellationTokenRegistration *)((char *)this + 24));
  _Mtx_init_in_situ((Concurrency::details::_CancellationTokenRegistration *)((char *)this + 96), 2);
  *((_QWORD *)this + 23) = 0LL;
  result = this;
  *((_BYTE *)this + 176) = 0;
  return result;
}
