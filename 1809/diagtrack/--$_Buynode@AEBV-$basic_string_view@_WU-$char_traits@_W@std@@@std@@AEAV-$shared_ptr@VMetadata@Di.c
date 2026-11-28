/*
 * XREFs of ??$_Buynode@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$shared_ptr@VMetadata@Diagnostics@Microsoft@@@2@@?$_Tree_comp_alloc@V?$_Tmap_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VMetadata@Diagnostics@Microsoft@@@2@U?$less@X@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VMetadata@Diagnostics@Microsoft@@@2@@std@@@2@$0A@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VMetadata@Diagnostics@Microsoft@@@2@@std@@PEAX@1@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@AEAV?$shared_ptr@VMetadata@Diagnostics@Microsoft@@@1@@Z @ 0x1800CA2B4
 * Callers:
 *     ??$emplace@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$shared_ptr@VMetadata@Diagnostics@Microsoft@@@2@@?$_Tree@V?$_Tmap_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VMetadata@Diagnostics@Microsoft@@@2@U?$less@X@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VMetadata@Diagnostics@Microsoft@@@2@@std@@@2@$0A@@std@@@std@@QEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VMetadata@Diagnostics@Microsoft@@@2@@std@@@std@@@std@@@std@@_N@1@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@AEAV?$shared_ptr@VMetadata@Diagnostics@Microsoft@@@1@@Z @ 0x1800CB558 (--$emplace@AEBV-$basic_string_view@_WU-$char_traits@_W@std@@@std@@AEAV-$shared_ptr@VMetadata@Dia.c)
 * Callees:
 *     ??0?$shared_ptr@VMetadata@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z @ 0x1800324A4 (--0-$shared_ptr@VMetadata@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z.c)
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z @ 0x18003DEC4 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z.c)
 *     ?_Buynode0@?$_Tree_comp_alloc@V?$_Tmap_traits@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@U?$less@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@@std@@@2@$0A@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@@std@@PEAX@2@XZ @ 0x18006E21C (-_Buynode0@-$_Tree_comp_alloc@V-$_Tmap_traits@V-$basic_string@DU-$char_traits@D@std@@V-$allocato.c)
 */

// Hidden C++ exception states: #wind=1
char *__fastcall std::_Tree_comp_alloc<std::_Tmap_traits<std::wstring,std::shared_ptr<Microsoft::Diagnostics::Metadata>,std::less<void>,std::allocator<std::pair<std::wstring const,std::shared_ptr<Microsoft::Diagnostics::Metadata>>>,0>>::_Buynode<std::wstring_view const &,std::shared_ptr<Microsoft::Diagnostics::Metadata> &>(
        _QWORD *a1,
        __m128i *a2,
        __int64 a3)
{
  char *v5; // rax
  char *v6; // rbx
  __m128i v7; // xmm1
  unsigned __int64 v8; // r8
  char *result; // rax
  char *v10; // [rsp+50h] [rbp+8h]

  v5 = (char *)std::_Tree_comp_alloc<std::_Tmap_traits<std::string,nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator>,std::less<std::string>,std::allocator<std::pair<std::string const,nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator>>>,0>>::_Buynode0(a1);
  v6 = v5;
  v10 = v5;
  *((_WORD *)v5 + 12) = 0;
  v7 = *a2;
  *((_QWORD *)v5 + 6) = 0LL;
  *((_QWORD *)v5 + 7) = 7LL;
  *((_WORD *)v5 + 16) = 0;
  v8 = _mm_srli_si128(v7, 8).m128i_u64[0];
  try
  {
    std::wstring::assign(v5 + 32, (const void *)v7.m128i_i64[0], v8);
    std::shared_ptr<Microsoft::Diagnostics::Metadata>::shared_ptr<Microsoft::Diagnostics::Metadata>(
      (_QWORD *)v6 + 8,
      a3);
    result = v6;
  }
  catch ( ... )
  {
    std::_Deallocate<16,0>(v10, (const struct std::nothrow_t *)0x50);
    throw;
  }
  return result;
}
