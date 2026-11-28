/*
 * XREFs of ?Clear@?$ModeEstimator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801FF028
 * Callers:
 *     ?Clear@HeartBeatCounters@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801FF0F0 (-Clear@HeartBeatCounters@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?AddTrigger@EventRateMonitor@Diagnostics@Microsoft@@QEAAXAEBVITriggerInst@23@@Z @ 0x18023E2D4 (-AddTrigger@EventRateMonitor@Diagnostics@Microsoft@@QEAAXAEBVITriggerInst@23@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B450 (__security_check_cookie.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x1800350BC (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@AEBV01@@Z @ 0x18005048C (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@AEBV01@@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::ModeEstimator<std::wstring>::Clear(__int64 a1)
{
  __int64 v2; // rsi
  __int64 i; // rbx
  __int64 result; // rax
  _OWORD v5[2]; // [rsp+28h] [rbp-60h] BYREF
  int v6; // [rsp+48h] [rbp-40h]
  __int128 v7; // [rsp+50h] [rbp-38h] BYREF
  __m128i si128; // [rsp+60h] [rbp-28h]

  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(v7) = 0;
  v5[0] = v7;
  v5[1] = si128;
  v6 = 0;
  v2 = *(_QWORD *)(a1 + 24);
  for ( i = *(_QWORD *)(a1 + 16); i != v2; i += 40LL )
  {
    std::wstring::operator=((char *)i, (unsigned __int64 *)v5);
    *(_DWORD *)(i + 32) = v6;
  }
  std::wstring::_Tidy_deallocate((__int64)v5);
  result = std::wstring::_Tidy_deallocate((__int64)&v7);
  *(_DWORD *)a1 = 0;
  return result;
}
