/*
 * XREFs of ?ReceiveSetting@DevHealthMonTenant@Diagnostics@Microsoft@@UEAA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_K00_N0@Z @ 0x18023DA80
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Traits_find@U?$char_traits@_W@std@@@std@@YA_KQEB_W_K101@Z @ 0x180017D10 (--$_Traits_find@U-$char_traits@_W@std@@@std@@YA_KQEB_W_K101@Z.c)
 *     ?ICompare@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x1800EB500 (-ICompare@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W@std@@@.c)
 *     ??$_Buynode@V?$allocator@U?$_Tree_node@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@PEAX@std@@@std@@PEB_W_K@?$_Tree_node@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@PEAX@std@@SAPEAU01@AEAV?$allocator@U?$_Tree_node@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@PEAX@std@@@1@PEAU01@$$QEAPEB_W$$QEA_K@Z @ 0x18010C0D4 (--$_Buynode@V-$allocator@U-$_Tree_node@V-$basic_string@_WU-$char_traits@_W@std@@V-$_ea_18010C0D4.c)
 *     ?substr@?$basic_string_view@_WU?$char_traits@_W@std@@@std@@QEBA?AV12@_K_K@Z @ 0x180112178 (-substr@-$basic_string_view@_WU-$char_traits@_W@std@@@std@@QEBA-AV12@_K_K@Z.c)
 *     ??$_Insert_nohint@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@PEAU?$_Tree_node@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@PEAX@2@@?$_Tree@V?$_Tset_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UCaseInsensitiveLessThanPredicate@String@Utils@Diagnostics@Microsoft@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@$0A@@std@@@std@@IEAA?AU?$pair@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@std@@@std@@_N@1@_NAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@PEAU?$_Tree_node@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@PEAX@1@@Z @ 0x18023CCD0 (--$_Insert_nohint@AEAV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@st_ea_18023CCD0.c)
 */

char __fastcall Microsoft::Diagnostics::DevHealthMonTenant::ReceiveSetting(
        __int64 a1,
        __m128i *a2,
        __int64 a3,
        __int64 a4,
        int a5,
        int a6,
        __m128i *a7)
{
  __m128i v9; // xmm1
  __m128i v10; // xmm1
  unsigned __int64 v11; // rdx
  __int64 v12; // rax
  __int64 *v13; // rax
  __int64 v14; // rdx
  __m128i v15; // xmm1
  char *v16; // rax
  __int64 v17; // r8
  __m128i v19; // [rsp+30h] [rbp-20h] BYREF
  __m128i v20; // [rsp+40h] [rbp-10h] BYREF

  v9 = *a7;
  v19 = *(__m128i *)&off_1802D36E8;
  v20 = v9;
  if ( !(unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(v20.m128i_i64, v19.m128i_i64) )
  {
    v10 = *a2;
    v19.m128i_i64[1] = 3LL;
    v19.m128i_i64[0] = (__int64)L"UTC";
    v20 = v19;
    v19 = v10;
    if ( (unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(v19.m128i_i64, v20.m128i_i64) )
    {
      v11 = _mm_srli_si128(*a2, 8).m128i_u64[0];
      v20 = *a2;
      v12 = std::_Traits_find<std::char_traits<wchar_t>>(v20.m128i_i64[0], v11, 0LL, L"]", 1uLL);
      v13 = std::wstring_view::substr(&v20, v19.m128i_i64, v12 + 1, 0xFFFFFFFFFFFFFFFFuLL);
      v14 = *(_QWORD *)(a1 + 32);
      v15 = *(__m128i *)v13;
      v19.m128i_i64[0] = *v13;
      a7 = (__m128i *)_mm_srli_si128(v15, 8).m128i_u64[0];
      v16 = (char *)std::_Tree_node<std::wstring,void *>::_Buynode<std::allocator<std::_Tree_node<std::wstring,void *>>,wchar_t const *,unsigned __int64>(
                      a1 + 32,
                      v14,
                      (const void **)&v19,
                      (unsigned __int64 *)&a7);
      std::_Tree<std::_Tset_traits<std::wstring,Microsoft::Diagnostics::Utils::String::CaseInsensitiveLessThanPredicate,std::allocator<std::wstring>,0>>::_Insert_nohint<std::wstring &,std::_Tree_node<std::wstring,void *> *>(
        a1 + 32,
        (__int64)&v20,
        v17,
        (_QWORD *)v16 + 4,
        v16);
    }
  }
  return 0;
}
