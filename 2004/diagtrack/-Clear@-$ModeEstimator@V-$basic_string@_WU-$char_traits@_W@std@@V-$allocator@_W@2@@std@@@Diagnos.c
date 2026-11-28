/*
 * XREFs of ?Clear@?$ModeEstimator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Diagnostics@Microsoft@@QEAAXXZ @ 0x180030A04
 * Callers:
 *     ?AddTrigger@EventRateMonitor@Diagnostics@Microsoft@@QEAAXAEBVITriggerInst@23@@Z @ 0x180046FA0 (-AddTrigger@EventRateMonitor@Diagnostics@Microsoft@@QEAAXAEBVITriggerInst@23@@Z.c)
 *     ?Clear@HeartBeatCounters@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800D18D0 (-Clear@HeartBeatCounters@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@AEBV01@@Z @ 0x180030AC0 (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18005A240 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x18015D200 (__security_check_cookie.c)
 */

__int64 __fastcall Microsoft::Diagnostics::ModeEstimator<std::wstring>::Clear(__int64 a1)
{
  _DWORD *v2; // rsi
  _DWORD *i; // rbx
  __int64 result; // rax
  _OWORD Src[2]; // [rsp+20h] [rbp-58h] BYREF
  int v6; // [rsp+40h] [rbp-38h]
  __int128 v7; // [rsp+48h] [rbp-30h] BYREF
  __m128i si128; // [rsp+58h] [rbp-20h]

  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(v7) = 0;
  Src[0] = v7;
  Src[1] = si128;
  v6 = 0;
  v2 = *(_DWORD **)(a1 + 24);
  for ( i = *(_DWORD **)(a1 + 16); i != v2; i += 10 )
  {
    std::wstring::operator=(i, Src);
    i[8] = v6;
  }
  std::wstring::_Tidy_deallocate(Src);
  result = std::wstring::_Tidy_deallocate(&v7);
  *(_DWORD *)a1 = 0;
  return result;
}
