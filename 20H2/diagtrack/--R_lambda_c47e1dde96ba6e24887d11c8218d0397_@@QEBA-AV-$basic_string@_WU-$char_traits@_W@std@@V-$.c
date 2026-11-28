/*
 * XREFs of ??R_lambda_c47e1dde96ba6e24887d11c8218d0397_@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@2@@Z @ 0x1801E53E4
 * Callers:
 *     ?ValidatePathStartsWith@FileSystem@Utils@Diagnostics@Microsoft@@SA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x1801EA094 (-ValidatePathStartsWith@FileSystem@Utils@Diagnostics@Microsoft@@SA_NV-$basic_string_view@_WU-$ch.c)
 * Callees:
 *     ??$?0Vsz_wstring_view@@X@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBVsz_wstring_view@@AEBV?$allocator@_W@1@@Z @ 0x18001B7C0 (--$-0Vsz_wstring_view@@X@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AE.c)
 *     ?resize@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAX_K_W@Z @ 0x180031294 (-resize@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAX_K_W@Z.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@_K_W@Z @ 0x180031E50 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@_K_W@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18003C240 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800742EC (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?end@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA?AV?$_String_iterator@V?$_String_val@U?$_Simple_types@_W@std@@@std@@@2@XZ @ 0x180139FE8 (-end@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA-AV-$_String_iterator@V.c)
 *     __security_check_cookie @ 0x180154900 (__security_check_cookie.c)
 *     ??$replace@V?$_String_iterator@V?$_String_val@U?$_Simple_types@_W@std@@@std@@@std@@_W@std@@YAXV?$_String_iterator@V?$_String_val@U?$_Simple_types@_W@std@@@std@@@0@0AEB_W1@Z @ 0x1801E3464 (--$replace@V-$_String_iterator@V-$_String_val@U-$_Simple_types@_W@std@@@std@@@std@@_W@std@@YAXV-.c)
 */

// Hidden C++ exception states: #wind=2
WCHAR *__fastcall _lambda_c47e1dde96ba6e24887d11c8218d0397_::operator()(__int64 a1, WCHAR *a2, __m128i *a3)
{
  unsigned __int64 *v4; // rax
  PCWSTR *v5; // rcx
  const WCHAR *v6; // r8
  WCHAR *v7; // rcx
  HRESULT v8; // eax
  const wchar_t *v9; // rcx
  size_t v10; // rax
  __int64 v11; // r8
  __int64 v12; // r9
  unsigned __int16 v14; // [rsp+20h] [rbp-40h] BYREF
  unsigned __int16 v15; // [rsp+22h] [rbp-3Eh] BYREF
  int v16; // [rsp+24h] [rbp-3Ch]
  WCHAR *v17; // [rsp+28h] [rbp-38h]
  __int64 v18; // [rsp+30h] [rbp-30h] BYREF
  PCWSTR pszPathIn[3]; // [rsp+38h] [rbp-28h] BYREF
  unsigned __int64 v20; // [rsp+50h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+8h]

  v17 = a2;
  v16 = 0;
  std::wstring::wstring(pszPathIn, a3);
  v14 = 92;
  v15 = 47;
  v4 = std::wstring::end(pszPathIn, &v18);
  v5 = pszPathIn;
  if ( v20 >= 8 )
    v5 = (PCWSTR *)pszPathIn[0];
  std::replace<std::_String_iterator<std::_String_val<std::_Simple_types<wchar_t>>>,wchar_t>(v5, *v4, &v15, &v14);
  std::wstring::wstring(a2, 0x8000uLL, 0);
  v16 = 1;
  v6 = (const WCHAR *)pszPathIn;
  if ( v20 >= 8 )
    v6 = pszPathIn[0];
  v7 = a2;
  if ( *((_QWORD *)a2 + 3) >= 8uLL )
    v7 = *(WCHAR **)a2;
  v8 = PathCchCanonicalizeEx(v7, *((_QWORD *)a2 + 2), v6, 0x10u);
  if ( v8 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      1000LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\FileSystemUtils.h",
      (const char *)(unsigned int)v8);
    JUMPOUT(0x1801E5505LL);
  }
  v9 = (const wchar_t *)a2;
  if ( *((_QWORD *)a2 + 3) >= 8uLL )
    v9 = *(const wchar_t **)a2;
  v10 = wcsnlen(v9, *((_QWORD *)a2 + 2));
  std::wstring::resize((char *)a2, v10, v11, v12);
  std::wstring::_Tidy_deallocate((char **)pszPathIn);
  return a2;
}
