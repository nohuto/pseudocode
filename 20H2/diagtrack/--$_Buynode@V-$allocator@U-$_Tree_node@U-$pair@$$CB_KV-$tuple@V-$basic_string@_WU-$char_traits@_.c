/*
 * XREFs of ??$_Buynode@V?$allocator@U?$_Tree_node@U?$pair@$$CB_KV?$tuple@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@VResult@Filters@Diagnostics@Microsoft@@@std@@@std@@PEAX@std@@@std@@AEBUpiecewise_construct_t@2@V?$tuple@AEB_K@2@V?$tuple@$$QEAV?$tuple@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@VResult@Filters@Diagnostics@Microsoft@@@std@@@2@@?$_Tree_node@U?$pair@$$CB_KV?$tuple@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@VResult@Filters@Diagnostics@Microsoft@@@std@@@std@@PEAX@std@@SAPEAU01@AEAV?$allocator@U?$_Tree_node@U?$pair@$$CB_KV?$tuple@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@VResult@Filters@Diagnostics@Microsoft@@@std@@@std@@PEAX@std@@@1@PEAU01@AEBUpiecewise_construct_t@1@$$QEAV?$tuple@AEB_K@1@$$QEAV?$tuple@$$QEAV?$tuple@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@VResult@Filters@Diagnostics@Microsoft@@@std@@@1@@Z @ 0x180132608
 * Callers:
 *     ?CacheFilterResult@DeploymentFilterParseCache@Diagnostics@Microsoft@@QEAAX_KV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1VResult@Filters@23@@Z @ 0x180132478 (-CacheFilterResult@DeploymentFilterParseCache@Diagnostics@Microsoft@@QEAAX_KV-$basic_string_view.c)
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18006D0B0 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall std::_Tree_node<std::pair<unsigned __int64 const,std::tuple<std::wstring,std::wstring,Microsoft::Diagnostics::Filters::Result>>,void *>::_Buynode<std::allocator<std::_Tree_node<std::pair<unsigned __int64 const,std::tuple<std::wstring,std::wstring,Microsoft::Diagnostics::Filters::Result>>,void *>>,std::piecewise_construct_t const &,std::tuple<unsigned __int64 const &>,std::tuple<std::tuple<std::wstring,std::wstring,Microsoft::Diagnostics::Filters::Result> &&>>(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        _QWORD **a4,
        __int64 *a5)
{
  _QWORD *result; // rax
  __int64 v8; // r8

  result = std::_Allocate<16,std::_Default_allocate_traits,0>(0x70uLL);
  v8 = *a5;
  result[4] = **a4;
  *((_DWORD *)result + 10) = *(_DWORD *)v8;
  result[8] = 0LL;
  result[9] = 0LL;
  *((_OWORD *)result + 3) = *(_OWORD *)(v8 + 8);
  *((_OWORD *)result + 4) = *(_OWORD *)(v8 + 24);
  *(_QWORD *)(v8 + 24) = 0LL;
  *(_QWORD *)(v8 + 32) = 7LL;
  *(_WORD *)(v8 + 8) = 0;
  result[12] = 0LL;
  result[13] = 0LL;
  *((_OWORD *)result + 5) = *(_OWORD *)(v8 + 40);
  *((_OWORD *)result + 6) = *(_OWORD *)(v8 + 56);
  *(_QWORD *)(v8 + 56) = 0LL;
  *(_QWORD *)(v8 + 64) = 7LL;
  *(_WORD *)(v8 + 40) = 0;
  *result = a2;
  result[1] = a2;
  result[2] = a2;
  *((_WORD *)result + 12) = 0;
  return result;
}
