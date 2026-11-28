/*
 * XREFs of ?Clear@?$ModeEstimator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801F54E0
 * Callers:
 *     ?Clear@HeartBeatCounters@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801F55A8 (-Clear@HeartBeatCounters@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?AddTrigger@EventRateMonitor@Diagnostics@Microsoft@@QEAAXAEBVITriggerInst@23@@Z @ 0x18022273C (-AddTrigger@EventRateMonitor@Diagnostics@Microsoft@@QEAAXAEBVITriggerInst@23@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003DE0C (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@AEBV01@@Z @ 0x18005F584 (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@AEBV01@@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::ModeEstimator<std::wstring>::Clear(__int64 a1)
{
  __int64 v2; // rsi
  __int64 i; // rbx
  __int64 result; // rax
  _OWORD v5[2]; // [rsp+28h] [rbp-58h] BYREF
  __int128 v6; // [rsp+48h] [rbp-38h] BYREF
  __m128i si128; // [rsp+58h] [rbp-28h]
  int v8; // [rsp+68h] [rbp-18h]

  LOWORD(v5[0]) = 0;
  v6 = v5[0];
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  v5[1] = si128;
  v8 = 0;
  v2 = *(_QWORD *)(a1 + 24);
  for ( i = *(_QWORD *)(a1 + 16); i != v2; i += 40LL )
  {
    std::wstring::operator=((char *)i, (unsigned __int64 *)&v6);
    *(_DWORD *)(i + 32) = v8;
  }
  std::wstring::_Tidy_deallocate((__int64)&v6);
  result = std::wstring::_Tidy_deallocate((__int64)v5);
  *(_DWORD *)a1 = 0;
  return result;
}
