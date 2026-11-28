/*
 * XREFs of ??$_Uninit_move@PEAU?$pair@KV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@PEAU12@V?$allocator@U?$pair@KV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@2@U12@@std@@YAPEAU?$pair@KV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@0@PEAU10@00AEAU?$_Wrap_alloc@V?$allocator@U?$pair@KV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x1801C6F18
 * Callers:
 *     ?_Reallocate@?$vector@U?$pair@KV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@V?$allocator@U?$pair@KV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@2@@std@@IEAAX_K@Z @ 0x1801CE024 (-_Reallocate@-$vector@U-$pair@KV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@st.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@$$QEAV01@@Z @ 0x1800D41E8 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@$$QEAV01@@Z.c)
 */

_DWORD *__fastcall std::_Uninit_move<std::pair<unsigned long,std::wstring> *,std::pair<unsigned long,std::wstring> *,std::allocator<std::pair<unsigned long,std::wstring>>,std::pair<unsigned long,std::wstring>>(
        _DWORD *a1,
        _DWORD *a2,
        void **a3)
{
  _DWORD *v3; // rbx
  _DWORD *v5; // rdi
  void **i; // rbx
  void **v8; // [rsp+50h] [rbp+18h]

  v8 = a3;
  v3 = a3;
  v5 = a1;
  try
  {
    if ( a1 != a2 )
    {
      do
      {
        *v3 = *v5;
        std::wstring::wstring((__int64)(v3 + 2));
        v3 += 10;
        v8 = (void **)v3;
        v5 += 10;
      }
      while ( v5 != a2 );
    }
  }
  catch ( ... )
  {
    for ( i = a3; i != v8; i += 5 )
      std::wstring::_Tidy(i + 1, 1, 0LL);
    throw;
  }
  return v3;
}
