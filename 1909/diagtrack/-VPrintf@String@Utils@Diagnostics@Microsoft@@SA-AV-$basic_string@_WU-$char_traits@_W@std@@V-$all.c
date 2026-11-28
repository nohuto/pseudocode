/*
 * XREFs of ?VPrintf@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@6@PEAD@Z @ 0x1800E64F0
 * Callers:
 *     ?VPrintf@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@6@ZZ @ 0x1800E66E8 (-VPrintf@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_traits@__ea_1800E66E8.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B650 (__security_check_cookie.c)
 *     ??A?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEA_W_K@Z @ 0x180012DB0 (--A-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEA_W_K@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013B94 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003F4EC (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ??$?0Vsz_wstring_view@@X@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBVsz_wstring_view@@AEBV?$allocator@_W@1@@Z @ 0x180040D48 (--$-0Vsz_wstring_view@@X@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AE.c)
 *     ?append@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@_K_W@Z @ 0x180045D0C (-append@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@_K_W@Z.c)
 *     ?StringCchPrintfExW@@YAJPEA_W_KPEAPEA_WPEA_KKPEB_WZZ @ 0x1800741A4 (-StringCchPrintfExW@@YAJPEA_W_KPEAPEA_WPEA_KKPEB_WZZ.c)
 *     ?StringCchVPrintfExW@@YAJPEA_W_KPEAPEA_WPEA_KKPEB_WPEAD@Z @ 0x1800E6428 (-StringCchVPrintfExW@@YAJPEA_W_KPEAPEA_WPEA_KKPEB_WPEAD@Z.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall Microsoft::Diagnostics::Utils::String::VPrintf(_QWORD *a1, const void **a2, va_list a3)
{
  __int64 v6; // r14
  _QWORD *v7; // rax
  char *v8; // rax
  wchar_t **v9; // r8
  int v10; // eax
  int v11; // esi
  unsigned __int64 v12; // rdi
  _QWORD *v13; // rax
  unsigned int v15; // [rsp+28h] [rbp-49h]
  unsigned __int64 v16[3]; // [rsp+50h] [rbp-21h] BYREF
  _QWORD v17[3]; // [rsp+68h] [rbp-9h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D0h] [rbp+5Fh]

  v16[1] = -2LL;
  v16[2] = (unsigned __int64)a1;
  v16[0] = 0LL;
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
        1706LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\StringUtils.h",
        (const char *)0x80070057LL);
      __debugbreak();
    }
    v6 = (unsigned int)(2 * v6);
    if ( (unsigned __int64)(unsigned int)v6 > a1[2] )
    {
      std::wstring::append(a1, (unsigned int)v6 - a1[2], 0);
    }
    else
    {
      v7 = a1;
      if ( a1[3] >= 8uLL )
        v7 = (_QWORD *)*a1;
      a1[2] = (unsigned int)v6;
      *((_WORD *)v7 + v6) = 0;
    }
    std::wstring::wstring((__int64)v17, a2);
    v8 = std::wstring::operator[](a1, 0LL);
    if ( a3 )
      v10 = StringCchVPrintfExW((wchar_t *)v8, (unsigned int)v6, v9, v16, v15, (const wchar_t *)v9, a3);
    else
      v10 = StringCchPrintfExW((STRSAFE_LPWSTR)v8, (unsigned int)v6, 0LL, v16, 0, (STRSAFE_LPCWSTR)v9);
    v11 = v10;
    std::wstring::_Tidy_deallocate((__int64)v17);
  }
  while ( v11 == -2147024774 );
  if ( v11 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      1734LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\StringUtils.h",
      (const char *)(unsigned int)v11);
    __debugbreak();
  }
  v12 = (unsigned int)v6 - v16[0];
  if ( v12 > a1[2] )
  {
    std::wstring::append(a1, v12 - a1[2], 0);
  }
  else
  {
    v13 = a1;
    if ( a1[3] >= 8uLL )
      v13 = (_QWORD *)*a1;
    a1[2] = v12;
    *((_WORD *)v13 + v12) = 0;
  }
  return a1;
}
