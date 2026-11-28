/*
 * XREFs of Concurrency::cancellation_token::register_callback__lambda_70fab0f4e2f248101cdff795102251bf___ @ 0x180068314
 * Callers:
 *     ?Execute@AsimovUploadWorkItem@Diagnostics@Microsoft@@QEAAXVcancellation_token@Concurrency@@@Z @ 0x180069B64 (-Execute@AsimovUploadWorkItem@Diagnostics@Microsoft@@QEAAXVcancellation_token@Concurrency@@@Z.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18000B974 (--2@YAPEAX_K@Z.c)
 *     _CxxThrowException_0 @ 0x18000CA70 (_CxxThrowException_0.c)
 *     ??0_CancellationTokenRegistration@details@Concurrency@@QEAA@J@Z @ 0x180068840 (--0_CancellationTokenRegistration@details@Concurrency@@QEAA@J@Z.c)
 *     ?_RegisterCallback@_CancellationTokenState@details@Concurrency@@QEAAXPEAV_CancellationTokenRegistration@23@@Z @ 0x18006EF34 (-_RegisterCallback@_CancellationTokenState@details@Concurrency@@QEAAXPEAV_CancellationTokenRegis.c)
 */

Concurrency::details::_CancellationTokenRegistration **__fastcall Concurrency::cancellation_token::register_callback__lambda_70fab0f4e2f248101cdff795102251bf___(
        Concurrency::details::_CancellationTokenState **a1,
        Concurrency::details::_CancellationTokenRegistration **a2,
        _QWORD *a3)
{
  Concurrency::details::_CancellationTokenRegistration *v6; // rbx
  int v7; // edx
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
  Concurrency::details::_CancellationTokenRegistration::_CancellationTokenRegistration(v6, v7);
  *(_QWORD *)v6 = &off_18029A230;
  *((_QWORD *)v6 + 24) = *a3;
  Concurrency::details::_CancellationTokenState::_RegisterCallback(*a1, v6);
  result = a2;
  *a2 = v6;
  return result;
}
