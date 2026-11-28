/*
 * XREFs of ??$_Buynode@AEAV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBV?$array@UEndpointConnectionSpec@Diagnostics@Microsoft@@$02@2@@?$_Tree_comp_alloc@V?$_Tmap_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$array@UEndpointConnectionSpec@Diagnostics@Microsoft@@$02@2@U?$less@X@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$array@UEndpointConnectionSpec@Diagnostics@Microsoft@@$02@2@@std@@@2@$0A@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$array@UEndpointConnectionSpec@Diagnostics@Microsoft@@$02@2@@std@@PEAX@1@AEAV?$basic_string_view@_WU?$char_traits@_W@std@@@1@AEBV?$array@UEndpointConnectionSpec@Diagnostics@Microsoft@@$02@1@@Z @ 0x180218E70
 * Callers:
 *     ?SetRegionHelper@AsimovEndpointConfig@Diagnostics@Microsoft@@AEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0_N@Z @ 0x180219928 (-SetRegionHelper@AsimovEndpointConfig@Diagnostics@Microsoft@@AEAAXV-$basic_string_view@_WU-$char.c)
 * Callees:
 *     ??__C@YAXPEAX0_K1P6AX00@ZP6AX0@Z@Z @ 0x18000DAE8 (--__C@YAXPEAX0_K1P6AX00@ZP6AX0@Z@Z.c)
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z @ 0x18003DEC4 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z.c)
 *     ?_Buynode0@?$_Tree_comp_alloc@V?$_Tmap_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$array@UEndpointConnectionSpec@Diagnostics@Microsoft@@$02@2@U?$less@X@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$array@UEndpointConnectionSpec@Diagnostics@Microsoft@@$02@2@@std@@@2@$0A@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$array@UEndpointConnectionSpec@Diagnostics@Microsoft@@$02@2@@std@@PEAX@2@XZ @ 0x180093FBC (-_Buynode0@-$_Tree_comp_alloc@V-$_Tmap_traits@V-$basic_string@_WU-$char_traits@_W@s_ea_180093FBC.c)
 */

// Hidden C++ exception states: #wind=2
_QWORD *__fastcall std::_Tree_comp_alloc<std::_Tmap_traits<std::wstring,std::array<Microsoft::Diagnostics::EndpointConnectionSpec,3>,std::less<void>,std::allocator<std::pair<std::wstring const,std::array<Microsoft::Diagnostics::EndpointConnectionSpec,3>>>,0>>::_Buynode<std::wstring_view &,std::array<Microsoft::Diagnostics::EndpointConnectionSpec,3> const &>(
        _QWORD *a1,
        __m128i *a2,
        char *a3)
{
  _QWORD *v5; // rbx
  __m128i v6; // xmm1
  unsigned __int64 v7; // r8
  char *v8; // rcx
  char *v9; // rdx

  v5 = std::_Tree_comp_alloc<std::_Tmap_traits<std::wstring,std::array<Microsoft::Diagnostics::EndpointConnectionSpec,3>,std::less<void>,std::allocator<std::pair<std::wstring const,std::array<Microsoft::Diagnostics::EndpointConnectionSpec,3>>>,0>>::_Buynode0(a1);
  *((_WORD *)v5 + 12) = 0;
  v6 = *a2;
  v5[6] = 0LL;
  v5[7] = 7LL;
  *((_WORD *)v5 + 16) = 0;
  v7 = _mm_srli_si128(v6, 8).m128i_u64[0];
  try
  {
    std::wstring::assign((char *)v5 + 32, (const void *)v6.m128i_i64[0], v7);
    v8 = (char *)(v5 + 8);
    v9 = a3;
  }
  catch ( ... )
  {
    std::_Deallocate<16,0>(v5, (const struct std::nothrow_t *)0x118);
    throw;
  }
  `eh vector copy constructor iterator'(v8, v9, 72LL, 3LL);
  return v5;
}
