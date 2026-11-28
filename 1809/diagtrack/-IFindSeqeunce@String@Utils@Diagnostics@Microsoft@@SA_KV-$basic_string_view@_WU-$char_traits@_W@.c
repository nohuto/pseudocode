/*
 * XREFs of ?IFindSeqeunce@String@Utils@Diagnostics@Microsoft@@SA_KV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0_K@Z @ 0x180043114
 * Callers:
 *     ?ReplaceAll@String@Utils@Diagnostics@Microsoft@@SAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@6@1_N@Z @ 0x180043580 (-ReplaceAll@String@Utils@Diagnostics@Microsoft@@SAJAEAV-$basic_string@_WU-$char_traits@_W@std@@V.c)
 *     ?FindTracesByWildcardName@TraceManager@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@5@@Z @ 0x180184864 (-FindTracesByWildcardName@TraceManager@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_.c)
 * Callees:
 *     std::_Search_unchecked_wchar_t_const_____ptr64_wchar_t_____ptr64__lambda_7c9370d88ca4dd2637d3121f34664618___ @ 0x1800402C0 (std--_Search_unchecked_wchar_t_const_____ptr64_wchar_t_____ptr64__lambda_7c9370d88ca4dd2637d3121.c)
 */

__int64 __fastcall Microsoft::Diagnostics::Utils::String::IFindSeqeunce(_QWORD *a1, __int64 a2, unsigned __int64 a3)
{
  unsigned __int64 v4; // rcx
  __int64 v6; // rax

  v4 = a1[1];
  if ( a3 >= v4 )
    return -1LL;
  v6 = std::_Search_unchecked_wchar_t_const_____ptr64_wchar_t_____ptr64__lambda_7c9370d88ca4dd2637d3121f34664618___(
         *a1 + 2 * a3,
         *a1 + 2 * v4,
         *(unsigned __int16 **)a2,
         (unsigned __int16 *)(*(_QWORD *)a2 + 2LL * *(_QWORD *)(a2 + 8)));
  if ( v6 == *a1 + 2LL * a1[1] )
    return -1LL;
  else
    return (v6 - *a1) >> 1;
}
