/*
 * XREFs of ??0CustomInspector@Diagnostics@Microsoft@@QEAA@V?$function@$$A6A_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z@std@@@Z @ 0x18022C844
 * Callers:
 *     ??$make_unique@VCustomInspector@Diagnostics@Microsoft@@V?$function@$$A6A_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z@std@@$0A@@std@@YA?AV?$unique_ptr@VCustomInspector@Diagnostics@Microsoft@@U?$default_delete@VCustomInspector@Diagnostics@Microsoft@@@std@@@0@$$QEAV?$function@$$A6A_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z@0@@Z @ 0x18022C490 (--$make_unique@VCustomInspector@Diagnostics@Microsoft@@V-$function@$$A6A_NV-$basic_string_view@_.c)
 *     ?CreateCustomInspectorMap@RunExeWithArgsActionDef@Diagnostics@Microsoft@@CA?AV?$map@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@VCustomInspector@Diagnostics@Microsoft@@U?$less@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@VCustomInspector@Diagnostics@Microsoft@@@std@@@2@@std@@XZ @ 0x18022CE10 (-CreateCustomInspectorMap@RunExeWithArgsActionDef@Diagnostics@Microsoft@@CA-AV-$map@V-$basic_str.c)
 * Callees:
 *     ??0?$function@$$A6AX_N@Z@std@@QEAA@AEBV01@@Z @ 0x1800408AC (--0-$function@$$A6AX_N@Z@std@@QEAA@AEBV01@@Z.c)
 *     ?_Tidy@?$_Func_class@X$$V@std@@IEAAXXZ @ 0x180045314 (-_Tidy@-$_Func_class@X$$V@std@@IEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=2
_QWORD *__fastcall Microsoft::Diagnostics::CustomInspector::CustomInspector(_QWORD *a1, __int64 a2)
{
  __int64 v4; // rdx

  *a1 = &Microsoft::Diagnostics::CustomInspector::`vftable';
  std::function<void (bool)>::function<void (bool)>((__int64)(a1 + 1), a2);
  std::_Func_class<void,>::_Tidy(a2, v4);
  return a1;
}
