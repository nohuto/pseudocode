/*
 * XREFs of ??$emplace_back@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@?$vector@UPropertyKey@Diagnostics@Microsoft@@V?$allocator@UPropertyKey@Diagnostics@Microsoft@@@std@@@std@@QEAAAEAUPropertyKey@Diagnostics@Microsoft@@$$QEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@@Z @ 0x1800F5198
 * Callers:
 *     ?ParsePropertySelector@DualPropertyFilterDef@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@K@Z @ 0x1800F3F90 (-ParsePropertySelector@DualPropertyFilterDef@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@AEAUSc.c)
 *     ?ParsePropertySelector@SinglePropertyFilterDef@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@@Z @ 0x1800F4AD8 (-ParsePropertySelector@SinglePropertyFilterDef@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@AEAU.c)
 *     ?ParseFromXml@FilterTransition@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAV?$shared_ptr@VIFilterNode@Diagnostics@Microsoft@@@std@@@Z @ 0x18020F120 (-ParseFromXml@FilterTransition@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAV-$shared_ptr@VIF.c)
 * Callees:
 *     ??$construct@UPropertyKey@Diagnostics@Microsoft@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@?$_Default_allocator_traits@V?$allocator@UPropertyKey@Diagnostics@Microsoft@@@std@@@std@@SAXAEAV?$allocator@UPropertyKey@Diagnostics@Microsoft@@@1@QEAUPropertyKey@Diagnostics@Microsoft@@$$QEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@@Z @ 0x180061848 (--$construct@UPropertyKey@Diagnostics@Microsoft@@V-$basic_string@_WU-$char_traits@_W@std@@V-$all.c)
 */

__int64 __fastcall std::vector<Microsoft::Diagnostics::PropertyKey>::emplace_back<std::wstring>(_QWORD *a1, __int64 a2)
{
  _QWORD *v4; // rdx
  __int64 result; // rax

  v4 = (_QWORD *)a1[1];
  if ( (_QWORD *)a1[2] == v4 )
    return std::vector<Microsoft::Diagnostics::PropertyKey>::_Emplace_reallocate<std::wstring>(a1, v4, a2);
  std::_Default_allocator_traits<std::allocator<Microsoft::Diagnostics::PropertyKey>>::construct<Microsoft::Diagnostics::PropertyKey,std::wstring>(
    (__int64)a1,
    v4);
  result = a1[1];
  a1[1] = result + 40;
  return result;
}
