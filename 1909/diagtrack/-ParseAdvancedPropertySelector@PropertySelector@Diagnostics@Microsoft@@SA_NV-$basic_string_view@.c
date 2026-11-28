/*
 * XREFs of ?ParseAdvancedPropertySelector@PropertySelector@Diagnostics@Microsoft@@SA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV123@@Z @ 0x18015C690
 * Callers:
 *     ?ParseSelectFieldsAttribute@TransitionDef@Diagnostics@Microsoft@@AEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18015E434 (-ParseSelectFieldsAttribute@TransitionDef@Diagnostics@Microsoft@@AEAAJV-$basic_string_view@_WU-$.c)
 * Callees:
 *     ?substr@?$basic_string_view@_WU?$char_traits@_W@std@@@std@@QEBA?AV12@_K_K@Z @ 0x180064560 (-substr@-$basic_string_view@_WU-$char_traits@_W@std@@@std@@QEBA-AV12@_K_K@Z.c)
 *     _lambda_63bdfb084a2fb5d030e03c3498d1b8f6_::operator() @ 0x18015B880 (_lambda_63bdfb084a2fb5d030e03c3498d1b8f6_--operator().c)
 */

char __fastcall Microsoft::Diagnostics::PropertySelector::ParseAdvancedPropertySelector(__int16 **a1, __int64 a2)
{
  unsigned __int64 v2; // rsi
  char v4; // r9
  __int16 v5; // r14
  unsigned __int64 v6; // r8
  unsigned __int64 v7; // rbx
  __int16 *v8; // r15
  __int16 v9; // di
  __int64 v10; // rcx
  __m128i v12; // [rsp+20h] [rbp-40h] BYREF
  __int64 v13[2]; // [rsp+30h] [rbp-30h] BYREF
  _QWORD v14[4]; // [rsp+40h] [rbp-20h] BYREF
  char v15; // [rsp+A0h] [rbp+40h] BYREF
  char v16; // [rsp+A8h] [rbp+48h] BYREF

  v2 = (unsigned __int64)a1[1];
  v14[0] = &v16;
  v15 = 0;
  v14[1] = &v15;
  v16 = 0;
  v4 = 0;
  v14[2] = a2;
  v5 = 0;
  v6 = 0LL;
  v7 = 0LL;
  if ( v2 )
  {
    v8 = *a1;
    do
    {
      v9 = *v8;
      if ( (unsigned __int16)(*v8 - 46) <= 0x2Fu
        && (v10 = 0xA00000000001LL, _bittest64(&v10, (unsigned __int16)(*v8 - 46))) )
      {
        if ( v6 < v7 )
        {
          v12 = *(__m128i *)std::wstring_view::substr(a1, v13, v6, v7 - v6);
          if ( !lambda_63bdfb084a2fb5d030e03c3498d1b8f6_::operator()((__int64)v14, &v12) )
            return 0;
          v4 = v15;
        }
        if ( v9 == 91 )
        {
          if ( v4 || !v5 || v5 == 46 )
            return 0;
          v4 = 1;
        }
        else if ( v9 == 93 )
        {
          v4 = 0;
        }
        v15 = v4;
        v6 = v7 + 1;
      }
      else if ( v5 == 93 )
      {
        return 0;
      }
      ++v7;
      ++v8;
      v5 = v9;
    }
    while ( v7 < v2 );
    if ( v4 || v9 == 46 )
      return 0;
  }
  if ( v6 < v2
    && (v12 = *(__m128i *)std::wstring_view::substr(a1, v13, v6, v2 - v6),
        !lambda_63bdfb084a2fb5d030e03c3498d1b8f6_::operator()((__int64)v14, &v12)) )
  {
    return 0;
  }
  else
  {
    return 1;
  }
}
