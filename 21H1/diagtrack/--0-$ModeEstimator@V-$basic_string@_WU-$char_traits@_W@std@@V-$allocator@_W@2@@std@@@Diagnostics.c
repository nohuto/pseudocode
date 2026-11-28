/*
 * XREFs of ??0?$ModeEstimator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Diagnostics@Microsoft@@QEAA@_K@Z @ 0x18001EE28
 * Callers:
 *     ??0HeartBeatCounters@Diagnostics@Microsoft@@QEAA@AEBU012@@Z @ 0x18011787C (--0HeartBeatCounters@Diagnostics@Microsoft@@QEAA@AEBU012@@Z.c)
 *     ??0HeartBeat@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@V?$bitset@$08@4@_N@Z @ 0x180248E7C (--0HeartBeat@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@V-$.c)
 * Callees:
 *     ?resize@?$vector@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@V?$allocator@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@@2@@std@@QEAAX_K@Z @ 0x18001EAB4 (-resize@-$vector@U-$pair@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@K@std@.c)
 */

// Hidden C++ exception states: #wind=1
_DWORD *__fastcall Microsoft::Diagnostics::ModeEstimator<std::wstring>::ModeEstimator<std::wstring>(
        _DWORD *a1,
        unsigned __int64 a2)
{
  __int64 *v3; // rcx

  *a1 = 0;
  a1[1] = (a2 + 8 * (a2 + 15)) >> 3;
  a1[2] = 1;
  v3 = (__int64 *)(a1 + 4);
  *v3 = 0LL;
  v3[1] = 0LL;
  v3[2] = 0LL;
  std::vector<std::pair<std::wstring,unsigned long>>::resize(v3, a2);
  return a1;
}
