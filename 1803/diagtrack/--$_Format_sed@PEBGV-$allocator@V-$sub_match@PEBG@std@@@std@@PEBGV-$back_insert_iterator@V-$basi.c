/*
 * XREFs of ??$_Format_sed@PEBGV?$allocator@V?$sub_match@PEBG@std@@@std@@PEBGV?$back_insert_iterator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@YA?AV?$back_insert_iterator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@0@AEBV?$match_results@PEBGV?$allocator@V?$sub_match@PEBG@std@@@std@@@0@V10@PEBG2W4match_flag_type@regex_constants@0@@Z @ 0x1801CE67C
 * Callers:
 *     ??$_Regex_replace1@V?$back_insert_iterator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@PEBGV?$regex_traits@G@2@GU?$char_traits@G@2@V?$allocator@G@2@@std@@YA?AV?$back_insert_iterator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@0@V10@PEBG1AEBV?$basic_regex@GV?$regex_traits@G@std@@@0@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@W4match_flag_type@regex_constants@0@@Z @ 0x1801CE830 (--$_Regex_replace1@V-$back_insert_iterator@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G.c)
 * Callees:
 *     ?push_back@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXG@Z @ 0x180050F08 (-push_back@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXG@Z.c)
 */

const void ***__fastcall std::_Format_sed<unsigned short const *,std::allocator<std::sub_match<unsigned short const *>>,unsigned short const *,std::back_insert_iterator<std::wstring>>(
        const void ***a1,
        __int64 a2,
        const void **a3,
        unsigned __int16 *a4,
        unsigned __int16 *a5)
{
  unsigned __int16 *v5; // rdi
  const void ***v8; // r12
  __int64 v9; // rdx
  __m128i *v10; // r8
  unsigned __int16 *v11; // r14
  __int64 v12; // r15
  unsigned __int64 v13; // rax
  unsigned __int64 v14; // rsi
  __int64 v15; // r9
  __int64 v16; // r8
  __int64 v17; // r14
  unsigned __int16 *v18; // rsi
  unsigned __int64 v19; // rax
  unsigned __int64 v20; // r15

  v5 = a4;
  v8 = a1;
  if ( a4 != a5 )
  {
    do
    {
      v9 = *v5++;
      if ( (_WORD)v9 == 38 )
      {
        v10 = *(__m128i **)(a2 + 16);
        if ( (*(_QWORD *)(a2 + 24) - (_QWORD)v10) / 24LL )
        {
          v11 = (unsigned __int16 *)v10->m128i_i64[0];
          v12 = 0LL;
          v13 = _mm_srli_si128(*v10, 8).m128i_u64[0];
          v14 = (v13 - v10->m128i_i64[0] + 1) >> 1;
          if ( v10->m128i_i64[0] > v13 )
            v14 = 0LL;
          if ( v14 )
          {
            do
            {
              std::wstring::push_back(a3, *v11);
              ++v12;
              ++v11;
            }
            while ( v12 != v14 );
          }
        }
      }
      else
      {
        if ( (_WORD)v9 != 92 )
          goto LABEL_18;
        if ( v5 == a5 )
          break;
        v9 = *v5++;
        if ( (unsigned __int16)(v9 - 48) <= 9u )
        {
          v15 = *(_QWORD *)(a2 + 16);
          v16 = (unsigned int)(unsigned __int16)v9 - 48;
          if ( (int)v16 < (int)((*(_QWORD *)(a2 + 24) - v15) / 24) )
          {
            v17 = 0LL;
            v18 = *(unsigned __int16 **)(v15 + 24 * v16);
            v19 = _mm_srli_si128(*(__m128i *)(v15 + 24 * v16), 8).m128i_u64[0];
            v20 = (v19 - (unsigned __int64)v18 + 1) >> 1;
            if ( (unsigned __int64)v18 > v19 )
              v20 = 0LL;
            if ( v20 )
            {
              do
              {
                std::wstring::push_back(a3, *v18);
                ++v17;
                ++v18;
              }
              while ( v17 != v20 );
            }
          }
        }
        else
        {
LABEL_18:
          std::wstring::push_back(a3, v9);
        }
      }
    }
    while ( v5 != a5 );
    v8 = a1;
  }
  *v8 = a3;
  return v8;
}
