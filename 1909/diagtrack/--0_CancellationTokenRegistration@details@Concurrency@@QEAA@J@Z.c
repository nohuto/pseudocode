/*
 * XREFs of ??0_CancellationTokenRegistration@details@Concurrency@@QEAA@J@Z @ 0x180068840
 * Callers:
 *     Concurrency::cancellation_token::register_callback__lambda_6de4bb95665f0dfe4ff858c3780c81ba___ @ 0x180027D9C (Concurrency--cancellation_token--register_callback__lambda_6de4bb95665f0dfe4ff858c3780c81ba___.c)
 *     Concurrency::cancellation_token::register_callback__lambda_70fab0f4e2f248101cdff795102251bf___ @ 0x180068314 (Concurrency--cancellation_token--register_callback__lambda_70fab0f4e2f248101cdff795102251bf___.c)
 *     Concurrency::cancellation_token::register_callback__lambda_587216548e3b8d1418eb1bcf5a55c590___ @ 0x180072BCC (Concurrency--cancellation_token--register_callback__lambda_587216548e3b8d1418eb1bcf5a55c590___.c)
 *     Concurrency::details::_CancellationTokenCallback__lambda_be3e5d9dce35d2c8dbfa8485373731d5___::_CancellationTokenCallback__lambda_be3e5d9dce35d2c8dbfa8485373731d5___ @ 0x1801FE144 (Concurrency--details--_CancellationTokenCallback__lambda_be3e5d9dce35d2c8dbfa8485373731d5___--_C.c)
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
