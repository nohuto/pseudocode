/*
 * XREFs of ?ParseAdvancedPropertySelector@PropertySelector@Diagnostics@Microsoft@@SA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV123@@Z @ 0x18015B214
 * Callers:
 *     ?ParseSelectFieldsAttribute@TransitionDef@Diagnostics@Microsoft@@AEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18015CE78 (-ParseSelectFieldsAttribute@TransitionDef@Diagnostics@Microsoft@@AEAAJV-$basic_string_view@_WU-$.c)
 * Callees:
 *     ?substr@?$basic_string_view@_WU?$char_traits@_W@std@@@std@@QEBA?AV12@_K_K@Z @ 0x18006935C (-substr@-$basic_string_view@_WU-$char_traits@_W@std@@@std@@QEBA-AV12@_K_K@Z.c)
 *     _lambda_63bdfb084a2fb5d030e03c3498d1b8f6_::operator() @ 0x18015A3F8 (_lambda_63bdfb084a2fb5d030e03c3498d1b8f6_--operator().c)
 */

char __fastcall Microsoft::Diagnostics::PropertySelector::ParseAdvancedPropertySelector(_QWORD *a1, __int64 a2)
{
  char v3; // r9
  unsigned __int64 v4; // rax
  __int16 v5; // si
  unsigned __int64 v6; // r8
  unsigned __int64 v7; // rbx
  __int16 v8; // di
  __int64 v9; // rcx
  __m128i v11; // [rsp+20h] [rbp-40h] BYREF
  __int64 v12[2]; // [rsp+30h] [rbp-30h] BYREF
  _QWORD v13[4]; // [rsp+40h] [rbp-20h] BYREF
  char v14; // [rsp+90h] [rbp+30h] BYREF
  char v15; // [rsp+98h] [rbp+38h] BYREF

  v13[2] = a2;
  v14 = 0;
  v13[0] = &v15;
  v15 = 0;
  v13[1] = &v14;
  v3 = 0;
  v4 = a1[1];
  v5 = 0;
  v6 = 0LL;
  v7 = 0LL;
  if ( v4 )
  {
    do
    {
      v8 = *(_WORD *)(*a1 + 2 * v7);
      if ( (unsigned __int16)(v8 - 46) <= 0x2Fu && (v9 = 0xA00000000001LL, _bittest64(&v9, (unsigned __int16)(v8 - 46))) )
      {
        if ( v6 < v7 )
        {
          v11 = *(__m128i *)std::wstring_view::substr(a1, v12, v6, v7 - v6);
          if ( !lambda_63bdfb084a2fb5d030e03c3498d1b8f6_::operator()((__int64)v13, &v11) )
            return 0;
          v3 = v14;
        }
        if ( v8 == 91 )
        {
          if ( v3 || !v5 || v5 == 46 )
            return 0;
          v3 = 1;
        }
        else if ( v8 == 93 )
        {
          v3 = 0;
        }
        v14 = v3;
        v6 = v7 + 1;
      }
      else if ( v5 == 93 )
      {
        return 0;
      }
      v4 = a1[1];
      ++v7;
      v5 = v8;
    }
    while ( v7 < v4 );
    if ( v3 || v8 == 46 )
      return 0;
  }
  if ( v6 < v4
    && (v11 = *(__m128i *)std::wstring_view::substr(a1, v12, v6, v4 - v6),
        !lambda_63bdfb084a2fb5d030e03c3498d1b8f6_::operator()((__int64)v13, &v11)) )
  {
    return 0;
  }
  else
  {
    return 1;
  }
}
