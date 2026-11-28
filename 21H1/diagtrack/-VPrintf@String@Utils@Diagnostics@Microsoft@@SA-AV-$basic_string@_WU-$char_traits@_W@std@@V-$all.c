/*
 * XREFs of ?VPrintf@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@6@PEAD@Z @ 0x1801D42C0
 * Callers:
 *     ?VPrintf@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@6@ZZ @ 0x1801D443C (-VPrintf@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_traits@__ea_1801D443C.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x180079740 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??$?0Vsz_wstring_view@@X@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBVsz_wstring_view@@AEBV?$allocator@_W@1@@Z @ 0x18008A4C0 (--$-0Vsz_wstring_view@@X@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AE.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18009F57C (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?StringCchPrintfExW@@YAJPEA_W_KPEAPEA_WPEA_KKPEB_WZZ @ 0x1800B442C (-StringCchPrintfExW@@YAJPEA_W_KPEAPEA_WPEA_KKPEB_WZZ.c)
 *     ?resize@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAX_K_W@Z @ 0x1800B959C (-resize@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAX_K_W@Z.c)
 *     __security_check_cookie @ 0x180163610 (__security_check_cookie.c)
 *     ?StringCchVPrintfExW@@YAJPEA_W_KPEAPEA_WPEA_KKPEB_WPEAD@Z @ 0x1801D41E0 (-StringCchVPrintfExW@@YAJPEA_W_KPEAPEA_WPEA_KKPEB_WPEAD@Z.c)
 */

// Hidden C++ exception states: #wind=1
char *__fastcall Microsoft::Diagnostics::Utils::String::VPrintf(char *Src, __m128i *a2, va_list a3)
{
  unsigned int v6; // r14d
  wchar_t **v7; // r8
  wchar_t *v8; // rax
  wchar_t *v9; // rcx
  int v10; // eax
  int v11; // esi
  unsigned int v13; // [rsp+20h] [rbp-60h]
  unsigned __int64 v14[2]; // [rsp+48h] [rbp-38h] BYREF
  wchar_t *v15[3]; // [rsp+58h] [rbp-28h] BYREF
  unsigned __int64 v16; // [rsp+70h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+38h]

  v14[1] = (unsigned __int64)Src;
  v14[0] = 0LL;
  v6 = 128;
  *((_QWORD *)Src + 2) = 0LL;
  *((_QWORD *)Src + 3) = 7LL;
  *(_WORD *)Src = 0;
  do
  {
    if ( v6 >= 0x7FFFFFFF )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x6AB,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\StringUtils.h",
        (const char *)0x80070057LL);
      JUMPOUT(0x1801D4435LL);
    }
    v6 *= 2;
    std::wstring::resize(Src, v6);
    std::wstring::wstring(v15, a2);
    v8 = (wchar_t *)v15;
    v9 = (wchar_t *)Src;
    if ( a3 )
    {
      if ( v16 >= 8 )
        v8 = v15[0];
      if ( *((_QWORD *)Src + 3) >= 8uLL )
        v9 = *(wchar_t **)Src;
      v10 = StringCchVPrintfExW(v9, v6, v7, v14, v13, v8, a3);
    }
    else
    {
      if ( v16 >= 8 )
        v8 = v15[0];
      if ( *((_QWORD *)Src + 3) >= 8uLL )
        v9 = *(wchar_t **)Src;
      v10 = StringCchPrintfExW(v9, v6, 0LL, v14, 0, v8);
    }
    v11 = v10;
    std::wstring::_Tidy_deallocate((__int64)v15);
  }
  while ( v11 == -2147024774 );
  if ( v11 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x6C7,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\StringUtils.h",
      (const char *)(unsigned int)v11);
    __debugbreak();
  }
  std::wstring::resize(Src, v6 - v14[0]);
  return Src;
}
