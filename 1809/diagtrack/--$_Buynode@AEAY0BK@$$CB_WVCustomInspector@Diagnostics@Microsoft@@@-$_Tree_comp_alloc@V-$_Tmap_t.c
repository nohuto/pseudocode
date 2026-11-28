/*
 * XREFs of ??$_Buynode@AEAY0BK@$$CB_WVCustomInspector@Diagnostics@Microsoft@@@?$_Tree_comp_alloc@V?$_Tmap_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@VCustomInspector@Diagnostics@Microsoft@@U?$less@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@VCustomInspector@Diagnostics@Microsoft@@@std@@@2@$0A@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@VCustomInspector@Diagnostics@Microsoft@@@std@@PEAX@1@AEAY0BK@$$CB_W$$QEAVCustomInspector@Diagnostics@Microsoft@@@Z @ 0x18022BAE8
 * Callers:
 *     ?CreateCustomInspectorMap@RunExeWithArgsActionDef@Diagnostics@Microsoft@@CA?AV?$map@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@VCustomInspector@Diagnostics@Microsoft@@U?$less@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@VCustomInspector@Diagnostics@Microsoft@@@std@@@2@@std@@XZ @ 0x18022CE10 (-CreateCustomInspectorMap@RunExeWithArgsActionDef@Diagnostics@Microsoft@@CA-AV-$map@V-$basic_str.c)
 * Callees:
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W@Z @ 0x1800036F0 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W@Z.c)
 *     ?_Buynode0@?$_Tree_comp_alloc@V?$_Tmap_traits@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@2@U?$less@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@@2@V?$allocator@U?$pair@$$CBU?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@2@@std@@@2@$0A@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBU?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@2@@std@@PEAX@2@XZ @ 0x1802105B0 (-_Buynode0@-$_Tree_comp_alloc@V-$_Tmap_traits@U-$pair@V-$basic_string@DU-$char_traits@D@std@@V-$.c)
 *     ??0?$function@$$A6A_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z@std@@QEAA@$$QEAV01@@Z @ 0x18022C7CC (--0-$function@$$A6A_NV-$basic_string_view@_WU-$char_traits@_W@std@@@std@@@Z@std@@QEAA@$$QEAV01@@.c)
 */

// Hidden C++ exception states: #wind=2
_QWORD *__fastcall std::_Tree_comp_alloc<std::_Tmap_traits<std::wstring,Microsoft::Diagnostics::CustomInspector,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,Microsoft::Diagnostics::CustomInspector>>,0>>::_Buynode<wchar_t const (&)[26],Microsoft::Diagnostics::CustomInspector>(
        _QWORD *a1,
        _WORD *a2)
{
  _QWORD *v3; // rbx
  _QWORD *v4; // rcx

  v3 = std::_Tree_comp_alloc<std::_Tmap_traits<std::pair<std::string,unsigned long>,std::pair<std::string,std::string>,std::less<std::pair<std::string,unsigned long>>,std::allocator<std::pair<std::pair<std::string,unsigned long> const,std::pair<std::string,std::string>>>,0>>::_Buynode0(a1);
  *((_WORD *)v3 + 12) = 0;
  try
  {
    std::wstring::wstring((char *)v3 + 32, a2);
    v3[8] = &Microsoft::Diagnostics::CustomInspector::`vftable';
    v4 = v3 + 9;
  }
  catch ( ... )
  {
    std::_Deallocate<16,0>(v3, (const struct std::nothrow_t *)0x88);
    throw;
  }
  std::function<bool (std::wstring_view)>::function<bool (std::wstring_view)>(v4);
  return v3;
}
