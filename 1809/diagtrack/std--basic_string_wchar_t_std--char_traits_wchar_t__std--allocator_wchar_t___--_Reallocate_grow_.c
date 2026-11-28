/*
 * XREFs of std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t___::_Reallocate_grow_by__lambda_07b002202a580d07f308bf60d51244b2__unsigned___int64_unsigned___int64_wchar_t_const_____ptr64_unsigned___int64_ @ 0x18003FE84
 * Callers:
 *     ?replace@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@_K_KQEB_W0@Z @ 0x180045890 (-replace@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@_K_KQEB_W0@Z.c)
 * Callees:
 *     ?_Calculate_growth@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA_K_K@Z @ 0x180003810 (-_Calculate_growth@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA_K_K@Z.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180004EF8 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x1800392E0 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     _lambda_07b002202a580d07f308bf60d51244b2_::operator() @ 0x180040EFC (_lambda_07b002202a580d07f308bf60d51244b2_--operator().c)
 */

_QWORD *__fastcall std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t___::_Reallocate_grow_by__lambda_07b002202a580d07f308bf60d51244b2__unsigned___int64_unsigned___int64_wchar_t_const_____ptr64_unsigned___int64_(
        _QWORD *a1,
        unsigned __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7)
{
  __int64 v7; // r14
  unsigned __int64 v10; // r12
  __int64 v11; // rdi
  __int64 v12; // rbx
  size_t v13; // rcx
  _QWORD *v14; // rax
  __int64 v15; // rcx
  _QWORD *v16; // rbp
  void *v17; // rbx
  _QWORD *result; // rax

  v7 = a1[2];
  if ( 0x7FFFFFFFFFFFFFFELL - v7 < a2 )
    std::_Xlength_error("string too long");
  v10 = a1[3];
  v11 = v7 + a2;
  v12 = std::wstring::_Calculate_growth((__int64)a1, v7 + a2);
  v13 = 2 * (v12 + 1);
  if ( (unsigned __int64)(v12 + 1) > 0x7FFFFFFFFFFFFFFFLL )
    v13 = -1LL;
  v14 = std::_Allocate<16,std::_Default_allocate_traits,0>(v13);
  a1[2] = v11;
  v16 = v14;
  a1[3] = v12;
  if ( v10 < 8 )
  {
    lambda_07b002202a580d07f308bf60d51244b2_::operator()(v15, v14, a1, v7, a4, a5, a6, a7);
  }
  else
  {
    v17 = (void *)*a1;
    lambda_07b002202a580d07f308bf60d51244b2_::operator()(v15, v14, *a1, v7, a4, a5, a6, a7);
    std::_Deallocate<16,0>(v17, (const struct std::nothrow_t *)(2 * v10 + 2));
  }
  result = a1;
  *a1 = v16;
  return result;
}
