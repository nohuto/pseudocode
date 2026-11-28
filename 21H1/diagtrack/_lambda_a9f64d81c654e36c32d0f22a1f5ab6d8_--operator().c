/*
 * XREFs of _lambda_a9f64d81c654e36c32d0f22a1f5ab6d8_::operator() @ 0x1801AB4A0
 * Callers:
 *     wil::details::lambda_call__lambda_a9f64d81c654e36c32d0f22a1f5ab6d8___::_lambda_call__lambda_a9f64d81c654e36c32d0f22a1f5ab6d8___ @ 0x1801AAE48 (wil--details--lambda_call__lambda_a9f64d81c654e36c32d0f22a1f5ab6d8___--_lambda_call__lambda_a9f6.c)
 * Callees:
 *     ?FirePokeEvent@UtcWatchdog@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801ADB20 (-FirePokeEvent@UtcWatchdog@Diagnostics@Microsoft@@QEAAXXZ.c)
 */

void __fastcall lambda_a9f64d81c654e36c32d0f22a1f5ab6d8_::operator()(__int64 a1)
{
  Microsoft::Diagnostics::UtcWatchdog *v2; // rcx
  __int64 v3; // rax
  __int64 v4; // rcx

  if ( **(_BYTE **)a1 || (v2 = *(Microsoft::Diagnostics::UtcWatchdog **)(a1 + 8), *((_BYTE *)v2 + 602)) )
  {
    Microsoft::Diagnostics::UtcWatchdog::FirePokeEvent(*(Microsoft::Diagnostics::UtcWatchdog **)(a1 + 8));
    v3 = *(_QWORD *)(a1 + 16);
    v4 = *(_QWORD *)(a1 + 8);
    *(_OWORD *)(v4 + 288) = *(_OWORD *)v3;
    *(_OWORD *)(v4 + 304) = *(_OWORD *)(v3 + 16);
    *(_OWORD *)(v4 + 320) = *(_OWORD *)(v3 + 32);
    *(_OWORD *)(v4 + 336) = *(_OWORD *)(v3 + 48);
    *(_OWORD *)(v4 + 352) = *(_OWORD *)(v3 + 64);
    *(_OWORD *)(v4 + 368) = *(_OWORD *)(v3 + 80);
    *(_OWORD *)(v4 + 384) = *(_OWORD *)(v3 + 96);
    *(_QWORD *)(v4 + 400) = *(_QWORD *)(v3 + 112);
    v2 = *(Microsoft::Diagnostics::UtcWatchdog **)(a1 + 8);
  }
  Microsoft::Diagnostics::UtcWatchdog::RearmTimer(v2);
}
