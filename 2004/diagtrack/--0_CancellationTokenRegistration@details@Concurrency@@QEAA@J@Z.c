/*
 * XREFs of ??0_CancellationTokenRegistration@details@Concurrency@@QEAA@J@Z @ 0x18013A8FC
 * Callers:
 *     Concurrency::cancellation_token::register_callback__lambda_70fab0f4e2f248101cdff795102251bf___ @ 0x18006E4DC (Concurrency--cancellation_token--register_callback__lambda_70fab0f4e2f248101cdff795102251bf___.c)
 *     ??$register_callback@V_lambda_587216548e3b8d1418eb1bcf5a55c590_@@@cancellation_token@Concurrency@@QEBA?AVcancellation_token_registration@1@AEBV_lambda_587216548e3b8d1418eb1bcf5a55c590_@@@Z @ 0x18013A79C (--$register_callback@V_lambda_587216548e3b8d1418eb1bcf5a55c590_@@@cancellation_token@Concurrency.c)
 *     Concurrency::cancellation_token::register_callback__lambda_6de4bb95665f0dfe4ff858c3780c81ba___ @ 0x180247D38 (Concurrency--cancellation_token--register_callback__lambda_6de4bb95665f0dfe4ff858c3780c81ba___.c)
 *     ?_RegisterCancellation@_Task_impl_base@details@Concurrency@@QEAAXV?$weak_ptr@U_Task_impl_base@details@Concurrency@@@std@@@Z @ 0x180249320 (-_RegisterCancellation@_Task_impl_base@details@Concurrency@@QEAAXV-$weak_ptr@U_Task_impl_base@de.c)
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
