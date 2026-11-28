/*
 * XREFs of std::_Invoker_functor::_Call__lambda_051e67cf93e43eedd6069d21ee9acb46__&_std::basic_string_view_wchar_t_std::char_traits_wchar_t____std::basic_string_view_wchar_t_std::char_traits_wchar_t____unsigned_long_gsl::span_enum_gsl::byte_const___1___ @ 0x18019BC7C
 * Callers:
 *     std::_Func_impl_no_alloc__lambda_051e67cf93e43eedd6069d21ee9acb46__bool_std::basic_string_view_wchar_t_std::char_traits_wchar_t____std::basic_string_view_wchar_t_std::char_traits_wchar_t____unsigned_long_gsl::span_enum_gsl::byte_const___1___::_Do_call @ 0x1801A11B0 (std--_Func_impl_no_alloc__lambda_051e67cf93e43eedd6069d21ee9acb46__bool_std--basic__ea_1801A11B0.c)
 * Callees:
 *     ??$?RAEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@@?$less@X@std@@QEBA_NAEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@@Z @ 0x1800F1490 (--$-RAEBV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEBV-$basic_string_view.c)
 *     ??$?RAEBV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@@?$less@X@std@@QEBA_NAEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@@Z @ 0x18010A66C (--$-RAEBV-$basic_string_view@_WU-$char_traits@_W@std@@@std@@AEBV-$basic_string@_WU-$char_traits@.c)
 *     ??$emplace_back@AEAV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@QEAAAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@AEAV?$basic_string_view@_WU?$char_traits@_W@std@@@1@@Z @ 0x1801429F4 (--$emplace_back@AEAV-$basic_string_view@_WU-$char_traits@_W@std@@@std@@@-$vector@V-$basic_string.c)
 */

char __fastcall std::_Invoker_functor::_Call__lambda_051e67cf93e43eedd6069d21ee9acb46____std::basic_string_view_wchar_t_std::char_traits_wchar_t____std::basic_string_view_wchar_t_std::char_traits_wchar_t____unsigned_long_gsl::span_enum_gsl::byte_const___1___(
        __int64 ***a1,
        __int64 a2,
        __m128i *a3,
        _DWORD *a4)
{
  bool v4; // zf
  __int64 **v6; // r14
  __int64 *v7; // rdi
  char *v8; // rbx
  __m128i v10; // [rsp+20h] [rbp-18h] BYREF

  v4 = *a4 == 7;
  v10 = *a3;
  if ( !v4 )
    goto LABEL_11;
  v6 = *a1;
  v7 = **a1;
  v8 = (char *)v7[1];
  while ( !v8[25] )
  {
    if ( (unsigned __int8)std::less<void>::operator()<std::wstring const &,std::wstring_view const &>(
                            (__int64)a1,
                            v8 + 32,
                            &v10) )
    {
      v8 = (char *)*((_QWORD *)v8 + 2);
    }
    else
    {
      v7 = (__int64 *)v8;
      v8 = *(char **)v8;
    }
  }
  if ( v7 == *v6
    || (unsigned __int8)std::less<void>::operator()<std::wstring_view const &,std::wstring const &>(
                          (__int64)a1,
                          &v10,
                          v7 + 4) )
  {
    v7 = *v6;
  }
  if ( v7 == *v6 )
LABEL_11:
    std::vector<std::wstring>::emplace_back<std::wstring_view &>(a1[1], &v10);
  return 1;
}
