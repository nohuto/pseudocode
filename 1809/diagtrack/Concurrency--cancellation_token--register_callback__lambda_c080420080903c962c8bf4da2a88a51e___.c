/*
 * XREFs of Concurrency::cancellation_token::register_callback__lambda_c080420080903c962c8bf4da2a88a51e___ @ 0x1800F42FC
 * Callers:
 *     ?SendAsync@HttpRequest@Diagnostics@Microsoft@@AEAA?AV?$task@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@Concurrency@@Vcancellation_token@5@AEAV?$unique_ptr@VHttpRequest@Diagnostics@Microsoft@@U?$default_delete@VHttpRequest@Diagnostics@Microsoft@@@std@@@std@@@Z @ 0x1800F55B8 (-SendAsync@HttpRequest@Diagnostics@Microsoft@@AEAA-AV-$task@V-$shared_ptr@UHttpResponse@Diagnost.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18000B854 (--2@YAPEAX_K@Z.c)
 *     _CxxThrowException_0 @ 0x18000C928 (_CxxThrowException_0.c)
 *     ??0_CancellationTokenRegistration@details@Concurrency@@QEAA@J@Z @ 0x180078178 (--0_CancellationTokenRegistration@details@Concurrency@@QEAA@J@Z.c)
 *     ?_RegisterCallback@_CancellationTokenState@details@Concurrency@@QEAAXPEAV_CancellationTokenRegistration@23@@Z @ 0x18007D2B4 (-_RegisterCallback@_CancellationTokenState@details@Concurrency@@QEAAXPEAV_CancellationTokenRegis.c)
 */

Concurrency::details::_CancellationTokenRegistration **__fastcall Concurrency::cancellation_token::register_callback__lambda_c080420080903c962c8bf4da2a88a51e___(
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
  *(_QWORD *)v6 = &off_18026B710;
  *((_QWORD *)v6 + 24) = *a3;
  Concurrency::details::_CancellationTokenState::_RegisterCallback(*a1, v6);
  result = a2;
  *a2 = v6;
  return result;
}
