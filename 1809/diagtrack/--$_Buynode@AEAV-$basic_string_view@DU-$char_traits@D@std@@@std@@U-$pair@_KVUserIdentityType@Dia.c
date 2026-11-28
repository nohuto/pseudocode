/*
 * XREFs of ??$_Buynode@AEAV?$basic_string_view@DU?$char_traits@D@std@@@std@@U?$pair@_KVUserIdentityType@Diagnostics@Microsoft@@@2@@?$_Tree_comp_alloc@V?$_Tmap_traits@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@U?$pair@_KVUserIdentityType@Diagnostics@Microsoft@@@2@U?$less@X@2@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@U?$pair@_KVUserIdentityType@Diagnostics@Microsoft@@@2@@std@@@2@$0A@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@U?$pair@_KVUserIdentityType@Diagnostics@Microsoft@@@2@@std@@PEAX@1@AEAV?$basic_string_view@DU?$char_traits@D@std@@@1@$$QEAU?$pair@_KVUserIdentityType@Diagnostics@Microsoft@@@1@@Z @ 0x18006F548
 * Callers:
 *     ?GetIdentityMapping@AsimovEventBuffer@Diagnostics@Microsoft@@QEAA_KVUserIdentityType@23@V?$basic_string_view@DU?$char_traits@D@std@@@std@@@Z @ 0x180070F6C (-GetIdentityMapping@AsimovEventBuffer@Diagnostics@Microsoft@@QEAA_KVUserIdentityType@23@V-$basic.c)
 * Callees:
 *     ?assign@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@QEBD_K@Z @ 0x18003DE64 (-assign@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV12@QEBD_K@Z.c)
 *     ?_Buynode0@?$_Tree_comp_alloc@V?$_Tmap_traits@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@U?$less@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@@std@@@2@$0A@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@@std@@PEAX@2@XZ @ 0x18006E21C (-_Buynode0@-$_Tree_comp_alloc@V-$_Tmap_traits@V-$basic_string@DU-$char_traits@D@std@@V-$allocato.c)
 */

// Hidden C++ exception states: #wind=1
void **__fastcall std::_Tree_comp_alloc<std::_Tmap_traits<std::string,std::pair<unsigned __int64,Microsoft::Diagnostics::UserIdentityType>,std::less<void>,std::allocator<std::pair<std::string const,std::pair<unsigned __int64,Microsoft::Diagnostics::UserIdentityType>>>,0>>::_Buynode<std::string_view &,std::pair<unsigned __int64,Microsoft::Diagnostics::UserIdentityType>>(
        _QWORD *a1,
        __m128i *a2,
        _OWORD *a3)
{
  void **v5; // rax
  void **v6; // rbx
  __m128i v7; // xmm1
  size_t v8; // r8
  void **result; // rax
  void **v10; // [rsp+50h] [rbp+8h]

  v5 = (void **)std::_Tree_comp_alloc<std::_Tmap_traits<std::string,nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator>,std::less<std::string>,std::allocator<std::pair<std::string const,nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator>>>,0>>::_Buynode0(a1);
  v6 = v5;
  v10 = v5;
  *((_WORD *)v5 + 12) = 0;
  v7 = *a2;
  v5[6] = 0LL;
  v5[7] = (void *)15;
  *((_BYTE *)v5 + 32) = 0;
  v8 = _mm_srli_si128(v7, 8).m128i_u64[0];
  try
  {
    std::string::assign(v5 + 4, (const void *)v7.m128i_i64[0], v8);
    *((_OWORD *)v6 + 4) = *a3;
    result = v6;
  }
  catch ( ... )
  {
    std::_Deallocate<16,0>(v10, (const struct std::nothrow_t *)0x50);
    throw;
  }
  return result;
}
