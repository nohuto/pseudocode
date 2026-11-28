/*
 * XREFs of ??$_Uninit_move@PEAU?$pair@KV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@PEAU12@V?$allocator@U?$pair@KV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@2@U12@@std@@YAPEAU?$pair@KV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@0@PEAU10@00AEAU?$_Wrap_alloc@V?$allocator@U?$pair@KV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x18024B2D0
 * Callers:
 *     ?_Reallocate@?$vector@U?$pair@KV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@V?$allocator@U?$pair@KV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@2@@std@@IEAAX_K@Z @ 0x180257E34 (-_Reallocate@-$vector@U-$pair@KV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@st.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@$$QEAV01@@Z @ 0x180053A60 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@$$QEAV01@@Z.c)
 */

std::pair<unsigned long,std::wstring > *__fastcall std::_Uninit_move<std::pair<unsigned long,std::wstring> *,std::pair<unsigned long,std::wstring> *,std::allocator<std::pair<unsigned long,std::wstring>>,std::pair<unsigned long,std::wstring>>(
        std::pair<unsigned long,std::wstring > *_First,
        std::pair<unsigned long,std::wstring > *_Last,
        std::pair<unsigned long,std::wstring > *_Dest,
        std::_Wrap_alloc<std::allocator<std::pair<unsigned long,std::wstring > > > *a4)
{
  std::pair<unsigned long,std::wstring > *i; // rdi

  for ( i = _First; i != _Last; ++i )
  {
    _Dest->first = i->first;
    std::wstring::wstring(&_Dest->second, &i->second);
    ++_Dest;
  }
  return _Dest;
}
