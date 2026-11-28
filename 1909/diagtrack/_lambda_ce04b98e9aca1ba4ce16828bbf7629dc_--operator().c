/*
 * XREFs of _lambda_ce04b98e9aca1ba4ce16828bbf7629dc_::operator() @ 0x1800BB288
 * Callers:
 *     wil::details::lambda_call__lambda_ce04b98e9aca1ba4ce16828bbf7629dc___::reset @ 0x1800385F4 (wil--details--lambda_call__lambda_ce04b98e9aca1ba4ce16828bbf7629dc___--reset.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B650 (__security_check_cookie.c)
 *     _TlgWrite @ 0x180046C84 (_TlgWrite.c)
 *     ?RearmTimer@UtcWatchdog@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800BCD18 (-RearmTimer@UtcWatchdog@Diagnostics@Microsoft@@AEAAXXZ.c)
 */

void __fastcall lambda_ce04b98e9aca1ba4ce16828bbf7629dc_::operator()(__int64 a1)
{
  Microsoft::Diagnostics::UtcWatchdog *v2; // rcx
  __int64 v3; // rbx
  const GUID *v4; // r8
  const GUID *v5; // r9
  __int64 v6; // rax
  __int64 v7; // rcx
  ULONGLONG UnbiasedTime; // [rsp+30h] [rbp-38h] BYREF
  _BYTE pData[32]; // [rsp+38h] [rbp-30h] BYREF

  if ( **(_BYTE **)a1 || (v2 = *(Microsoft::Diagnostics::UtcWatchdog **)(a1 + 8), *((_BYTE *)v2 + 602)) )
  {
    v3 = *(_QWORD *)(a1 + 8);
    UnbiasedTime = 0LL;
    QueryUnbiasedInterruptTime(&UnbiasedTime);
    _InterlockedExchange64((volatile __int64 *)(v3 + 240), UnbiasedTime / 0x2710);
    _InterlockedExchange64((volatile __int64 *)(*(_QWORD *)(a1 + 8) + 248LL), GetTickCount64());
    if ( (unsigned int)dword_18037F098 > 5 )
      TlgWrite((TraceLoggingHProvider)&dword_18037F098, &unk_1802DD0C4, v4, v5, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
    v6 = *(_QWORD *)(a1 + 16);
    v7 = *(_QWORD *)(a1 + 8);
    *(_OWORD *)(v7 + 288) = *(_OWORD *)v6;
    *(_OWORD *)(v7 + 304) = *(_OWORD *)(v6 + 16);
    *(_OWORD *)(v7 + 320) = *(_OWORD *)(v6 + 32);
    *(_OWORD *)(v7 + 336) = *(_OWORD *)(v6 + 48);
    *(_OWORD *)(v7 + 352) = *(_OWORD *)(v6 + 64);
    *(_OWORD *)(v7 + 368) = *(_OWORD *)(v6 + 80);
    *(_OWORD *)(v7 + 384) = *(_OWORD *)(v6 + 96);
    *(_QWORD *)(v7 + 400) = *(_QWORD *)(v6 + 112);
    v2 = *(Microsoft::Diagnostics::UtcWatchdog **)(a1 + 8);
  }
  Microsoft::Diagnostics::UtcWatchdog::RearmTimer(v2);
}
