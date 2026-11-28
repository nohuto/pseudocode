/*
 * XREFs of ?ICheckWildcardMatch@String@Utils@Diagnostics@Microsoft@@SA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x180248DDC
 * Callers:
 *     std::_Func_impl_no_alloc__lambda_7478d06f09236ca125552d2df2579f5e__bool_std::basic_string_view_wchar_t_std::char_traits_wchar_t_____::_Do_call @ 0x18024AD10 (std--_Func_impl_no_alloc__lambda_7478d06f09236ca125552d2df2579f5e__bool_std--basic__ea_18024AD10.c)
 *     ?EstablishParseDynamicMembers@GetFileActionDef@Diagnostics@Microsoft@@AEAAXXZ @ 0x18024BD5C (-EstablishParseDynamicMembers@GetFileActionDef@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ?_Tidy@?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@AEAAXXZ @ 0x180004BD4 (-_Tidy@-$vector@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@V-$allocator@V-.c)
 *     std::_Search_unchecked_wchar_t_const___wchar_t____lambda_7c9370d88ca4dd2637d3121f34664618___ @ 0x1800373C4 (std--_Search_unchecked_wchar_t_const___wchar_t____lambda_7c9370d88ca4dd2637d3121f34664618___.c)
 *     ?ICompare@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x18003DAC8 (-ICompare@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W@std@@@.c)
 *     ?Split@String@Utils@Diagnostics@Microsoft@@SA?AV?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@6@0@Z @ 0x180063760 (-Split@String@Utils@Diagnostics@Microsoft@@SA-AV-$vector@V-$basic_string@_WU-$char_traits@_W@std.c)
 *     ?IStartsWith@String@Utils@Diagnostics@Microsoft@@SA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x18009BEF8 (-IStartsWith@String@Utils@Diagnostics@Microsoft@@SA_NV-$basic_string_view@_WU-$char_traits@_W@st.c)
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
  __m128i v21; // [rsp+40h] [rbp-40h] BYREF
  __m128i v22; // [rsp+50h] [rbp-30h] BYREF
  __int64 *v23; // [rsp+60h] [rbp-20h] BYREF
  __int64 *v24; // [rsp+68h] [rbp-18h]

  if ( !a1->m128i_i64[1] )
    return a2->m128i_i64[1] == 0;
  v4 = *a1;
  v21.m128i_i64[0] = (__int64)L"*";
  v5 = 1;
  v21.m128i_i64[1] = 1LL;
  v22 = v21;
  v21 = v4;
  Microsoft::Diagnostics::Utils::String::Split((__int64)&v23, (__int64)&v21, (__int64)&v22);
  v6 = v24;
  v7 = v23;
  if ( (((char *)v24 - (char *)v23) & 0xFFFFFFFFFFFFFFE0uLL) == 0x20 )
  {
    v8 = v23[2];
    if ( !v8 )
      goto LABEL_31;
    if ( (unsigned __int64)v23[3] >= 8 )
      v7 = (__int64 *)*v23;
    v9 = *a2;
    v21.m128i_i64[0] = (__int64)v7;
    v21.m128i_i64[1] = v8;
    v22 = v9;
    if ( !Microsoft::Diagnostics::Utils::String::ICompare((__int64)&v21, (__int64)&v22) )
      goto LABEL_31;
    v6 = v24;
    v7 = v23;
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
  v21.m128i_i64[1] = v7[2];
  v21.m128i_i64[0] = v13;
  v22 = v21;
  v21 = v14;
  if ( Microsoft::Diagnostics::Utils::String::IStartsWith((__int128 *)v21.m128i_i8, (__int128 *)v22.m128i_i8) )
  {
    v7 += 4;
    v10 += 2 * v23[2];
    v6 = v24;
LABEL_14:
    if ( !*(v6 - 2) )
      goto LABEL_21;
    if ( *(v6 - 2) <= (unsigned __int64)((v12 - v10) >> 1) )
    {
      v15 = (__int64)(v6 - 4);
      if ( (unsigned __int64)*(v6 - 1) >= 8 )
        v15 = *(v6 - 4);
      v21 = *a2;
      v22.m128i_i64[0] = v15;
      v16 = _mm_srli_si128(v21, 8).m128i_u64[0];
      v17 = *(v6 - 2);
      v22.m128i_i64[1] = v17;
      if ( v16 >= v17 )
      {
        v21.m128i_i64[1] = v17;
        v21.m128i_i64[0] += 2 * (v16 - v17);
        if ( !Microsoft::Diagnostics::Utils::String::ICompare((__int64)&v21, (__int64)&v22) )
        {
          v11 -= 4;
          v12 -= 2 * *(v24 - 2);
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
              v10 = std::_Search_unchecked_wchar_t_const___wchar_t____lambda_7c9370d88ca4dd2637d3121f34664618___(
                      v10,
                      v12,
                      v20,
                      (unsigned __int16 *)v19 + v18);
              if ( v10 == v12 )
                goto LABEL_30;
              v18 = v7[2];
            }
            v10 += 2 * v18;
            v7 += 4;
          }
          goto LABEL_31;
        }
      }
    }
  }
LABEL_30:
  v5 = 0;
LABEL_31:
  std::vector<std::wstring>::_Tidy((__int64 *)&v23);
  return v5;
}
