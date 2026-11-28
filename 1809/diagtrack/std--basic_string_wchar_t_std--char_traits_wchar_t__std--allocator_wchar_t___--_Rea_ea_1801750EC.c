/*
 * XREFs of std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t___::_Reallocate_grow_by__lambda_5a588349b35c22fd7d4bd62964cc7d8e__unsigned___int64_unsigned___int64_unsigned___int64_wchar_t_ @ 0x1801750EC
 * Callers:
 *     ?replace@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@_K_K0_W@Z @ 0x180183474 (-replace@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@_K_K0_W@Z.c)
 * Callees:
 *     ?_Calculate_growth@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA_K_K@Z @ 0x180003810 (-_Calculate_growth@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA_K_K@Z.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180004EF8 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x1800392E0 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     _lambda_5a588349b35c22fd7d4bd62964cc7d8e_::operator() @ 0x180176DF8 (_lambda_5a588349b35c22fd7d4bd62964cc7d8e_--operator().c)
 */

_QWORD *__fastcall std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t___::_Reallocate_grow_by__lambda_5a588349b35c22fd7d4bd62964cc7d8e__unsigned___int64_unsigned___int64_unsigned___int64_wchar_t_(
        _QWORD *a1,
        unsigned __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5)
{
  __int64 v5; // r14
  unsigned __int64 v8; // r12
  __int64 v9; // rdi
  __int64 v10; // rbx
  size_t v11; // rcx
  _QWORD *v12; // rax
  __int64 v13; // rcx
  _QWORD *v14; // rbp
  void *v15; // rbx
  _QWORD *result; // rax

  v5 = a1[2];
  if ( 0x7FFFFFFFFFFFFFFELL - v5 < a2 )
    std::_Xlength_error("string too long");
  v8 = a1[3];
  v9 = v5 + a2;
  v10 = std::wstring::_Calculate_growth((__int64)a1, v5 + a2);
  v11 = 2 * (v10 + 1);
  if ( (unsigned __int64)(v10 + 1) > 0x7FFFFFFFFFFFFFFFLL )
    v11 = -1LL;
  v12 = std::_Allocate<16,std::_Default_allocate_traits,0>(v11);
  a1[2] = v9;
  v14 = v12;
  a1[3] = v10;
  if ( v8 < 8 )
  {
    lambda_5a588349b35c22fd7d4bd62964cc7d8e_::operator()(v13, v12, a1, v5, a4, a5);
  }
  else
  {
    v15 = (void *)*a1;
    lambda_5a588349b35c22fd7d4bd62964cc7d8e_::operator()(v13, v12, *a1, v5, a4, a5);
    std::_Deallocate<16,0>(v15, (const struct std::nothrow_t *)(2 * v8 + 2));
  }
  result = a1;
  *a1 = v14;
  return result;
}
