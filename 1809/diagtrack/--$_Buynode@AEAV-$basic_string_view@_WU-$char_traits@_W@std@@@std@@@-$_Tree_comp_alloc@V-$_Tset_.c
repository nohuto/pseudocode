/*
 * XREFs of ??$_Buynode@AEAV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@?$_Tree_comp_alloc@V?$_Tset_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@U?$less@X@2@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@$0A@@std@@@std@@QEAAPEAU?$_Tree_node@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@PEAX@1@AEAV?$basic_string_view@_WU?$char_traits@_W@std@@@1@@Z @ 0x18014DA38
 * Callers:
 *     ??$emplace@AEAV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@?$_Tree@V?$_Tset_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@U?$less@X@2@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@$0A@@std@@@std@@QEAA?AU?$pair@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@std@@@std@@_N@1@AEAV?$basic_string_view@_WU?$char_traits@_W@std@@@1@@Z @ 0x18014E164 (--$emplace@AEAV-$basic_string_view@_WU-$char_traits@_W@std@@@std@@@-$_Tree@V-$_Tset_traits@V-$ba.c)
 * Callees:
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z @ 0x18003DEC4 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z.c)
 *     ?_Buynode0@?$_Tree_comp_alloc@V?$_Tmap_traits@U_GUID@@UProviderInfo@CLookupContext@EventMetadata@Diagnostics@Microsoft@@UlessGuid@3456@V?$allocator@U?$pair@$$CBU_GUID@@UProviderInfo@CLookupContext@EventMetadata@Diagnostics@Microsoft@@@std@@@std@@$0A@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBU_GUID@@UProviderInfo@CLookupContext@EventMetadata@Diagnostics@Microsoft@@@std@@PEAX@2@XZ @ 0x18005C28C (-_Buynode0@-$_Tree_comp_alloc@V-$_Tmap_traits@U_GUID@@UProviderInfo@CLookupContext@EventMetadata.c)
 */

// Hidden C++ exception states: #wind=1
char *__fastcall std::_Tree_comp_alloc<std::_Tset_traits<std::wstring,std::less<void>,std::allocator<std::wstring>,0>>::_Buynode<std::wstring_view &>(
        _QWORD *a1,
        __m128i *a2)
{
  char *v3; // rax
  char *v4; // rbx
  __m128i v5; // xmm1
  unsigned __int64 v6; // r8
  char *result; // rax
  char *v8; // [rsp+40h] [rbp+8h]

  v3 = (char *)std::_Tree_comp_alloc<std::_Tmap_traits<_GUID,Microsoft::Diagnostics::EventMetadata::CLookupContext::ProviderInfo,Microsoft::Diagnostics::EventMetadata::CLookupContext::lessGuid,std::allocator<std::pair<_GUID const,Microsoft::Diagnostics::EventMetadata::CLookupContext::ProviderInfo>>,0>>::_Buynode0(a1);
  v4 = v3;
  v8 = v3;
  *((_WORD *)v3 + 12) = 0;
  v5 = *a2;
  *((_QWORD *)v3 + 6) = 0LL;
  *((_QWORD *)v3 + 7) = 0LL;
  *((_QWORD *)v3 + 6) = 0LL;
  *((_QWORD *)v3 + 7) = 7LL;
  *((_WORD *)v3 + 16) = 0;
  v6 = _mm_srli_si128(v5, 8).m128i_u64[0];
  try
  {
    std::wstring::assign(v3 + 32, (const void *)v5.m128i_i64[0], v6);
    result = v4;
  }
  catch ( ... )
  {
    std::_Deallocate<16,0>(v8, (const struct std::nothrow_t *)0x40);
    throw;
  }
  return result;
}
