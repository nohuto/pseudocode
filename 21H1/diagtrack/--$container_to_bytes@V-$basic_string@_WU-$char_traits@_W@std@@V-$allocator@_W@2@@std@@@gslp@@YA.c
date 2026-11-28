/*
 * XREFs of ??$container_to_bytes@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@gslp@@YA?AV?$span@$$CBW4byte@gsl@@$0?0@gsl@@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x1801342D0
 * Callers:
 *     ?AddSomeExtFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVAsimovSharedPartAState@23@VJsonConstIterator@@1K_N@Z @ 0x1800499B0 (-AddSomeExtFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVAsimovSharedPartAState@23@VJsonCo.c)
 *     ?PopulateSelectFieldsTlg@ScenarioInst@Diagnostics@Microsoft@@QEBAGAEAV?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@@Z @ 0x18004D100 (-PopulateSelectFieldsTlg@ScenarioInst@Diagnostics@Microsoft@@QEBAGAEAV-$vector@W4byte@gsl@@V-$al.c)
 *     ?UtcReplace@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x1800759F0 (-UtcReplace@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@V-$span@$$CBW4byte@gsl@@$0.c)
 *     ?HashStringToGuidString@AsimovSharedPartAState@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x1801341C8 (-HashStringToGuidString@AsimovSharedPartAState@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@_W.c)
 *     ?UpdateOneSettingsWnf@SettingsManager@Diagnostics@Microsoft@@AEAAXAEBV?$unordered_map@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$unique_ptr@VSettingsEndpoint@Diagnostics@Microsoft@@U?$default_delete@VSettingsEndpoint@Diagnostics@Microsoft@@@std@@@2@UCaseInsensitiveHashPredicate@Hash@Utils@Diagnostics@Microsoft@@UCaseInsensitiveEqualToPredicate@String@678@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$unique_ptr@VSettingsEndpoint@Diagnostics@Microsoft@@U?$default_delete@VSettingsEndpoint@Diagnostics@Microsoft@@@std@@@2@@std@@@2@@std@@@Z @ 0x18014A944 (-UpdateOneSettingsWnf@SettingsManager@Diagnostics@Microsoft@@AEAAXAEBV-$unordered_map@V-$basic_s.c)
 *     ?Execute@SetRegKeyActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@@Z @ 0x180286E80 (-Execute@SetRegKeyActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string_view@_WU-$char_traits@_W.c)
 * Callees:
 *     ??$narrow@_J_K@gsl@@YA_J_K@Z @ 0x180089F0C (--$narrow@_J_K@gsl@@YA_J_K@Z.c)
 */

__int64 *__fastcall gslp::container_to_bytes<std::wstring>(__int64 *a1, __int64 a2, __int64 a3)
{
  _QWORD *v4; // rbx
  __int64 v5; // rax
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // r8
  bool v9; // sf
  __int64 v10; // rax

  v4 = (_QWORD *)a2;
  v5 = gsl::narrow<__int64,unsigned __int64>(*(_QWORD *)(a2 + 16), a2, a3);
  if ( v4[3] >= 8uLL )
    v4 = (_QWORD *)*v4;
  if ( v5 < 0 || !v4 && v5 )
    goto LABEL_9;
  v9 = (v5 & 0x4000000000000000LL) != 0;
  v10 = 2 * v5;
  *a1 = v10;
  if ( v9 )
    goto LABEL_9;
  a1[1] = (__int64)v4;
  if ( !v4 )
  {
    while ( v10 )
    {
LABEL_9:
      v10 = _o_terminate(v7, v6, v8);
      __debugbreak();
    }
  }
  return a1;
}
