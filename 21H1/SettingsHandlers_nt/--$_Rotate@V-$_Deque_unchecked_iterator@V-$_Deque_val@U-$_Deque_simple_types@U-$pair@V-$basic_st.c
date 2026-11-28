/*
 * XREFs of ??$_Rotate@V?$_Deque_unchecked_iterator@V?$_Deque_val@U?$_Deque_simple_types@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4LunarCalendarLanguageType@3_bond_enumerators@Data@Windows@@@std@@@std@@@std@@@std@@@std@@YAXV?$_Deque_unchecked_iterator@V?$_Deque_val@U?$_Deque_simple_types@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4LunarCalendarLanguageType@3_bond_enumerators@Data@Windows@@@std@@@std@@@std@@@0@00Urandom_access_iterator_tag@0@@Z @ 0x1802234A4
 * Callers:
 *     ??$rotate@V?$_Deque_iterator@V?$_Deque_val@U?$_Deque_simple_types@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4ChangeSource@3_bond_enumerators@BlueLightReduction@Data@Windows@@@std@@@std@@@std@@@std@@@std@@YA?AV?$_Deque_iterator@V?$_Deque_val@U?$_Deque_simple_types@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4ChangeSource@3_bond_enumerators@BlueLightReduction@Data@Windows@@@std@@@std@@@std@@@0@V10@00@Z @ 0x1802229C0 (--$rotate@V-$_Deque_iterator@V-$_Deque_val@U-$_Deque_simple_types@U-$pair@V-$basic_string@DU-$ch.c)
 *     ??$rotate@V?$_Deque_iterator@V?$_Deque_val@U?$_Deque_simple_types@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4ActiveState@3_bond_enumerators@BlueLightReduction@Data@Windows@@@std@@@std@@@std@@@std@@@std@@YA?AV?$_Deque_iterator@V?$_Deque_val@U?$_Deque_simple_types@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4ActiveState@3_bond_enumerators@BlueLightReduction@Data@Windows@@@std@@@std@@@std@@@0@V10@00@Z @ 0x180222C3C (--$rotate@V-$_Deque_iterator@V-$_Deque_val@U-$_Deque_simple_types@U-$pair@V-$basic__ea_180222C3C.c)
 *     ??$rotate@V?$_Deque_iterator@V?$_Deque_val@U?$_Deque_simple_types@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4LunarCalendarLanguageType@3_bond_enumerators@Data@Windows@@@std@@@std@@@std@@@std@@@std@@YA?AV?$_Deque_iterator@V?$_Deque_val@U?$_Deque_simple_types@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4LunarCalendarLanguageType@3_bond_enumerators@Data@Windows@@@std@@@std@@@std@@@0@V10@00@Z @ 0x1802274AC (--$rotate@V-$_Deque_iterator@V-$_Deque_val@U-$_Deque_simple_types@U-$pair@V-$basic__ea_1802274AC.c)
 * Callees:
 *     ?_Swap_bx@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAXAEAV12@@Z @ 0x180224EC0 (-_Swap_bx@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAXAEAV12@@Z.c)
 */

__int64 __fastcall std::_Rotate<std::_Deque_unchecked_iterator<std::_Deque_val<std::_Deque_simple_types<std::pair<std::string,enum Windows::Data::_bond_enumerators::LunarCalendarLanguageType::LunarCalendarLanguageType>>>>>(
        __m128i *a1,
        __m128i *a2,
        __int64 a3)
{
  __m128i *v3; // r9
  __int64 v4; // rsi
  unsigned __int64 v5; // xmm1_8
  __int64 result; // rax
  signed __int64 v7; // rbx
  __int64 v8; // rcx
  __int64 v9; // rdi
  __int64 v10; // r8
  __int64 v11; // rax
  __int64 v12; // rt2
  unsigned __int64 v13; // r15
  __m128i *v14; // rax
  __m128i v15; // xmm6
  unsigned __int64 v16; // r14
  __int64 v17; // r8
  __int64 v18; // r13
  __int64 v19; // rax
  __int64 v20; // r12
  __int64 v21; // rcx
  __int64 v22; // rax
  __int64 v23; // rcx
  __int128 v24; // [rsp+28h] [rbp-49h]
  __int128 v25; // [rsp+28h] [rbp-49h]
  __int128 v26; // [rsp+28h] [rbp-49h]
  __m128i v27; // [rsp+38h] [rbp-39h]
  __m128i v29; // [rsp+50h] [rbp-21h] BYREF
  __int128 v30; // [rsp+68h] [rbp-9h] BYREF
  __int128 v31; // [rsp+78h] [rbp+7h] BYREF
  __int128 v32; // [rsp+88h] [rbp+17h] BYREF

  v3 = a1;
  v4 = *(_QWORD *)(a3 + 8);
  v5 = _mm_srli_si128(*a2, 8).m128i_u64[0];
  result = _mm_srli_si128(*a1, 8).m128i_u64[0];
  v7 = v5 - result;
  v8 = v4 - result;
  v9 = v4 - result;
  v10 = v5 - result;
  if ( v5 != result )
  {
    do
    {
      v11 = v9;
      v9 = v10;
      v12 = v11 % v10;
      result = v11 / v10;
      v10 = v12;
    }
    while ( v12 );
  }
  if ( v9 < v8 )
  {
    while ( v9 > 0 )
    {
      v27.m128i_i64[0] = v3->m128i_i64[0];
      v13 = v9 + _mm_srli_si128(*v3, 8).m128i_u64[0];
      v27.m128i_i64[1] = v13;
      if ( v13 + v7 == v4 )
      {
        v14 = &v29;
        v29 = *v3;
      }
      else
      {
        *(_QWORD *)&v24 = v3->m128i_i64[0];
        *((_QWORD *)&v24 + 1) = v13 + v7;
        v14 = (__m128i *)&v30;
        v30 = v24;
      }
      v15 = *v14;
      v16 = v14->m128i_u64[1];
      do
      {
        v17 = v16 & (*(_QWORD *)(v15.m128i_i64[0] + 16) - 1LL);
        v18 = *(_QWORD *)(*(_QWORD *)(v15.m128i_i64[0] + 8) + 8 * v17);
        v19 = *(_QWORD *)(v27.m128i_i64[0] + 8);
        v20 = *(_QWORD *)(v19 + 8 * (v27.m128i_i64[1] & (*(_QWORD *)(v27.m128i_i64[0] + 16) - 1LL)));
        if ( v20 != v18 )
        {
          std::string::_Swap_bx(
            *(void **)(v19 + 8 * (v27.m128i_i64[1] & (*(_QWORD *)(v27.m128i_i64[0] + 16) - 1LL))),
            *(void **)(*(_QWORD *)(v15.m128i_i64[0] + 8) + 8 * v17));
          v21 = *(_QWORD *)(v20 + 16);
          v3 = a1;
          *(_QWORD *)(v20 + 16) = *(_QWORD *)(v18 + 16);
          v22 = *(_QWORD *)(v18 + 24);
          *(_QWORD *)(v18 + 16) = v21;
          v23 = *(_QWORD *)(v20 + 24);
          *(_QWORD *)(v20 + 24) = v22;
          *(_QWORD *)(v18 + 24) = v23;
          LODWORD(v23) = *(_DWORD *)(v20 + 32);
          *(_DWORD *)(v20 + 32) = *(_DWORD *)(v18 + 32);
          *(_DWORD *)(v18 + 32) = v23;
        }
        v27 = v15;
        if ( v7 >= (__int64)(v4 - v16) )
        {
          *(_QWORD *)&v26 = v3->m128i_i64[0];
          *((_QWORD *)&v26 + 1) = v7 - (v4 - v16) + _mm_srli_si128(*v3, 8).m128i_u64[0];
          result = (__int64)&v32;
          v32 = v26;
        }
        else
        {
          *(_QWORD *)&v25 = v15.m128i_i64[0];
          *((_QWORD *)&v25 + 1) = v16 + v7;
          result = (__int64)&v31;
          v31 = v25;
        }
        v15 = *(__m128i *)result;
        v16 = _mm_srli_si128(*(__m128i *)result, 8).m128i_u64[0];
      }
      while ( v16 != v13 );
      --v9;
    }
  }
  return result;
}
