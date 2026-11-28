/*
 * XREFs of ?assign@?$vector@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$array@UEndpointConnectionSpec@Diagnostics@Microsoft@@$02@2@@std@@@std@@@std@@@std@@V?$allocator@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$array@UEndpointConnectionSpec@Diagnostics@Microsoft@@$02@2@@std@@@std@@@std@@@std@@@2@@std@@QEAAX_KAEBV?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$array@UEndpointConnectionSpec@Diagnostics@Microsoft@@$02@2@@std@@@std@@@std@@@2@@Z @ 0x18005CBD8
 * Callers:
 *     ?_Copy@?$_Hash@V?$_Umap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$array@UEndpointConnectionSpec@Diagnostics@Microsoft@@$02@2@V?$_Uhash_compare@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UCaseInsensitiveHashPredicate@String@Utils@Diagnostics@Microsoft@@UCaseInsensitiveEqualToPredicate@4567@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$array@UEndpointConnectionSpec@Diagnostics@Microsoft@@$02@2@@std@@@2@$0A@@std@@@std@@IEAAXAEBV12@@Z @ 0x18005C484 (-_Copy@-$_Hash@V-$_Umap_traits@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$.c)
 *     ?_Init@?$_Hash@V?$_Umap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$array@UEndpointConnectionSpec@Diagnostics@Microsoft@@$02@2@V?$_Uhash_compare@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UCaseInsensitiveHashPredicate@String@Utils@Diagnostics@Microsoft@@UCaseInsensitiveEqualToPredicate@4567@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$array@UEndpointConnectionSpec@Diagnostics@Microsoft@@$02@2@@std@@@2@$0A@@std@@@std@@IEAAX_K@Z @ 0x18005C82C (-_Init@-$_Hash@V-$_Umap_traits@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$.c)
 * Callees:
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x180005D90 (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 *     ?_Calculate_growth@?$vector@PEAXV?$allocator@PEAX@std@@@std@@AEBA_K_K@Z @ 0x1800C23C8 (-_Calculate_growth@-$vector@PEAXV-$allocator@PEAX@std@@@std@@AEBA_K_K@Z.c)
 *     ??$_Uninit_alloc_fill_n1@PEAV?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBU_GUID@@_K@std@@@std@@@std@@@std@@_KV?$allocator@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBU_GUID@@_K@std@@@std@@@std@@@std@@@2@@std@@YAPEAV?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBU_GUID@@_K@std@@@std@@@std@@@0@PEAV10@_KAEBV10@AEAV?$allocator@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBU_GUID@@_K@std@@@std@@@std@@@std@@@0@U?$integral_constant@_N$0A@@0@@Z @ 0x1801A20BC (--$_Uninit_alloc_fill_n1@PEAV-$_List_unchecked_iterator@V-$_List_val@U-$_List_simple_types@U-$pa.c)
 *     ?_Buy@?$vector@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@std@@V?$allocator@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@std@@@2@@std@@AEAA_N_K@Z @ 0x1801A7024 (-_Buy@-$vector@V-$_List_unchecked_iterator@V-$_List_val@U-$_List_simple_types@U-$pair@$$CB_KV-$s.c)
 */

_UNKNOWN **__fastcall std::vector<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<std::wstring const,std::array<Microsoft::Diagnostics::EndpointConnectionSpec,3>>>>>>::assign(
        __int64 a1,
        unsigned __int64 a2,
        unsigned __int64 *a3)
{
  _UNKNOWN **result; // rax
  unsigned __int64 *v4; // r9
  unsigned __int64 v6; // rsi
  unsigned __int64 v7; // r11
  unsigned __int64 v8; // rdi
  __int64 v10; // rbp
  char *v11; // r9
  unsigned __int64 *v12; // rcx
  __int64 v13; // r8
  unsigned __int64 v14; // r10
  unsigned __int64 v15; // rdx
  unsigned __int64 v16; // rdx
  unsigned __int64 *v17; // r11
  unsigned __int64 v18; // r10
  unsigned __int64 v19; // rdx
  unsigned __int64 v20; // rdx
  _UNKNOWN *retaddr; // [rsp+38h] [rbp+0h] BYREF

  result = &retaddr;
  v4 = *(unsigned __int64 **)a1;
  v6 = a2;
  v7 = (__int64)(*(_QWORD *)(a1 + 8) - *(_QWORD *)a1) >> 3;
  v8 = (__int64)(*(_QWORD *)(a1 + 16) - *(_QWORD *)a1) >> 3;
  if ( a2 > v8 )
  {
    if ( a2 > 0x1FFFFFFFFFFFFFFFLL )
      std::_Xlength_error("vector<T> too long");
    v10 = std::vector<void *>::_Calculate_growth(a1, a2);
    if ( v11 )
      std::_Deallocate(v11, v8, 8uLL);
    std::vector<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned __int64 const,std::shared_ptr<Microsoft::Diagnostics::CacheTraceInfo>>>>>>::_Buy(
      a1,
      v10);
    v12 = *(unsigned __int64 **)a1;
LABEL_20:
    result = (_UNKNOWN **)std::_Uninit_alloc_fill_n1<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<_GUID const,unsigned __int64>>>> *,unsigned __int64,std::allocator<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<_GUID const,unsigned __int64>>>>>>(
                            v12,
                            v6,
                            a3);
    *(_QWORD *)(a1 + 8) = result;
    return result;
  }
  v13 = 0LL;
  if ( a2 > v7 )
  {
    v14 = (unsigned __int64)(*(_QWORD *)(a1 + 8) - (_QWORD)v4 + 7LL) >> 3;
    if ( (unsigned __int64)v4 > *(_QWORD *)(a1 + 8) )
      v14 = 0LL;
    if ( v14 )
    {
      if ( v14 >= 2 && (v4 > a3 || &v4[v14 - 1] < a3) )
      {
        v15 = v14 & 0xFFFFFFFFFFFFFFFEuLL;
        do
          v13 += 2LL;
        while ( v13 != v15 );
        v16 = 8 * v15;
        memset64(v4, *a3, v16 >> 3);
        v4 = (unsigned __int64 *)((char *)v4 + v16);
      }
      while ( v13 != v14 )
      {
        ++v13;
        *v4++ = *a3;
      }
    }
    v12 = *(unsigned __int64 **)(a1 + 8);
    v6 -= v7;
    goto LABEL_20;
  }
  v17 = &v4[a2];
  v18 = a2 & 0x1FFFFFFFFFFFFFFFLL;
  if ( v4 > v17 )
    v18 = 0LL;
  if ( v18 )
  {
    if ( v18 >= 2 )
    {
      result = (_UNKNOWN **)*a3;
      if ( v4 > a3 || &v4[v18 - 1] < a3 )
      {
        v19 = v18 & 0xFFFFFFFFFFFFFFFEuLL;
        do
          v13 += 2LL;
        while ( v13 != v19 );
        v20 = 8 * v19;
        memset64(v4, (unsigned __int64)result, v20 >> 3);
        v4 = (unsigned __int64 *)((char *)v4 + v20);
      }
    }
    while ( v13 != v18 )
    {
      result = (_UNKNOWN **)*a3;
      ++v13;
      *v4++ = *a3;
    }
  }
  *(_QWORD *)(a1 + 8) = v17;
  return result;
}
