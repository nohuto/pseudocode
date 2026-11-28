/*
 * XREFs of _lambda_bd7fa16b69144fd9ff97c457bb4ba1b0_::operator() @ 0x1800154F0
 * Callers:
 *     ?ValidatePathStartsWith@FileSystem@Utils@Diagnostics@Microsoft@@SA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x180017368 (-ValidatePathStartsWith@FileSystem@Utils@Diagnostics@Microsoft@@SA_NV-$basic_string_view@_WU-$ch.c)
 * Callees:
 *     ??1?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@XZ @ 0x180002960 (--1-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013304 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@1@AEBV?$allocator@_W@1@@Z @ 0x1800407D4 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@V-$basic_string_view@_WU.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@_K_W@Z @ 0x180040824 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@_K_W@Z.c)
 *     ?resize@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAX_K_W@Z @ 0x180045B24 (-resize@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAX_K_W@Z.c)
 *     ??$replace@V?$_String_iterator@V?$_String_val@U?$_Simple_types@_W@std@@@std@@@std@@_W@std@@YAXV?$_String_iterator@V?$_String_val@U?$_Simple_types@_W@std@@@std@@@0@0AEB_W1@Z @ 0x180085E28 (--$replace@V-$_String_iterator@V-$_String_val@U-$_Simple_types@_W@std@@@std@@@std@@_W@std@@YAXV-.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall lambda_bd7fa16b69144fd9ff97c457bb4ba1b0_::operator()(__int64 a1, __int64 a2, __int128 *a3)
{
  PCWSTR *v4; // rcx
  char *v5; // rdx
  PCWSTR *v6; // rcx
  const WCHAR *v7; // r8
  WCHAR *v8; // rcx
  HRESULT v9; // eax
  const wchar_t *v10; // rcx
  size_t v11; // rax
  __int16 v13; // [rsp+20h] [rbp-60h] BYREF
  __int16 v14; // [rsp+22h] [rbp-5Eh] BYREF
  int v15; // [rsp+24h] [rbp-5Ch]
  __int64 v16; // [rsp+28h] [rbp-58h]
  __int64 v17; // [rsp+30h] [rbp-50h]
  __int128 v18; // [rsp+40h] [rbp-40h] BYREF
  PCWSTR pszPathIn[3]; // [rsp+50h] [rbp-30h] BYREF
  unsigned __int64 v20; // [rsp+68h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+8h]

  v16 = -2LL;
  v17 = a2;
  v15 = 0;
  v18 = *a3;
  std::wstring::wstring(pszPathIn, &v18);
  v13 = 92;
  v14 = 47;
  v4 = pszPathIn;
  if ( v20 >= 8 )
    v4 = (PCWSTR *)pszPathIn[0];
  v5 = (char *)v4 + 2 * (__int64)pszPathIn[2];
  v6 = pszPathIn;
  if ( v20 >= 8 )
    v6 = (PCWSTR *)pszPathIn[0];
  ((void (__fastcall *)(PCWSTR *, char *, __int16 *, __int16 *))std::replace<std::_String_iterator<std::_String_val<std::_Simple_types<wchar_t>>>,wchar_t>)(
    v6,
    v5,
    &v14,
    &v13);
  std::wstring::wstring(a2, 0x8000LL, 0LL);
  v15 = 1;
  v7 = (const WCHAR *)pszPathIn;
  if ( v20 >= 8 )
    v7 = pszPathIn[0];
  v8 = (WCHAR *)a2;
  if ( *(_QWORD *)(a2 + 24) >= 8uLL )
    v8 = *(WCHAR **)a2;
  v9 = PathCchCanonicalizeEx(v8, *(_QWORD *)(a2 + 16), v7, 0x10u);
  if ( v9 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      1078LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\FileSystemUtils.h",
      (const char *)(unsigned int)v9);
    __debugbreak();
  }
  v10 = (const wchar_t *)a2;
  if ( *(_QWORD *)(a2 + 24) >= 8uLL )
    v10 = *(const wchar_t **)a2;
  v11 = wcsnlen(v10, *(_QWORD *)(a2 + 16));
  std::wstring::resize(a2, v11);
  std::wstring::~wstring((__int64)pszPathIn);
  return a2;
}
