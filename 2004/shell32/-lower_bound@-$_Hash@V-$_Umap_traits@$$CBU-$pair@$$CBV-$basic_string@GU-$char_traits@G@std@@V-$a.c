/*
 * XREFs of ?lower_bound@?$_Hash@V?$_Umap_traits@$$CBU?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@$$CBV12@@std@@HV?$_Uhash_compare@$$CBU?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@$$CBV12@@std@@Upath_scheme_hash_t@@Upath_scheme_equal_to_t@@@2@V?$allocator@U?$pair@$$CBU?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@$$CBV12@@std@@H@std@@@2@$0A@@std@@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBU?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@$$CBV12@@std@@H@std@@@std@@@std@@@2@AEBU?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@$$CBV12@@2@@Z @ 0x180123620
 * Callers:
 *     ??A?$unordered_map@$$CBU?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@$$CBV12@@std@@HUpath_scheme_hash_t@@Upath_scheme_equal_to_t@@V?$allocator@U?$pair@$$CBU?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@$$CBV12@@std@@H@std@@@2@@std@@QEAAAEAHAEBU?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@$$CBV12@@1@@Z @ 0x180121948 (--A-$unordered_map@$$CBU-$pair@$$CBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@.c)
 *     ?IsPublisherSignatureValidForType@@YAJPEBG0PEAH@Z @ 0x1801222CC (-IsPublisherSignatureValidForType@@YAJPEBG0PEAH@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     ??$?RU?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@$$CBV12@@std@@@path_scheme_hash_t@@QEBA_KAEBU?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@$$CBV12@@std@@@Z @ 0x180120380 (--$-RU-$pair@$$CBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@$$CBV12@@std@@@pa.c)
 *     ??$?RU?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@$$CBV12@@std@@U01@@path_scheme_equal_to_t@@QEBA_NAEBU?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@$$CBV12@@std@@0@Z @ 0x18012042C (--$-RU-$pair@$$CBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@$$CBV12@@std@@U01.c)
 *     ?_End@?$_Hash@V?$_Umap_traits@$$CBU?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@$$CBV12@@std@@HV?$_Uhash_compare@$$CBU?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@$$CBV12@@std@@Upath_scheme_hash_t@@Upath_scheme_equal_to_t@@@2@V?$allocator@U?$pair@$$CBU?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@$$CBV12@@std@@H@std@@@2@$0A@@std@@@std@@IEAA?AV?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBU?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@$$CBV12@@std@@H@std@@@std@@@std@@@2@_K@Z @ 0x180122BF0 (-_End@-$_Hash@V-$_Umap_traits@$$CBU-$pair@$$CBV-$basic_string@GU-$char_traits@G@std@@V-$allocato.c)
 */

_QWORD *__fastcall std::_Hash<std::_Umap_traits<std::pair<std::wstring const,std::wstring const> const,int,std::_Uhash_compare<std::pair<std::wstring const,std::wstring const> const,path_scheme_hash_t,path_scheme_equal_to_t>,std::allocator<std::pair<std::pair<std::wstring const,std::wstring const> const,int>>,0>>::lower_bound(
        __int64 a1,
        _QWORD *a2,
        __int64 a3)
{
  __int64 v5; // rbp
  _QWORD *i; // rbx
  __int64 v7; // rcx
  __int64 v8; // rcx
  __int64 v10; // [rsp+20h] [rbp-28h] BYREF

  v5 = path_scheme_hash_t::operator()<std::pair<std::wstring const,std::wstring const>>(a1, a3) & qword_1806D8BD0;
  for ( i = *(_QWORD **)(qword_1806D8BB8 + 16 * v5); ; i = (_QWORD *)*i )
  {
    if ( i == (_QWORD *)*std::_Hash<std::_Umap_traits<std::pair<std::wstring const,std::wstring const> const,int,std::_Uhash_compare<std::pair<std::wstring const,std::wstring const> const,path_scheme_hash_t,path_scheme_equal_to_t>,std::allocator<std::pair<std::pair<std::wstring const,std::wstring const> const,int>>,0>>::_End(
                           (__int64)&dword_1806D8BA0,
                           &v10,
                           v5) )
    {
      *a2 = qword_1806D8BA8;
      return a2;
    }
    if ( path_scheme_equal_to_t::operator()<std::pair<std::wstring const,std::wstring const>,std::pair<std::wstring const,std::wstring const>>(
           v7,
           (__int64)(i + 2),
           a3) )
    {
      break;
    }
  }
  if ( !path_scheme_equal_to_t::operator()<std::pair<std::wstring const,std::wstring const>,std::pair<std::wstring const,std::wstring const>>(
          v8,
          a3,
          (__int64)(i + 2)) )
    i = (_QWORD *)qword_1806D8BA8;
  *a2 = i;
  return a2;
}
