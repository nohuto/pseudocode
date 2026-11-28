/*
 * XREFs of _lambda_17fdcc420bc87a099254b686e7a1c519_::operator() @ 0x18000E1C4
 * Callers:
 *     ?ValidatePathStartsWith@FileSystem@Utils@Diagnostics@Microsoft@@SA_NV?$basic_string_view@GU?$char_traits@G@std@@@std@@0@Z @ 0x18000F3CC (-ValidatePathStartsWith@FileSystem@Utils@Diagnostics@Microsoft@@SA_NV-$basic_string_view@GU-$cha.c)
 * Callees:
 *     ??1?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@XZ @ 0x180003DB0 (--1-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@XZ.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@_KG@Z @ 0x180003F94 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@_KG@Z.c)
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180037AC0 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@_KG@Z @ 0x180037BF8 (-append@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@_KG@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@V?$basic_string_view@GU?$char_traits@G@std@@@1@AEBV?$allocator@G@1@@Z @ 0x180071074 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@V-$basic_string_view@GU-$ch.c)
 */

// Hidden C++ exception states: #wind=2
WCHAR *__fastcall lambda_17fdcc420bc87a099254b686e7a1c519_::operator()(__int64 a1, WCHAR *a2, __int128 *a3)
{
  __int64 v5; // rax
  WCHAR *v6; // rcx
  HRESULT v7; // eax
  const wchar_t *v8; // rcx
  size_t v9; // rax
  WCHAR *v10; // rcx
  __int128 v12; // [rsp+40h] [rbp-48h] BYREF
  unsigned __int64 v13[4]; // [rsp+50h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]

  std::wstring::wstring((__int64)a2, 0x8000uLL, 0LL);
  v12 = *a3;
  v5 = std::wstring::wstring(v13, &v12);
  if ( *(_QWORD *)(v5 + 24) >= 8uLL )
    v5 = *(_QWORD *)v5;
  v6 = a2;
  if ( *((_QWORD *)a2 + 3) >= 8uLL )
    v6 = *(WCHAR **)a2;
  v7 = PathCchCanonicalizeEx(v6, *((_QWORD *)a2 + 2), (PCWSTR)v5, 0x10u);
  if ( v7 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x346,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\common\\FileSystemUtils.h",
      (const char *)(unsigned int)v7,
      1);
    __debugbreak();
  }
  std::wstring::~wstring(v13);
  v8 = (const wchar_t *)a2;
  if ( *((_QWORD *)a2 + 3) >= 8uLL )
    v8 = *(const wchar_t **)a2;
  v9 = wcsnlen(v8, *((_QWORD *)a2 + 2));
  v10 = a2;
  if ( v9 > *((_QWORD *)a2 + 2) )
  {
    std::wstring::append(a2, v9 - *((_QWORD *)a2 + 2), 0LL);
  }
  else
  {
    *((_QWORD *)a2 + 2) = v9;
    if ( *((_QWORD *)a2 + 3) >= 8uLL )
      v10 = *(WCHAR **)a2;
    v10[v9] = 0;
  }
  return a2;
}
