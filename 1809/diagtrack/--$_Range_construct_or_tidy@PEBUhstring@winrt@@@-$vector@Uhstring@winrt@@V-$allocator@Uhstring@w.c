/*
 * XREFs of ??$_Range_construct_or_tidy@PEBUhstring@winrt@@@?$vector@Uhstring@winrt@@V?$allocator@Uhstring@winrt@@@std@@@std@@AEAAXPEBUhstring@winrt@@0Uforward_iterator_tag@1@@Z @ 0x180174FDC
 * Callers:
 *     ?CallCtacFunction@FilterFunction@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBV?$vector@V?$variant@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_J_KN@std@@V?$allocator@V?$variant@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_J_KN@std@@@2@@5@AEAV?$variant@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_J_KN@5@@Z @ 0x180177870 (-CallCtacFunction@FilterFunction@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits.c)
 * Callees:
 *     WindowsDuplicateString_0 @ 0x1800124C6 (WindowsDuplicateString_0.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x1800392E0 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ?throw_hresult@winrt@@YAXUhresult@1@@Z @ 0x18003E554 (-throw_hresult@winrt@@YAXUhresult@1@@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall std::vector<winrt::hstring>::_Range_construct_or_tidy<winrt::hstring const *>(
        HSTRING **a1,
        HSTRING *a2,
        HSTRING *a3)
{
  HSTRING *v4; // rsi
  unsigned __int64 v6; // rbx
  size_t v7; // rbx
  HSTRING *v8; // rax
  HSTRING *v9; // rax
  HRESULT v10; // eax
  HSTRING *v11; // rbx
  HSTRING newString; // [rsp+68h] [rbp+10h] BYREF

  v4 = a2;
  v6 = a3 - a2;
  *a1 = 0LL;
  a1[1] = 0LL;
  a1[2] = 0LL;
  if ( v6 )
  {
    if ( v6 > 0x1FFFFFFFFFFFFFFFLL )
      std::_Xlength_error("vector<T> too long");
    v7 = v6;
    v8 = (HSTRING *)std::_Allocate<16,std::_Default_allocate_traits,0>(v7 * 8);
    *a1 = v8;
    a1[1] = v8;
    v9 = *a1;
    a1[2] = &(*a1)[v7];
    try
    {
      v11 = v9;
      while ( v4 != a3 )
      {
        newString = 0LL;
        v10 = WindowsDuplicateString_0(*v4, &newString);
        if ( v10 < 0 )
          winrt::throw_hresult(v10);
        *v11++ = newString;
        ++v4;
      }
      a1[1] = v11;
    }
    catch ( ... )
    {
      std::vector<winrt::hstring>::_Tidy(a1);
      throw;
    }
  }
}
