/*
 * XREFs of ??0?$map@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@PEAXUCaseInsensitiveLessThanPredicate@String@Utils@Diagnostics@Microsoft@@V?$allocator@U?$pair@$$CBV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@PEAX@std@@@2@@std@@QEAA@V?$initializer_list@U?$pair@$$CBV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@PEAX@std@@@1@@Z @ 0x1800F79CC
 * Callers:
 *     ?Api_GetApiByName@UtcManaged@Diagnostics@Microsoft@@CAPEAXPEB_W@Z @ 0x1800F7AF0 (-Api_GetApiByName@UtcManaged@Diagnostics@Microsoft@@CAPEAXPEB_W@Z.c)
 * Callees:
 *     ?_Buyheadnode@?$_Tree_comp_alloc@V?$_Tmap_traits@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@PEAXUCaseInsensitiveLessThanPredicate@String@Utils@Diagnostics@Microsoft@@V?$allocator@U?$pair@$$CBV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@PEAX@std@@@2@$0A@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@PEAX@std@@PEAX@2@XZ @ 0x1800C1184 (-_Buyheadnode@-$_Tree_comp_alloc@V-$_Tmap_traits@V-$basic_string_view@_WU-$char_traits@_W@std@@@.c)
 *     ??$_Buynode@AEBU?$pair@$$CBV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@PEAX@std@@@?$_Tree_comp_alloc@V?$_Tmap_traits@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@PEAXUCaseInsensitiveLessThanPredicate@String@Utils@Diagnostics@Microsoft@@V?$allocator@U?$pair@$$CBV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@PEAX@std@@@2@$0A@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@PEAX@std@@PEAX@1@AEBU?$pair@$$CBV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@PEAX@1@@Z @ 0x1800F7068 (--$_Buynode@AEBU-$pair@$$CBV-$basic_string_view@_WU-$char_traits@_W@std@@@std@@PEAX@std@@@-$_Tre.c)
 *     ??$_Insert_hint@AEAU?$pair@$$CBV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@PEAX@std@@PEAU?$_Tree_node@U?$pair@$$CBV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@PEAX@std@@PEAX@2@@?$_Tree@V?$_Tmap_traits@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@PEAXUCaseInsensitiveLessThanPredicate@String@Utils@Diagnostics@Microsoft@@V?$allocator@U?$pair@$$CBV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@PEAX@std@@@2@$0A@@std@@@std@@IEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@PEAX@std@@@std@@@std@@@1@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@PEAX@std@@@std@@@std@@@1@AEAU?$pair@$$CBV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@PEAX@1@PEAU?$_Tree_node@U?$pair@$$CBV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@PEAX@std@@PEAX@1@@Z @ 0x1800F7268 (--$_Insert_hint@AEAU-$pair@$$CBV-$basic_string_view@_WU-$char_traits@_W@std@@@std@@PEAX@std@@PEA.c)
 */

// Hidden C++ exception states: #wind=1
__int64 *__fastcall std::map<std::wstring_view,void *,Microsoft::Diagnostics::Utils::String::CaseInsensitiveLessThanPredicate,std::allocator<std::pair<std::wstring_view const,void *>>>::map<std::wstring_view,void *,Microsoft::Diagnostics::Utils::String::CaseInsensitiveLessThanPredicate,std::allocator<std::pair<std::wstring_view const,void *>>>(
        __int64 a1,
        __m128i *a2)
{
  __int64 v3; // rcx
  _QWORD *v4; // rbx
  __m128i v5; // xmm0
  __int64 v6; // rdi
  unsigned __int64 v7; // xmm0_8
  __int64 v8; // rax
  __int64 v9; // rcx
  __int64 v11; // [rsp+68h] [rbp+10h] BYREF

  qword_1803888B8 = 0LL;
  qword_1803888C0 = 0LL;
  v4 = std::_Tree_comp_alloc<std::_Tmap_traits<std::wstring_view,void *,Microsoft::Diagnostics::Utils::String::CaseInsensitiveLessThanPredicate,std::allocator<std::pair<std::wstring_view const,void *>>,0>>::_Buyheadnode();
  qword_1803888B8 = (__int64)v4;
  v5 = *a2;
  v6 = a2->m128i_i64[0];
  v7 = _mm_srli_si128(v5, 8).m128i_u64[0];
  if ( v6 != v7 )
  {
    while ( 1 )
    {
      v8 = std::_Tree_comp_alloc<std::_Tmap_traits<std::wstring_view,void *,Microsoft::Diagnostics::Utils::String::CaseInsensitiveLessThanPredicate,std::allocator<std::pair<std::wstring_view const,void *>>,0>>::_Buynode<std::pair<std::wstring_view const,void *> const &>(
             v3,
             v6);
      std::_Tree<std::_Tmap_traits<std::wstring_view,void *,Microsoft::Diagnostics::Utils::String::CaseInsensitiveLessThanPredicate,std::allocator<std::pair<std::wstring_view const,void *>>,0>>::_Insert_hint<std::pair<std::wstring_view const,void *> &,std::_Tree_node<std::pair<std::wstring_view const,void *>,void *> *>(
        v9,
        &v11,
        (__int64)v4,
        (__int128 *)(v8 + 32),
        (_QWORD *)v8);
      v6 += 24LL;
      if ( v6 == v7 )
        break;
      v4 = (_QWORD *)qword_1803888B8;
    }
  }
  return &qword_1803888B8;
}
