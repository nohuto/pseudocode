/*
 * XREFs of _lambda_63bdfb084a2fb5d030e03c3498d1b8f6_::operator() @ 0x18015B880
 * Callers:
 *     ?ParseAdvancedPropertySelector@PropertySelector@Diagnostics@Microsoft@@SA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV123@@Z @ 0x18015C690 (-ParseAdvancedPropertySelector@PropertySelector@Diagnostics@Microsoft@@SA_NV-$basic_string_view@.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B650 (__security_check_cookie.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003F4EC (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ??$?0Vsz_wstring_view@@X@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBVsz_wstring_view@@AEBV?$allocator@_W@1@@Z @ 0x180040D48 (--$-0Vsz_wstring_view@@X@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AE.c)
 *     ??$_Traits_equal@U?$char_traits@_W@std@@@std@@YA_NQEB_W_K01@Z @ 0x18005F57C (--$_Traits_equal@U-$char_traits@_W@std@@@std@@YA_NQEB_W_K01@Z.c)
 *     ??$ToUIntTStrict@_K@String@Utils@Diagnostics@Microsoft@@SAJAEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEA_KE_N@Z @ 0x180065274 (--$ToUIntTStrict@_K@String@Utils@Diagnostics@Microsoft@@SAJAEBV-$basic_string@_WU-$char_traits@_.c)
 *     ??$_Emplace_reallocate@AEB_K@?$vector@UPropertyKey@Diagnostics@Microsoft@@V?$allocator@UPropertyKey@Diagnostics@Microsoft@@@std@@@std@@QEAAPEAUPropertyKey@Diagnostics@Microsoft@@QEAU234@AEB_K@Z @ 0x18015A174 (--$_Emplace_reallocate@AEB_K@-$vector@UPropertyKey@Diagnostics@Microsoft@@V-$allocator@UProperty.c)
 *     ??$emplace_back@AEAV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@?$vector@UPropertyKey@Diagnostics@Microsoft@@V?$allocator@UPropertyKey@Diagnostics@Microsoft@@@std@@@std@@QEAAAEAUPropertyKey@Diagnostics@Microsoft@@AEAV?$basic_string_view@_WU?$char_traits@_W@std@@@1@@Z @ 0x18015B3F4 (--$emplace_back@AEAV-$basic_string_view@_WU-$char_traits@_W@std@@@std@@@-$vector@UPropertyKey@Di.c)
 *     ??$emplace_back@AEA_K@?$vector@UPropertyKey@Diagnostics@Microsoft@@V?$allocator@UPropertyKey@Diagnostics@Microsoft@@@std@@@std@@QEAAAEAUPropertyKey@Diagnostics@Microsoft@@AEA_K@Z @ 0x18015B4FC (--$emplace_back@AEA_K@-$vector@UPropertyKey@Diagnostics@Microsoft@@V-$allocator@UPropertyKey@Dia.c)
 */

char __fastcall lambda_63bdfb084a2fb5d030e03c3498d1b8f6_::operator()(__int64 a1, __m128i *a2)
{
  _BYTE *v2; // rbx
  __m128i v5; // xmm1
  _BYTE *v6; // rax
  char *v7; // rcx
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // rdx
  _QWORD *v11; // rax
  int v12; // ebx
  __int64 v14; // [rsp+20h] [rbp-68h] BYREF
  __m128i v15; // [rsp+30h] [rbp-58h] BYREF
  _BYTE v16[32]; // [rsp+40h] [rbp-48h] BYREF

  v2 = *(_BYTE **)a1;
  if ( !**(_BYTE **)a1 )
  {
    v5 = *a2;
    v6 = *(_BYTE **)(a1 + 8);
    v7 = (char *)a2->m128i_i64[0];
    v8 = _mm_srli_si128(*a2, 8).m128i_u64[0];
    if ( !*v6 )
    {
      if ( std::_Traits_equal<std::char_traits<wchar_t>>(v7, v8, (char *)L"*", 1LL) )
        *v2 = 1;
      std::vector<Microsoft::Diagnostics::PropertyKey>::emplace_back<std::wstring_view &>(
        *(_QWORD *)(a1 + 16),
        (__int128 *)a2->m128i_i8);
      return 1;
    }
    if ( std::_Traits_equal<std::char_traits<wchar_t>>(v7, v8, (char *)L"*", 1LL) )
    {
      *v2 = 1;
      v9 = *(_QWORD *)(a1 + 16);
      v10 = *(_QWORD *)(v9 + 8);
      if ( *(_QWORD *)(v9 + 16) == v10 )
      {
        std::vector<Microsoft::Diagnostics::PropertyKey>::_Emplace_reallocate<unsigned __int64 const &>(
          (char **)v9,
          (char *)v10,
          &Microsoft::Diagnostics::PropertyKey::k_indexAll);
      }
      else
      {
        *(_QWORD *)(v10 + 16) = 0LL;
        *(_QWORD *)(v10 + 24) = 7LL;
        *(_WORD *)v10 = 0;
        *(_QWORD *)(v10 + 32) = -2LL;
        *(_QWORD *)(v9 + 8) += 40LL;
      }
      return 1;
    }
    v14 = 0LL;
    v15 = v5;
    v11 = (_QWORD *)std::wstring::wstring((__int64)v16, (const void **)&v15);
    v12 = Microsoft::Diagnostics::Utils::String::ToUIntTStrict<unsigned __int64>(v11);
    std::wstring::_Tidy_deallocate((__int64)v16);
    if ( v12 >= 0 )
    {
      std::vector<Microsoft::Diagnostics::PropertyKey>::emplace_back<unsigned __int64 &>(*(_QWORD *)(a1 + 16), &v14);
      return 1;
    }
  }
  return 0;
}
