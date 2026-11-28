/*
 * XREFs of _lambda_a634001d54e8e0bf14d48bbe556499ec_::operator() @ 0x180211AB4
 * Callers:
 *     std::_Func_impl_no_alloc__lambda_a634001d54e8e0bf14d48bbe556499ec__bool_std::basic_string_view_wchar_t_std::char_traits_wchar_t_____::_Do_call @ 0x1802129D0 (std--_Func_impl_no_alloc__lambda_a634001d54e8e0bf14d48bbe556499ec__bool_std--basic__ea_1802129D0.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003DE0C (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z @ 0x18003DEC4 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z.c)
 *     ??$emplace_back@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@QEAAAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@$$QEAV21@@Z @ 0x1800A7450 (--$emplace_back@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@@-$vector@V-$ba.c)
 *     ??$find@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@U?$less@X@2@H@?$_Tree@V?$_Tmap_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_KU?$less@X@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_K@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_K@std@@@std@@@std@@@1@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@@Z @ 0x1800A7628 (--$find@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@U-$less@X@2@H@-$_Tree@V_ea_1800A7628.c)
 */

// Hidden C++ exception states: #wind=2
char __fastcall lambda_a634001d54e8e0bf14d48bbe556499ec_::operator()(__int64 *a1, unsigned __int16 **a2)
{
  _QWORD *v4; // rdi
  __int64 v5; // rbx
  __int64 v6; // rbx
  __m128i v7; // xmm1
  _QWORD v9[2]; // [rsp+20h] [rbp-58h] BYREF
  char v10[16]; // [rsp+30h] [rbp-48h] BYREF
  __m128i si128; // [rsp+40h] [rbp-38h]

  v9[1] = -2LL;
  v4 = (_QWORD *)*a1;
  v5 = *(_QWORD *)*a1;
  if ( *std::_Tree<std::_Tmap_traits<std::wstring,unsigned __int64,std::less<void>,std::allocator<std::pair<std::wstring const,unsigned __int64>>,0>>::find<std::wstring_view,std::less<void>,int>(
          *a1,
          v9,
          a2) == v5 )
  {
    v6 = v4[2];
    if ( *std::_Tree<std::_Tmap_traits<std::wstring,unsigned __int64,std::less<void>,std::allocator<std::pair<std::wstring const,unsigned __int64>>,0>>::find<std::wstring_view,std::less<void>,int>(
            (__int64)(v4 + 2),
            v9,
            a2) == v6 )
    {
      v7 = *(__m128i *)a2;
      si128 = _mm_load_si128((const __m128i *)&_xmm);
      *(_WORD *)v10 = 0;
      std::wstring::assign(v10, (const void *)v7.m128i_i64[0], _mm_srli_si128(v7, 8).m128i_u64[0]);
      std::vector<std::wstring>::emplace_back<std::wstring>(a1[1], (__int64)v10);
      std::wstring::_Tidy_deallocate((__int64)v10);
    }
  }
  return 1;
}
