/*
 * XREFs of std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t___::_Reallocate_grow_by__lambda_967c2ed818824c5314a20ec3af46b793__unsigned___int64_wchar_t_const_____ptr64_unsigned___int64_ @ 0x18005D4AC
 * Callers:
 *     ?insert@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@_KQEB_W0@Z @ 0x180063EF4 (-insert@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@_KQEB_W0@Z.c)
 * Callees:
 *     ?_Calculate_growth@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA_K_K@Z @ 0x180003810 (-_Calculate_growth@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA_K_K@Z.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180004EF8 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x1800392E0 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     _lambda_967c2ed818824c5314a20ec3af46b793_::operator() @ 0x18005FD70 (_lambda_967c2ed818824c5314a20ec3af46b793_--operator().c)
 */

_QWORD *__fastcall std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t___::_Reallocate_grow_by__lambda_967c2ed818824c5314a20ec3af46b793__unsigned___int64_wchar_t_const_____ptr64_unsigned___int64_(
        _QWORD *a1,
        unsigned __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6)
{
  __int64 v6; // r14
  unsigned __int64 v9; // r12
  __int64 v10; // rdi
  __int64 v11; // rbx
  size_t v12; // rcx
  _QWORD *v13; // rax
  __int64 v14; // rcx
  _QWORD *v15; // rbp
  void *v16; // rbx
  _QWORD *result; // rax

  v6 = a1[2];
  if ( 0x7FFFFFFFFFFFFFFELL - v6 < a2 )
    std::_Xlength_error("string too long");
  v9 = a1[3];
  v10 = v6 + a2;
  v11 = std::wstring::_Calculate_growth((__int64)a1, v6 + a2);
  v12 = 2 * (v11 + 1);
  if ( (unsigned __int64)(v11 + 1) > 0x7FFFFFFFFFFFFFFFLL )
    v12 = -1LL;
  v13 = std::_Allocate<16,std::_Default_allocate_traits,0>(v12);
  a1[2] = v10;
  v15 = v13;
  a1[3] = v11;
  if ( v9 < 8 )
  {
    lambda_967c2ed818824c5314a20ec3af46b793_::operator()(v14, v13, a1, v6, a4, a5, a6);
  }
  else
  {
    v16 = (void *)*a1;
    lambda_967c2ed818824c5314a20ec3af46b793_::operator()(v14, v13, *a1, v6, a4, a5, a6);
    std::_Deallocate<16,0>(v16, (const struct std::nothrow_t *)(2 * v9 + 2));
  }
  result = a1;
  *a1 = v15;
  return result;
}
