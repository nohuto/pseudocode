/*
 * XREFs of ??$regex_search@_WV?$regex_traits@_W@std@@@std@@YA_NPEB_WAEBV?$basic_regex@_WV?$regex_traits@_W@std@@@0@W4match_flag_type@regex_constants@0@@Z @ 0x1802716E0
 * Callers:
 *     ?GetRunningPidsWithModuleRegex@GetProcessDumpActionDef@Diagnostics@Microsoft@@CAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$set@KU?$less@K@std@@V?$allocator@K@2@@5@AEAVEscalationWorkItemState@23@@Z @ 0x180273920 (-GetRunningPidsWithModuleRegex@GetProcessDumpActionDef@Diagnostics@Microsoft@@CAJV-$basic_string.c)
 *     ?GetServiceProcessIdsRegex@Os@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$vector@KV?$allocator@K@std@@@6@AEAVEscalationWorkItemState@34@@Z @ 0x180273F94 (-GetServiceProcessIdsRegex@Os@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_tra.c)
 * Callees:
 *     ??$_Regex_search1@PEB_WV?$allocator@V?$sub_match@PEB_W@std@@@std@@_WV?$regex_traits@_W@2@PEB_W@std@@YA_NPEB_W0PEAV?$match_results@PEB_WV?$allocator@V?$sub_match@PEB_W@std@@@std@@@0@AEBV?$basic_regex@_WV?$regex_traits@_W@std@@@0@W4match_flag_type@regex_constants@0@0@Z @ 0x18017B8F0 (--$_Regex_search1@PEB_WV-$allocator@V-$sub_match@PEB_W@std@@@std@@_WV-$regex_traits@_W@2@PEB_W@s.c)
 */

char __fastcall std::regex_search<wchar_t,std::regex_traits<wchar_t>>(__int64 a1, __int64 *a2)
{
  __int64 v2; // rax

  v2 = -1LL;
  do
    ++v2;
  while ( *(_WORD *)(a1 + 2 * v2) );
  return std::_Regex_search1<wchar_t const *,std::allocator<std::sub_match<wchar_t const *>>,wchar_t,std::regex_traits<wchar_t>,wchar_t const *>(
           a1,
           a1 + 2 * v2,
           0LL,
           a2,
           16,
           a1);
}
