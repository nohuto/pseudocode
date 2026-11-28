/*
 * XREFs of ??$_Rotate@V?$_Deque_unchecked_iterator@V?$_Deque_val@U?$_Deque_simple_types@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@std@@@std@@@std@@_JU?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@2@@std@@YAXV?$_Deque_unchecked_iterator@V?$_Deque_val@U?$_Deque_simple_types@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@std@@@std@@@0@00PEA_JPEAU?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@0@@Z @ 0x180445A20
 * Callers:
 *     ??$rotate@V?$_Deque_iterator@V?$_Deque_val@U?$_Deque_simple_types@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@std@@@std@@@std@@@std@@YA?AV?$_Deque_iterator@V?$_Deque_val@U?$_Deque_simple_types@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@std@@@std@@@0@V10@00@Z @ 0x18007BCCC (--$rotate@V-$_Deque_iterator@V-$_Deque_val@U-$_Deque_simple_types@U-$pair@V-$basic_string@DU-$ch.c)
 * Callees:
 *     ??$iter_swap@V?$_Deque_unchecked_iterator@V?$_Deque_val@U?$_Deque_simple_types@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@std@@@std@@@std@@V12@@std@@YAXV?$_Deque_unchecked_iterator@V?$_Deque_val@U?$_Deque_simple_types@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@std@@@std@@@0@0@Z @ 0x180445BA4 (--$iter_swap@V-$_Deque_unchecked_iterator@V-$_Deque_val@U-$_Deque_simple_types@U-$pair@V-$basic_.c)
 */

// local variable allocation has failed, the output may be wrong!
void __fastcall std::_Rotate<std::_Deque_unchecked_iterator<std::_Deque_val<std::_Deque_simple_types<std::pair<std::string,std::string>>>>,__int64,std::pair<std::string,std::string>>(
        __m128i *_First,
        std::_Deque_unchecked_iterator<std::_Deque_val<std::_Deque_simple_types<std::pair<std::string,std::string > > > > *_Mid,
        std::_Deque_unchecked_iterator<std::_Deque_val<std::_Deque_simple_types<std::pair<std::string,std::string > > > > *_Last,
        __int64 *a4)
{
  unsigned __int64 Myoff; // r15
  signed __int64 v6; // r14
  __int64 v7; // rbx
  __int64 v8; // r9
  __int64 v9; // rax
  __m128i v10; // xmm0
  unsigned __int64 v11; // xmm0_8
  unsigned __int64 v12; // rsi
  std::_Deque_unchecked_iterator<std::_Deque_val<std::_Deque_simple_types<std::pair<std::string,std::string > > > > v13; // xmm1
  __m128i *v14; // rax
  __m128i v15; // xmm6
  unsigned __int64 v16; // rdi
  __m128i *v17; // rax
  __m128i v18; // xmm0
  std::_Deque_unchecked_iterator<std::_Deque_val<std::_Deque_simple_types<std::pair<std::string,std::string > > > > _Next1_8; // [rsp+28h] [rbp-31h] OVERLAPPED BYREF
  __m128i v20; // [rsp+38h] [rbp-21h] BYREF
  std::_Deque_unchecked_iterator<std::_Deque_val<std::_Deque_simple_types<std::pair<std::string,std::string > > > > v21; // [rsp+48h] [rbp-11h] BYREF
  std::_Deque_unchecked_iterator<std::_Deque_val<std::_Deque_simple_types<std::pair<std::string,std::string > > > > v22; // [rsp+58h] [rbp-1h] BYREF
  std::_Deque_unchecked_iterator<std::_Deque_val<std::_Deque_simple_types<std::pair<std::string,std::string > > > > v23; // [rsp+68h] [rbp+Fh] BYREF
  std::_Deque_unchecked_iterator<std::_Deque_val<std::_Deque_simple_types<std::pair<std::string,std::string > > > > v24; // [rsp+78h] [rbp+1Fh] BYREF

  Myoff = _Last->_Myoff;
  v6 = _Mid->_Myoff - _First->m128i_i64[1];
  v7 = Myoff - _First->m128i_i64[1];
  v8 = v6;
  if ( _Mid->_Myoff != _First->m128i_i64[1] )
  {
    do
    {
      v9 = v7;
      v7 = v8;
      v8 = v9 % v8;
    }
    while ( v8 );
  }
  if ( v7 < (__int64)(Myoff - _First->m128i_i64[1]) )
  {
    while ( v7 > 0 )
    {
      v10 = *_First;
      _Next1_8._Mycont = (const std::_Deque_val<std::_Deque_simple_types<std::pair<std::string,std::string > > > *)_First->m128i_i64[0];
      v11 = _mm_srli_si128(v10, 8).m128i_u64[0];
      v12 = v7 + v11;
      _Next1_8._Myoff = v7 + v11;
      v13 = _Next1_8;
      if ( v6 + v7 + v11 == Myoff )
      {
        v14 = &v20;
        v20 = *_First;
      }
      else
      {
        _Next1_8._Myoff = v6 + v7 + v11;
        v14 = (__m128i *)&v21;
        v21 = _Next1_8;
      }
      v15 = *v14;
      _Next1_8 = (std::_Deque_unchecked_iterator<std::_Deque_val<std::_Deque_simple_types<std::pair<std::string,std::string > > > >)*v14;
      v16 = _Next1_8._Myoff;
      do
      {
        _Next1_8 = (std::_Deque_unchecked_iterator<std::_Deque_val<std::_Deque_simple_types<std::pair<std::string,std::string > > > >)v15;
        v22 = v13;
        std::iter_swap<std::_Deque_unchecked_iterator<std::_Deque_val<std::_Deque_simple_types<std::pair<std::string,std::string>>>>,std::_Deque_unchecked_iterator<std::_Deque_val<std::_Deque_simple_types<std::pair<std::string,std::string>>>>>(
          &v22,
          &_Next1_8);
        v13 = (std::_Deque_unchecked_iterator<std::_Deque_val<std::_Deque_simple_types<std::pair<std::string,std::string > > > >)v15;
        if ( v6 >= (__int64)(Myoff - v16) )
        {
          v18 = *_First;
          _Next1_8._Mycont = (const std::_Deque_val<std::_Deque_simple_types<std::pair<std::string,std::string > > > *)_First->m128i_i64[0];
          _Next1_8._Myoff = v6 - (Myoff - v16) + _mm_srli_si128(v18, 8).m128i_u64[0];
          v17 = (__m128i *)&v24;
          v24 = _Next1_8;
        }
        else
        {
          _Next1_8._Mycont = (const std::_Deque_val<std::_Deque_simple_types<std::pair<std::string,std::string > > > *)v15.m128i_i64[0];
          _Next1_8._Myoff = v6 + v16;
          v17 = (__m128i *)&v23;
          v23 = _Next1_8;
        }
        v15 = *v17;
        v16 = _mm_srli_si128(*v17, 8).m128i_u64[0];
      }
      while ( v16 != v12 );
      --v7;
    }
  }
}
