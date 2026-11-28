/*
 * XREFs of ?lower_bound@?$_Hash@V?$_Uset_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$_Uhash_compare@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$hash@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@U?$equal_to@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@2@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@$0A@@std@@@std@@QEBA?AV?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@@2@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@@Z @ 0x180029FE0
 * Callers:
 *     _anonymous_namespace_::ListCompatibleBrailleDisplays @ 0x180026300 (_anonymous_namespace_--ListCompatibleBrailleDisplays.c)
 * Callees:
 *     ?_Hashval@?$_Hash@V?$_Umap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAVStickerPackageItem@DataModel@SystemSettings@@V?$_Uhash_compare@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$hash@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@U?$equal_to@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAVStickerPackageItem@DataModel@SystemSettings@@@std@@@2@$0A@@std@@@std@@IEBA_KAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@@Z @ 0x180028370 (-_Hashval@-$_Hash@V-$_Umap_traits@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@.c)
 *     ?compare@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBAHAEBV12@@Z @ 0x1800B3890 (-compare@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBAHAEBV12@@Z.c)
 */

_QWORD *__fastcall std::_Hash<std::_Uset_traits<std::wstring,std::_Uhash_compare<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>>,std::allocator<std::wstring>,0>>::lower_bound(
        __int64 a1,
        _QWORD *a2,
        const unsigned __int8 *a3)
{
  unsigned __int64 v5; // rax
  __int64 v6; // rcx
  __int64 v7; // rsi
  _QWORD *v8; // rbx
  __int64 v9; // rcx

  v5 = std::_Hash<std::_Umap_traits<std::wstring,SystemSettings::DataModel::StickerPackageItem *,std::_Uhash_compare<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>>,std::allocator<std::pair<std::wstring const,SystemSettings::DataModel::StickerPackageItem *>>,0>>::_Hashval(
         (__int64)&qword_1803EA960,
         a3);
  v6 = xmmword_1803EA970;
  v7 = 2 * v5;
  v8 = *(_QWORD **)(xmmword_1803EA970 + 16 * v5);
  while ( 1 )
  {
    if ( *(_QWORD *)(v6 + 8 * v7) == qword_1803EA960 )
      v9 = qword_1803EA960;
    else
      v9 = **(_QWORD **)(v6 + 8 * v7 + 8);
    if ( v8 == (_QWORD *)v9 )
    {
      *a2 = qword_1803EA960;
      return a2;
    }
    if ( !(unsigned int)std::wstring::compare(v8 + 2, a3) )
      break;
    v8 = (_QWORD *)*v8;
    v6 = xmmword_1803EA970;
  }
  if ( (unsigned int)std::wstring::compare(a3, v8 + 2) )
    v8 = (_QWORD *)qword_1803EA960;
  *a2 = v8;
  return a2;
}
