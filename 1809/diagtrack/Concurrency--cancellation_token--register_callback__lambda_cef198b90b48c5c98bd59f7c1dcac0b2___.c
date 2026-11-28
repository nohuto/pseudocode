/*
 * XREFs of Concurrency::cancellation_token::register_callback__lambda_cef198b90b48c5c98bd59f7c1dcac0b2___ @ 0x180080E98
 * Callers:
 *     ??0TimedCancellationTokenSource@Diagnostics@Microsoft@@QEAA@Vcancellation_token@Concurrency@@@Z @ 0x18008140C (--0TimedCancellationTokenSource@Diagnostics@Microsoft@@QEAA@Vcancellation_token@Concurrency@@@Z.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18000B854 (--2@YAPEAX_K@Z.c)
 *     _CxxThrowException_0 @ 0x18000C928 (_CxxThrowException_0.c)
 *     ??0_CancellationTokenRegistration@details@Concurrency@@QEAA@J@Z @ 0x180078178 (--0_CancellationTokenRegistration@details@Concurrency@@QEAA@J@Z.c)
 *     ?_RegisterCallback@_CancellationTokenState@details@Concurrency@@QEAAXPEAV_CancellationTokenRegistration@23@@Z @ 0x18007D2B4 (-_RegisterCallback@_CancellationTokenState@details@Concurrency@@QEAAXPEAV_CancellationTokenRegis.c)
 */

Concurrency::details::_CancellationTokenRegistration **__fastcall Concurrency::cancellation_token::register_callback__lambda_cef198b90b48c5c98bd59f7c1dcac0b2___(
        Concurrency::details::_CancellationTokenState **a1,
        Concurrency::details::_CancellationTokenRegistration **a2,
        __int64 *a3)
{
  Concurrency::details::_CancellationTokenRegistration *v6; // rbx
  __int64 v7; // rax
  Concurrency::details::_CancellationTokenRegistration **result; // rax
  _QWORD v9[5]; // [rsp+20h] [rbp-28h] BYREF

  if ( !*a1 )
  {
    v9[1] = 0LL;
    v9[2] = 0LL;
    v9[0] = &gsl::narrowing_error::`vftable';
    throw (Concurrency::invalid_operation *)v9;
  }
  v6 = (Concurrency::details::_CancellationTokenRegistration *)operator new(0xC8uLL);
  Concurrency::details::_CancellationTokenRegistration::_CancellationTokenRegistration(v6);
  *(_QWORD *)v6 = &off_18026AC70;
  v7 = *a3;
  if ( *a3 )
    _InterlockedIncrement((volatile signed __int32 *)(v7 + 8));
  *((_QWORD *)v6 + 24) = v7;
  Concurrency::details::_CancellationTokenState::_RegisterCallback(*a1, v6);
  result = a2;
  *a2 = v6;
  return result;
}
