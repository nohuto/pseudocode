/*
 * XREFs of ??$_Format_default@PEB_WV?$allocator@V?$sub_match@PEB_W@std@@@std@@PEB_WV?$back_insert_iterator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@YA?AV?$back_insert_iterator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@0@AEBV?$match_results@PEB_WV?$allocator@V?$sub_match@PEB_W@std@@@std@@@0@V10@PEB_W2W4match_flag_type@regex_constants@0@@Z @ 0x18022F3CC
 * Callers:
 *     ??$_Regex_replace1@V?$back_insert_iterator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@PEB_WV?$regex_traits@_W@2@_WU?$char_traits@_W@2@V?$allocator@_W@2@@std@@YA?AV?$back_insert_iterator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@0@V10@PEB_W1AEBV?$basic_regex@_WV?$regex_traits@_W@std@@@0@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@W4match_flag_type@regex_constants@0@@Z @ 0x18022F884 (--$_Regex_replace1@V-$back_insert_iterator@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator.c)
 * Callees:
 *     ?push_back@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAX_W@Z @ 0x180064000 (-push_back@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAX_W@Z.c)
 */

void ***__fastcall std::_Format_default<wchar_t const *,std::allocator<std::sub_match<wchar_t const *>>,wchar_t const *,std::back_insert_iterator<std::wstring>>(
        void ***a1,
        _QWORD *a2,
        void **a3,
        unsigned __int16 *a4,
        unsigned __int16 *a5)
{
  unsigned __int16 *v5; // rdi
  void ***v8; // r13
  __int64 v9; // rdx
  unsigned __int16 v10; // cx
  unsigned __int16 *v11; // r14
  __int64 v12; // r15
  unsigned __int64 v13; // rsi
  unsigned __int16 *v15; // r14
  __int64 v16; // r15
  unsigned __int64 v17; // rsi
  unsigned __int16 *v18; // rsi
  __m128i *v19; // r8
  unsigned __int16 *v20; // r14
  __int64 v21; // r15
  unsigned __int64 v22; // rax
  unsigned __int64 v23; // rsi
  int v24; // edx
  unsigned __int16 v25; // r8
  char v26; // si
  __int64 v27; // r8
  __int64 v28; // r9
  __int64 v29; // r14
  unsigned __int16 *v30; // rsi
  unsigned __int64 v31; // rax
  unsigned __int64 v32; // r15

  v5 = a4;
  v8 = a1;
  if ( a4 != a5 )
  {
    while ( 1 )
    {
      v9 = *v5++;
      if ( (_WORD)v9 != 36 )
        goto LABEL_5;
      if ( v5 == a5 )
        break;
      v10 = *v5;
      if ( *v5 == 36 )
      {
        std::wstring::push_back(a3, 36LL);
        ++v5;
        goto LABEL_15;
      }
      if ( v10 == 96 )
      {
        v11 = (unsigned __int16 *)a2[5];
        v12 = 0LL;
        v13 = (unsigned __int64)(a2[6] - (_QWORD)v11 + 1LL) >> 1;
        if ( (unsigned __int64)v11 > a2[6] )
          v13 = 0LL;
        if ( v13 )
        {
          do
          {
            std::wstring::push_back(a3, *v11);
            ++v12;
            ++v11;
          }
          while ( v12 != v13 );
        }
LABEL_14:
        ++v5;
        goto LABEL_15;
      }
      if ( v10 == 39 )
      {
        v15 = (unsigned __int16 *)a2[8];
        v16 = 0LL;
        v17 = (unsigned __int64)(a2[9] - (_QWORD)v15 + 1LL) >> 1;
        if ( (unsigned __int64)v15 > a2[9] )
          v17 = 0LL;
        if ( v17 )
        {
          do
          {
            std::wstring::push_back(a3, *v15);
            ++v16;
            ++v15;
          }
          while ( v16 != v17 );
        }
        goto LABEL_14;
      }
      v18 = v5 + 1;
      if ( v10 == 38 )
      {
        v19 = (__m128i *)a2[2];
        ++v5;
        if ( (a2[3] - (_QWORD)v19) / 24LL )
        {
          v20 = (unsigned __int16 *)v19->m128i_i64[0];
          v21 = 0LL;
          v22 = _mm_srli_si128(*v19, 8).m128i_u64[0];
          v23 = (v22 - v19->m128i_i64[0] + 1) >> 1;
          if ( v19->m128i_i64[0] > v22 )
            v23 = 0LL;
          if ( v23 )
          {
            do
            {
              std::wstring::push_back(a3, *v20);
              ++v21;
              ++v20;
            }
            while ( v21 != v23 );
          }
        }
        goto LABEL_15;
      }
      if ( (unsigned __int16)(v10 - 48) > 9u )
      {
        std::wstring::push_back(a3, 36LL);
        std::wstring::push_back(a3, *v5++);
        goto LABEL_15;
      }
      ++v5;
      v24 = v10;
      if ( v18 == a5 || (v25 = *v18, (unsigned __int16)(*v18 - 48) > 9u) )
      {
        v26 = 0;
      }
      else
      {
        v26 = 1;
        ++v5;
        v24 = v25 + 10 * (v10 - 48);
      }
      v27 = (unsigned int)(v24 - 48);
      if ( v24 != 48 )
      {
        v28 = a2[2];
        if ( (int)v27 < (int)((a2[3] - v28) / 24) )
        {
          v29 = 0LL;
          v30 = *(unsigned __int16 **)(v28 + 24 * v27);
          v31 = _mm_srli_si128(*(__m128i *)(v28 + 24 * v27), 8).m128i_u64[0];
          v32 = (v31 - (unsigned __int64)v30 + 1) >> 1;
          if ( (unsigned __int64)v30 > v31 )
            v32 = 0LL;
          if ( v32 )
          {
            do
            {
              std::wstring::push_back(a3, *v30);
              ++v29;
              ++v30;
            }
            while ( v29 != v32 );
          }
        }
        goto LABEL_15;
      }
      std::wstring::push_back(a3, 36LL);
      std::wstring::push_back(a3, 48LL);
      if ( v26 )
      {
        v9 = 48LL;
        goto LABEL_5;
      }
LABEL_15:
      if ( v5 == a5 )
      {
        v8 = a1;
        goto LABEL_17;
      }
    }
    v9 = 36LL;
LABEL_5:
    std::wstring::push_back(a3, v9);
    goto LABEL_15;
  }
LABEL_17:
  *v8 = a3;
  return v8;
}
