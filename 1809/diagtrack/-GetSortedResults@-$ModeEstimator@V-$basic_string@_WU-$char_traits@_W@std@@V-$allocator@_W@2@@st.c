/*
 * XREFs of ?GetSortedResults@?$ModeEstimator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Diagnostics@Microsoft@@QEBA?AV?$vector@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@V?$allocator@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@@2@@std@@XZ @ 0x1801F63D8
 * Callers:
 *     ?AddModeEstimatorDataFieldToSynthetic@ModeEstimatorUtils@Diagnostics@Microsoft@@SAXAEAVAsimovSyntheticEvent@23@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBV?$ModeEstimator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@23@KK@Z @ 0x1801F52F4 (-AddModeEstimatorDataFieldToSynthetic@ModeEstimatorUtils@Diagnostics@Microsoft@@SAXAEAVAsimovSyn.c)
 *     ?ThrottleNoisiestProviderInSlidingWindow@EventRateMonitor@Diagnostics@Microsoft@@AEAAXXZ @ 0x180222B60 (-ThrottleNoisiestProviderInSlidingWindow@EventRateMonitor@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?ThrottleNoisiestProducerAtTriggerBuffer@TriggerBufferMonitor@Diagnostics@Microsoft@@AEAAXXZ @ 0x18022589C (-ThrottleNoisiestProducerAtTriggerBuffer@TriggerBufferMonitor@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ??0?$vector@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@V?$allocator@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@@2@@std@@QEAA@AEBV01@@Z @ 0x1801C2110 (--0-$vector@U-$pair@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@K@std@@V-$a.c)
 *     std::_Sort_unchecked_std::pair_std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t____unsigned_long______ptr64__lambda_1dd2450df5580bb6aa0f0190a274a033___ @ 0x1801F4684 (std--_Sort_unchecked_std--pair_std--basic_string_wchar_t_std--char_traits_wchar_t__std--allocato.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::ModeEstimator<std::wstring>::GetSortedResults(__int64 a1, __int64 a2)
{
  char v4; // [rsp+48h] [rbp+10h]

  v4 = a2;
  std::vector<std::pair<std::wstring,unsigned long>>::vector<std::pair<std::wstring,unsigned long>>(
    (__int64 *)a2,
    (__int64 *)(a1 + 16));
  std::_Sort_unchecked_std::pair_std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t____unsigned_long______ptr64__lambda_1dd2450df5580bb6aa0f0190a274a033___(
    *(int **)a2,
    *(int **)(a2 + 8),
    (*(_QWORD *)(a2 + 8) - *(_QWORD *)a2) / 40LL,
    v4);
  return a2;
}
