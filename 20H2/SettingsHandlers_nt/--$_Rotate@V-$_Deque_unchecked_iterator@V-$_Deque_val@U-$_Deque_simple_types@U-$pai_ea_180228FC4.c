/*
 * XREFs of ??$_Rotate@V?$_Deque_unchecked_iterator@V?$_Deque_val@U?$_Deque_simple_types@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@std@@@std@@@std@@@std@@YAXV?$_Deque_unchecked_iterator@V?$_Deque_val@U?$_Deque_simple_types@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@std@@@std@@@0@00Urandom_access_iterator_tag@0@@Z @ 0x180228FC4
 * Callers:
 *     ??$rotate@V?$_Deque_iterator@V?$_Deque_val@U?$_Deque_simple_types@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@std@@@std@@@std@@@std@@YA?AV?$_Deque_iterator@V?$_Deque_val@U?$_Deque_simple_types@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@std@@@std@@@0@V10@00@Z @ 0x180229168 (--$rotate@V-$_Deque_iterator@V-$_Deque_val@U-$_Deque_simple_types@U-$pair@V-$basic__ea_180229168.c)
 * Callees:
 *     ??$iter_swap@V?$_Deque_unchecked_iterator@V?$_Deque_val@U?$_Deque_simple_types@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@std@@@std@@@std@@V12@@std@@YAXV?$_Deque_unchecked_iterator@V?$_Deque_val@U?$_Deque_simple_types@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@std@@@std@@@0@0@Z @ 0x180228F14 (--$iter_swap@V-$_Deque_unchecked_iterator@V-$_Deque_val@U-$_Deque_simple_types@U-$pair@V-$basic_.c)
 */

__int64 __fastcall std::_Rotate<std::_Deque_unchecked_iterator<std::_Deque_val<std::_Deque_simple_types<std::pair<std::string,std::string>>>>>(
        __m128i *a1,
        __m128i *a2,
        __m128i *a3)
{
  __m128i v4; // xmm1
  __int64 v5; // rsi
  __int64 result; // rax
  __int64 v7; // rbx
  __int64 v8; // rcx
  __int64 v9; // rdi
  __int64 v10; // r8
  __int64 v11; // rax
  __int64 v12; // rt2
  __m128i v13; // xmm0
  unsigned __int64 v14; // xmm0_8
  unsigned __int64 v15; // r15
  __m128i v16; // xmm1
  __m128i *v17; // rax
  __m128i v18; // xmm6
  unsigned __int64 v19; // r14
  __m128i v20; // xmm0
  __m128i v21; // [rsp+28h] [rbp-29h] BYREF
  __m128i v22; // [rsp+38h] [rbp-19h] BYREF
  __m128i v23; // [rsp+48h] [rbp-9h] BYREF
  __m128i v24; // [rsp+58h] [rbp+7h] BYREF
  __m128i v25; // [rsp+68h] [rbp+17h] BYREF
  __m128i v26; // [rsp+78h] [rbp+27h] BYREF

  v4 = *a2;
  v21 = *a3;
  v5 = v21.m128i_i64[1];
  v4.m128i_i64[0] = _mm_srli_si128(v4, 8).m128i_u64[0];
  result = _mm_srli_si128(*a1, 8).m128i_u64[0];
  v7 = v4.m128i_i64[0] - result;
  v8 = v21.m128i_i64[1] - result;
  v9 = v21.m128i_i64[1] - result;
  v10 = v4.m128i_i64[0] - result;
  if ( v4.m128i_i64[0] != result )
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
      v13 = *a1;
      v21.m128i_i64[0] = a1->m128i_i64[0];
      v14 = _mm_srli_si128(v13, 8).m128i_u64[0];
      v15 = v9 + v14;
      v21.m128i_i64[1] = v9 + v14;
      v16 = v21;
      if ( v9 + v14 + v7 == v5 )
      {
        v17 = &v22;
        v22 = *a1;
      }
      else
      {
        v21.m128i_i64[1] = v9 + v14 + v7;
        v17 = &v23;
        v23 = v21;
      }
      v18 = *v17;
      v21 = *v17;
      v19 = v21.m128i_u64[1];
      do
      {
        v21 = v18;
        v24 = v16;
        std::iter_swap<std::_Deque_unchecked_iterator<std::_Deque_val<std::_Deque_simple_types<std::pair<std::string,std::string>>>>,std::_Deque_unchecked_iterator<std::_Deque_val<std::_Deque_simple_types<std::pair<std::string,std::string>>>>>(
          &v24,
          &v21);
        v16 = v18;
        if ( v7 >= (__int64)(v5 - v19) )
        {
          v20 = *a1;
          v21.m128i_i64[0] = a1->m128i_i64[0];
          v21.m128i_i64[1] = v7 - (v5 - v19) + _mm_srli_si128(v20, 8).m128i_u64[0];
          result = (__int64)&v26;
          v26 = v21;
        }
        else
        {
          v21.m128i_i64[0] = v18.m128i_i64[0];
          v21.m128i_i64[1] = v19 + v7;
          result = (__int64)&v25;
          v25 = v21;
        }
        v18 = *(__m128i *)result;
        v19 = _mm_srli_si128(*(__m128i *)result, 8).m128i_u64[0];
      }
      while ( v19 != v15 );
      --v9;
    }
  }
  return result;
}
