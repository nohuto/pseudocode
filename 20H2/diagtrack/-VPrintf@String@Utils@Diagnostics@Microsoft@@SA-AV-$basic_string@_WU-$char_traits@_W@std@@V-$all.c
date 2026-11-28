/*
 * XREFs of ?VPrintf@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@6@PEAD@Z @ 0x1801D1B84
 * Callers:
 *     ?VPrintf@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@6@ZZ @ 0x1801D1D00 (-VPrintf@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_traits@__ea_1801D1D00.c)
 * Callees:
 *     ??$?0Vsz_wstring_view@@X@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBVsz_wstring_view@@AEBV?$allocator@_W@1@@Z @ 0x18001B7C0 (--$-0Vsz_wstring_view@@X@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AE.c)
 *     ?resize@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAX_K_W@Z @ 0x180031294 (-resize@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAX_K_W@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18003C240 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800742EC (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?StringCchPrintfExW@@YAJPEA_W_KPEAPEA_WPEA_KKPEB_WZZ @ 0x1800AEAFC (-StringCchPrintfExW@@YAJPEA_W_KPEAPEA_WPEA_KKPEB_WZZ.c)
 *     __security_check_cookie @ 0x180154900 (__security_check_cookie.c)
 *     ?StringCchVPrintfExW@@YAJPEA_W_KPEAPEA_WPEA_KKPEB_WPEAD@Z @ 0x1801D1AA4 (-StringCchVPrintfExW@@YAJPEA_W_KPEAPEA_WPEA_KKPEB_WPEAD@Z.c)
 */

// Hidden C++ exception states: #wind=1
char *__fastcall Microsoft::Diagnostics::Utils::String::VPrintf(char *Src, __m128i *a2, va_list a3, __int64 a4)
{
  unsigned int v7; // r14d
  wchar_t **v8; // r8
  wchar_t *v9; // rax
  wchar_t *v10; // rcx
  int v11; // eax
  int v12; // esi
  unsigned int v14; // [rsp+20h] [rbp-60h]
  unsigned __int64 v15[2]; // [rsp+48h] [rbp-38h] BYREF
  wchar_t *v16[3]; // [rsp+58h] [rbp-28h] BYREF
  unsigned __int64 v17; // [rsp+70h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+38h]

  v15[1] = (unsigned __int64)Src;
  v15[0] = 0LL;
  v7 = 128;
  *((_QWORD *)Src + 2) = 0LL;
  *((_QWORD *)Src + 3) = 7LL;
  *(_WORD *)Src = 0;
  do
  {
    if ( v7 >= 0x7FFFFFFF )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        1738LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\StringUtils.h",
        (const char *)0x80070057LL);
      JUMPOUT(0x1801D1CF9LL);
    }
    v7 *= 2;
    std::wstring::resize(Src, v7, (__int64)a3, a4);
    std::wstring::wstring(v16, a2);
    v9 = (wchar_t *)v16;
    v10 = (wchar_t *)Src;
    if ( a3 )
    {
      if ( v17 >= 8 )
        v9 = v16[0];
      if ( *((_QWORD *)Src + 3) >= 8uLL )
        v10 = *(wchar_t **)Src;
      v11 = StringCchVPrintfExW(v10, v7, v8, v15, v14, v9, a3);
    }
    else
    {
      if ( v17 >= 8 )
        v9 = v16[0];
      if ( *((_QWORD *)Src + 3) >= 8uLL )
        v10 = *(wchar_t **)Src;
      v11 = StringCchPrintfExW(v10, v7, 0LL, v15, 0, v9);
    }
    v12 = v11;
    std::wstring::_Tidy_deallocate((char **)v16);
  }
  while ( v12 == -2147024774 );
  if ( v12 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      1766LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\StringUtils.h",
      (const char *)(unsigned int)v12);
    __debugbreak();
  }
  std::wstring::resize(Src, v7 - v15[0], (__int64)a3, a4);
  return Src;
}
