/*
 * XREFs of ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@_KG@Z @ 0x180204B5C
 * Callers:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@_KG@Z @ 0x1801FCA68 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@_KG@Z.c)
 * Callees:
 *     ?_Grow@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA_N_K_N@Z @ 0x18005CD9C (-_Grow@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA_N_K_N@Z.c)
 *     ?_Xlength_error@std@@YAXPEBD@Z @ 0x18009D5BC (-_Xlength_error@std@@YAXPEBD@Z.c)
 *     ?_Chassign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_K0G@Z @ 0x180203A90 (-_Chassign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_K0G@Z.c)
 */

void **__fastcall std::wstring::assign(void **a1, size_t a2, wchar_t a3)
{
  bool v6; // cf
  void **v7; // rax

  if ( a2 == -1LL )
    std::_Xlength_error("string too long");
  if ( std::wstring::_Grow(a1, a2, 0) )
  {
    std::wstring::_Chassign(a1, 0LL, a2, a3);
    v6 = (unsigned __int64)a1[3] < 8;
    a1[2] = (void *)a2;
    if ( v6 )
      v7 = a1;
    else
      v7 = (void **)*a1;
    *((_WORD *)v7 + a2) = 0;
  }
  return a1;
}
