/*
 * XREFs of ?_Construct_n@?$vector@W4PayloadType@@V?$allocator@W4PayloadType@@@std@@@std@@QEAAX_KPEBW4PayloadType@@@Z @ 0x180053510
 * Callers:
 *     ?GetAvailableLanguagesForFeature@CLanguageAvailableFeaturesProvider@@IEAAJAEBV?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@W4PayloadType@@PEAV?$unordered_set@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$hash@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@U?$equal_to@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@3@@Z @ 0x18005215C (-GetAvailableLanguagesForFeature@CLanguageAvailableFeaturesProvider@@IEAAJAEBV-$vector@V-$basic_.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x180018384 (--2@YAPEAX_K@Z.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x1800185DC (-_Xbad_alloc@std@@YAXXZ.c)
 */

_DWORD *__fastcall std::vector<enum PayloadType>::_Construct_n(_QWORD *a1, __int64 a2, _DWORD *a3)
{
  _DWORD *result; // rax

  *a1 = 0LL;
  a1[1] = 0LL;
  a1[2] = 0LL;
  result = operator new(4uLL);
  if ( !result )
    std::_Xbad_alloc();
  *a1 = result;
  a1[1] = result;
  a1[2] = result + 1;
  try
  {
    *result = *a3;
    a1[1] = result + 1;
  }
  catch ( ... )
  {
    std::vector<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<long>>,std::_Iterator_base0>,std::_Wrap_alloc<std::allocator<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<long>>,std::_Iterator_base0>>>>::_Tidy((__int64)a1);
    throw;
  }
  return result;
}
