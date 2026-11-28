/*
 * XREFs of std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short___::_Reallocate_for__lambda_8317d86ccc4fc543e8e6132f798c706e__unsigned_short_ @ 0x180003FE4
 * Callers:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@_KG@Z @ 0x180003F94 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@_KG@Z.c)
 * Callees:
 *     ?_Calculate_growth@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA_K_K@Z @ 0x180003C60 (-_Calculate_growth@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBA_K_K@Z.c)
 *     ??$_Allocate@U?$_Default_allocate_traits@$00@std@@@std@@YAPEAX_K0@Z @ 0x180005B00 (--$_Allocate@U-$_Default_allocate_traits@$00@std@@@std@@YAPEAX_K0@Z.c)
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x180005D90 (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 */

__int64 __fastcall std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short___::_Reallocate_for__lambda_8317d86ccc4fc543e8e6132f798c706e__unsigned_short_(
        __int64 a1,
        unsigned __int64 a2,
        __int64 a3,
        __int16 a4)
{
  unsigned __int64 v7; // rbp
  __int64 v8; // rdi
  __int64 v9; // rax
  __int64 v10; // r14
  _WORD *v11; // rdi
  unsigned __int64 i; // rcx
  __int64 result; // rax

  if ( a2 > 0x7FFFFFFFFFFFFFFELL )
    std::_Xlength_error("string too long");
  v7 = *(_QWORD *)(a1 + 24);
  v8 = std::wstring::_Calculate_growth(a1, a2);
  v9 = std::_Allocate<std::_Default_allocate_traits<1>>(v8 + 1, 2LL);
  *(_QWORD *)(a1 + 16) = a2;
  *(_QWORD *)(a1 + 24) = v8;
  v10 = v9;
  if ( a2 )
  {
    v11 = (_WORD *)v9;
    for ( i = a2; i; --i )
      *v11++ = a4;
  }
  *(_WORD *)(v9 + 2 * a2) = 0;
  if ( v7 >= 8 )
    std::_Deallocate(*(void **)a1, v7 + 1, 2uLL);
  result = a1;
  *(_QWORD *)a1 = v10;
  return result;
}
