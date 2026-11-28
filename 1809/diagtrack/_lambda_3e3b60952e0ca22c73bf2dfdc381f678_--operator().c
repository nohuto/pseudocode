/*
 * XREFs of _lambda_3e3b60952e0ca22c73bf2dfdc381f678_::operator() @ 0x1800C7430
 * Callers:
 *     wil::details::ScopeExitFn__lambda_3e3b60952e0ca22c73bf2dfdc381f678___::operator() @ 0x180032B3C (wil--details--ScopeExitFn__lambda_3e3b60952e0ca22c73bf2dfdc381f678___--operator().c)
 * Callees:
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     _TlgWrite @ 0x180046AB4 (_TlgWrite.c)
 *     ?RearmTimer@UtcWatchdog@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800C9344 (-RearmTimer@UtcWatchdog@Diagnostics@Microsoft@@AEAAXXZ.c)
 */

void __fastcall lambda_3e3b60952e0ca22c73bf2dfdc381f678_::operator()(__int64 a1)
{
  Microsoft::Diagnostics::UtcWatchdog *v2; // rcx
  const GUID *v3; // r8
  const GUID *v4; // r9
  __int64 v5; // rax
  __int64 v6; // rcx
  ULONGLONG UnbiasedTime; // [rsp+30h] [rbp-38h] BYREF
  _BYTE pData[32]; // [rsp+38h] [rbp-30h] BYREF

  if ( **(_BYTE **)a1 || (v2 = *(Microsoft::Diagnostics::UtcWatchdog **)(a1 + 8), *((_BYTE *)v2 + 785)) )
  {
    UnbiasedTime = 0LL;
    QueryUnbiasedInterruptTime(&UnbiasedTime);
    _InterlockedExchange64((volatile __int64 *)(*(_QWORD *)(a1 + 8) + 240LL), UnbiasedTime);
    _InterlockedExchange64((volatile __int64 *)(*(_QWORD *)(a1 + 8) + 248LL), GetTickCount64());
    if ( (unsigned int)dword_18033E098 > 5 )
      TlgWrite((TraceLoggingHProvider)&dword_18033E098, &unk_1802AF05B, v3, v4, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
    v5 = *(_QWORD *)(a1 + 16);
    v6 = *(_QWORD *)(a1 + 8);
    *(_OWORD *)(v6 + 304) = *(_OWORD *)v5;
    *(_OWORD *)(v6 + 320) = *(_OWORD *)(v5 + 16);
    *(_OWORD *)(v6 + 336) = *(_OWORD *)(v5 + 32);
    *(_OWORD *)(v6 + 352) = *(_OWORD *)(v5 + 48);
    *(_OWORD *)(v6 + 368) = *(_OWORD *)(v5 + 64);
    *(_OWORD *)(v6 + 384) = *(_OWORD *)(v5 + 80);
    *(_OWORD *)(v6 + 400) = *(_OWORD *)(v5 + 96);
    *(_QWORD *)(v6 + 416) = *(_QWORD *)(v5 + 112);
    v2 = *(Microsoft::Diagnostics::UtcWatchdog **)(a1 + 8);
  }
  Microsoft::Diagnostics::UtcWatchdog::RearmTimer(v2);
}
