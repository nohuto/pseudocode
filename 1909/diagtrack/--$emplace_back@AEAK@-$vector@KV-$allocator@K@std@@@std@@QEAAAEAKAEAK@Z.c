/*
 * XREFs of ??$emplace_back@AEAK@?$vector@KV?$allocator@K@std@@@std@@QEAAAEAKAEAK@Z @ 0x1800D26D0
 * Callers:
 *     ?SendSyntheticTrigger@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEB_WPEBQEB_W1KKK@Z @ 0x1800E055C (-SendSyntheticTrigger@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEB_WPEBQEB_W1KKK@Z.c)
 *     _lambda_2e76cb39260f923538e68a7936c037af_::operator()_std::pair_std::pair_unsigned_long_std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t______const__unsigned___int64___ @ 0x180194720 (_lambda_2e76cb39260f923538e68a7936c037af_--operator()_std--pair_std--pair_unsigned_long_std--bas.c)
 *     Microsoft::Diagnostics::Utils::General::EraseIf_std::map_std::pair_unsigned_long_std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t______unsigned___int64_std::less_std::pair_unsigned_long_std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t________std::allocator_std::pair_std::pair_unsigned_long_std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t______const__unsigned___int64_______lambda_85acf180a10b0edf2c9ef1e347b707b1___ @ 0x180194868 (Microsoft--Diagnostics--Utils--General--EraseIf_std--map_std--pair_unsigned_long_st_ea_180194868.c)
 *     ?StartHeapSnapshotByProcessName@SnapshotManager@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_K_N2AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@@Z @ 0x180196FDC (-StartHeapSnapshotByProcessName@SnapshotManager@Diagnostics@Microsoft@@QEAAJV-$basic_string_view.c)
 *     ?GetRunningPidsWithExeName@GetProcessDumpActionDef@Diagnostics@Microsoft@@CAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$vector@KV?$allocator@K@std@@@5@@Z @ 0x18027796C (-GetRunningPidsWithExeName@GetProcessDumpActionDef@Diagnostics@Microsoft@@CAJV-$basic_string_vie.c)
 *     ?GetServiceProcessIdsRegex@Os@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$vector@KV?$allocator@K@std@@@6@AEAVEscalationWorkItemState@34@@Z @ 0x180278144 (-GetServiceProcessIdsRegex@Os@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_tra.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::vector<unsigned long>::emplace_back<unsigned long &>(__int64 a1, unsigned int *a2)
{
  _BYTE *v3; // rdx
  __int64 result; // rax

  v3 = *(_BYTE **)(a1 + 8);
  if ( *(_BYTE **)(a1 + 16) == v3 )
    return std::vector<enum _TDH_IN_TYPE>::_Emplace_reallocate<enum _TDH_IN_TYPE const &>((void **)a1, v3, a2);
  *(_DWORD *)v3 = *a2;
  result = *(_QWORD *)(a1 + 8);
  *(_QWORD *)(a1 + 8) = result + 4;
  return result;
}
