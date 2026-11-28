/*
 * XREFs of _lambda_63bdfb084a2fb5d030e03c3498d1b8f6_::operator() @ 0x18015A3F8
 * Callers:
 *     ?ParseAdvancedPropertySelector@PropertySelector@Diagnostics@Microsoft@@SA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV123@@Z @ 0x18015B214 (-ParseAdvancedPropertySelector@PropertySelector@Diagnostics@Microsoft@@SA_NV-$basic_string_view@.c)
 * Callees:
 *     ??$_Traits_equal@U?$char_traits@_W@std@@@std@@YA_NQEB_W_K01@Z @ 0x180064754 (--$_Traits_equal@U-$char_traits@_W@std@@@std@@YA_NQEB_W_K01@Z.c)
 *     ??$ToUIntTStrict@_K@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEA_KE_N@Z @ 0x180075FD8 (--$ToUIntTStrict@_K@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits.c)
 *     ??$_Emplace_reallocate@AEB_K@?$vector@UPropertyKey@Diagnostics@Microsoft@@V?$allocator@UPropertyKey@Diagnostics@Microsoft@@@std@@@std@@QEAAPEAUPropertyKey@Diagnostics@Microsoft@@QEAU234@AEB_K@Z @ 0x180158C54 (--$_Emplace_reallocate@AEB_K@-$vector@UPropertyKey@Diagnostics@Microsoft@@V-$allocator@UProperty.c)
 *     ??$emplace_back@AEAV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@?$vector@UPropertyKey@Diagnostics@Microsoft@@V?$allocator@UPropertyKey@Diagnostics@Microsoft@@@std@@@std@@QEAAAEAUPropertyKey@Diagnostics@Microsoft@@AEAV?$basic_string_view@_WU?$char_traits@_W@std@@@1@@Z @ 0x180159F0C (--$emplace_back@AEAV-$basic_string_view@_WU-$char_traits@_W@std@@@std@@@-$vector@UPropertyKey@Di.c)
 *     ??$emplace_back@AEA_K@?$vector@UPropertyKey@Diagnostics@Microsoft@@V?$allocator@UPropertyKey@Diagnostics@Microsoft@@@std@@@std@@QEAAAEAUPropertyKey@Diagnostics@Microsoft@@AEA_K@Z @ 0x18015A00C (--$emplace_back@AEA_K@-$vector@UPropertyKey@Diagnostics@Microsoft@@V-$allocator@UPropertyKey@Dia.c)
 */

char __fastcall lambda_63bdfb084a2fb5d030e03c3498d1b8f6_::operator()(__int64 a1, __m128i *a2)
{
  __m128i v4; // xmm1
  _BYTE *v5; // rax
  __int64 v6; // rcx
  __int64 v7; // rdx
  _BYTE *v8; // r11
  _BYTE *v9; // r11
  __int64 v10; // rcx
  __int64 v11; // rdx
  __m128i v13; // [rsp+20h] [rbp-18h] BYREF
  __int64 v14; // [rsp+40h] [rbp+8h] BYREF

  if ( !**(_BYTE **)a1 )
  {
    v4 = *a2;
    v5 = *(_BYTE **)(a1 + 8);
    v6 = a2->m128i_i64[0];
    v7 = _mm_srli_si128(*a2, 8).m128i_u64[0];
    if ( !*v5 )
    {
      if ( std::_Traits_equal<std::char_traits<wchar_t>>(v6, v7, L"*", 1LL) )
        *v8 = 1;
      std::vector<Microsoft::Diagnostics::PropertyKey>::emplace_back<std::wstring_view &>(
        *(_QWORD *)(a1 + 16),
        (__int128 *)a2->m128i_i8);
      return 1;
    }
    if ( std::_Traits_equal<std::char_traits<wchar_t>>(v6, v7, L"*", 1LL) )
    {
      *v9 = 1;
      v10 = *(_QWORD *)(a1 + 16);
      v11 = *(_QWORD *)(v10 + 8);
      if ( *(_QWORD *)(v10 + 16) == v11 )
      {
        std::vector<Microsoft::Diagnostics::PropertyKey>::_Emplace_reallocate<unsigned __int64 const &>(
          (char **)v10,
          (char *)v11,
          &Microsoft::Diagnostics::PropertyKey::k_indexAll);
      }
      else
      {
        *(_QWORD *)(v11 + 16) = 0LL;
        *(_QWORD *)(v11 + 24) = 7LL;
        *(_WORD *)v11 = 0;
        *(_QWORD *)(v11 + 32) = -2LL;
        *(_QWORD *)(v10 + 8) += 40LL;
      }
      return 1;
    }
    v14 = 0LL;
    v13 = v4;
    if ( (int)Microsoft::Diagnostics::Utils::String::ToUIntTStrict<unsigned __int64>(&v13, (unsigned __int64 *)&v14) >= 0 )
    {
      std::vector<Microsoft::Diagnostics::PropertyKey>::emplace_back<unsigned __int64 &>(*(_QWORD *)(a1 + 16), &v14);
      return 1;
    }
  }
  return 0;
}
