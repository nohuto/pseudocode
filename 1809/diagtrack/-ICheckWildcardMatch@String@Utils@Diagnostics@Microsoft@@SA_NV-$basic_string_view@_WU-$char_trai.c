/*
 * XREFs of ?ICheckWildcardMatch@String@Utils@Diagnostics@Microsoft@@SA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x18022D10C
 * Callers:
 *     std::_Func_impl_no_alloc__lambda_934a8a2a8af7d96039345b9eebee9c37__bool_std::basic_string_view_wchar_t_std::char_traits_wchar_t_____::_Do_call @ 0x18022F040 (std--_Func_impl_no_alloc__lambda_934a8a2a8af7d96039345b9eebee9c37__bool_std--basic__ea_18022F040.c)
 *     ?EstablishParseDynamicMembers@GetFileActionDef@Diagnostics@Microsoft@@AEAAXXZ @ 0x1802302F8 (-EstablishParseDynamicMembers@GetFileActionDef@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ?_Tidy@?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@AEAAXXZ @ 0x180004D88 (-_Tidy@-$vector@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@V-$allocator@V-.c)
 *     std::_Search_unchecked_wchar_t_const_____ptr64_wchar_t_____ptr64__lambda_7c9370d88ca4dd2637d3121f34664618___ @ 0x1800402C0 (std--_Search_unchecked_wchar_t_const_____ptr64_wchar_t_____ptr64__lambda_7c9370d88ca4dd2637d3121.c)
 *     ?ICompare@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x1800430D0 (-ICompare@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W@std@@@.c)
 *     ?IStartsWith@String@Utils@Diagnostics@Microsoft@@SA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x18004E090 (-IStartsWith@String@Utils@Diagnostics@Microsoft@@SA_NV-$basic_string_view@_WU-$char_traits@_W@st.c)
 *     ?Split@String@Utils@Diagnostics@Microsoft@@SA?AV?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@6@0@Z @ 0x180074D38 (-Split@String@Utils@Diagnostics@Microsoft@@SA-AV-$vector@V-$basic_string@_WU-$char_traits@_W@std.c)
 */

bool __fastcall Microsoft::Diagnostics::Utils::String::ICheckWildcardMatch(__m128i *a1, __m128i *a2)
{
  __m128i v4; // xmm1
  char v5; // r12
  __int64 *v6; // rcx
  __int64 *v7; // rbx
  __int64 v8; // rax
  __m128i v9; // xmm0
  __int64 v10; // rdi
  __int64 *v11; // r14
  __int64 v12; // rsi
  __int64 v13; // rax
  __m128i v14; // xmm1
  __int64 v15; // rax
  unsigned __int64 v16; // r8
  unsigned __int64 v17; // rax
  __int64 v18; // rax
  __int64 *v19; // rcx
  unsigned __int16 *v20; // r8
  __int64 v21; // rax
  __m128i v22; // [rsp+40h] [rbp-40h] BYREF
  __m128i v23; // [rsp+50h] [rbp-30h] BYREF
  __int64 *v24; // [rsp+60h] [rbp-20h] BYREF
  __int64 *v25; // [rsp+68h] [rbp-18h]

  if ( !a1->m128i_i64[1] )
    return a2->m128i_i64[1] == 0;
  v4 = *a1;
  v22.m128i_i64[0] = (__int64)L"*";
  v5 = 1;
  v22.m128i_i64[1] = 1LL;
  v23 = v22;
  v22 = v4;
  Microsoft::Diagnostics::Utils::String::Split((__int64)&v24, &v22, &v23);
  v6 = v25;
  v7 = v24;
  if ( (((char *)v25 - (char *)v24) & 0xFFFFFFFFFFFFFFE0uLL) == 0x20 )
  {
    v8 = v24[2];
    if ( !v8 )
      goto LABEL_30;
    if ( (unsigned __int64)v24[3] >= 8 )
      v7 = (__int64 *)*v24;
    v9 = *a2;
    v22.m128i_i64[0] = (__int64)v7;
    v22.m128i_i64[1] = v8;
    v23 = v9;
    if ( !(unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(&v22, &v23) )
      goto LABEL_30;
    v6 = v25;
    v7 = v24;
  }
  v10 = a2->m128i_i64[0];
  v11 = v6;
  v12 = a2->m128i_i64[0] + 2 * a2->m128i_i64[1];
  if ( !v7[2] )
    goto LABEL_14;
  v13 = (__int64)v7;
  if ( (unsigned __int64)v7[3] >= 8 )
    v13 = *v7;
  v14 = *a2;
  v22.m128i_i64[1] = v7[2];
  v22.m128i_i64[0] = v13;
  v23 = v22;
  v22 = v14;
  if ( Microsoft::Diagnostics::Utils::String::IStartsWith((__int128 *)v22.m128i_i8, (__int128 *)v23.m128i_i8) )
  {
    v7 += 4;
    v10 += 2 * v24[2];
    v6 = v25;
LABEL_14:
    if ( !*(v6 - 2) )
      goto LABEL_21;
    if ( *(v6 - 2) <= (unsigned __int64)((v12 - v10) >> 1) )
    {
      v15 = (__int64)(v6 - 4);
      if ( (unsigned __int64)*(v6 - 1) >= 8 )
        v15 = *(v6 - 4);
      v22 = *a2;
      v23.m128i_i64[0] = v15;
      v16 = _mm_srli_si128(v22, 8).m128i_u64[0];
      v17 = *(v6 - 2);
      v23.m128i_i64[1] = v17;
      if ( v16 >= v17 )
      {
        v22.m128i_i64[1] = v17;
        v22.m128i_i64[0] += 2 * (v16 - v17);
        if ( !(unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(&v22, &v23) )
        {
          v11 -= 4;
          v12 -= 2 * *(v25 - 2);
LABEL_21:
          while ( v7 != v11 )
          {
            v18 = v7[2];
            if ( v18 )
            {
              v19 = v7;
              if ( (unsigned __int64)v7[3] >= 8 )
                v19 = (__int64 *)*v7;
              v20 = (unsigned __int16 *)v7;
              if ( (unsigned __int64)v7[3] >= 8 )
                v20 = (unsigned __int16 *)*v7;
              v10 = std::_Search_unchecked_wchar_t_const_____ptr64_wchar_t_____ptr64__lambda_7c9370d88ca4dd2637d3121f34664618___(
                      v10,
                      v12,
                      v20,
                      (unsigned __int16 *)v19 + v18);
              if ( v10 == v12 )
                goto LABEL_29;
            }
            v21 = v7[2];
            v7 += 4;
            v10 += 2 * v21;
          }
          goto LABEL_30;
        }
      }
    }
  }
LABEL_29:
  v5 = 0;
LABEL_30:
  std::vector<std::wstring>::_Tidy((__int64 *)&v24);
  return v5;
}
