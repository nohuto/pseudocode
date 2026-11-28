/*
 * XREFs of std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short___::_Reallocate_grow_by__lambda_cf6733aa50edf5e5bb97fdfa100c0e6a__unsigned___int64_unsigned___int64_unsigned_short_const_____ptr64_unsigned___int64_ @ 0x180033FD0
 * Callers:
 *     ?replace@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@_K_KQEBG0@Z @ 0x180037F8C (-replace@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@_K_KQEBG0@Z.c)
 * Callees:
 *     ?_Calculate_growth@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA_K_K@Z @ 0x180003C60 (-_Calculate_growth@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBA_K_K@Z.c)
 *     ??$_Allocate@U?$_Default_allocate_traits@$00@std@@@std@@YAPEAX_K0@Z @ 0x180005B00 (--$_Allocate@U-$_Default_allocate_traits@$00@std@@@std@@YAPEAX_K0@Z.c)
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x180005D90 (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 *     _lambda_cf6733aa50edf5e5bb97fdfa100c0e6a_::operator() @ 0x1800351D8 (_lambda_cf6733aa50edf5e5bb97fdfa100c0e6a_--operator().c)
 */

char **__fastcall std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short___::_Reallocate_grow_by__lambda_cf6733aa50edf5e5bb97fdfa100c0e6a__unsigned___int64_unsigned___int64_unsigned_short_const_____ptr64_unsigned___int64_(
        char **a1,
        unsigned __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7)
{
  char *v7; // r14
  unsigned __int64 v10; // r13
  char *v11; // rdi
  __int64 v12; // rbx
  char *v13; // rax
  __int64 v14; // rcx
  char *v15; // rbp
  char *v16; // rbx
  char **result; // rax

  v7 = a1[2];
  if ( 0x7FFFFFFFFFFFFFFELL - (__int64)v7 < a2 )
    std::_Xlength_error("string too long");
  v10 = (unsigned __int64)a1[3];
  v11 = &v7[a2];
  v12 = std::wstring::_Calculate_growth((__int64)a1, (__int64)&v7[a2]);
  v13 = (char *)std::_Allocate<std::_Default_allocate_traits<1>>(v12 + 1, 2uLL);
  a1[2] = v11;
  v15 = v13;
  a1[3] = (char *)v12;
  if ( v10 < 8 )
  {
    lambda_cf6733aa50edf5e5bb97fdfa100c0e6a_::operator()(v14, v13, a1, v7, a4, a5, a6, a7);
  }
  else
  {
    v16 = *a1;
    lambda_cf6733aa50edf5e5bb97fdfa100c0e6a_::operator()(v14, v13, *a1, v7, a4, a5, a6, a7);
    std::_Deallocate(v16, v10 + 1, 2uLL);
  }
  result = a1;
  *a1 = v15;
  return result;
}
