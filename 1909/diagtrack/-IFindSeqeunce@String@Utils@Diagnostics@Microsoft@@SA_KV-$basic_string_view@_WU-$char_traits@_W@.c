/*
 * XREFs of ?IFindSeqeunce@String@Utils@Diagnostics@Microsoft@@SA_KV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0_K@Z @ 0x180043648
 * Callers:
 *     ?ReplaceAll@String@Utils@Diagnostics@Microsoft@@SAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@6@1_N@Z @ 0x180043DD8 (-ReplaceAll@String@Utils@Diagnostics@Microsoft@@SAJAEAV-$basic_string@_WU-$char_traits@_W@std@@V.c)
 *     ?FindTracesByWildcardName@TraceManager@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@5@@Z @ 0x18018AD34 (-FindTracesByWildcardName@TraceManager@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_.c)
 * Callees:
 *     std::_Search_unchecked_wchar_t_const___wchar_t____lambda_7c9370d88ca4dd2637d3121f34664618___ @ 0x180041760 (std--_Search_unchecked_wchar_t_const___wchar_t____lambda_7c9370d88ca4dd2637d3121f34664618___.c)
 */

__int64 __fastcall Microsoft::Diagnostics::Utils::String::IFindSeqeunce(__int64 *a1, __int64 a2, unsigned __int64 a3)
{
  unsigned __int64 v3; // r11
  __int64 v4; // rdi
  __int64 v5; // rbx
  __int64 v6; // rax

  v3 = a1[1];
  if ( a3 >= v3 )
    return -1LL;
  v4 = *a1;
  v5 = *a1 + 2 * v3;
  v6 = std::_Search_unchecked_wchar_t_const___wchar_t____lambda_7c9370d88ca4dd2637d3121f34664618___(
         *a1 + 2 * a3,
         v5,
         *(unsigned __int16 **)a2,
         (unsigned __int16 *)(*(_QWORD *)a2 + 2LL * *(_QWORD *)(a2 + 8)));
  if ( v6 == v5 )
    return -1LL;
  else
    return (v6 - v4) >> 1;
}
