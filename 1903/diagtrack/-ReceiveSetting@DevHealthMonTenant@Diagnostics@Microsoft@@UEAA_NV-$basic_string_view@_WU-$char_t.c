/*
 * XREFs of ?ReceiveSetting@DevHealthMonTenant@Diagnostics@Microsoft@@UEAA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_K00_N0@Z @ 0x1801DFF40
 * Callers:
 *     <none>
 * Callees:
 *     ?ICompare@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x18003DAC8 (-ICompare@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W@std@@@.c)
 *     ?substr@?$basic_string_view@_WU?$char_traits@_W@std@@@std@@QEBA?AV12@_K_K@Z @ 0x18005A720 (-substr@-$basic_string_view@_WU-$char_traits@_W@std@@@std@@QEBA-AV12@_K_K@Z.c)
 *     ??$_Buynode@PEB_W_K@?$_Tree_comp_alloc@V?$_Tset_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@U?$less@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@$0A@@std@@@std@@QEAAPEAU?$_Tree_node@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@PEAX@1@$$QEAPEB_W$$QEA_K@Z @ 0x1800F33D8 (--$_Buynode@PEB_W_K@-$_Tree_comp_alloc@V-$_Tset_traits@V-$basic_string@_WU-$char_traits@_W@std@@.c)
 *     ??$_Insert_nohint@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@PEAU?$_Tree_node@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@PEAX@2@@?$_Tree@V?$_Tset_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UCaseInsensitiveLessThanPredicate@String@Utils@Diagnostics@Microsoft@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@$0A@@std@@@std@@IEAA?AU?$pair@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@std@@@std@@_N@1@_NAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@PEAU?$_Tree_node@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@PEAX@1@@Z @ 0x1801DF1F0 (--$_Insert_nohint@AEAV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@st_ea_1801DF1F0.c)
 */

bool __fastcall Microsoft::Diagnostics::DevHealthMonTenant::ReceiveSetting(
        __int64 a1,
        __m128i *a2,
        __int64 a3,
        __int64 a4,
        int a5,
        int a6,
        __m128i *a7)
{
  __m128i *v7; // rdi
  unsigned __int64 v10; // xmm0_8
  _WORD *i; // r8
  _WORD *v12; // rcx
  __int64 v13; // rax
  __int64 v14; // r8
  __int64 *v15; // rax
  __m128i v16; // xmm1
  _QWORD *v17; // rax
  __int64 v18; // r8
  __m128i v19; // xmm1
  __m128i v21; // [rsp+30h] [rbp-20h] BYREF
  __m128i v22; // [rsp+40h] [rbp-10h] BYREF

  v7 = a7;
  v21 = *(__m128i *)&off_1802956B0;
  v22 = *a7;
  if ( !Microsoft::Diagnostics::Utils::String::ICompare((__int64)&v22, (__int64)&v21) )
  {
    v21 = *a2;
    v10 = _mm_srli_si128(v21, 8).m128i_u64[0];
    if ( v10 )
    {
      for ( i = (_WORD *)v21.m128i_i64[0]; ; i = v12 + 1 )
      {
        v12 = 0LL;
        v13 = (__int64)(v21.m128i_i64[0] + 2 * v10 - (_QWORD)i) >> 1;
        if ( v13 )
        {
          while ( *i != 93 )
          {
            if ( v13 == 1 )
              goto LABEL_10;
            --v13;
            ++i;
          }
          v12 = i;
        }
LABEL_10:
        if ( !v12 )
          break;
        if ( *v12 == 93 )
        {
          v14 = ((__int64)v12 - v21.m128i_i64[0]) >> 1;
          goto LABEL_15;
        }
      }
    }
    v14 = -1LL;
LABEL_15:
    v15 = std::wstring_view::substr(&v21, v22.m128i_i64, v14 + 1, 0xFFFFFFFFFFFFFFFFuLL);
    v16 = *(__m128i *)v15;
    v21.m128i_i64[0] = *v15;
    a7 = (__m128i *)_mm_srli_si128(v16, 8).m128i_u64[0];
    v17 = std::_Tree_comp_alloc<std::_Tset_traits<std::wstring,std::less<std::wstring>,std::allocator<std::wstring>,0>>::_Buynode<wchar_t const *,unsigned __int64>(
            (_QWORD *)(a1 + 24),
            (const void **)&v21,
            (unsigned __int64 *)&a7);
    std::_Tree<std::_Tset_traits<std::wstring,Microsoft::Diagnostics::Utils::String::CaseInsensitiveLessThanPredicate,std::allocator<std::wstring>,0>>::_Insert_nohint<std::wstring &,std::_Tree_node<std::wstring,void *> *>(
      a1 + 24,
      (__int64)&v22,
      v18,
      v17 + 4,
      v17);
  }
  v19 = *v7;
  v22 = *(__m128i *)&off_1802956B0;
  v21 = v19;
  return Microsoft::Diagnostics::Utils::String::ICompare((__int64)&v21, (__int64)&v22) == 0;
}
