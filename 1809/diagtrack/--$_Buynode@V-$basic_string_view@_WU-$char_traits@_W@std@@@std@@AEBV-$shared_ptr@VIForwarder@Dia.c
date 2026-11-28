/*
 * XREFs of ??$_Buynode@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBV?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@@?$_Tree_comp_alloc@V?$_Tmap_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@U?$less@X@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@@std@@@2@$0A@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@@std@@PEAX@1@$$QEAV?$basic_string_view@_WU?$char_traits@_W@std@@@1@AEBV?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@1@@Z @ 0x1800CA408
 * Callers:
 *     ?RegisterForwarders@MetadataEngine@Diagnostics@Microsoft@@AEAAXAEBV?$vector@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@std@@@2@@std@@@Z @ 0x1800CCB34 (-RegisterForwarders@MetadataEngine@Diagnostics@Microsoft@@AEAAXAEBV-$vector@V-$shared_ptr@VIForw.c)
 * Callees:
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z @ 0x18003DEC4 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z.c)
 *     ?_Buynode0@?$_Tree_comp_alloc@V?$_Tmap_traits@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@U?$less@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@@std@@@2@$0A@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@@std@@PEAX@2@XZ @ 0x18006E21C (-_Buynode0@-$_Tree_comp_alloc@V-$_Tmap_traits@V-$basic_string@DU-$char_traits@D@std@@V-$allocato.c)
 */

// Hidden C++ exception states: #wind=1
char *__fastcall std::_Tree_comp_alloc<std::_Tmap_traits<std::wstring,std::shared_ptr<Microsoft::Diagnostics::IForwarder>,std::less<void>,std::allocator<std::pair<std::wstring const,std::shared_ptr<Microsoft::Diagnostics::IForwarder>>>,0>>::_Buynode<std::wstring_view,std::shared_ptr<Microsoft::Diagnostics::IForwarder> const &>(
        _QWORD *a1,
        __m128i *a2,
        _QWORD *a3)
{
  char *v5; // rax
  char *v6; // rdi
  _QWORD *v7; // rbx
  __m128i v8; // xmm1
  unsigned __int64 v9; // r8
  __int64 v10; // rax
  char *result; // rax
  char *v12; // [rsp+50h] [rbp+8h]

  v5 = (char *)std::_Tree_comp_alloc<std::_Tmap_traits<std::string,nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator>,std::less<std::string>,std::allocator<std::pair<std::string const,nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator>>>,0>>::_Buynode0(a1);
  v6 = v5;
  v12 = v5;
  *((_WORD *)v5 + 12) = 0;
  v7 = v5 + 32;
  v8 = *a2;
  *((_QWORD *)v5 + 6) = 0LL;
  *((_QWORD *)v5 + 7) = 7LL;
  *((_WORD *)v5 + 16) = 0;
  v9 = _mm_srli_si128(v8, 8).m128i_u64[0];
  try
  {
    std::wstring::assign(v5 + 32, (const void *)v8.m128i_i64[0], v9);
    v7[4] = 0LL;
    v7[5] = 0LL;
    v10 = a3[1];
    if ( v10 )
      _InterlockedIncrement((volatile signed __int32 *)(v10 + 8));
    v7[4] = *a3;
    v7[5] = a3[1];
    result = v6;
  }
  catch ( ... )
  {
    std::_Deallocate<16,0>(v12, (const struct std::nothrow_t *)0x50);
    throw;
  }
  return result;
}
