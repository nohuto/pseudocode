/*
 * XREFs of ??$emplace_back@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@QEAAAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@$$QEBV21@@Z @ 0x180219D84
 * Callers:
 *     Microsoft::Diagnostics::Utils::General::EraseIf_std::map_std::pair_unsigned_long_std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t______unsigned___int64_std::less_std::pair_unsigned_long_std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t________std::allocator_std::pair_std::pair_unsigned_long_std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t______const__unsigned___int64_______lambda_2e76cb39260f923538e68a7936c037af___ @ 0x180218EE4 (Microsoft--Diagnostics--Utils--General--EraseIf_std--map_std--pair_unsigned_long_std--basic_stri.c)
 *     ?DoInsertProducers@EventTranscriptManager@Diagnostics@Microsoft@@AEAAXAEBVInsertProducersWorkItem@123@@Z @ 0x180258474 (-DoInsertProducers@EventTranscriptManager@Diagnostics@Microsoft@@AEAAXAEBVInsertProducersWorkIte.c)
 * Callees:
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV01@@Z @ 0x1800414A0 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AEBV01@@Z.c)
 */

char *__fastcall std::vector<std::wstring>::emplace_back<std::wstring const>(__int64 a1, __int64 a2)
{
  char *result; // rax

  if ( *(_QWORD *)(a1 + 16) == *(_QWORD *)(a1 + 8) )
    return std::vector<std::wstring>::_Emplace_reallocate<std::wstring const &>((char **)a1, *(_QWORD *)(a1 + 8), a2);
  std::wstring::wstring(*(_QWORD *)(a1 + 8), a2);
  result = *(char **)(a1 + 8);
  *(_QWORD *)(a1 + 8) = result + 32;
  return result;
}
