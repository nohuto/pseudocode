/*
 * XREFs of ??0ITriggerDef@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VTriggerType@12@@Z @ 0x1801C9DA4
 * Callers:
 *     ??$?0$$V@?$_Ref_count_obj@VSyntheticTriggerDef@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x1801AF220 (--$-0$$V@-$_Ref_count_obj@VSyntheticTriggerDef@Diagnostics@Microsoft@@@std@@QEAA@XZ.c)
 *     ??$?0$$V@?$_Ref_count_obj@VTimeTriggerDef@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x1801AF2B4 (--$-0$$V@-$_Ref_count_obj@VTimeTriggerDef@Diagnostics@Microsoft@@@std@@QEAA@XZ.c)
 *     ??0ETWTriggerDef@Diagnostics@Microsoft@@AEAA@AEBU_GUID@@KK_KEVETWTriggerType@12@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@3@Z @ 0x1801C9908 (--0ETWTriggerDef@Diagnostics@Microsoft@@AEAA@AEBU_GUID@@KK_KEVETWTriggerType@12@V-$basic_string_.c)
 *     ??0SyntheticTriggerDef@Diagnostics@Microsoft@@QEAA@VAsimovSyntheticType@12@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1801CEB00 (--0SyntheticTriggerDef@Diagnostics@Microsoft@@QEAA@VAsimovSyntheticType@12@V-$basic_string_view@.c)
 * Callees:
 *     ??$?0Vsz_wstring_view@@X@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBVsz_wstring_view@@AEBV?$allocator@_W@1@@Z @ 0x180036988 (--$-0Vsz_wstring_view@@X@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AE.c)
 */

__int64 __fastcall Microsoft::Diagnostics::ITriggerDef::ITriggerDef(__int64 a1, const void **a2, char a3)
{
  *(_QWORD *)(a1 + 8) = 0LL;
  *(_QWORD *)a1 = &Microsoft::Diagnostics::ITriggerDef::`vftable';
  std::wstring::wstring(a1 + 16, a2);
  *(_BYTE *)(a1 + 48) = a3;
  return a1;
}
