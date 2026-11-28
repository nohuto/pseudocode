/*
 * XREFs of ??$?0AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@?$_Ref_count_obj@VFilterOperator@Diagnostics@Microsoft@@@std@@QEAA@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@@Z @ 0x18012AB60
 * Callers:
 *     ?ParseXML@ScriptFilterParser@Diagnostics@Microsoft@@SAJAEAVXMLFacade@23@AEAV?$shared_ptr@VIFilterNode@Diagnostics@Microsoft@@@std@@PEAVParsingErrorInfo@23@@Z @ 0x18012C6E8 (-ParseXML@ScriptFilterParser@Diagnostics@Microsoft@@SAJAEAVXMLFacade@23@AEAV-$shared_ptr@VIFilte.c)
 * Callees:
 *     ?SymbolNameToScriptNodeType@ScriptFilter@Utils@Diagnostics@Microsoft@@SA?BVScriptNodeType@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180134B34 (-SymbolNameToScriptNodeType@ScriptFilter@Utils@Diagnostics@Microsoft@@SA-BVScriptNodeType@@AEBV-.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall std::_Ref_count_obj<Microsoft::Diagnostics::FilterOperator>::_Ref_count_obj<Microsoft::Diagnostics::FilterOperator>(
        __int64 a1)
{
  __int64 v3; // [rsp+48h] [rbp+10h] BYREF
  __int64 v4; // [rsp+50h] [rbp+18h]

  *(_DWORD *)(a1 + 8) = 1;
  *(_DWORD *)(a1 + 12) = 1;
  *(_QWORD *)a1 = &std::_Ref_count_obj<Microsoft::Diagnostics::FilterOperator>::`vftable';
  v4 = a1 + 16;
  *(_QWORD *)(a1 + 24) = 0LL;
  *(_QWORD *)(a1 + 32) = 0LL;
  *(_QWORD *)(a1 + 40) = 0LL;
  *(_DWORD *)(a1 + 48) = 29;
  *(_QWORD *)(a1 + 16) = &Microsoft::Diagnostics::FilterOperator::`vftable';
  *(_DWORD *)(a1 + 48) = *(_DWORD *)Microsoft::Diagnostics::Utils::ScriptFilter::SymbolNameToScriptNodeType(&v3);
  return a1;
}
