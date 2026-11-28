/*
 * XREFs of ??$_Buynode@AEAY0BK@$$CB_WVCustomInspector@Diagnostics@Microsoft@@@?$_Tree@V?$_Tmap_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@VCustomInspector@Diagnostics@Microsoft@@U?$less@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@VCustomInspector@Diagnostics@Microsoft@@@std@@@2@$0A@@std@@@std@@IEAAPEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@VCustomInspector@Diagnostics@Microsoft@@@std@@PEAX@1@AEAY0BK@$$CB_W$$QEAVCustomInspector@Diagnostics@Microsoft@@@Z @ 0x180270C20
 * Callers:
 *     ?CreateCustomInspectorMap@RunExeWithArgsActionDef@Diagnostics@Microsoft@@CA?AV?$map@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@VCustomInspector@Diagnostics@Microsoft@@U?$less@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@VCustomInspector@Diagnostics@Microsoft@@@std@@@2@@std@@XZ @ 0x18027183C (-CreateCustomInspectorMap@RunExeWithArgsActionDef@Diagnostics@Microsoft@@CA-AV-$map@V-$basic_str.c)
 * Callees:
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W@Z @ 0x180044518 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W@Z.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18006D0B0 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ??0?$function@$$A6A_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z@std@@QEAA@$$QEAV01@@Z @ 0x1802713E4 (--0-$function@$$A6A_NV-$basic_string_view@_WU-$char_traits@_W@std@@@std@@@Z@std@@QEAA@$$QEAV01@@.c)
 */

// Hidden C++ exception states: #wind=3
char **__fastcall std::_Tree<std::_Tmap_traits<std::wstring,Microsoft::Diagnostics::CustomInspector,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,Microsoft::Diagnostics::CustomInspector>>,0>>::_Buynode<wchar_t const (&)[26],Microsoft::Diagnostics::CustomInspector>(
        char **a1,
        _WORD *a2,
        __int64 a3)
{
  char *v5; // rbp
  __int64 v6; // r8
  __int64 v7; // r9
  char **v9; // [rsp+28h] [rbp-20h]

  v5 = *a1;
  v9 = (char **)std::_Allocate<16,std::_Default_allocate_traits,0>(0x88uLL);
  std::wstring::wstring(v9 + 4, a2, v6, v7);
  v9[8] = (char *)&Microsoft::Diagnostics::CustomInspector::`vftable';
  std::function<bool (std::wstring_view)>::function<bool (std::wstring_view)>(v9 + 9, a3 + 8);
  *v9 = v5;
  v9[1] = v5;
  v9[2] = v5;
  *((_WORD *)v9 + 12) = 0;
  return v9;
}
