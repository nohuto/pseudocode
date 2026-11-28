/*
 * XREFs of ??$register_callback@V_lambda_587216548e3b8d1418eb1bcf5a55c590_@@@cancellation_token@Concurrency@@QEBA?AVcancellation_token_registration@1@AEBV_lambda_587216548e3b8d1418eb1bcf5a55c590_@@@Z @ 0x180068CAC
 * Callers:
 *     ??0TimedCancellationTokenSource@Diagnostics@Microsoft@@QEAA@Vcancellation_token@Concurrency@@@Z @ 0x180069218 (--0TimedCancellationTokenSource@Diagnostics@Microsoft@@QEAA@Vcancellation_token@Concurrency@@@Z.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18000B774 (--2@YAPEAX_K@Z.c)
 *     _CxxThrowException_0 @ 0x18000C870 (_CxxThrowException_0.c)
 *     ??0_CancellationTokenRegistration@details@Concurrency@@QEAA@J@Z @ 0x18005EA00 (--0_CancellationTokenRegistration@details@Concurrency@@QEAA@J@Z.c)
 *     ?_RegisterCallback@_CancellationTokenState@details@Concurrency@@QEAAXPEAV_CancellationTokenRegistration@23@@Z @ 0x180065014 (-_RegisterCallback@_CancellationTokenState@details@Concurrency@@QEAAXPEAV_CancellationTokenRegis.c)
 */

Concurrency::details::_CancellationTokenRegistration **__fastcall Concurrency::cancellation_token::register_callback<_lambda_587216548e3b8d1418eb1bcf5a55c590_>(
        Concurrency::details::_CancellationTokenState **a1,
        Concurrency::details::_CancellationTokenRegistration **a2,
        _QWORD *a3)
{
  Concurrency::details::_CancellationTokenRegistration *v6; // rbx
  Concurrency::details::_CancellationTokenRegistration **result; // rax
  _QWORD v8[5]; // [rsp+20h] [rbp-28h] BYREF

  if ( !*a1 )
  {
    v8[1] = 0LL;
    v8[2] = 0LL;
    v8[0] = &gsl::narrowing_error::`vftable';
    throw (Concurrency::invalid_operation *)v8;
  }
  v6 = (Concurrency::details::_CancellationTokenRegistration *)operator new(0xC8uLL);
  Concurrency::details::_CancellationTokenRegistration::_CancellationTokenRegistration(v6);
  *(_QWORD *)v6 = &Concurrency::details::_CancellationTokenCallback<_lambda_587216548e3b8d1418eb1bcf5a55c590_>::`vftable';
  *((_QWORD *)v6 + 24) = *a3;
  Concurrency::details::_CancellationTokenState::_RegisterCallback(*a1, v6);
  result = a2;
  *a2 = v6;
  return result;
}
