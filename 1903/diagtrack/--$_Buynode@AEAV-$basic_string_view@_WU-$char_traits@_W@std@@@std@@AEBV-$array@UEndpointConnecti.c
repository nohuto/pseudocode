/*
 * XREFs of ??$_Buynode@AEAV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBV?$array@UEndpointConnectionSpec@Diagnostics@Microsoft@@$02@2@@?$_Tree_comp_alloc@V?$_Tmap_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$array@UEndpointConnectionSpec@Diagnostics@Microsoft@@$02@2@U?$less@X@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$array@UEndpointConnectionSpec@Diagnostics@Microsoft@@$02@2@@std@@@2@$0A@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$array@UEndpointConnectionSpec@Diagnostics@Microsoft@@$02@2@@std@@PEAX@1@AEAV?$basic_string_view@_WU?$char_traits@_W@std@@@1@AEBV?$array@UEndpointConnectionSpec@Diagnostics@Microsoft@@$02@1@@Z @ 0x18022E108
 * Callers:
 *     ?SetRegionHelper@AsimovEndpointConfig@Diagnostics@Microsoft@@AEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0_N@Z @ 0x18022ECE8 (-SetRegionHelper@AsimovEndpointConfig@Diagnostics@Microsoft@@AEAAXV-$basic_string_view@_WU-$char.c)
 * Callees:
 *     ??__C@YAXPEAX0_K1P6AX00@ZP6AX0@Z@Z @ 0x18000DB98 (--__C@YAXPEAX0_K1P6AX00@ZP6AX0@Z@Z.c)
 *     ??$?0Vsz_wstring_view@@X@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBVsz_wstring_view@@AEBV?$allocator@_W@1@@Z @ 0x180036988 (--$-0Vsz_wstring_view@@X@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AE.c)
 *     ?_Buynode0@?$_Tree_comp_alloc@V?$_Tmap_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$array@UEndpointConnectionSpec@Diagnostics@Microsoft@@$02@2@U?$less@X@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$array@UEndpointConnectionSpec@Diagnostics@Microsoft@@$02@2@@std@@@2@$0A@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$array@UEndpointConnectionSpec@Diagnostics@Microsoft@@$02@2@@std@@PEAX@2@XZ @ 0x18007EF00 (-_Buynode0@-$_Tree_comp_alloc@V-$_Tmap_traits@V-$basic_string@_WU-$char_traits@_W@s_ea_18007EF00.c)
 */

// Hidden C++ exception states: #wind=1
char *__fastcall std::_Tree_comp_alloc<std::_Tmap_traits<std::wstring,std::array<Microsoft::Diagnostics::EndpointConnectionSpec,3>,std::less<void>,std::allocator<std::pair<std::wstring const,std::array<Microsoft::Diagnostics::EndpointConnectionSpec,3>>>,0>>::_Buynode<std::wstring_view &,std::array<Microsoft::Diagnostics::EndpointConnectionSpec,3> const &>(
        _QWORD *a1,
        const void **a2,
        char *a3)
{
  char *v5; // rbx
  char *v6; // rcx
  char *v7; // rdx

  v5 = (char *)std::_Tree_comp_alloc<std::_Tmap_traits<std::wstring,std::array<Microsoft::Diagnostics::EndpointConnectionSpec,3>,std::less<void>,std::allocator<std::pair<std::wstring const,std::array<Microsoft::Diagnostics::EndpointConnectionSpec,3>>>,0>>::_Buynode0(a1);
  *((_WORD *)v5 + 12) = 0;
  try
  {
    std::wstring::wstring((__int64)(v5 + 32), a2);
    v6 = v5 + 64;
    v7 = a3;
  }
  catch ( ... )
  {
    std::_Deallocate<16,0>(v5, 0x118uLL);
    throw;
  }
  `eh vector copy constructor iterator'(v6, v7, 72LL, 3LL);
  return v5;
}
