/*
 * XREFs of std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t___::_Reallocate_for__lambda_b316f76599580dcfa601a433435bf0fe__wchar_t_ @ 0x18003FDB8
 * Callers:
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@_K_W@Z @ 0x180040824 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@_K_W@Z.c)
 * Callees:
 *     ?_Calculate_growth@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA_K_K@Z @ 0x180003810 (-_Calculate_growth@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA_K_K@Z.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180004EF8 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x1800392E0 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 */

__int64 __fastcall std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t___::_Reallocate_for__lambda_b316f76599580dcfa601a433435bf0fe__wchar_t_(
        __int64 a1,
        unsigned __int64 a2,
        __int64 a3,
        __int16 a4)
{
  unsigned __int64 v7; // r14
  __int64 v8; // rdi
  size_t v9; // rcx
  _QWORD *v10; // rax
  _QWORD *v11; // rsi
  _WORD *v12; // rdi
  unsigned __int64 i; // rcx
  __int64 result; // rax

  if ( a2 > 0x7FFFFFFFFFFFFFFELL )
    std::_Xlength_error("string too long");
  v7 = *(_QWORD *)(a1 + 24);
  v8 = std::wstring::_Calculate_growth(a1, a2);
  v9 = 2 * (v8 + 1);
  if ( (unsigned __int64)(v8 + 1) > 0x7FFFFFFFFFFFFFFFLL )
    v9 = -1LL;
  v10 = std::_Allocate<16,std::_Default_allocate_traits,0>(v9);
  *(_QWORD *)(a1 + 16) = a2;
  *(_QWORD *)(a1 + 24) = v8;
  v11 = v10;
  if ( a2 )
  {
    v12 = v10;
    for ( i = a2; i; --i )
      *v12++ = a4;
  }
  *((_WORD *)v10 + a2) = 0;
  if ( v7 >= 8 )
    std::_Deallocate<16,0>(*(void **)a1, (const struct std::nothrow_t *)(2 * v7 + 2));
  result = a1;
  *(_QWORD *)a1 = v11;
  return result;
}
