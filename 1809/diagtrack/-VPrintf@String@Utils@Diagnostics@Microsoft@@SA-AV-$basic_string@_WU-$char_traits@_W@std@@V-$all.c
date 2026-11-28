/*
 * XREFs of ?VPrintf@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@6@PEAD@Z @ 0x1800EB9A4
 * Callers:
 *     ?VPrintf@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@6@ZZ @ 0x1800EBBD0 (-VPrintf@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_traits@__ea_1800EBBD0.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     ??A?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEA_W_K@Z @ 0x18001272C (--A-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEA_W_K@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013304 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003DE0C (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z @ 0x18003DEC4 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z.c)
 *     ?append@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@_K_W@Z @ 0x180045470 (-append@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@_K_W@Z.c)
 *     ?StringCchPrintfExW@@YAJPEA_W_KPEAPEA_WPEA_KKPEB_WZZ @ 0x180082350 (-StringCchPrintfExW@@YAJPEA_W_KPEAPEA_WPEA_KKPEB_WZZ.c)
 *     ?StringCchVPrintfExW@@YAJPEA_W_KPEAPEA_WPEA_KKPEB_WPEAD@Z @ 0x1800EB8DC (-StringCchVPrintfExW@@YAJPEA_W_KPEAPEA_WPEA_KKPEB_WPEAD@Z.c)
 */

// Hidden C++ exception states: #wind=2
_QWORD *__fastcall Microsoft::Diagnostics::Utils::String::VPrintf(_QWORD *a1, __m128i *a2, va_list a3)
{
  __int64 v6; // r14
  _QWORD *v7; // rax
  __m128i v8; // xmm1
  char *v9; // rax
  wchar_t **v10; // r8
  int v11; // eax
  int v12; // esi
  unsigned __int64 v13; // rdi
  _QWORD *v14; // rax
  unsigned int v16; // [rsp+28h] [rbp-49h]
  unsigned __int64 v17[3]; // [rsp+50h] [rbp-21h] BYREF
  _QWORD v18[4]; // [rsp+68h] [rbp-9h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D0h] [rbp+5Fh]

  v17[1] = -2LL;
  v17[2] = (unsigned __int64)a1;
  v17[0] = 0LL;
  LODWORD(v6) = 128;
  a1[2] = 0LL;
  a1[3] = 7LL;
  *(_WORD *)a1 = 0;
  do
  {
    if ( (unsigned int)v6 >= 0x7FFFFFFF )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        1615LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\StringUtils.h",
        (const char *)0x80070057LL);
      __debugbreak();
    }
    v6 = (unsigned int)(2 * v6);
    if ( (unsigned __int64)(unsigned int)v6 > a1[2] )
    {
      std::wstring::append(a1, (unsigned int)v6 - a1[2], 0LL);
    }
    else
    {
      a1[2] = (unsigned int)v6;
      v7 = a1;
      if ( a1[3] >= 8uLL )
        v7 = (_QWORD *)*a1;
      *((_WORD *)v7 + v6) = 0;
    }
    v8 = *a2;
    v18[2] = 0LL;
    v18[3] = 7LL;
    LOWORD(v18[0]) = 0;
    std::wstring::assign((char *)v18, (const void *)v8.m128i_i64[0], _mm_srli_si128(v8, 8).m128i_u64[0]);
    v9 = std::wstring::operator[](a1, 0LL);
    if ( a3 )
      v11 = StringCchVPrintfExW((wchar_t *)v9, (unsigned int)v6, v10, v17, v16, (const wchar_t *)v10, a3);
    else
      v11 = StringCchPrintfExW((STRSAFE_LPWSTR)v9, (unsigned int)v6, 0LL, v17, 0, (STRSAFE_LPCWSTR)v10);
    v12 = v11;
    std::wstring::_Tidy_deallocate((__int64)v18);
  }
  while ( v12 == -2147024774 );
  if ( v12 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      1643LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\StringUtils.h",
      (const char *)(unsigned int)v12);
    __debugbreak();
  }
  v13 = (unsigned int)v6 - v17[0];
  if ( v13 > a1[2] )
  {
    std::wstring::append(a1, v13 - a1[2], 0LL);
  }
  else
  {
    a1[2] = v13;
    v14 = a1;
    if ( a1[3] >= 8uLL )
      v14 = (_QWORD *)*a1;
    *((_WORD *)v14 + v13) = 0;
  }
  return a1;
}
