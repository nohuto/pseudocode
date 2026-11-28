/*
 * XREFs of ??0?$ModeEstimator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Diagnostics@Microsoft@@QEAA@_K@Z @ 0x1801991B8
 * Callers:
 *     ??0HeartBeat@Diagnostics@Microsoft@@QEAA@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$bitset@$06@4@_N@Z @ 0x1801992B0 (--0HeartBeat@Diagnostics@Microsoft@@QEAA@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2.c)
 *     ??0HeartBeatCounters@Diagnostics@Microsoft@@QEAA@AEBU012@@Z @ 0x180199894 (--0HeartBeatCounters@Diagnostics@Microsoft@@QEAA@AEBU012@@Z.c)
 *     ??0ThrottleProducerInfo@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801C3C30 (--0ThrottleProducerInfo@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     std::vector_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____unsigned_long__std::allocator_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____unsigned_long_____::_Resize__lambda_08bd6436a61ad8169a105484d8b630ab___ @ 0x180198DDC (std--vector_std--pair_std--basic_string_unsigned_short_std--char_traits_unsigned_short__std--all.c)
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
  std::vector_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____unsigned_long__std::allocator_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____unsigned_long_____::_Resize__lambda_08bd6436a61ad8169a105484d8b630ab___(
    v3,
    a2);
  return a1;
}
