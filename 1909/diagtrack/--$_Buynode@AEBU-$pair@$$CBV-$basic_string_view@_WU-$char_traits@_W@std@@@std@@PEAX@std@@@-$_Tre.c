/*
 * XREFs of ??$_Buynode@AEBU?$pair@$$CBV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@PEAX@std@@@?$_Tree_comp_alloc@V?$_Tmap_traits@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@PEAXUCaseInsensitiveLessThanPredicate@String@Utils@Diagnostics@Microsoft@@V?$allocator@U?$pair@$$CBV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@PEAX@std@@@2@$0A@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@PEAX@std@@PEAX@1@AEBU?$pair@$$CBV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@PEAX@1@@Z @ 0x1800F7068
 * Callers:
 *     ??0?$map@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@PEAXUCaseInsensitiveLessThanPredicate@String@Utils@Diagnostics@Microsoft@@V?$allocator@U?$pair@$$CBV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@PEAX@std@@@2@@std@@QEAA@V?$initializer_list@U?$pair@$$CBV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@PEAX@std@@@1@@Z @ 0x1800F79CC (--0-$map@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@PEAXUCaseInsensitiveLessThanPredica.c)
 * Callees:
 *     ?_Buynode0@?$_Tree_comp_alloc@V?$_Tmap_traits@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@PEAXUCaseInsensitiveLessThanPredicate@String@Utils@Diagnostics@Microsoft@@V?$allocator@U?$pair@$$CBV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@PEAX@std@@@2@$0A@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@PEAX@std@@PEAX@2@XZ @ 0x1800F8B58 (-_Buynode0@-$_Tree_comp_alloc@V-$_Tmap_traits@V-$basic_string_view@_WU-$char_traits@_W@std@@@std.c)
 */

__int64 __fastcall std::_Tree_comp_alloc<std::_Tmap_traits<std::wstring_view,void *,Microsoft::Diagnostics::Utils::String::CaseInsensitiveLessThanPredicate,std::allocator<std::pair<std::wstring_view const,void *>>,0>>::_Buynode<std::pair<std::wstring_view const,void *> const &>(
        __int64 a1,
        __int64 a2)
{
  __int64 result; // rax

  result = std::_Tree_comp_alloc<std::_Tmap_traits<std::wstring_view,void *,Microsoft::Diagnostics::Utils::String::CaseInsensitiveLessThanPredicate,std::allocator<std::pair<std::wstring_view const,void *>>,0>>::_Buynode0(a1);
  *(_WORD *)(result + 24) = 0;
  *(_OWORD *)(result + 32) = *(_OWORD *)a2;
  *(_QWORD *)(result + 48) = *(_QWORD *)(a2 + 16);
  return result;
}
