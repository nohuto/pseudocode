/*
 * XREFs of ?find@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA_KAEBV12@_K@Z @ 0x180037D78
 * Callers:
 *     ?ReplaceAll@String@Utils@Diagnostics@Microsoft@@SAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV56@1_N@Z @ 0x180005C20 (-ReplaceAll@String@Utils@Diagnostics@Microsoft@@SAJAEAV-$basic_string@GU-$char_traits@G@std@@V-$.c)
 *     ?QueryMatchingSettings@SettingsManager@Diagnostics@Microsoft@@QEBA?AV?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@UCaseInsensitiveLessThanPredicate@String@Utils@Diagnostics@Microsoft@@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@@2@@std@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@5@@Z @ 0x18009B08C (-QueryMatchingSettings@SettingsManager@Diagnostics@Microsoft@@QEBA-AV-$map@V-$basic_string@GU-$c.c)
 *     ?FindTracesByWildcardName@TraceManager@Diagnostics@Microsoft@@SAJPEBGAEAV?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@@Z @ 0x180139DF8 (-FindTracesByWildcardName@TraceManager@Diagnostics@Microsoft@@SAJPEBGAEAV-$vector@V-$basic_strin.c)
 *     std::_Func_impl_no_alloc__lambda_77f95e52f1155d2c3b4ad8e5f1acb660__bool_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____const_&___ptr64_::_Do_call @ 0x180144640 (std--_Func_impl_no_alloc__lambda_77f95e52f1155d2c3b4ad8e5f1acb660__bool_std--basic__ea_180144640.c)
 *     ?Parse@SyntheticTriggerDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@$$QEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAUScenarioParsingState@23@PEAVParsingErrorInfo@23@@Z @ 0x180179E80 (-Parse@SyntheticTriggerDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@$$QEAV-$basic_string@GU-.c)
 *     ?DumpProcessInfo@GetMemoryInfoActionDef@Diagnostics@Microsoft@@AEBAXAEAUIXmlWriter@@PEAU_SYSTEM_PROCESS_INFORMATION@@K@Z @ 0x1801D2B6C (-DumpProcessInfo@GetMemoryInfoActionDef@Diagnostics@Microsoft@@AEBAXAEAUIXmlWriter@@PEAU_SYSTEM_.c)
 *     ?CompareFieldsWithType@FieldComparator@Diagnostics@Microsoft@@SAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@0U?$optional@VMathOperator@Filters@Diagnostics@Microsoft@@@better_enums@@00010W4_TDH_IN_TYPE@@U?$optional@VComparisonOperator@Filters@Diagnostics@Microsoft@@@7@@Z @ 0x1801EFB5C (-CompareFieldsWithType@FieldComparator@Diagnostics@Microsoft@@SAJAEBV-$basic_string_ea_1801EFB5C.c)
 * Callees:
 *     ??$_Traits_find@U?$char_traits@G@std@@@std@@YA_KQEBG_K101@Z @ 0x1800340F8 (--$_Traits_find@U-$char_traits@G@std@@@std@@YA_KQEBG_K101@Z.c)
 */

__int64 __fastcall std::wstring::find(__int64 *a1, __int64 a2, unsigned __int64 a3)
{
  unsigned __int16 *v3; // r9
  __int64 v4; // r10

  v3 = (unsigned __int16 *)a2;
  if ( *(_QWORD *)(a2 + 24) >= 8uLL )
    v3 = *(unsigned __int16 **)a2;
  v4 = (__int64)a1;
  if ( (unsigned __int64)a1[3] >= 8 )
    v4 = *a1;
  return std::_Traits_find<std::char_traits<unsigned short>>(v4, a1[2], a3, v3, *(_QWORD *)(a2 + 16));
}
